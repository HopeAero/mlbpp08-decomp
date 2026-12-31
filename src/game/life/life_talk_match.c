/* Functions from 0x0045FD20 to 0x00477F28 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
const u16 lbl_1_rodata_2B5B8[] = { 79, 0xFFFF };
const u16 lbl_1_rodata_2B5BC[] = { 416, 450, 0xFFFF };
const u16 lbl_1_rodata_2B5C4[] = { 3, 0xFFFF };
const u16 lbl_1_rodata_2B5C8[] = { 0, 0xFFFF };
const u16 lbl_1_rodata_2B5CC[] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF };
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
extern const u32 lbl_1_rodata_2B920[];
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
    u32 sendDownAsked : 1;
    u32 unk0_15 : 17;
} UnkBits_1_1E8;

typedef struct UnkBits_1_120 {
    u32 unk0_0 : 13;
    u32 callUpAsked : 1;
    u32 unk0_14 : 18;
    u32 unk4_0 : 15;
    u32 unk4_15 : 1;
    u32 unk4_16 : 16;
} UnkBits_1_120;

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 difficultyUp : 1;
    u32 difficultyDown : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

typedef struct UnkBits_1_740 {
    u32 trustRaised : 1;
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
    u32 sickFromMedicine : 1;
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

extern void LifeTalk_CloseAfterMatch(s32 idx);

__declspec(section ".rodata") Blk10 noticeText_2B5E8 = { { 64, 84, 60, 58 } };
/* Queues a line of dialogue, with the opening line of its subject the first time. */
void LifeTalk_QueueUnderTitle(s32 idx, s32 a, s32 b) {
    Blk10 tbl = noticeText_2B5E8;
    if (lbl_1_bss_1D774[idx] == 0) {
        LifeTalk_QueueLine(tbl.v[idx], 0);
        lbl_1_bss_1D774[idx] = 1;
    }
    LifeTalk_QueueLine(a, b);
}

static const u16 cardTextList2[10] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212 };

#pragma cplusplus on
/* Queues a line of dialogue. */
extern "C" void LifeTalk_QueueLine(s32 a, s32 b) {
    s32 flag = 0;
    if (b != 0) {
        flag = 1;
    }
    lbl_1_bss_1D778 = ((VObj4647F4 *)SeasonMessage_GetQueue())->vf0C(a, flag);
}

/* Queues a line of dialogue from the second group: contacts, hobbies and girls. */
extern "C" void LifeTalk_QueueGirlTalk(int a, int b) {
    s32 flag = 0;
    if (b != 0) {
        flag = 1;
    }
    lbl_1_bss_1D778 = ((VObj4647F4 *)SeasonMessage_GetQueue())->vf10(a, flag);
}

/* Queues a line of dialogue from the third group: the agents and the news. */
extern "C" void LifeTalk_QueueNews(s32 a, s32 b) {
    s32 flag = 0;
    if (b != 0) {
        flag = 1;
    }
    lbl_1_bss_1D778 = ((VObj4647F4 *)SeasonMessage_GetQueue())->vf14(a, flag);
}

/* Queues a scene of dialogue from the third group of texts. */
extern "C" void LifeTalk_QueueStory(s32 a, s32 b) {
    s32 flag = 0;
    if (b != 0) {
        flag = 1;
    }
    lbl_1_bss_1D778 = ((VObj4647F4 *)SeasonMessage_GetQueue())->vf18(a, flag);
}

/* Puts a number in the line of dialogue just queued. */
extern "C" void LifeTalk_SetNumber(s32 a, u32 b) { *(u32 *)((char *)lbl_1_bss_1D778 + a * 4 + 0x18) = b; }

extern "C" void LifeItemEntry_Copy(void *, s32);
extern "C" void fn_1_46499C(s32 a) { LifeItemEntry_Copy((char *)lbl_1_bss_1D778 + 0xadc, a); }

extern "C" void fn_1_4649B0(s32 a, u16 b) { *(s16 *)((char *)lbl_1_bss_1D778 + a * 2 + 4) = b; }

/* Puts a player in the line of dialogue just queued. */
extern "C" void LifeTalk_SetPlayer(s32 a, u16 b) { *(s16 *)((char *)lbl_1_bss_1D778 + a * 2 + 0xae4) = b; }

/* Puts a team in the line of dialogue just queued. */
extern "C" void LifeTalk_SetTeam(s32 a, u32 b) { *(u32 *)((char *)lbl_1_bss_1D778 + a * 4 + 0x10) = b; }

/* Puts a text in the line of dialogue just queued. */
extern "C" void LifeTalk_SetText(s32 a, s32 arg1) {
    u16 *src = (u16 *)arg1;
    s32 off = a * 0x50;
    s32 i;
    for (i = 0; i < 40; i++) {
        *(u16 *)((char *)lbl_1_bss_1D778 + off + i * 2 + 0x28) = src[i];
        if (src[i] == 0xFFFF) {
            return;
        }
    }
}
#pragma auto_inline off
#pragma function_align 4
typedef struct { u16 code[40]; } __attribute__((aligned(8))) Text464AD4;
#pragma legacy_struct_alignment on
typedef struct { u16 d[10]; } Digits464AD4;
extern "C" Digits464AD4 lbl_1_rodata_2B5F8;
/* writes a number of up to three digits as 16-bit game text; the low ten bits are the number and the two above say how many digits */
extern "C" void LifeTalk_SetUniformNumber(s32 pos, s32 value) {
    Text464AD4 text = { { 0 } };
    Digits464AD4 digits = lbl_1_rodata_2B5F8;
    s32 width = (value >> 10) & 3;
    s32 n = value & 0x3FF;
    s32 len = 0;
    if (width >= 3) {
        text.code[len++] = digits.d[n / 100 % 10];
    }
    if (width >= 2) {
        text.code[len++] = digits.d[n / 10 % 10];
    }
    text.code[len++] = digits.d[n % 10];
    text.code[len] = 0xFFFF;
    LifeTalk_SetText(pos, (s32)text.code);
}
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma auto_inline reset


extern "C" int LifeTalk_IsHomeRun(int a) {
    return (unsigned int)(a - 0x1b) <= 3;
}

extern "C" int LifeTalk_IsTriple(int a) {
    return (unsigned int)(a - 0x12) <= 8;
}

extern "C" int LifeTalk_IsDouble(int a) {
    return (unsigned int)(a - 9) <= 8;
}

extern "C" int LifeTalk_IsSingle(int a) {
    return (unsigned int)a <= 8;
}

extern "C" int LifeTalk_IsHit(int a) {
    if (LifeTalk_IsHomeRun(a) || LifeTalk_IsTriple(a) || LifeTalk_IsDouble(a) || LifeTalk_IsSingle(a)) return 1;
    return 0;
}

#pragma cplusplus reset
int fn_1_464D70(int a) {
    return (unsigned int)(a - 0x79) <= 9;
}

int fn_1_464D90(int a) {
    return (unsigned int)(a - 0x2e) <= 8;
}

int fn_1_464DB0(int a) {
    return (unsigned int)(a - 0x37) <= 8;
}

int fn_1_464DD0(int a) {
    return (unsigned int)(a - 0x49) <= 8;
}

int fn_1_464DF0(int a, int b) {
    if ((unsigned int)(a - 0x6d) <= 1) {
        return 1;
    }
    if (b != 0 && (unsigned int)(a - 0x21) <= 1) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" int LifeTalk_CountWinStreak(int a);
#pragma cplusplus reset

int LifeTalk_HasWinStreak(int a) {
    return LifeTalk_CountWinStreak(a) >= a;
}

int LifeTalk_CountLossStreak(int a);
#pragma cplusplus on
#pragma cplusplus reset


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

/* Counts how many matches in a row the team has won, for the talk after the match. */
extern "C" int LifeTalk_CountWinStreak(int arg) {
    s32 i = Season_GetToday();
    s32 a = (s32)((VObj_464E64 *)Season_GetMode())->vf28();
    void *x;
    s32 count = 0;
    for (i = i - 1; i >= 0; i--) {
        if (Schedule_HasTeamGame(i, (void *)a) == 0) continue;
        x = Schedule_FindTeamGame((void *)i, (void *)a);
        if (x == 0) break;
        if (Schedule_GetGameKind() != 0) continue;
        if (a != Schedule_GetWinnerTeam(x)) break;
        count++;
    }
    return count;
}
#pragma cplusplus reset


int LifeTalk_HasLossStreak(int a) {
    return LifeTalk_CountLossStreak(a) >= a;
}

#pragma cplusplus on
extern "C" s32 Schedule_GetLoserTeam(void *);
/* Counts how many matches in a row the team has lost, for the talk after the match. */
extern "C" int LifeTalk_CountLossStreak(int arg) {
    s32 i = Season_GetToday();
    s32 a = (s32)((VObj_464E64 *)Season_GetMode())->vf28();
    void *x;
    s32 count = 0;
    for (i = i - 1; i >= 0; i--) {
        if (Schedule_HasTeamGame(i, (void *)a) == 0) continue;
        x = Schedule_FindTeamGame((void *)i, (void *)a);
        if (x == 0) break;
        if (Schedule_GetGameKind() != 0) continue;
        if (a != Schedule_GetLoserTeam(x)) break;
        count++;
    }
    return count;
}
#pragma cplusplus reset


s32 LifeTalk_DidTeamWin(void) {
    return Life_GetDayStats()[0xc0] == 1;
}

s32 fn_1_465058(u8 *arg0) {
    if (arg0[0xc] != 0) return 0;
    return ((Flag465058 *)arg0)->b != 0;
}

s32 fn_1_465084(void) {
    return Life_GetDayStats()[0x9c] != 0;
}

/* Tells if he struck out a batter in every inning of a complete match. */
s32 LifeTalk_HasStrikeoutEachInning(u8 *arg0) {
    s32 n;
    s32 i;
    if (!((arg0[1] >> 1) & 1)) {
        return 0;
    }
    if (!((arg0[1] >> 3) & 1)) {
        return 0;
    }
    n = arg0[8] / 3;
    if (n <= 15) {
        return 0;
    }
    for (i = 1; i < n; i++) {
        if (!((*(u32 *)(arg0 + 0x2c) >> i) & 1)) {
            return 0;
        }
    }
    return 1;
}

u32 LifeTalk_GetTeamRuns(void) {
    return Life_GetDayStats()[0xc1];
}

s32 LifeTalk_CountDoubles(void *p) {
    u8 *arg0 = (u8 *)p;
    s32 i;
    s32 count = 0;
    for (i = 0; i < 8; i++) {
        u8 v = (arg0 + i)[0x42];
        if (v == 0x8d) {
            break;
        }
        if (LifeTalk_IsDouble(v) != 0) {
            count++;
        }
    }
    return count;
}

s32 LifeTalk_CountTriples(void *p) {
    u8 *arg0 = (u8 *)p;
    s32 i;
    s32 count = 0;
    for (i = 0; i < 8; i++) {
        u8 v = (arg0 + i)[0x42];
        if (v == 0x8d) {
            break;
        }
        if (LifeTalk_IsTriple(v) != 0) {
            count++;
        }
    }
    return count;
}

/* Tells if a date is today. */
s32 LifeTalk_IsDateToday(s32 a, s32 b, s32 c) {
    Season_GetCalendar();
    if (a != Season_GetYear()) return 0;
    Season_GetCalendar();
    if (b != Season_GetMonth()) return 0;
    Season_GetCalendar();
    return c == Season_GetDayOfMonth();
}

typedef struct { s32 h; s32 lo; s32 pad[2]; s32 a; s32 b; } Obj4652C4;
/* Says when he equals or beats his best season. */
void LifeTalk_TellSeasonRecord(s32 arg0, u32 *__restrict arg1_) {
    Obj4652C4 *arg1 = (Obj4652C4 *)arg1_;
    s32 lo = arg1->lo;
    s32 v, w;
    if (lo != 0) {
        v = Life_GetSeasonStat(arg1->h, (s16)arg0);
        w = LifeStats_GetBestSeason(arg1->h, (s16)(arg0 - 1));
        if (w != 0 && (u32)v >= (u32)w && (u32)(v - lo) <= (u32)w) {
            if ((u32)v == (u32)w) LifeTalk_QueueUnderTitle(2, arg1->a, 0);
            else LifeTalk_QueueUnderTitle(2, arg1->b, 0);
            LifeTalk_SetNumber(0, v);
        }
    }
}

extern s32 LifeStats_IsStatKnown(s32, s32);
extern u32 LifeStats_GetTotalUpTo(s32, s16);
#pragma use_lmw_stmw on
/* Says when his career total reaches a round number. */
void LifeTalk_TellCareerMilestone(s32 id, s32 *__restrict entry) {
    s32 start = entry[2];
    s32 interval = entry[3];
    s32 index;
    s32 hit = 0;
    s32 now;
    s32 elapsed;

    if (LifeStats_IsStatKnown(entry[0], 0)) {
        now = LifeStats_GetTotalUpTo(entry[0], (s16)id);
        if (entry[1] != 0 && (elapsed = now - start) >= 0) {
            index = elapsed / interval;
            if (index != (elapsed - entry[1]) / interval) {
                hit = 1;
            }
            if (start == now) {
                hit = 1;
            }
            if (hit) {
                LifeTalk_QueueUnderTitle(2, entry[4], 0);
                LifeTalk_SetNumber(0, start + index * interval);
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Counts how many seasons in a row he has reached a number. */
s32 LifeStats_CountSeasonsAbove(s32 a, u32 b, s32 c) {
    s32 i;
    s32 count = 0;
    if (c == 0) {
        return 0;
    }
    for (i = c; i >= 0; i--) {
        if ((u32)Life_GetSeasonStat(a, (s16)i) < b) {
            break;
        }
        count++;
    }
    return count;
}

#pragma use_lmw_stmw on
/* Says when he reaches a number of the season several years in a row. */
void LifeTalk_TellYearsInRow(s32 id, u32 *__restrict entry) {
    s32 period = entry[1];
    s32 start = entry[2];
    s32 interval = entry[3];
    s32 now = Life_GetSeasonStat(entry[0], id);
    s32 index;
    s32 elapsed;
    s32 hit = 0;

    if (period != 0 && (elapsed = now - start) >= 0) {
        index = elapsed / interval;
        if (index != (elapsed - period) / interval) {
            hit = 1;
        }
        if (start == now) {
            hit = 1;
        }
        if (hit) {
            s32 before = LifeStats_GetBestSeason(entry[0], id - 1);

            index = start + index * interval;
            if (before < index) {
                LifeTalk_QueueUnderTitle(2, entry[4], 0);
                LifeTalk_SetNumber(0, index);
            } else {
                s32 count = LifeStats_CountSeasonsAbove(entry[0], index, id);
                if (count >= 2) {
                    LifeTalk_QueueUnderTitle(2, entry[5], 0);
                    LifeTalk_SetNumber(0, count);
                    LifeTalk_SetNumber(1, index);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Looks for the place of the player in a table of leaders and who is next to him. */
s32 LifeTalk_IsHomeRunLeader(s32 arg0, s32 arg1) {
    extern void PlayerRanking_Create(void *);
    extern void PlayerRanking_Destroy(void *, s32);
    extern void PlayerRanking_FillFromLeague(void *, s32);
    extern void PlayerRanking_SortByStat(void *, s32, s32, s32);
    extern s32 PlayerRanking_GetScore(void *, s32);
    extern u16 PlayerRanking_GetPlayer(void *, s32);
    extern s32 PlayerRanking_GetRank(void *, s32);
    extern s32 PlayerRanking_GetRankedCount(void *);
    extern void Leaders_GetPlayer(void *, s32, s32, s32);
    extern s32 Life_GetPlayerId(void);
    u8 sorter[0x1AE0];
    u16 stats[16];
    s32 best;
    s32 i;

    PlayerRanking_Create(sorter);
    PlayerRanking_FillFromLeague(sorter, arg1);
    PlayerRanking_SortByStat(sorter, 6, 0, 0);
    best = PlayerRanking_GetScore(sorter, 0);
    Leaders_GetPlayer(stats, 1, arg1, 0);
    if (stats[14] >= arg0) {
        PlayerRanking_Destroy(sorter, -1);
        return 0;
    }
    if (best < arg0) {
        PlayerRanking_Destroy(sorter, -1);
        return 0;
    }
    for (i = 0; i < PlayerRanking_GetRankedCount(sorter); i++) {
        if (PlayerRanking_GetRank(sorter, i) > 1) {
            break;
        }
        if (PlayerRanking_GetPlayer(sorter, i) == (u16)Life_GetPlayerId()) {
            PlayerRanking_Destroy(sorter, -1);
            return 1;
        }
    }
    PlayerRanking_Destroy(sorter, -1);
    return 0;
}

s32 LifeTalk_IsWinsLeader(s32 arg0, s32 arg1) {
    extern void PlayerRanking_Create(void *);
    extern void PlayerRanking_Destroy(void *, s32);
    extern void PlayerRanking_FillFromLeague(void *, s32);
    extern void PlayerRanking_SortByStat(void *, s32, s32, s32);
    extern s32 PlayerRanking_GetScore(void *, s32);
    extern u16 PlayerRanking_GetPlayer(void *, s32);
    extern s32 PlayerRanking_GetRank(void *, s32);
    extern s32 PlayerRanking_GetRankedCount(void *);
    extern void Leaders_GetPlayer(void *, s32, s32, s32);
    extern s32 Life_GetPlayerId(void);
    u8 sorter[0x1AE0];
    u16 stats[16];
    s32 best;
    s32 i;

    PlayerRanking_Create(sorter);
    PlayerRanking_FillFromLeague(sorter, arg1);
    PlayerRanking_SortByStat(sorter, 0x21, 0, 0);
    best = PlayerRanking_GetScore(sorter, 0);
    Leaders_GetPlayer(stats, 4, arg1, 0);
    if (stats[14] >= arg0) {
        PlayerRanking_Destroy(sorter, -1);
        return 0;
    }
    if (best < arg0) {
        PlayerRanking_Destroy(sorter, -1);
        return 0;
    }
    for (i = 0; i < PlayerRanking_GetRankedCount(sorter); i++) {
        if (PlayerRanking_GetRank(sorter, i) > 1) {
            break;
        }
        if (PlayerRanking_GetPlayer(sorter, i) == (u16)Life_GetPlayerId()) {
            PlayerRanking_Destroy(sorter, -1);
            return 1;
        }
    }
    PlayerRanking_Destroy(sorter, -1);
    return 0;
}

#pragma cplusplus on
class VObj_465894 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void *vf28();
};

extern "C" s32 fn_1_46583C(void) {
    void *p = (void *)Season_GetToday();
    void *q = ((VObj_465894 *)Season_GetMode())->vf28();
    Schedule_FindTeamGame(p, q);
    return Schedule_GetGameKind() == 0;
}

extern "C" s32 fn_1_465894(void) {
    void *p;
    Season_GetToday();
    p = ((VObj_465894 *)Season_GetMode())->vf28();
    return p == Match_GetGoAheadTeam();
}

void *Match_GetOvertakenTeam(void);
extern "C" s32 fn_1_4658E4(void) {
    void *p;
    Season_GetToday();
    p = ((VObj_465894 *)Season_GetMode())->vf28();
    return p == Match_GetOvertakenTeam();
}

#pragma cplusplus reset

void fn_1_465934(void) {
    fn_1_46A438();
}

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
s32 LifeTalk_IsHomeRunLeader(s32, s32);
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
#pragma function_align 4
static const Records11_465938 recordTexts11 = { {
    { { 6, 0, 0, 0, 524, 535 } },
    { { 7, 0, 0, 0, 525, 536 } },
    { { 3, 0, 0, 0, 526, 537 } },
    { { 4, 0, 0, 0, 527, 538 } },
    { { 5, 0, 0, 0, 528, 539 } },
    { { 11, 0, 0, 0, 529, 540 } },
    { { 2, 0, 0, 0, 530, 541 } },
    { { 17, 0, 0, 0, 531, 542 } },
    { { 49, 0, 0, 0, 532, 543 } },
    { { 33, 0, 0, 0, 533, 544 } },
    { { 40, 0, 0, 0, 534, 545 } }
} };
static const Records14_465938 recordTexts14 = { {
    { { 6, 0, 100, 50, 546, 0 } },
    { { 7, 0, 500, 100, 547, 0 } },
    { { 3, 0, 500, 500, 548, 0 } },
    { { 4, 0, 100, 50, 549, 0 } },
    { { 5, 0, 50, 5, 550, 0 } },
    { { 11, 0, 100, 50, 552, 0 } },
    { { 2, 0, 500, 100, 553, 0 } },
    { { 17, 0, 100, 50, 554, 0 } },
    { { 33, 0, 50, 50, 556, 0 } },
    { { 40, 0, 50, 50, 557, 0 } },
    { { 0, 0, 500, 500, 551, 0 } },
    { { 36, 0, 100, 100, 558, 0 } },
    { { 42, 0, 1000, 500, 559, 0 } },
    { { 49, 0, 500, 100, 560, 0 } }
} };
static const Records6_465938 recordTexts6 = { {
    { { 6, 0, 10, 10, 561, 567 } },
    { { 7, 0, 10, 50, 562, 568 } },
    { { 3, 0, 100, 50, 563, 569 } },
    { { 11, 0, 30, 10, 564, 570 } },
    { { 17, 0, 30, 10, 565, 571 } },
    { { 33, 0, 10, 5, 566, 572 } }
} };
/* Chooses what is said after a match about how the player did. */
extern "C" void LifeTalk_ReviewMatch(void) {
    u8 *a = Life_GetDayBatting();
    u8 *b = Life_GetDayPitching();
    void *player = PlayerTable_GetById((u16)Life_GetPlayerId());
    u32 lo, hi;
    s32 kind, mode, other, active, value, count;
    void *obj, *state;
    u32 *stats;
    s32 id;
    bool special = false;
    s32 context;
    bool flag20;
    Season_GetCalendar();
    hi = (u16)PackedPlayer_GetBirthDay(player);
    lo = (u16)PackedPlayer_GetBirthMonth(player);
    kind = LifeTalk_IsDateToday(Season_GetYear(), lo, hi);
    mode = Life_IsPitcher();
    obj = Season_GetMode();
    state = ((VObj_465894 *)obj)->vf28();
    id = Season_GetYearIndex();
    other = Season_GetToday();
    active = Life_IsPlayerInMajors();
    stats = LifeStats_GetStreaks();
    u32 c;
    u32 hits, runs, walks;
    u32 d, e, n;
    n = a[6]; d = a[0xd]; e = a[0xe];
    u32 outs = a[0xf]; u32 extra = a[0x10];
    special = a[0x36] == 11;
    u32 left = n - d - e - outs - extra;
    hits = a[7];
    c = a[0xc];
    runs = a[0xb];
    u32 x16 = a[0x16];
    u32 x15 = a[0x15]; u32 x29 = a[0x29]; u32 x2a = a[0x2a]; u32 x2b = a[0x2b]; u32 x2c = a[0x2c]; u32 x12, x11;
    walks = a[0xa]; x11 = a[0x11]; x12 = a[0x12];
    u32 h160 = LifeTalk_CountDoubles(a);
    u32 h1d0 = LifeTalk_CountTriples(a);
    u32 bf;
    u32 b10 = b[0x10]; u32 b8 = b[8]; u32 bb = b[0xb];
    bf = b[0xf];
    value = Life_GetSeasonStat(0x22, (s16)id);
    context = Life_WasEverCalledUp();
    flag20 = ((Flags465938 *)(b + 1))->b5;
    fn_1_469C08(0);
    if (Player_GetAbsence((u16)Life_GetPlayerId()) == 1) {
        if (mode) { if ((b[1] >> 7) & 1) LifeTalk_QueueStory(0xda, 0); }
        else if (a[0x36]) LifeTalk_QueueStory(0xda, 0);
        goto final_notifications;
    }
    if (Season_IsTiebreakerTime(Season_GetCalendar())) goto final_notifications;
    if (Season_IsAllStarDay(Season_GetCalendar())) goto final_notifications;
    if (!mode) {
        if (a[0x36] && n == 0) {
            if (x16) { LifeTalk_QueueUnderTitle(0, 0xfd, 0); LifeTalk_SetNumber(0, x16); }
            else LifeTalk_QueueUnderTitle(0, 0xfc, 0);
        } else if (a[0x36]) {
            if (!(active && fn_1_46583C() && n == LifeStats_GetTotalUpTo(0x15, (s16)id))) {
                if (walks >= 2) {
                    if (walks == 2) {
                        if (active && fn_1_46583C()) {
                            if (((stats[1] >> 12) & 0x3ff) == 1) LifeTalk_QueueUnderTitle(0, 0x16e, 0);
                            else { LifeTalk_QueueUnderTitle(0, 0x16d, 0); LifeTalk_SetNumber(0, (stats[1] >> 12) & 0x3ff); }
                        } else LifeTalk_QueueUnderTitle(0, 0x16f, 0);
                    } else if (walks == 3) {
                        if (active && fn_1_46583C()) {
                            if (((stats[1] >> 2) & 0x3ff) == 1) LifeTalk_QueueUnderTitle(0, 0x171, 0);
                            else { LifeTalk_QueueUnderTitle(0, 0x170, 0); LifeTalk_SetNumber(0, (stats[1] >> 2) & 0x3ff); }
                        } else LifeTalk_QueueUnderTitle(0, 0x172, 0);
                    } else { LifeTalk_QueueUnderTitle(0, 0x173, 0); LifeTalk_SetNumber(0, walks); }
                }
                if (active && (stats[1] >> 22) > 1 && fn_1_46583C()) {
                    LifeTalk_QueueUnderTitle(0, 0x177, 0); LifeTalk_SetNumber(0, stats[1] >> 22);
                }
                if (active && Player_GetSeasonHittingStreak((u16)Life_GetPlayerId()) > 1 && fn_1_46583C()) {
                    LifeTalk_QueueUnderTitle(0, 0x178, 0); LifeTalk_SetNumber(0, Player_GetSeasonHittingStreak((u16)Life_GetPlayerId()));
                }
                if (active && ((a[0x33] >> 7) & 1) && fn_1_46583C()) {
                    if ((stats[4] >> 22) == 1) LifeTalk_QueueUnderTitle(0, 0x17a, 0);
                    else if (Team_IsFirstGame(state, other)) LifeTalk_QueueUnderTitle(0, 0x179, 0);
                    else if ((stats[2] >> 22) == 1) LifeTalk_QueueUnderTitle(0, 0x17c, 0);
                    else { LifeTalk_QueueUnderTitle(0, 0x17d, 0); LifeTalk_SetNumber(0, stats[2] >> 22); }
                }
                if ((((Flags465938 *)(a + 0x34))->b0) && ((a[0x34] & 2))) LifeTalk_QueueUnderTitle(0, 0x181, 0);
                u32 singles = a[8];
                u32 doubles = a[9];
                if ((u8)(a[7] - (doubles + (singles + walks))) && singles && doubles && walks) {
                    if (active && fn_1_46583C()) {
                        if (((stats[3] >> 8) & 0x3ff) > 1) {
                            LifeTalk_QueueUnderTitle(0, 0x183, 0); LifeTalk_SetNumber(0, (stats[3] >> 8) & 0x3ff);
                        } else LifeTalk_QueueUnderTitle(0, 0x182, 0);
                    } else LifeTalk_QueueUnderTitle(0, 0x182, 0);
                }
                if (!special) {
                    count = 0;
                    if (walks >= 1) {
                        LifeTalk_QueueUnderTitle(0, 0x10a, 0);
                        LifeTalk_SetNumber(0, left); LifeTalk_SetNumber(1, hits);
                        LifeTalk_SetNumber(2, walks); LifeTalk_SetNumber(3, runs); count = 1;
                    } else if (hits && runs) {
                        LifeTalk_QueueUnderTitle(0, 0x109, 0);
                        LifeTalk_SetNumber(0, left); LifeTalk_SetNumber(1, hits);
                        LifeTalk_SetNumber(2, runs); count = 1;
                    } else if (hits) {
                        LifeTalk_QueueUnderTitle(0, 0x108, 0);
                        LifeTalk_SetNumber(0, left); LifeTalk_SetNumber(1, hits); count = 1;
                    } else if (runs || d) {
                        LifeTalk_QueueUnderTitle(0, 0x107, 0); LifeTalk_SetNumber(0, left); count = 1;
                        if (runs) { LifeTalk_QueueUnderTitle(0, 0x106, 0); LifeTalk_SetNumber(0, runs); }
                        if (d) { LifeTalk_QueueUnderTitle(0, 0x104, 0); LifeTalk_SetNumber(0, d); }
                    } else if (!hits && left >= 2) {
                        LifeTalk_QueueUnderTitle(0, 0x107, 0); LifeTalk_SetNumber(0, left); count = 1;
                    }
                    if (outs) { LifeTalk_QueueUnderTitle(0, 0x102, 0); LifeTalk_SetNumber(0, outs); count++; }
                    if (extra) { LifeTalk_QueueUnderTitle(0, 0x100, 0); LifeTalk_SetNumber(0, extra); count++; }
                    if (x16) { LifeTalk_QueueUnderTitle(0, 0xfd, 0); LifeTalk_SetNumber(0, x16); count++; }

                    if (!count) { LifeTalk_QueueUnderTitle(0, 0xfc, 0);  }
                } else {
                    u32 result = a[0x42];
                    unsigned int amount = a[0x32];
                    if (((Flags465938 *)(a + 0x33))->b2) {
                        if (amount == 4) { LifeTalk_QueueUnderTitle(0, 0x113, 0);  }
                        else if (amount == 3) { LifeTalk_QueueUnderTitle(0, 0x114, 0);  }
                        else if (amount == 2) { LifeTalk_QueueUnderTitle(0, 0x115, 0);  }
                        else if (amount == 1) { LifeTalk_QueueUnderTitle(0, 0x116, 0);  }
                    } else if (LifeTalk_IsHit(result)) {
                        if (LifeTalk_IsTriple(result)) {
                            if (amount) { LifeTalk_QueueUnderTitle(0, 0x110, 0);  } else { LifeTalk_QueueUnderTitle(0, 0x10d, 0);  }
                        } else if (LifeTalk_IsDouble(result)) {
                            if (amount) { LifeTalk_QueueUnderTitle(0, 0x111, 0);  } else { LifeTalk_QueueUnderTitle(0, 0x10e, 0);  }
                        } else if (LifeTalk_IsSingle(result)) {
                            if (amount) { LifeTalk_QueueUnderTitle(0, 0x112, 0);  } else { LifeTalk_QueueUnderTitle(0, 0x10f, 0);  }
                        }
                    } else if (amount) { LifeTalk_QueueUnderTitle(0, 0x10c, 0); LifeTalk_SetNumber(0, amount); }
                    else if (!hits) {
                        count = 0;
                        if (left) { LifeTalk_QueueUnderTitle(0, 0x10b, 0); LifeTalk_SetNumber(0, left); count = 1; }
                        if (outs) { LifeTalk_QueueUnderTitle(0, 0x102, 0); LifeTalk_SetNumber(0, outs); count += 1; }
                        if (extra) { LifeTalk_QueueUnderTitle(0, 0x100, 0); LifeTalk_SetNumber(0, extra); count++; }
                        if (!count) { LifeTalk_QueueUnderTitle(0, 0xfc, 0);  }
                    }
                }
            } else {
                s32 result = a[0x42];
                u8 follow = 0;
                u8 eligible = 1;
                if (result == 30) { LifeTalk_QueueUnderTitle(0, 0x11d, 0);  follow = 1; eligible = 0; }
                else if (LifeTalk_IsHomeRun(result)) { LifeTalk_QueueUnderTitle(0, 0x11d, 0);  follow = 1; eligible = 0; }
                else if (LifeTalk_IsTriple(result)) { LifeTalk_QueueUnderTitle(0, 0x11c, 0);  follow = 1; }
                else if (LifeTalk_IsDouble(result)) { LifeTalk_QueueUnderTitle(0, 0x11b, 0);  follow = 1; }
                else if (LifeTalk_IsSingle(result)) {
                    if (result == 6) { LifeTalk_QueueUnderTitle(0, 0x118, 0);  }
                    else if (result == 7) { LifeTalk_QueueUnderTitle(0, 0x119, 0);  }
                    else if (result == 8) { LifeTalk_QueueUnderTitle(0, 0x11a, 0);  }
                    else { LifeTalk_QueueUnderTitle(0, 0x117, 0);  }
                    follow = 1;
                } else if (result == 31) { LifeTalk_QueueUnderTitle(0, 0x11f, 0);  follow = 1; }
                else if (result == 32) { LifeTalk_QueueUnderTitle(0, 0x120, 0);  }
                else if (result == 33 || result == 34) { LifeTalk_QueueUnderTitle(0, 0x121, 0);  }
                else if (result == 35) { LifeTalk_QueueUnderTitle(0, 0x122, 0);  follow = 1; }
                else if (fn_1_464D70(result)) { LifeTalk_QueueUnderTitle(0, 0x125, 0);  follow = 1; }
                else if (fn_1_464D90(result)) { LifeTalk_QueueUnderTitle(0, 0x124, 0);  follow = 1; }
                else if (fn_1_464DB0(result)) { LifeTalk_QueueUnderTitle(0, 0x126, 0);  follow = 1; }
                else switch (result) {
                    case 64: LifeTalk_QueueUnderTitle(0, 0x127, 0);  break;
case 65: LifeTalk_QueueUnderTitle(0, 0x128, 0);  break;
case 66: LifeTalk_QueueUnderTitle(0, 0x129, 0);  break;
case 67: LifeTalk_QueueUnderTitle(0, 0x12a, 0);  break;
case 68: LifeTalk_QueueUnderTitle(0, 0x12b, 0);  break;
case 69: LifeTalk_QueueUnderTitle(0, 0x12c, 0);  break;
case 70: LifeTalk_QueueUnderTitle(0, 0x12d, 0);  break;
case 71: LifeTalk_QueueUnderTitle(0, 0x12e, 0);  break;
case 72: LifeTalk_QueueUnderTitle(0, 0x12f, 0);  break;
                    default:
                        if (fn_1_464DD0(result)) { LifeTalk_QueueUnderTitle(0, 0x130, 0);  }
                        else switch (result) {
                            case 82: case 91: LifeTalk_QueueUnderTitle(0, 0x131, 0);  break;
case 83: case 92: LifeTalk_QueueUnderTitle(0, 0x132, 0);  break;
case 84: case 93: LifeTalk_QueueUnderTitle(0, 0x133, 0);  break;
case 85: case 94: LifeTalk_QueueUnderTitle(0, 0x134, 0);  break;
case 86: case 95: LifeTalk_QueueUnderTitle(0, 0x135, 0);  break;
case 87: case 96: LifeTalk_QueueUnderTitle(0, 0x136, 0);  break;
case 88: case 97: LifeTalk_QueueUnderTitle(0, 0x137, 0);  break;
case 89: case 98: LifeTalk_QueueUnderTitle(0, 0x138, 0);  break;
case 90: case 99: LifeTalk_QueueUnderTitle(0, 0x139, 0);  break;
                            case 100: LifeTalk_QueueUnderTitle(0, 0x13a, 0);  break;
                            case 102: LifeTalk_QueueUnderTitle(0, 0x13b, 0);  break;
case 103: LifeTalk_QueueUnderTitle(0, 0x13c, 0);  break;
case 104: LifeTalk_QueueUnderTitle(0, 0x13d, 0);  break;
case 105: LifeTalk_QueueUnderTitle(0, 0x13e, 0);  break;
case 106: LifeTalk_QueueUnderTitle(0, 0x13f, 0);  break;
case 107: LifeTalk_QueueUnderTitle(0, 0x140, 0);  break;
case 108: LifeTalk_QueueUnderTitle(0, 0x141, 0);  break;
                            default:
                                if (fn_1_464DF0(result, 0)) { LifeTalk_QueueUnderTitle(0, 0x142, 0);  }
                                else { LifeTalk_QueueUnderTitle(0, 0x123, 0);  }
                                break;
                        }
                        break;
                }
                if (eligible && walks) {
                    if (follow) { LifeTalk_QueueUnderTitle(0, 0x145, 0);  } else { LifeTalk_QueueUnderTitle(0, 0x144, 0);  }
                }
            }
            if (walks && kind) { LifeTalk_QueueUnderTitle(0, 0x168, 0);  }
        } else {
            if (!(stats[0] >> 31)) { LifeTalk_QueueUnderTitle(0, 0xf5, 0);  }
            else { LifeTalk_QueueUnderTitle(0, 0xf6, 0);  }
        }
    } else {
        if (((Flags465938 *)(b + 1))->b7) {
            if (((Flags465938 *)(b + 1))->b6) {
                if (((Flags465938 *)(b + 1))->b3) {
                    if (((Flags465938 *)(b + 1))->b0) {
                        if (!active) { LifeTalk_QueueUnderTitle(0, 0x146, 0); LifeTalk_SetNumber(0, b8); }
                        else if (b10) { LifeTalk_QueueUnderTitle(0, 0x147, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                        else { LifeTalk_QueueUnderTitle(0, 0x146, 0); LifeTalk_SetNumber(0, b8); }
                    } else if (((Flags465938 *)(b + 1))->b1) {
                        if (!active) { LifeTalk_QueueUnderTitle(0, 0x148, 0); LifeTalk_SetNumber(0, bb); }
                        else if (b10) { LifeTalk_QueueUnderTitle(0, 0x149, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); LifeTalk_SetNumber(2, b10); }
                        else { LifeTalk_QueueUnderTitle(0, 0x148, 0); LifeTalk_SetNumber(0, bb); }
                    } else if (bb) {
                        if (b10) { LifeTalk_QueueUnderTitle(0, 0x14b, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); LifeTalk_SetNumber(2, b10); }
                        else { LifeTalk_QueueUnderTitle(0, 0x14a, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                    } else if (b10) { LifeTalk_QueueUnderTitle(0, 0x14d, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                    else { LifeTalk_QueueUnderTitle(0, 0x14c, 0); LifeTalk_SetNumber(0, b8); }
                    if (active && ((stats[2] >> 5) & 0x7f) > 1 && fn_1_46583C()) {
                        if (!value) { LifeTalk_QueueUnderTitle(0, 0x194, 0); LifeTalk_SetNumber(0, (stats[2] >> 5) & 0x7f); }
                        else { LifeTalk_QueueUnderTitle(0, 0x195, 0); LifeTalk_SetNumber(0, (stats[2] >> 5) & 0x7f); }
                    }
                    if (fn_1_465058(b)) {
                        if (fn_1_465084()) { LifeTalk_QueueUnderTitle(0, 0x198, 0);  }
                        else if (active && fn_1_46583C()) {
                            if (((stats[4] >> 12) & 0x3ff) == 1) { LifeTalk_QueueUnderTitle(0, 0x19a, 0);  }
                            else { LifeTalk_QueueUnderTitle(0, 0x19b, 0); LifeTalk_SetNumber(0, (stats[4] >> 12) & 0x3ff); }
                        } else { LifeTalk_QueueUnderTitle(0, 0x19a, 0);  }
                    }
                    if (active && LifeTalk_HasStrikeoutEachInning(b) && fn_1_46583C()) {
                        if (((stats[4] >> 12) & 0x3ff) == 1) { LifeTalk_QueueUnderTitle(0, 0x19c, 0);  }
                        else if (((stats[3] >> 18) & 0x7f) > 1) { LifeTalk_QueueUnderTitle(0, 0x19d, 0); LifeTalk_SetNumber(0, (stats[3] >> 18) & 0x7f); }
                        else { LifeTalk_QueueUnderTitle(0, 0x19e, 0); LifeTalk_SetNumber(0, (stats[4] >> 12) & 0x3ff); }
                    }
                    if (active && LifeTalk_HasLossStreak(2) && fn_1_46583C()) { LifeTalk_QueueUnderTitle(0, 0x1a0, 0);  }
                } else if (((Flags465938 *)(b + 1))->b2) {
                    if (!b8) { LifeTalk_QueueUnderTitle(0, 0x14f, 0); LifeTalk_SetNumber(0, bb); }
                    else if (((Flags465938 *)(b + 1))->b1) { LifeTalk_QueueUnderTitle(0, 0x14e, 0); LifeTalk_SetNumber(0, bb); }
                    else { LifeTalk_QueueUnderTitle(0, 0x150, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                    if (active && LifeTalk_HasWinStreak(2)) { LifeTalk_QueueUnderTitle(0, 0x19f, 0);  }
                } else if (b10) {
                    if (bb) { LifeTalk_QueueUnderTitle(0, 0x152, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); LifeTalk_SetNumber(2, b10); }
                    else { LifeTalk_QueueUnderTitle(0, 0x153, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                } else if (bb) { LifeTalk_QueueUnderTitle(0, 0x151, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                else { LifeTalk_QueueUnderTitle(0, 0x154, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
            } else if (((Flags465938 *)(b + 2))->b7) {
                if (bb) { LifeTalk_QueueUnderTitle(0, 0x156, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                else { LifeTalk_QueueUnderTitle(0, 0x155, 0); LifeTalk_SetNumber(0, b8); }
            } else if (((Flags465938 *)(b + 1))->b3) {
                if (bb) {
                    if (b10) { LifeTalk_QueueUnderTitle(0, 0x159, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); LifeTalk_SetNumber(2, b10); }
                    else { LifeTalk_QueueUnderTitle(0, 0x15a, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                } else if (b10) { LifeTalk_QueueUnderTitle(0, 0x157, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                else { LifeTalk_QueueUnderTitle(0, 0x158, 0); LifeTalk_SetNumber(0, b8); }
            } else if (((Flags465938 *)(b + 1))->b2) {
                if (b8) { LifeTalk_QueueUnderTitle(0, 0x15c, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                else { LifeTalk_QueueUnderTitle(0, 0x15b, 0); LifeTalk_SetNumber(0, bb); }
            } else if (bb) {
                if (b8) {
                    if (b10) { LifeTalk_QueueUnderTitle(0, 0x15f, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); LifeTalk_SetNumber(2, bb); }
                    else { LifeTalk_QueueUnderTitle(0, 0x161, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                } else { LifeTalk_QueueUnderTitle(0, 0x160, 0); LifeTalk_SetNumber(0, bb); }
            } else if (b8) {
                if (b10) { LifeTalk_QueueUnderTitle(0, 0x15d, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                else { LifeTalk_QueueUnderTitle(0, 0x15e, 0); LifeTalk_SetNumber(0, b8); }
            } else { LifeTalk_QueueUnderTitle(0, 0xfc, 0);  }
            if (kind) {
                if (((Flags465938 *)(b + 1))->b3) { LifeTalk_QueueUnderTitle(0, 0x169, 0);  }
                else if (((Flags465938 *)(b + 1))->b2) { LifeTalk_QueueUnderTitle(0, 0x16b, 0);  }
                else if (((Flags465938 *)(b + 2))->b7) { LifeTalk_QueueUnderTitle(0, 0x16a, 0);  }
            }
        } else {
            if (!(stats[0] >> 31)) { LifeTalk_QueueUnderTitle(0, 0xf5, 0);  }
            else { LifeTalk_QueueUnderTitle(0, 0xf6, 0);  }
        }
    }
    LifeTalk_CloseAfterMatch(0);
    if (!Season_IsInPeriod(Season_GetCalendar(), 7, other)) {
        fn_1_469C08(1);
        if (!mode && a[0x36]) {
            s32 awarded = 0;
            if (n && active && fn_1_46583C()) {
                if (n && n == LifeStats_GetTotalUpTo(0x15, (s16)id)) {
                    u32 result = a[0x42];
                    if (LifeTalk_IsHomeRun(result)) { LifeTalk_QueueUnderTitle(1, 0x1ce, 0); LifeTalk_SetNumber(0, 3000); Life_AddMoney(30); LifeTalk_SetText(0, LifeText_FormatDollars(3000)); awarded = 1; }
                    else if (LifeTalk_IsHit(result)) { LifeTalk_QueueUnderTitle(1, 0x1cf, 0); LifeTalk_SetNumber(0, 500); Life_AddMoney(5); LifeTalk_SetText(0, LifeText_FormatDollars(500)); awarded = 1; }
                } else if (walks && walks == LifeStats_GetTotalUpTo(6, (s16)id)) { LifeTalk_QueueUnderTitle(1, 0x1d0, 0); LifeTalk_SetNumber(0, 1000); Life_AddMoney(10); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); awarded = 1; }
                else if (hits && hits == LifeStats_GetTotalUpTo(3, (s16)id)) { LifeTalk_QueueUnderTitle(1, 0x1d1, 0); LifeTalk_SetNumber(0, 100); Life_AddMoney(1); LifeTalk_SetText(0, LifeText_FormatDollars(100)); awarded = 1; }
                else if (runs && runs == LifeStats_GetTotalUpTo(7, (s16)id)) { LifeTalk_QueueUnderTitle(1, 0x1d2, 0); LifeTalk_SetNumber(0, 300); Life_AddMoney(3); LifeTalk_SetText(0, LifeText_FormatDollars(300)); awarded = 1; }
            }
            if (!awarded && n) {
                if (walks >= 2) {
                    LifeTalk_QueueUnderTitle(1, 0x1d5, 0); LifeTalk_SetNumber(0, walks);
                    if (x11 == left - walks && x11 >= 2 && walks < 3) { LifeTalk_QueueUnderTitle(1, 0x1d6, 0);  }
                    else if (x11 >= 3) { LifeTalk_QueueUnderTitle(1, 0x1d7, 0); LifeTalk_SetNumber(0, x11); }
                } else if (LifeTalk_DidTeamWin() && runs == LifeTalk_GetTeamRuns() && runs > 1) {
                    LifeTalk_QueueUnderTitle(1, 0x1da, 0);  if (!active) { LifeTalk_QueueUnderTitle(1, 0x200, 0);  }
                } else if ((((Flags465938 *)(a + 0x33))->b6) || (((Flags465938 *)(a + 0x33))->b5)) { LifeTalk_QueueUnderTitle(1, 0x1d9, 0);  }
                else if (h1d0 >= 2) { LifeTalk_QueueUnderTitle(1, 0x1dc, 0); LifeTalk_SetNumber(0, h1d0); if (active == 0) { LifeTalk_QueueUnderTitle(1, 0x1ff, 0);  } }
                else if (left >= 5 && hits >= left - 2) {
                    LifeTalk_QueueUnderTitle(1, 0x1dd, 0); LifeTalk_SetNumber(0, left); LifeTalk_SetNumber(1, hits); if (!active) { LifeTalk_QueueUnderTitle(1, 0x1fd, 0);  }
                } else if (x29 >= 2) {
                    if (x29 == x2a) { LifeTalk_QueueUnderTitle(1, 0x1d8, 0); LifeTalk_SetNumber(0, x29); }
                    else if (x2b) { LifeTalk_QueueUnderTitle(1, 0x1e4, 0);  }
                    else if (x29 >= 3 && x2a >= x29 - 1) { LifeTalk_QueueUnderTitle(1, 0x1e5, 0);  }
                    else if (x29 - 1 <= x2a) { LifeTalk_QueueUnderTitle(1, 0x1d9, 0);  if (!active) { LifeTalk_QueueUnderTitle(1, 0x1fa, 0);  } }
                    else if (x2a >= 1 && x2c >= 1) { LifeTalk_QueueUnderTitle(1, 0x1e6, 0);  if (!active) { LifeTalk_QueueUnderTitle(1, 0x1fb, 0);  } }
                    else if (!x2a && x2c >= 1) { LifeTalk_QueueUnderTitle(1, 0x1e7, 0);  if (!active) { LifeTalk_QueueUnderTitle(1, 0x1f9, 0);  } }
                    else if (!x2a && !x2c) { LifeTalk_QueueUnderTitle(1, 0x1e8, 0); LifeTalk_SetNumber(0, x29); }
                } else if (runs >= 2) {
                    LifeTalk_QueueUnderTitle(1, 0x1ee, 0); LifeTalk_SetNumber(0, runs);
                    if (LifeTalk_DidTeamWin()) {
                        if (runs <= 3) { LifeTalk_QueueUnderTitle(1, 0x1f2, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1f3, 0);  }
                    } else if (runs <= 2) { LifeTalk_QueueUnderTitle(1, 0x1f4, 0);  }
                    else if (runs <= 3) { LifeTalk_QueueUnderTitle(1, 0x1f5, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, 0x1f6, 0);  }
                } else if (h160 >= 2) { LifeTalk_QueueUnderTitle(1, 0x1db, 0); LifeTalk_SetNumber(0, h160); if (!active) { LifeTalk_QueueUnderTitle(1, 0x1fe, 0);  } }
                else if (hits >= 3) { LifeTalk_QueueUnderTitle(1, 0x1de, 0); LifeTalk_SetNumber(0, hits); if (active == 0) { LifeTalk_QueueUnderTitle(1, 0x1fc, 0);  } }
                else if (outs >= 3) {
                    if (active) { LifeTalk_QueueUnderTitle(1, 0x1df, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x205, 0); LifeTalk_SetNumber(0, outs); }
                } else if (x15 >= 2) { LifeTalk_QueueUnderTitle(1, 0x1e1, 0);  }
                else if (outs >= 2) {
                    if (active) { LifeTalk_QueueUnderTitle(1, 0x1e0, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x206, 0);  }
                } else if (!hits && (x15 || outs || extra)) { LifeTalk_QueueUnderTitle(1, 0x1e2, 0);  }
                else if (e) { LifeTalk_QueueUnderTitle(1, 0x207, 0); LifeTalk_SetNumber(0, e); }
                else if (d) {
                    if (active) { LifeTalk_QueueUnderTitle(1, 0x1e3, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x20b, 0);  }
                } else if (left >= 1 && !hits && x29 == 1 && !x2a && !x2c) { LifeTalk_QueueUnderTitle(1, 0x1e9, 0);  }
                else if (x12 >= 2) { LifeTalk_QueueUnderTitle(1, 0x1ea, 0); LifeTalk_SetNumber(0, x12); }
                else if (!hits && x11 >= 2) {
                    if (active) { LifeTalk_QueueUnderTitle(1, 0x1eb, 0); LifeTalk_SetNumber(0, x11); }
                    else if (context) { LifeTalk_QueueUnderTitle(1, 0x203, 0); LifeTalk_SetNumber(0, x11); }
                    else { LifeTalk_QueueUnderTitle(1, 0x204, 0); LifeTalk_SetNumber(0, x11); }
                } else if (n == x11 && n >= 3) {
                    if (active) { LifeTalk_QueueUnderTitle(1, 0x1ec, 0);  }
                    else if (context) { LifeTalk_QueueUnderTitle(1, 0x201, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, 0x202, 0);  }
                } else if (hits && !walks && hits >= left - 2) {
                    LifeTalk_QueueUnderTitle(1, 0x1ed, 0); LifeTalk_SetNumber(0, hits);
                    if (LifeTalk_DidTeamWin()) {
                        if (hits <= 2) { LifeTalk_QueueUnderTitle(1, 0x1f2, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1f3, 0);  }
                    } else if (hits <= 1) { LifeTalk_QueueUnderTitle(1, 0x1f4, 0);  }
                    else if (hits <= 2) { LifeTalk_QueueUnderTitle(1, 0x1f5, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, 0x1f6, 0);  }
                } else if (extra) {
                    if (!active) { LifeTalk_QueueUnderTitle(1, 0x1ef, 0); LifeTalk_SetNumber(0, extra); LifeTalk_QueueUnderTitle(1, 0x1f1, 0);  }
                    else if (outs) { LifeTalk_QueueUnderTitle(1, 0x208, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, 0x209, 0);  }
                } else if (!hits) {
                    if (active) { LifeTalk_QueueUnderTitle(1, 0x1f0, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x20a, 0);  }
                    LifeTalk_QueueUnderTitle(1, 0x1f1, 0); 
                }
            }
            if (walks == 1) { LifeTalk_QueueUnderTitle(1, 0x1f7, 0);  }
        }

        else if (mode && (((Flags465938 *)(b + 1))->b7)) {
            if (active && (((Flags465938 *)(b + 1))->b3) && LifeStats_GetTotalUpTo((unsigned short)0x21, (s16)id) == 1) { LifeTalk_QueueUnderTitle(1, 0x1a1, 0); LifeTalk_SetNumber(0, 1000); Life_AddMoney(10); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); }
            else if (active && (((Flags465938 *)(b + 2))->b7) && LifeStats_GetTotalUpTo(0x28, (s16)id) == 1) { LifeTalk_QueueUnderTitle(1, 0x1a2, 0); LifeTalk_SetNumber(0, 500); Life_AddMoney(5); LifeTalk_SetText(0, LifeText_FormatDollars(500)); }
            else if ((((Flags465938 *)(b + 1))->b6) && fn_1_465058(b)) {
                if (fn_1_465084()) { LifeTalk_QueueUnderTitle(1, 0xa5, 0); LifeTalk_SetNumber(0, 3000); Life_AddMoney(30); LifeTalk_SetText(0, LifeText_FormatDollars(3000)); }
                else { LifeTalk_QueueUnderTitle(1, 0xa4, 0); LifeTalk_SetNumber(0, 1000); Life_AddMoney(10); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); }
            } else if (((Flags465938 *)(b + 1))->b0) {
                if (active) { LifeTalk_QueueUnderTitle(1, 0x1a3, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1bf, 0);  }
            } else if (((Flags465938 *)(b + 1))->b1) {
                if (((Flags465938 *)(b + 1))->b3) {
                    if (active) {
                        if (bb <= 4) { LifeTalk_QueueUnderTitle(1, 0x1a4, 0); LifeTalk_SetNumber(0, bb); }
                        else if (bb <= 6) { LifeTalk_QueueUnderTitle(1, 0x1a7, 0); LifeTalk_SetNumber(0, bb); }
                        else { LifeTalk_QueueUnderTitle(1, 0x1b1, 0); LifeTalk_SetNumber(0, bb); }
                    } else if (context && bb <= 4) { LifeTalk_QueueUnderTitle(1, 0x1c0, 0); LifeTalk_SetNumber(0, bb); }
                    else if (bb <= 3) { LifeTalk_QueueUnderTitle(1, 0x1a5, 0);  }
                } else if (bb <= 2) { LifeTalk_QueueUnderTitle(1, 0x1af, 0); LifeTalk_SetNumber(0, bb); }
                else if (bb <= 4) { LifeTalk_QueueUnderTitle(1, 0x1a6, 0); LifeTalk_SetNumber(0, bb); }
                else if (bb <= 6) { LifeTalk_QueueUnderTitle(1, 0x1b1, 0); LifeTalk_SetNumber(0, bb); }
            } else if (((Flags465938 *)(b + 1))->b3) {
                if (((Flags465938 *)(b + 1))->b6) {
                    u32 innings = b8 / 3;
                    if (innings >= 3 && !b[0xc]) { LifeTalk_QueueUnderTitle(1, 0x1bd, 0);  }
                    else if (innings >= 6 && bb <= 2) { if (active) { LifeTalk_QueueUnderTitle(1, 0x1a8, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, 0x1c5, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1c6, 0);  } }
                    else if (innings >= 6 && bb <= 3) { if (active) { LifeTalk_QueueUnderTitle(1, 0x1a9, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, 0x1c7, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1c8, 0);  } }
                    else if (innings >= 5 && bb <= 3) {
                        if (fn_1_46A440(50.0f)) { LifeTalk_QueueUnderTitle(1, 0x1aa, 0);  }
                        else { LifeTalk_QueueUnderTitle(1, 0x1ab, 0);  }
                    } else if (innings >= 5 && bb <= 4) { LifeTalk_QueueUnderTitle(1, 0x1ac, 0);  }
                    else if (innings >= 5 && bb <= 5) { LifeTalk_QueueUnderTitle(1, 0x1ad, 0); LifeTalk_SetNumber(0, bb); }
                    else if (bb >= 5) { LifeTalk_QueueUnderTitle(1, 0x1ae, 0); LifeTalk_SetNumber(0, bb); }
                } else if (flag20) { LifeTalk_QueueUnderTitle(1, 0x1be, 0);  }
                else if (!bb) { if (active) { LifeTalk_QueueUnderTitle(1, 0x1a8, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, 0x1c5, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1c6, 0);  } }
                else if (bb <= 1) { if (active) { LifeTalk_QueueUnderTitle(1, 0x1a9, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, 0x1c7, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1c8, 0);  } }
                else if (b8 / 3 >= 5 && bb <= 2) {
                    if (fn_1_46A440(50.0f)) { LifeTalk_QueueUnderTitle(1, 0x1aa, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, 0x1ab, 0);  }
                } else if (bb <= 3) { LifeTalk_QueueUnderTitle(1, 0x1ac, 0);  }
                else if (bb <= 4) { LifeTalk_QueueUnderTitle(1, 0x1ad, 0); LifeTalk_SetNumber(0, bb); }
                else if (bb <= 5) { LifeTalk_QueueUnderTitle(1, 0x1ae, 0); LifeTalk_SetNumber(0, bb); }
            } else if (((Flags465938 *)(b + 1))->b2) {
                if (((Flags465938 *)(b + 1))->b6) {
                    u32 innings = b8 / 3;
                    if (innings <= 4 && bf >= 3) {
                        if (active) { LifeTalk_QueueUnderTitle(1, 0x1b6, 0); LifeTalk_SetNumber(0, bf); }
                        else {
                            if (context) { LifeTalk_QueueUnderTitle(1, 0x1c3, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1c4, 0);  }
                            LifeTalk_SetNumber(0, bf);
                        }
                    } else if (innings >= 5 && bb <= 4) { LifeTalk_QueueUnderTitle(1, 0x1b2, 0);  }
                    else if (innings <= 4 && bb <= 3) { LifeTalk_QueueUnderTitle(1, 0x1ba, 0);  }
                    else if (innings <= 3 && bb >= 4) { if (active) { LifeTalk_QueueUnderTitle(1, 0x1b9, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, 0x1c9, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1ca, 0);  } }
                    else if (bb >= 6) { LifeTalk_QueueUnderTitle(1, 0x1b7, 0);  }
                    else if (!b8) { LifeTalk_QueueUnderTitle(1, 0x1b8, 0);  }
                } else if (!flag20) {
                    u32 innings = b8 / 3;
                    if (innings <= 2 && bf >= 3) {
                        if (active) { LifeTalk_QueueUnderTitle(1, 0x1b6, 0); LifeTalk_SetNumber(0, bf); }
                        else if (context) { LifeTalk_QueueUnderTitle(1, 0x1c3, 0);  }
                        else { LifeTalk_QueueUnderTitle(1, 0x1c4, 0);  }
                    } else if (innings >= 3 && bb <= 1) { LifeTalk_QueueUnderTitle(1, 0x1b2, 0);  }
                    else if (innings >= 3 && bb >= 3) { LifeTalk_QueueUnderTitle(1, 0x1ba, 0);  }
                    else if (innings <= 1 && bb >= 3) { if (active) { LifeTalk_QueueUnderTitle(1, 0x1b9, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, 0x1c9, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1ca, 0);  } }
                    else if (!b8 && bb >= 1) { LifeTalk_QueueUnderTitle(1, 0x1b7, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, 0x1be, 0);  }
                } else if (!b8) { LifeTalk_QueueUnderTitle(1, 0x1b8, 0);  }
                else if (bb >= 2) { if (active) { LifeTalk_QueueUnderTitle(1, 0x1b9, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, 0x1c9, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1ca, 0);  } }
                else { LifeTalk_QueueUnderTitle(1, 0x1be, 0);  }
            } else if (!(((Flags465938 *)(b + 1))->b6) && b10 == 3 && b8 == 3 && b[0x19] == 3 && !bb) { LifeTalk_QueueUnderTitle(1, 0x1bc, 0);  }
            else if (((Flags465938 *)(b + 2))->b7) {
                if (bb >= 1) { LifeTalk_QueueUnderTitle(1, 0x1bb, 0);  }
                else if (!b[0xc]) { LifeTalk_QueueUnderTitle(1, 0x1bd, 0);  }
                else { LifeTalk_QueueUnderTitle(1, 0x1a9, 0);  }
            } else if (((Flags465938 *)(b + 2))->b6) {
                if (!extra && !outs && !b[0xc]) { LifeTalk_QueueUnderTitle(1, 0x1bd, 0);  }
                else if (LifeTalk_DidTeamWin()) { LifeTalk_QueueUnderTitle(1, 0x1a9, 0);  }
            } else if (((Flags465938 *)(b + 1))->b6) {
                u32 innings = b8 / 3;
                if (innings >= 7 && bb <= 3) { LifeTalk_QueueUnderTitle(1, 0x1a8, 0);  }
                else if (innings >= 6 && bb <= 2) { LifeTalk_QueueUnderTitle(1, 0x1a9, 0);  }
                else if (innings >= 5 && bb <= 2) { LifeTalk_QueueUnderTitle(1, 0x1ab, 0);  }
                else if (innings >= 5 && bb <= 3) { LifeTalk_QueueUnderTitle(1, 0x1b3, 0);  }
                else if (innings >= 5 && bb <= 4) { if (active) { LifeTalk_QueueUnderTitle(1, 0x1b5, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, (short)0x1c1, 0);  } else { LifeTalk_QueueUnderTitle(1, 0x1c2, 0);  } }
            } else if (!flag20) {
                if (((Flags465938 *)(b + 1))->b4) {
                    if (bb >= 4) { LifeTalk_QueueUnderTitle(1, 0x1b4, 0); LifeTalk_SetNumber(0, bb); }
                    else if (b8 / 3 <= 3 && bb >= 2) { LifeTalk_QueueUnderTitle(1, 0x1be, 0);  }
                }
            } else { LifeTalk_QueueUnderTitle(1, 0x1be, 0);  }
        }
        LifeTalk_CloseAfterMatch(1);
    }
        fn_1_469C08(2);
        if (active && fn_1_46583C()) {
            {
                u8 *record = Record_GetSeasonPitching(4, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(33, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, 393, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            {
                u8 *record = Record_GetSeasonPitching(9, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(40, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, 394, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            {
                u8 *record = Record_GetSeasonBatting(0, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(6, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, 398, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            {
                u8 *record = Record_GetSeasonBatting(2, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(7, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, 399, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            {
                u8 *record = Record_GetSeasonBatting(4, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(3, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, 400, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            if (id && LifeSeason_GetStartKind()) {
                bool won = ((Flags465938 *)(b + 1))->b3;
                Record465938 table[11];
                u32 i;
                *(Records11_465938 *)table = recordTexts11;
                table[0].v[1] = walks;
                table[1].v[1] = runs;
                table[2].v[1] = hits;
                table[3].v[1] = h160;
                table[4].v[1] = h1d0;
                table[5].v[1] = x16;
                table[6].v[1] = c;
                table[7].v[1] = d;
                table[8].v[1] = b10;
                table[9].v[1] = won;
                table[10].v[1] = won;
                for (i = 0; i < 11; i++) {
                    Record465938 entry = table[i];
                    LifeTalk_TellSeasonRecord(id, entry.v);
                }
            }
            {
                bool won = ((Flags465938 *)(b + 1))->b3;
                bool batting = a[0x36] != 0;
                bool pitching = ((Flags465938 *)(b + 1))->b7;
                Record465938 table[14];
                u32 i;
                *(Records14_465938 *)table = recordTexts14;
                table[0].v[1] = walks;
                table[1].v[1] = runs;
                table[2].v[1] = hits;
                table[3].v[1] = h160;
                table[4].v[1] = h1d0;
                table[5].v[1] = x16;
                table[6].v[1] = c;
                table[7].v[1] = walks;
                table[8].v[1] = won;
                table[9].v[1] = won;
                table[10].v[1] = batting;
                table[11].v[1] = pitching;
                table[12].v[1] = walks;
                table[13].v[1] = b10;
                for (i = 0; i < 14; i++) {
                    Record465938 entry = table[i];
                    LifeTalk_TellCareerMilestone(id, (s32 *)entry.v);
                }
            }
            if (LifeSeason_GetStartKind()) {
                bool won = ((Flags465938 *)(b + 1))->b3;
                Record465938 table[6];
                u32 i;
                *(Records6_465938 *)table = recordTexts6;
                table[0].v[1] = walks;
                table[1].v[1] = runs;
                table[2].v[1] = hits;
                table[3].v[1] = x16;
                table[4].v[1] = d;
                table[5].v[1] = won;
                for (i = 0; i < 6; i++) {
                    Record465938 entry = table[i];
                    LifeTalk_TellYearsInRow(id, entry.v);
                }
            }
            if (walks) {
                s32 total = Life_GetSeasonStat(6, (s16)id);
                
                u32 milestone = (total / 10) * 10;
                if (milestone > (u32)(total - walks)) {
                    if (!Life_GetPlayerLeague()) {
                        if (LifeTalk_IsHomeRunLeader(milestone, 0)) {
                            if (LifeTalk_IsHomeRunLeader(milestone, 1)) {
                                LifeTalk_QueueUnderTitle(2, 575, 0); LifeTalk_SetNumber(0, milestone);
                            } else { LifeTalk_QueueUnderTitle(2, 573, 0); LifeTalk_SetNumber(0, milestone); }
                        }
                    } else if (LifeTalk_IsHomeRunLeader(milestone, 1)) {
                        if (LifeTalk_IsHomeRunLeader(milestone, 0)) {
                            LifeTalk_QueueUnderTitle(2, 575, 0); LifeTalk_SetNumber(0, milestone);
                        } else { LifeTalk_QueueUnderTitle(2, 574, 0); LifeTalk_SetNumber(0, milestone); }
                    }
                }
                
            }
            if ((b[1] >> 3) & 1) {
                s32 total = Life_GetSeasonStat(33, (s16)id);
                if (total >= 10) {
                s32 milestone = (total / 5) * 5;
                if (milestone > (total - 1)) {
                    if (!Life_GetPlayerLeague()) {
                        if (LifeTalk_IsWinsLeader(milestone, 0)) {
                            if (LifeTalk_IsWinsLeader(milestone, 1)) {
                                LifeTalk_QueueUnderTitle(2, 578, 0); LifeTalk_SetNumber(0, milestone);
                            } else { LifeTalk_QueueUnderTitle(2, 576, 0); LifeTalk_SetNumber(0, milestone); }
                        }
                    } else if (LifeTalk_IsWinsLeader(milestone, 1)) {
                        if (LifeTalk_IsWinsLeader(milestone, 0)) {
                            LifeTalk_QueueUnderTitle(2, 578, 0); LifeTalk_SetNumber(0, milestone);
                        } else { LifeTalk_QueueUnderTitle(2, 577, 0); LifeTalk_SetNumber(0, milestone); }
                    }
                }
                }
            }
        }        if (fn_1_46583C() && active && LifeTalk_DidTeamWin()) {
            if (Match_IsWalkOff(ModeMatch_Get())) {
                if (TeamRecord_GetWalkOffWins(state) == 1) LifeTalk_QueueUnderTitle(2, 579, 0);
                else { LifeTalk_QueueUnderTitle(2, 585, 0); LifeTalk_SetNumber(0, TeamRecord_GetWalkOffWins(state)); }
            }
            if (fn_1_465894()) {
                if (TeamRecord_GetComebackWins(state) == 1) LifeTalk_QueueUnderTitle(2, 581, 0);
                else { LifeTalk_QueueUnderTitle(2, 587, 0); LifeTalk_SetNumber(0, TeamRecord_GetComebackWins(state)); }
            }
            {
                u32 streak = TeamRecord_GetWinStreak(state);
                switch (streak) {
                case 2: LifeTalk_QueueUnderTitle(2, 591, 0); LifeTalk_SetNumber(0, streak); break;
                case 3: LifeTalk_QueueUnderTitle(2, 597, 0); LifeTalk_SetNumber(0, streak); break;
                case 4:                 case 5: LifeTalk_QueueUnderTitle(2, 596, 0); LifeTalk_SetNumber(0, streak); break;
                case 6:                 case 7: LifeTalk_QueueUnderTitle(2, 595, 0); LifeTalk_SetNumber(0, streak); break;
                case 8:                 case 9: LifeTalk_QueueUnderTitle(2, 594, 0); LifeTalk_SetNumber(0, streak); break;
                case 10:                 case 11: LifeTalk_QueueUnderTitle(2, 593, 0); LifeTalk_SetNumber(0, streak); break;
                case 12:                 case 13:                 case 14:                 case 15: LifeTalk_QueueUnderTitle(2, 593, 0); LifeTalk_SetNumber(0, streak); break;
                }
            }
            if (LifeTalk_HasLossStreak(5)) { LifeTalk_QueueUnderTitle(2, 0x25f, 0); LifeTalk_SetNumber(0, ((int (*)(void))LifeTalk_CountLossStreak)()); }
            else if (LifeTalk_HasLossStreak(3)) { LifeTalk_QueueUnderTitle(2, 0x25e, 0); LifeTalk_SetNumber(0, ((int (*)(void))LifeTalk_CountLossStreak)()); }
        }
        LifeTalk_CloseAfterMatch(2);
        fn_1_469C08(3);
        if (fn_1_46583C() && active && !LifeTalk_DidTeamWin()) {
            if (!LifeTalk_DidTeamWin() && Match_IsWalkOff(ModeMatch_Get())) {
                if (TeamRecord_GetWalkOffLosses(state) == 1) LifeTalk_QueueUnderTitle(3, 580, 0);
                else { LifeTalk_QueueUnderTitle(3, 586, 0); LifeTalk_SetNumber(0, TeamRecord_GetWalkOffLosses(state)); }
            }
            if (fn_1_4658E4()) {
                if (TeamRecord_GetComebackLosses(state) == 1) LifeTalk_QueueUnderTitle(3, 582, 0);
                else { LifeTalk_QueueUnderTitle(3, 588, 0); LifeTalk_SetNumber(0, TeamRecord_GetComebackLosses(state)); }
            }
            {
                u32 streak = TeamRecord_GetLossStreak(state);
                switch (streak) {
                case 2: LifeTalk_QueueUnderTitle(3, 598, 0); LifeTalk_SetNumber(0, streak); break;
                case 3: LifeTalk_QueueUnderTitle(3, 604, 0); LifeTalk_SetNumber(0, streak); break;
                case 4:                 case 5: LifeTalk_QueueUnderTitle(3, 603, 0); LifeTalk_SetNumber(0, streak); break;
                case 6:                 case 7: LifeTalk_QueueUnderTitle(3, 602, 0); LifeTalk_SetNumber(0, streak); break;
                case 8:                 case 9: LifeTalk_QueueUnderTitle(3, 601, 0); LifeTalk_SetNumber(0, streak); break;
                case 10:                 case 11: LifeTalk_QueueUnderTitle(3, 600, 0); LifeTalk_SetNumber(0, streak); break;
                case 12:                 case 13:                 case 14:                 case 15: LifeTalk_QueueUnderTitle(3, 599, 0); LifeTalk_SetNumber(0, streak); break;
                }
            }
            if (LifeTalk_HasWinStreak(3)) {
                LifeTalk_QueueUnderTitle(3, 0x25d, 0); LifeTalk_SetNumber(0, ((int (*)(void))LifeTalk_CountWinStreak)());
                obj = Season_GetMode();
                LifeTalk_SetTeam(0, (u32)((VObj_465894 *)obj)->vf28());
            }
        }
        LifeTalk_CloseAfterMatch(3);
final_notifications:
    if (LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags())) LifeTalk_QueueGirlTalk(0xd6, 0);
    else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueGirlTalk(0xd7, 0);
    if (fn_1_469C34((u32 *)LifeDay_GetFlags())) LifeTalk_QueueGirlTalk(0xd8, 0);
    else if (fn_1_469C40((u32 *)LifeDay_GetFlags())) LifeTalk_QueueGirlTalk(0xd9, 0);
    if (Season_IsInPeriod(Season_GetCalendar(), 7, other)) {
        s32 first = 0;
        if (id == 0 && LifeSeason_GetStartKind() == 1) first = 1;
        if (other == Season_GetStopDate(Season_GetCalendar(), 0x10)) {
            if (first || !Life_IsPlayerImportant()) {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) {
                    if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(277, 0);
                    else LifeTalk_QueueStory(278, 0);
                } else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(288, 0);
                else LifeTalk_QueueStory(279, 0);
            } else {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) LifeTalk_QueueStory(0x126, 0);
                else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) {
                    if (mode) LifeTalk_QueueStory(296, 0);
                    else LifeTalk_QueueStory(288, 0);
                } else if (LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags())) LifeTalk_QueueStory(286, 0);
                else LifeTalk_QueueStory(287, 0);
            }
        }
        if (other == Season_GetStopDate(Season_GetCalendar(), 0x11) || other == Season_GetStopDate(Season_GetCalendar(), 0x12)) {
            if (first || !Life_IsPlayerImportant()) {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) {
                    if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(280, 0);
                    else LifeTalk_QueueStory(281, 0);
                } else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(290, 0);
                else LifeTalk_QueueStory(282, 0);
            } else {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) LifeTalk_QueueStory(0x126, 0);
                else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) {
                    if (mode) LifeTalk_QueueStory(297, 0);
                    else LifeTalk_QueueStory(290, 0);
                } else if (LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags())) LifeTalk_QueueStory(289, 0);
                else LifeTalk_QueueStory(287, 0);
            }
        }
        if (other == Season_GetStopDate(Season_GetCalendar(), 0x13)) {
            if (first || !Life_IsPlayerImportant()) {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) {
                    if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(283, 0);
                    else LifeTalk_QueueStory(284, 0);
                } else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(293, 0);
                else LifeTalk_QueueStory(285, 0);
            } else {
                if (mode && LifeDayFlags_IsFirstStarter((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(0x12b, 0);
                else if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) LifeTalk_QueueStory(0x126, 0);
                else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) {
                    if (mode) LifeTalk_QueueStory(298, 0);
                    else LifeTalk_QueueStory(293, 0);
                } else if (LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags())) LifeTalk_QueueStory(291, 0);
                else LifeTalk_QueueStory(292, 0);
            }
        }
    }
    {
        s32 result = LifeEquipment_RollBatBreak();
        if (result == 1) {
            LifeTalk_QueueLine(0x34, 0); LifeTalk_QueueStory(0xa, 0); LifeTalk_QueueLine(0x35, 0);
        } else if (result == 2) {
            LifeTalk_QueueLine(0x34, 0); LifeTalk_QueueStory(0xa, 0); LifeTalk_QueueStory(0xe, 0); LifeTalk_QueueLine(0x35, 0);
        }
    }
    if (LifeEquipment_RollGloveBreak() == 2) {
        u8 result;
        LifeTalk_QueueLine(0x34, 0);
        result = PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
        if (result == 2) LifeTalk_QueueStory(0xf, 0);
        else if (result == 3) LifeTalk_QueueStory(0x10, 0);
        else LifeTalk_QueueStory(0x11, 0);
        LifeTalk_QueueLine(0x35, 0);
    }
    if (LifeEquipment_RollSpikesBreak() == 2) {
        LifeTalk_QueueLine(0x34, 0); LifeTalk_QueueStory(0x12, 0); LifeTalk_QueueLine(0x35, 0);
    }
    {
        register u8 *record = LifeSeason_GetDifficultyRecord();
        if (LifeDayFlags_IsDifficultyUp((UnkFlags40A9 *)LifeDay_GetFlags())) {
            if (LifeDifficulty_GetLevel(record) == 5) LifeTalk_QueueLine(0x6b, 0);
            else LifeTalk_QueueLine(0x6a, 0);
        } else if (LifeDayFlags_IsDifficultyDown((UnkFlags40A9 *)LifeDay_GetFlags())) LifeTalk_QueueLine(0x69, 0);
    }
    if (!Season_IsInPeriod(Season_GetCalendar(), 7, other)) {
        if (LifeDayFlags_IsCallUpAsked((UnkBits_1_120 *)LifeDay_GetFlags())) {
            if (Life_WasEverCalledUp()) LifeTalk_QueueStory(0xae, 0);
            else LifeTalk_QueueStory(0xb0, 0);
        } else if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) LifeTalk_QueueStory(0xe4, 0);
    }
    if (!fn_1_4A3EDC() && Season_IsInPeriod(Season_GetCalendar(), 0, other)) {
        if (LifeSeason_HasNoOakley()) fn_1_4A3EC4(1);
        else {
            s32 record = LifeSeason_GetOakley();
            if ((Life_IsPlayerInMajors() || LifeDayFlags_IsCallUpAsked((UnkBits_1_120 *)LifeDay_GetFlags())) && !Roster_IsPlayerInMajors((u16)record) && !LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) {
                LifeTalk_QueueGirlTalk(0x11e, 0); LifeTalk_SetPlayer(0, (u16)record); LifeTalk_SetNumber(0, 1000); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); Life_AddMoney(10); fn_1_4A3EC4(1);
            } else if (!Life_IsPlayerInMajors() && Roster_IsPlayerInMajors((u16)record) && !LifeDayFlags_IsCallUpAsked((UnkBits_1_120 *)LifeDay_GetFlags())) {
                LifeTalk_QueueGirlTalk(0x11d, 0); LifeTalk_SetPlayer(0, (u16)record); LifeTalk_SetNumber(0, 1000); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); Life_AddMoney(-10); fn_1_4A3EC4(1);
            } else if (Life_IsPlayerInMajors() && Roster_IsPlayerInMajors((u16)record)) {
                LifeTalk_QueueGirlTalk(0x11f, 0); fn_1_4A3EC4(1);
            }
        }
    }
    if (Life_IsPlayerInMajors()) {
        if (LifeDayFlags_IsTeamMoodRaised((u32 *)LifeDay_GetFlags())) LifeTalk_QueueLine(0x38e, 0);
        else if (LifeDayFlags_IsTeamMoodLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueLine(0x38c, 0);
    }

}
#pragma function_align reset
#pragma cplusplus reset
#pragma dont_inline reset

void fn_1_469C08(s32 idx) {
    extern u8 lbl_1_bss_1D774[4];
    lbl_1_bss_1D774[idx] = 0;
}

u32 LifeDayFlags_IsTrustRaised(UnkBits_1_740 *arg0) {
    return arg0->trustRaised;
}

u32 LifeDayFlags_IsTrustLowered(u32 *arg0) {
    return (*arg0 >> 30) & 1;
}

u32 fn_1_469C34(u32 *p) {
    return (p[1] >> 21) & 1;
}

u32 fn_1_469C40(u32 *p) {
    return (p[1] >> 20) & 1;
}

u32 LifeDayFlags_IsSendDownAsked(UnkBits_1_1E8 *p) {
    return p->sendDownAsked;
}

u32 LifeDayFlags_IsFirstStarter(u32 *p) {
    return (p[0] >> 15) & 1;
}

u32 LifeDayFlags_IsDifficultyUp(UnkFlags40A9 *arg0) {
    return arg0->difficultyUp;
}

u8 LifeDifficulty_GetLevel(u8 *arg0) {
    return *arg0;
}

u32 LifeDayFlags_IsDifficultyDown(UnkFlags40A9 *arg0) {
    return arg0->difficultyDown;
}

u32 LifeDayFlags_IsCallUpAsked(UnkBits_1_120 *p) {
    return p->callUpAsked;
}

u32 LifeDayFlags_IsTeamMoodRaised(u32 *arg0) {
    return (*arg0 >> 29) & 1;
}

u32 LifeDayFlags_IsTeamMoodLowered(u32 *arg0) {
    return (*arg0 >> 28) & 1;
}
#pragma opt_optimizecontrolflow off
/* Tells the trip with the team by plane or bus, and how tired he got. */
void LifeTalk_TellTrip(void) {
    s32 Life_HasItem();
    s32 PackedPlayer_GetRecordTeam();
    s32 Life_TravelWithTeam();
    s32 Life_GetPlayerTeam();
    s32 Travel_GetFromTo();
    s32 b;
    s32 a;
    s32 x = Season_GetToday();
    if (((s32 (*)(s32, s32, s32 *, s32 *))Travel_GetFromTo)(((s32 (*)(void))Life_GetPlayerTeam)(), x, &a, &b) &&
        ((b >= 1 && b <= 30) || b == 39 || b == 38)) {
        s32 t = ((s32 (*)(void))Life_TravelWithTeam)();
        s32 f = 0;
        if ((u32)(u16)b == (u8)((s32 (*)(void *))PackedPlayer_GetRecordTeam)(Life_GetPlayerRecord())) {
            f = 1;
        }
        if (Life_IsPlayerInMajors()) {
            LifeTalk_QueueLine(0x18, 0);
        } else {
            LifeTalk_QueueLine(0x1A, 0);
        }
        if (((s32 (*)(s32, s32, s32))Life_HasItem)(0xCC, 1, 0)) {
            LifeTalk_QueueStory(0xD7, 0);
        }
        if (f) {
            LifeTalk_QueueStory(0xD5, 0);
            if (b == 38) {
                LifeTalk_SetText(0, LifeText_GetName(12, 30));
            } else if (b == 39) {
                LifeTalk_SetText(0, LifeText_GetName(12, 31));
            } else if (b >= 1 && b <= 30) {
                LifeTalk_SetText(0, LifeText_GetName(12, (u16)(b - 1)));
            }
        } else {
            LifeTalk_QueueStory(0xD6, 0);
            if (b == 38) {
                LifeTalk_SetText(0, LifeText_GetName(12, 30));
            } else if (b == 39) {
                LifeTalk_SetText(0, LifeText_GetName(12, 31));
            } else if (b >= 1 && b <= 30) {
                LifeTalk_SetText(0, LifeText_GetName(12, (u16)(b - 1)));
            }
        }
        if ((s8)t > 0) {
            LifeTalk_QueueStory(0xCD, 0);
        } else if ((s8)t < 0) {
            LifeTalk_QueueStory(0xCE, 0);
        }
        if (Life_IsPlayerInMajors()) {
            LifeTalk_QueueLine(0x19, 0);
        } else {
            LifeTalk_QueueLine(0x1B, 0);
        }
    }
}
#pragma opt_optimizecontrolflow reset


void *LifeItemList_Create(void *);
void *LifeItemList_Destroy(void *, int);
s32 Life_IsAtHome(void);
void LifeTalk_QueueLine(s32, s32);
s32 fn_1_469FD0(void *);
void LifePractice_ListItems(void *, s32);
void LifePractice_TrainAlone(void *, s32);
/* Does Practice Alone and tells it. */
void LifeTalk_PracticeAlone(void) {
    u8 buf[0x118];
    s32 mode = Life_IsPitcher();
    if (mode) {
        LifeTalk_QueueLine(0x44, 0);
    } else {
        LifeTalk_QueueLine(0x42, 0);
    }
    LifeItemList_Create(buf);
    LifePractice_ListItems(buf, Life_IsAtHome());
    if (fn_1_469FD0(buf)) {
        LifeTalk_QueueStory(0xd4, 0);
    }
    LifeTalk_QueueStory(0xd3, 0);
    LifeTalk_QueueStory(0xcd, 0);
    LifePractice_TrainAlone(buf, 1);
    if (mode) {
        LifeTalk_QueueLine(0x45, 0);
    } else {
        LifeTalk_QueueLine(0x43, 0);
    }
    LifeItemList_Destroy(buf, -1);
}
typedef struct { s32 v[9]; } T469FD4;
extern const T469FD4 lbl_1_rodata_2B8FC;
/* Tells the drill done with the team, and the coach says if that ability cannot grow more. */
void LifeTalk_PracticeWithTeam(s32 x) {
    s32 Life_ArePitchesAtLimit();
    s32 LifePractice_GetDrillAbility();
    s32 Life_IsAbilityAtLimit();
    if (x == 0) {
        LifeTalk_QueueLine(0x42, 0);
        LifeTalk_QueueStory(0xcc, 0);
        LifeTalk_SetText(0, LifeText_GetName(0x11, x));
        LifeTalk_QueueStory(0xcd, 0);
        LifeTalk_QueueLine(0x43, 0);
    } else if (x == 6 || (9 <= x && x <= 32)) {
        LifeTalk_QueueLine(0x44, 0);
        LifeTalk_QueueStory(0xcc, 0);
        if (9 <= x && x <= 32) {
            LifeTalk_SetText(0, LifeText_GetName(0x11, 9));
        } else {
            LifeTalk_SetText(0, LifeText_GetName(0x11, x));
        }
        LifeTalk_QueueStory(0xcd, 0);
        LifeTalk_QueueLine(0x45, 0);
    } else if (x == 3) {
        LifeTalk_QueueLine(0x46, 0);
        LifeTalk_QueueStory(0xcc, 0);
        LifeTalk_SetText(0, LifeText_GetName(0x11, x));
        LifeTalk_QueueStory(0xcd, 0);
        LifeTalk_QueueLine(0x47, 0);
    } else if (x >= 33) {
        LifeTalk_QueueLine(0x40, 0);
        LifeTalk_QueueStory(0xcc, 0);
        if (x == 35) {
            LifeTalk_SetText(0, LifeText_GetName(0x11, 0xb));
        } else {
            LifeTalk_SetText(0, LifeText_GetName(0x11, 0xa));
        }
        if (x != 35) {
            LifeTalk_QueueStory(0xcd, 0);
        }
        LifeTalk_QueueLine(0x41, 0);
    } else {
        LifeTalk_QueueLine(0x32, 0);
        LifeTalk_QueueStory(0xcc, 0);
        LifeTalk_SetText(0, LifeText_GetName(0x11, x));
        LifeTalk_QueueStory(0xcd, 0);
        LifeTalk_QueueLine(0x33, 0);
    }
    if (0 <= x && x <= 8) {
        if (((s32 (*)(s32))Life_IsAbilityAtLimit)(((s32 (*)(s32))LifePractice_GetDrillAbility)(x)) != 0) {
            T469FD4 t = lbl_1_rodata_2B8FC;
            LifeTalk_QueueLine(0x52, 0);
            LifeTalk_QueueGirlTalk(t.v[x], 0);
            LifeTalk_QueueGirlTalk(0x9a, 0);
            LifeTalk_QueueLine(0x53, 0);
        }
    } else if (9 <= x && x <= 32) {
        if (((s32 (*)(void))Life_ArePitchesAtLimit)() != 0) {
            LifeTalk_QueueLine(0x52, 0);
            LifeTalk_QueueGirlTalk(0x97, 0);
            LifeTalk_QueueGirlTalk(0x9a, 0);
            LifeTalk_QueueLine(0x53, 0);
        }
    }
}


s32 fn_1_469FD0(void *arg0) { return fn_1_46A640(arg0); }

void *LifeItemList_Create(void *);
void *LifeItemList_Destroy(void *, int);
s32 Life_IsAtHome(void);
void LifeRest_ListItems(void *, s32);
void LifeTalk_QueueLine(s32, s32);
s32 fn_1_469FD0(void *);
void LifeRest_Apply(void *);
u8 *LifeDay_GetFlags(void);
void Life_AddEnergy(s32);
/* Rests at home or at the hotel and tells it. */
void LifeTalk_Rest(void) {
    u8 buf[0x128];
    LifeItemList_Create(buf);
    LifeRest_ListItems(buf, Life_IsAtHome());
    LifeTalk_QueueLine(0x10, 0);
    if (fn_1_469FD0(buf)) {
        LifeTalk_QueueStory(0xc9, 0);
    }
    LifeTalk_QueueStory(0xca, 0);
    LifeRest_Apply(buf);
    LifeTalk_QueueLine(0x11, 0);
    LifeItemList_Destroy(buf, -1);
}

void fn_1_46A384(void) {
    LifeTalk_QueueLine(0x50, 0);
    LifeTalk_QueueLine(0x51, 0);
}

u32 LifeDayFlags_IsSickFromMedicine(UnkBits46A404 *arg0);
void LifeDayFlags_SetSickFromMedicine(UnkBits46A404 *arg0, u32 arg1);
/* Makes the player rest if he is too tired to practise. */
void LifeTalk_CheckMedicineSickness(void) {
    if (LifeDayFlags_IsSickFromMedicine((UnkBits46A404 *)LifeDay_GetFlags())) {
        LifeTalk_QueueStory(0xd9, 0);
        Life_AddEnergy(-0x1e);
        LifeDayFlags_SetSickFromMedicine((UnkBits46A404 *)LifeDay_GetFlags(), 0);
    }
}

u32 LifeDayFlags_IsSickFromMedicine(UnkBits46A404* arg0) {
    return arg0->sickFromMedicine;
}

void LifeDayFlags_SetSickFromMedicine(UnkBits46A404* arg0, u32 arg1) {
    arg0->sickFromMedicine = arg1;
}

void fn_1_46A420(void) {
    LifeTalk_QueueGirlTalk(0xD0, 0);
}

void fn_1_46A42C(void) {
    LifeTalk_QueueGirlTalk(0xD1, 0);
}

void fn_1_46A438(void) {}

void fn_1_46A43C(void) {}

s32 fn_1_46A440(f32 arg0) {
    s32 r = Random_GetBelow(0x3e8);
    return (s32)((*(f32 *)lbl_1_rodata_2B920) * arg0) >= r + 1;
}

extern s32 Roster_CountPlayers(void);

const T469FD4 lbl_1_rodata_2B8FC = { { 153, 152, 155, 156, 157, 148, 147, 149, 157 } };
const u32 lbl_1_rodata_2B920[2] = { 0x41200000, 0x3ff0000 };
u32 gap_05_0001D77C_bss;
void * lbl_1_bss_1D778;
