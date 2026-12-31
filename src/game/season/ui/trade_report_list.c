/* Functions from 0x005B9CFC to 0x005C6434 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void TextWindow_SetSpeed(void *, s32);
extern void SeasonHelpWindow_ShowPage(void *, s32);
int ListCursorHolder_Access(int *);
unsigned int SeasonHelpWindow_IsVisible(char *arg0);
extern u32 lbl_1_data_150338[2];
extern u32 lbl_1_data_150340[2];
extern void *Picture_AddFromFile(void *, s32, u32, u32);
extern void TraitRule_CompareValue(void *, void *, s32, s32);
extern void TeamPicker_Add(void *, s32, s32, s32, s32, s32, void *);
extern s32 TeamPicker_GetLeagueGroup(s32);
extern void *PageScrollList_New(void *, void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern u8 lbl_1_data_150120[32];
extern u8 lbl_1_data_14FA60[16];
extern u8 lbl_1_data_14F990[136];
extern void TeamScoreList_Clear(void *);
extern void *ScrollListBase_GetContentNode(void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void *TradeReportList_Create(void *);
extern void *TabbedRowList_Create(void *);
extern void *Player_FindConditionEntry(void *);
extern void *Condition_GetEnergy(void *);
extern s32 menuTexts_14FCB0[13];
extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern u8 lbl_1_data_14FB28[128];
extern void* gWeekdayPictures[68];
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16S;
extern void TeamPicker_StepBack(void *, void *, int);
extern s32 Input_IsTeamRightPressed(s32);
extern s32 Input_GetControllerType(s32);
extern s32 Input_IsTeamLeftPressed(s32);
extern s32 Input_IsGroupRightPressed(s32);
extern s32 Input_IsGroupLeftPressed(s32);
extern void TeamPicker_StartForward(void *);
extern void TeamPicker_StartBack(void *);
extern void TeamPicker_StartNextGroup(void *);
extern void TeamPicker_StartPreviousGroup(void *);
typedef struct { u8 pad0[0x38]; s32 f38[2]; u8 pad40[0x658 - 0x40]; s32 f658[2]; void *f660[7]; } Unk5BB3D0;
typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
extern s32 TraitRule_GetArgCount(s32);
/* list screen refreshed by TradeReportList_DrawVisibleRows: eleven visible rows over up to 30 entries */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern unsigned int Node_IsVisible(void *);
extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void RecordPlayerFace_ShowPlayer(void *, void *);
extern void MonthIcon_SetMonth(void *, s32);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
#pragma cplusplus on
struct Row5C04B8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Info5C04B8 { u8 pad0[0x21]; u8 kind; u8 number; u8 pad23; s32 score; };
struct Entry5C04B8 { Info5C04B8 *info; s32 value; };
struct Obj5C04B8 {
    u8 pad0[0xE14];
    Entry5C04B8 entries[30];
    s32 count;
    void *unkF08;
    Row5C04B8 *rows[11];
    void *names[11];
    void *unkF64[11];
    Row5C04B8 *numbers[11][2];
    void *scores[11][2];
    u8 *signs[11];
    void *icons[11];
};
#pragma cplusplus reset
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
struct Unk5C2F8C {
    s32 unk0;
    Unk5C2F8C_Hdr *unk4;
    s32 unk8;
    s16 unkC;
};
extern Unk5C2F8CFn lbl_1_data_14FFB0[3];
#pragma cplusplus reset
#pragma cplusplus on
class VCls40_5BFBC4 {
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
#pragma cplusplus reset
extern u8 *TeamRanking_GetRow(u8 *, s32, s32);
extern u8 TeamRanking_GetLeagueIndex(void *, void *);
extern u8 TeamRanking_GetLastPlace();
extern u8 TeamRanking_GetPlace(u8 *, s32, s32);
extern void Pane_SetPos();
void *SeasonTeamPicker_GetLogoPane(void *);
extern void Pane_SetRoot(void *, s32);
extern void *SeasonTeamLogo_New(void *, int);
extern void TeamPicker_GetLogoPos(void *, int);
extern void TeamPicker_GetEndPlace(void *, void *);
extern int TeamPicker_IsSamePlace(void *, void *);
extern void *TeamPicker_GetEntry(void *);
extern void TeamPicker_InitPlace(void *, void *);
extern void TeamPicker_StepForward(void *, void *, int);
extern void TeamPicker_GetFirstPlace(void *, void *);
extern void TeamPicker_CopyPlace(void *, void *);
extern u8 lbl_1_data_14FAE8[64];
extern const f32 lbl_1_rodata_3CAB0;
typedef struct Words3_5BF { s32 a, b, c; } Words3_5BF;
extern Words3_5BF lbl_1_data_14FAC4;
extern Words3_5BF lbl_1_data_14FAB8;
extern Words3_5BF lbl_1_data_14FADC;
#pragma cplusplus on
struct V5BB068 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
};
struct U5BB068 { u8 pad[0x38]; s32 f38[2]; u8 pad2[0x658 - 0x40]; s32 f658[2]; };
extern "C" int TeamPicker_IsOtherPlace(void *, void *);
extern "C" void TeamPicker_GoNextPlace(void *);
extern "C" void TeamPicker_DrawStrips(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct Obj5BFB3C_Inner {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct V3474C_5BB85C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual s32 vf28();
};
extern "C" V3474C_5BB85C *Season_GetMode(void);
#pragma cplusplus reset
extern void Pane_SetX(void *, f32);
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern void Memory_DeleteArray(void *);
extern void *Picture_AddEmpty(void);
extern void *TeamNameText_CreateIn(void *, int, int);
extern void fn_1_25CF0(void *, int);
extern s32 NameText_GetWidth(void *);
void TeamName_SetTextX(void *, f32);
extern u32 lbl_1_rodata_14CE8;
extern f32 lbl_1_rodata_3C8D0[6];
extern f32 lbl_1_rodata_3CB58;
extern s32 Pane_SetPosXY();
void *AllStarGroupPlayers_InsertTreeEntry();
extern int Match_IsLeagueMode(void);
extern void Screen_AttachNode(void *, void *);
void *SeasonTeamWordmark_Create(void *, void *, void *, void *);
void TeamScoreList_Build(void *);
void *TeamScoreList_MergeSort(void *, s32, s32, s32);
void TeamScoreList_CalcScores(void *, s32, s32);
s32 PlayerRanking_IsKeyLowerBetter(s32);
void TeamScoreList_SetScope(void *, s32, s32, s32, s32);
extern void fn_1_23EFAC(void *, int);
extern u8 lbl_1_data_14F740[64];
extern void NumberTextHolder_Init(void *, s32);
extern void NumberTextHolder_Destroy(void *, s32);
extern void *PlaceNumberHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern u8 lbl_1_data_150098[136];
extern void NumberTextHolder_InitNull(void *);
void PlaceNumberHolder_Init(int *, int);
void *AllStarRow_Create(void *);
extern void PlayerNameCard_PlaceParts(void *, void *, void *);
extern void *WindowHolder_Access(void *);
extern void Window_Clear(void *);
extern void Window_AddPanelByPair(void *, void *, void *, int, int);
int RosterIdList_Append(void *arg0, u16 *arg1);
void RosterIdList_GetItem(void *arg0);
int PlayerRowHolder_Get(int *arg0);
#pragma cplusplus on
class VCls5B9 {
public:
    virtual void vf08(int);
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
struct VObj5B9 {
    char pad[0x7E0];
    VCls5B9 *obj;
};
class VCls5BAB {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(s32, s32);
};
inline s32 Call5BABvf1C(void *o, void *a, s32 b) {
    return ((VCls5BAB *)o)->vf1C((s32)a, b);
}
#pragma cplusplus reset
extern void Task_Kill(void *);
extern void AllStarPanel_Init();
extern u8 lbl_1_rodata_3CFF0[80];
extern u8 lbl_1_data_150034[12];
void AllStarGroupPlayers_SetPosition(int *arg0, int arg1);
s32 AllStarGroupPlayers_Clear(void *arg0);
s32 AllStarGroupPlayers_DestroyTree(s32 arg0, int arg1);
void AllStarGroupMap_Insert(int *arg0, void *arg1, void *arg2, void *arg3);
typedef struct Blob80 { u8 b[80]; } Blob80;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

typedef struct Unk4D8724 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 4;
    u32 unk8_4 : 4;
    u32 unk8_8 : 24;
} Unk4D8724;

typedef struct Unk5C15B0 {
    u32 unk0;
    s32 fatigue : 8;
    s32 form : 6;
    u32 energy : 10;
    u32 unk4_24 : 4;
    u32 unk4_28 : 4;
    u32 absence : 4;
    u32 unk8_4 : 28;
} Unk5C15B0;
extern void Condition_AddEnergy(Unk5C15B0 *, s32);
extern void *DeclineTraitCheck_GetRules(s32);
extern void *AllStarGroupMap_Destroy(void *, int);
extern void *AllStarGroupPlayers_Destroy(void *, int);
typedef struct Unk5C16D0 {
    u32 unk0;
    u32 fatigue : 8;
    s32 form : 6;
    u32 unk4_14 : 18;
} Unk5C16D0;
typedef struct Obj5C1738 {
    void *vtbl;
    u8 pad4[0xDC - 4];
    s32 mDC;
    s32 mE0;
    s32 mE4;
    s32 mE8;
    s32 mEC;
    s32 mF0;
    s32 mF4;
    s32 mF8;
    s32 mFC;
    s32 m100;
    s32 m104;
    s32 m108;
    u8 pad10C[4];
    u8 m110[0x10];
} Obj5C1738;
extern void Pane_Create(void *);
extern void Math_ClearVec4(void *);
extern u8 lbl_1_data_14FD00[136];
extern s32 SeasonTuning_GetValue(s32, s32);
extern s32 Random_GetRange(s32, s32);
extern u32 League_GetTeamCount(void);
extern void *Memory_NewArray(u32);
extern void *memset(void *, int, u32);
extern s32 Random_GetSecondBelow(s32);

typedef struct Unk5C27C8 {
    s32 key;
    s32 min;
    s32 max;
    s32 unkC;
} Unk5C27C8;
extern const Unk5C27C8 gDeclineLosses[10];

typedef struct Unk5C2318 {
    s32 unk0;
    s32 val;
    struct Unk5C2318 *next;
} Unk5C2318;
extern s32 (*lbl_1_data_14FE48[2])(s32, s32);

typedef struct Unk5C2E14 {
    s32 unk0;
    s32 unk4;
    s32 base;
    s32 unkC;
    s32 step;
    s32 unk14;
    s32 min;
    u8 flag;
} Unk5C2E14;

int AllStarGroupMap_IsLess(void *, void *, void *);
extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;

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


extern s32 gSubstitutePositions[];
extern u8 lbl_1_data_14FE90[16];
extern void *Memory_New(u32);
extern void **LifeHelpTextWindow_Create(void **);
extern void *ListCursorHolder_Access_5C1204(void *);
extern s32 ListCursor_GetIndex(void *);
extern void HelpText_GetTitle(void *, s32);
extern void *Task_Start(void *, void *, s32);
extern void SeasonHelpWindow_Build(void *, void *);
s32 SeasonHelpWindow_GetPage(char *arg0);
Unk8003E330* HelpTextWindow_Create(Unk8003E330* arg0);
extern void Memory_Delete(void *);
extern void *PlayerRanking_Create(void);
extern void PlayerSearch_ExcludeLifePlayer(void);
typedef struct {
    void **vtable;
    void **unk4;
} Obj5C25EC;

#pragma cplusplus on
class Obj5C2604Base {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Obj5C2604 {
public:
    void *vtable;
    Obj5C2604Base *unk4;
};
#pragma cplusplus reset
void DeclineBase_Create(void *);
void *DeclineBase_Destroy(void *, s32);

extern u8 lbl_1_data_14FC08[48];
extern void *SeasonHelpWindow_Create(void*);
extern u8 lbl_1_data_14FC38[];
void ButtonBarHolder_Init(int *, int);
void ListCursorHolder_Init(int *, int);
extern void *ButtonBarHolder_Destroy(void *, s32);
extern void *ListCursorHolder_Destroy(void *, s32);
s32 ScrollListBase_GetIndex(u8 *);
extern void *UpdateTask_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void fn_1_D87DC(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern void PictureHolder_Destroy(void *, s32);
extern void fn_1_D881C(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void UpdateTask_Destroy(void *, s32);

extern u8 lbl_1_data_14F7F0[12];
void *RosterIdList_Init(void *);
void *RosterIdList_InitBlock(void *);
extern void *Memory_NewInHeap(int, int);
extern void *RosterIdList_Get();
int RosterIdList_AddBlock(void *);
typedef struct Buf5BA {
    int pad0;
    int count;
    int pad8;
    int idx;
    int pad10[2];
    struct { int a; int b; u16 d[1]; } *tail;
} Buf5BA;
extern u8 lbl_1_data_14F780[];
extern u8 lbl_1_data_14F7E4[];
void PlayerRowHolder_Init(int *, int);
void *RosterIdList_Free(void *, int);
void *PlayerRowHolder_Destroy(void *, int);
void *ScrollList_Create(void *);
void __construct_array(void *, void *, void *, int, int);
void CursorFrameHolder_Init(void *, int);
void WindowHolder_Init(void *, int);
void PlayerRowHolder_InitNull(void *arg0);
void *RosterIdList_Create(void *arg0);
s32 Match_IsSeasonMode(void);
s32 Match_IsLifeMode(void);
extern void *Season_GetShownTeam(void *, s32, s32);
s32 MatchTeam_GetSeasonTeam(s32);
void TeamWordmark_ShowSeasonTeam(void *, s32, s32);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void ScrollList_Destroy(void *, s32);
extern void *fn_1_23ED6C(void *, void *, void *);
#pragma cplusplus on
class VCls5BA {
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
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Season_IsArrangePlace(void *);
extern s32 Season_GetArrangeRecord(void *);
extern s32 fn_1_9CFF0(void);
extern s32 TeamWordmark_GetFile(s32);
extern s32 TeamWordmark_GetLeagueFile(void *);

extern s32 fn_1_CCBD8(s32);
extern void *ArrangeTeam_CreatePlayers(void *);
extern void Arrange_CopyRecord(u8 *, s32);
extern void TeamWordmark_ShowArrangeTeam(void *, u8 *, s32, s32);
extern void fn_1_23FABC(void *, s32, s32, s32);
extern void *fn_1_2CF18(void *, s32);
extern void TeamWordmark_ShowLeagueTeam(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
void *Window_New(void);
void WindowHolder_Set(void *, void *);
void ScrollList_Build(void *, void *);
void *PlayerNameCard_New(void *);
void PlayerRowHolder_Set(int *, void *);
void *CursorFrame_New(void *, s32);
void CursorFrameHolder_Set(void *, void *);
int CursorFrameHolder_Access(void *);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *CursorFrameHolder_Get_38AA84(void *);
extern "C" void ScrollList_InitByIds(void *, void *, s32, s32, s32, s32, s32);
extern "C" void RosterSort_SortIdsByLevel(u16 *, s32, void *);
extern "C" int RosterIdList_Add(void *, u16 *);
extern "C" void RosterIdList_GetAt(void *);
extern "C" int PlayerRowHolder_Access(int *);
extern "C" void PlayerNameCard_ShowPlayer(int, u16);
extern "C" void ScrollListBase_AddRowNode(void *, int, int);
extern "C" void ScrollList_UpdateVisibleNodes(void *, int);

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void ScrollList_Update(void *);

int RosterIdList_Clear(void *);
void *RosterIdList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_14F7FC[3];

void **SeasonTeamPicker_Create(void **);

extern u8 lbl_1_data_14F830[104];
extern void TeamPicker_Create(void*);
#pragma cplusplus on
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void TeamPicker_Destroy(void *, int);
extern void Memory_Delete(void *);

void SeasonTeamPicker_AddToLeague(void *arg0, s32 arg1, s32 arg2);
extern int Team_IsLeagueLogo();
extern int Team_IsAllStar();
extern int TeamPicker_GetGroup();
void Team_IsArrange(void *);
extern int Team_IsClubOrExpansion();
extern int Team_IsFreePlayerPage();
extern int Team_IsNone();
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *Season_GetShownTeam(void *, s32, s32);
extern s32 Team_IsMlb(void *);
extern s32 Team_GetMlbLeague(void *);
extern void Team_IsArrange(void *);
extern void TeamPicker_Add(void *, s32, s32, s32, s32, s32, void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

extern void TeamPicker_DrawLogos(void *);
extern void TeamPicker_MovePlace(void *, void *, s32);
extern void SeasonTeamLogo_SetTeam(void *, s32, s32);

#pragma dont_inline reset

extern u32 TeamPicker_CountToNextGroup(void *);

extern u32 TeamPicker_CountToPreviousGroup(void *);

extern s32 Team_IsInLeague(s32, s32);
extern s32 Team_IsInDivision(s32, s32, s32);

#pragma cplusplus on
extern "C" V3474C_5BB85C *Season_GetMode(void);
extern "C" void SeasonTeamPicker_SetTeam(void *, s32);
extern "C" void SeasonTeamPicker_AddLeagueTeams(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonTeamPicker_AddToLeague(void *, s32, s32);
extern "C" const s32 lbl_1_rodata_3C8A8[10];

#pragma cplusplus reset

extern s32 *Season_GetDivisionTeams(s32, s32);
extern s32 Season_CountDivisionTeams(s32, s32);
extern void SeasonTeamPicker_AddTeam(void *, int, s32, u32);
#pragma use_lmw_stmw on

#pragma cplusplus on
class VObj5BBA30 {
public:
    virtual void vf08(int);
};
extern "C" void Pane_Destroy(void *, int);
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

typedef struct {
    s32 unk0;
    u8 pad4[0x84];
    s32 unk88;
    u8 pad8C[0x5C];
    s32 unkE8[4];
} Data14F898;
extern Data14F898 lbl_1_data_14F898;

#pragma cplusplus on
struct Ids14F898 {
    s32 v[4];
    s32 get(s32 i) const { return v[i]; }
};
class VObj5BBB7C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" s32 TeamName_AddPicture(u8 *arg0);
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
static s32 s0_5BBC9C[2] = { 0x1039, 0x0 };
static s32 t8_5BBC9C[32] = { 0x40001304, 0x40000a94, 0x40000adc, 0x40000b24, 0x40000b6c, 0x40000bb4, 0x40000bfc, 0x40000c44, 0x40000c8c, 0x40000cd4, 0x40000d1c, 0x40000d64, 0x40000dac, 0x40000df4, 0x40000e3c, 0x40000e84, 0x40000ecc, 0x40000f14, 0x40000f5c, 0x40000fa4, 0x40000fec, 0x40001034, 0x4000107c, 0x400010c4, 0x4000110c, 0x40001154, 0x4000119c, 0x400011e4, 0x4000122c, 0x40001274, 0x400012bc, 0x40001304 };
static s32 head_5BBC9C = 0x400017cc;
static s32 t8C_5BBC9C[23] = { 0x40000dac, 0x4000134c, 0x400012bc, 0x40001394, 0x400013dc, 0x4000122c, 0x40000e84, 0x40000d64, 0x40001424, 0x4000146c, 0x400014b4, 0x400014fc, 0x40001544, 0x4000158c, 0x400015d4, 0x4000161c, 0x40001664, 0x40000bb4, 0x400016ac, 0x400016f4, 0x4000173c, 0x40001784, 0x40001814 };
static s32 tE8_5BBC9C[4] = { 0x400419e0, 0x40041a20, 0x40041a60, 0x400419a0 };
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
struct Data5BBC9C { s32 unk0; s32 unk4; s32 t8[33]; s32 t8C[23]; Ids14F898 ids; };
class VObj5BBC9C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C();
    virtual void vf40(s32);
};
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec5BBC9C;
extern "C" s32 TeamName_AddPicture(u8 *);
extern "C" void Math_ClearVec4(void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" s32 FileData_LoadPalette(s32, s32);
extern "C" void Picture_LoadPalettes(void *, s32, void *);
extern "C" void NameText_SetColor(void *, s32);
extern "C" s32 Team_IsExpansion(s32);
extern "C" s32 fn_1_7139DC(s32);
extern "C" void TeamName_SetAlign(u8 *, s32);
extern "C" s32 TeamName_AddText(u8 *);

static inline void Show5BBC9C(u8 *self) {
    (*(VObj5BBC9C **)(self + 0xE8))->vf10(1);
    if (*(VObj5BBC9C **)(self + 0xEC) != 0) {
        (*(VObj5BBC9C **)(self + 0xEC))->vf10(0);
    }
}

extern "C" s32 Team_IsClub();

#pragma cplusplus reset

#pragma cplusplus on
class VCls5BC0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

#pragma cplusplus reset

void *TeamScoreList_MergeSort(void *, s32, s32, s32);
void TeamScoreList_CalcScores(void *, s32, s32);
s32 PlayerRanking_IsKeyLowerBetter(s32);
void TeamScoreList_SetScope(void *, s32, s32, s32, s32);
void TeamScoreList_Build(void *);

extern void Memory_DeleteArray(void *);

#pragma dont_inline on
#pragma cplusplus  on
class A5BC340 {
public:
    virtual void v0();
    virtual s32 v1();
};
class Obj5BD798Base;
extern "C" Obj5BD798Base *PlayerFilter_Get(void);
extern "C" int TeamScoreList_PassesFilter(void *, void *, void *);
extern "C" s32 Roster_CountPlayers(void *);
extern "C" u32 fn_1_107A00(void *, s32, s32);
typedef struct N5BC340 {
    u16 id;
    s32 val;
    struct N5BC340 *next;
} N5BC340;
typedef struct S5BC340 {
    u8 pad[0x14];
    void *x14;
    N5BC340 *entries;
    N5BC340 *head;
    u32 count;
    s32 x24;
    s32 x28;
} S5BC340;
extern "C" u32 Roster_GetTeamSize(s32, s32);
extern "C" u32 Roster_GetPlayerIdAt(s32, s32, s32);
extern "C" s32 Player_GetValueByKey(s32, s32);
extern "C" s32 StatKind_GetSeasonValue(s32, u16);

#pragma cplusplus reset
#pragma dont_inline reset


unsigned char PlayerTable_GetBattingSide(void *arg0);

unsigned char PlayerTable_GetThrowingHand(void *arg0);

extern s32 (*gTeamScoreFilters[9][2])(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
class Obj5BD798Base {
public:
    virtual void vf08();
    virtual int vf0C();
};
extern "C" Obj5BD798Base *PlayerFilter_Get(void);
extern "C" void TeamScoreList_FillSeasonTeams(void *);
extern "C" void TeamScoreList_FillLeagueModeTeams(void *);
extern "C" int Match_IsLeagueMode(void);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on
typedef struct N5BC6C8 {
    u16 id;
    s32 val;
    struct N5BC6C8 *next;
} N5BC6C8;
typedef struct S5BC6C8 {
    u8 pad0[8];
    s32 a;
    s32 b;
    s32 mode;
    s32 pad14;
    N5BC6C8 *entries;
    N5BC6C8 *head;
    u32 count;
} S5BC6C8;
void TeamIdList_Create(void *);
void TeamIdList_Destroy(void *, s32);
u32 TeamIdList_GetCount(void *);
u32 *fn_1_476F74(void *, s32);
void Season_CollectTeams(void *, s32);
void Season_CollectLeagueTeams(void *, s32);
void Season_CollectDivisionTeams(void *, s32, s32);
void *memset(void *, int, unsigned long);

#pragma dont_inline reset

extern u8 lbl_1_data_14FAA0[];
extern u8 Season_CountLeagueTeams(int);
extern void TeamRanking_Fill(void *);

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 lbl_1_data_14FAA0[];
extern u8 Season_CountLeagueTeams(int);
extern void TeamRanking_Fill(void *);
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on
extern s32 gFielderNeedCategories[8];
extern s32 gPitcherNeedCategories[4];
extern s32 Random_GetIntRange(s32, s32);

#pragma use_lmw_stmw reset

#pragma dont_inline reset

extern s32 TeamRanking_IsLast(void *, s32, s32);

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

void *TeamRanking_GetCategoryKey(void *arg0, s32 arg1);
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

extern u32 gTeamRankingFilters[18];
extern u32 gTeamRankingKeys[18];
void TeamRanking_Clear(u8 *arg0);
void TeamRanking_FillCategory(void *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

void Memory_Clear(void *arg0, u32 arg1);

void TeamRanking_SetListScope(void *arg0, void *arg1, s32 arg2, s32 arg3);
void TeamRanking_CopyList(void *arg0, void *arg1, u8 *arg2);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on

#pragma cplusplus reset


extern void* gTeamNeedKeys[3];

typedef struct Unk5BD834 {
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BD834;

typedef struct Unk5BD944 {
    u32 unk0;
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BD944;

typedef struct Unk5BDE6C {
    u32 unk0;
    u32 unk4;
    u32 pad8 : 10;
    u32 c : 10;
    u32 d : 10;
    u32 e : 2;
    u32 unkC[3];
    s32 pad18 : 20;
    s32 s : 10;
    s32 f : 2;
} Unk5BDE6C;

typedef struct Unk5BDA14 {
    u32 unk0;
    u32 a : 10;
    u32 b : 10;
    u32 c : 10;
    u32 pad4 : 2;
    u32 d : 10;
    u32 pad8 : 22;
} Unk5BDA14;

typedef struct Unk5BE288 {
    u32 unk[5];
    u32 pad14 : 20;
    u32 a : 10;
    u32 pad16 : 2;
    u32 b : 10;
    u32 pad18 : 22;
} Unk5BE288;

typedef struct Unk5BDF48 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BDF48;

typedef struct Unk5BE018 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 pad_c : 20;
    u32 a : 10;
    u32 pad_c2 : 2;
    u32 b : 10;
    u32 pad_10 : 22;
} Unk5BE018;

typedef struct Unk5BE1B8 {
    u32 pad[5];
    u32 a : 10;
    u32 b : 10;
    u32 pad14 : 12;
} Unk5BE1B8;

typedef struct Unk5BE0E8 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 pad10 : 10;
    u32 a : 10;
    u32 b : 10;
    u32 pad10b : 2;
} Unk5BE0E8;

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Unk5BDAE4 {
    u32 pad[6];
    u32 a : 10;
    u32 b : 10;
    u32 c : 12;
} Unk5BDAE4;

typedef struct Unk5BDD5C {
    u32 pad0[2];
    u32 pad8a : 10;
    u32 w8 : 10;
    u32 pad8b : 12;
    u32 pad1[3];
    u32 a : 10;
    u32 b : 10;
    s32 s : 10;
    u32 x : 2;
} Unk5BDD5C;

extern void *Stats_CalcRate(u32, u32);

extern void *Stats_CalcRateFloat(u32, u32);

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern s32 StatKind_GetSeasonValue(s32, u16);
extern void *fn_1_5BE630(void *);
extern int fn_1_5BE510(void *);
extern int fn_1_5BE5A0(void *);
extern int Stats_CalcPerNine(int, int);

extern u32 TeamFigure_IsPlain(u32 *);

extern s32 TeamFigure_IsBest(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern s32 StatKind_GetSeasonValue(s32, u16);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset
void TeamFigureRow_SumPitching();
void TeamFigureRow_SumBatting();
typedef void (*F5BEA40)(void *, s32, s32);
typedef struct Q5BEA40 { s32 flag; s32 val; } Q5BEA40;
static F5BEA40 d_5BEA40[2] = { (F5BEA40)TeamFigureRow_SumPitching, (F5BEA40)TeamFigureRow_SumBatting };
s32 TeamFigureList_GetRow();
s32 StandingsRow_GetTeam();
s32 TeamFigureRow_Init();
void TeamFigureList_Clear(void);
#pragma dont_inline on

#pragma dont_inline reset

extern void TeamFigureStore_Clear(void);
extern int TeamFigureStore_Push(void *arg0);
extern void TeamFigureRow_Copy();
extern int TeamFigureStore_AddChunk(void *arg0);

extern void *TeamFigureChunk_Create(void *);

#pragma cplusplus on
class Obj5BEFD4 {
public:
    virtual void vf08();
    virtual void vf0C(s32 *);
    virtual void vf10(u16, void *, s32, s32);
    virtual void vf14();
    virtual s32 vf18();
};
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

extern void ConditionMap_CreateSnapshot(void *);
extern void ConditionMap_GetFirst(void *, void *);
extern void ConditionMap_GetEnd(void *, void *);
extern int ConditionMap_ArePositionsDifferent(void *, void *);
extern int ConditionMap_GetEntryAtPosition(int *);
extern int *ConditionMap_AdvancePosition(int *);
extern void ConditionMap_Destroy(void *, s32);
void Condition_SetEnergy(Unk5C15B0 *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 Roster_IsPlayerInMinors(u16);

#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus  on
class A5BF104 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
};
class B5BF104 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3(s32 a);
};
extern "C" s32 MatchTeam_GetSeasonTeam(s32);
extern "C" s32 SeasonTuning_GetValue(s32, s32);
extern "C" void Player_AddEnergy(void *, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
typedef struct { u8 pad0[0x7D8]; u8 b7D8; u8 pad1[0x89C - 0x7D9]; } Team5BF31C;
typedef struct { u8 pad0[0x6D8]; Team5BF31C teams[2]; } G5BF31C;
typedef struct { u8 v0; u8 pad[3]; u16 v4; } Q5BF31C;
typedef struct { u8 pad0[0xC]; void *p0C; u8 pad1[8]; Q5BF31C *p18; } P5BF31C;
extern G5BF31C *gMatch;
extern void MatchTeam_LoadFatigue(void *);
extern P5BF31C *MatchTeam_GetPlayer(void *, s32);
extern s32 Player_GetMainPosition(void *);
extern s32 TirednessRules_CalcMatchFatigue(void *, void *, s32);
static inline Team5BF31C *Get5BF31C(s32 i) { return &gMatch->teams[i]; }

void* Player_GetEnergy();
extern void Condition_GetEnergyBonus(void*);

int Math_LimitBottom_5BF798(int a, int b);

int Math_LimitTop_5BF784(int a, int b);

extern void Pane_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf5BF958 {
    u8 pad[0xdc];
    void (Ptmf5BF958::*pmf)();
};
extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

extern const f32 lbl_1_rodata_3CAA0[4];
extern Words3_5BF lbl_1_data_14FAD0;
#pragma cplusplus on
extern "C" void Pane_AddX(void *, f32);
extern "C" f32 Pane_GetX(void *);
#pragma cplusplus on

extern "C" s32 Layout_GetWidth(void);
extern "C" f32 lbl_1_rodata_3CAB4;
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class V57F3E4 { public: virtual ~V57F3E4(); };
extern "C" void TabbedRowList_Destroy(void *, s32);
/* Destructor: frees every part, then the base class. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct { s32 a[5]; } Tt134_5BFF08;
__declspec(section ".rodata") static Tt134_5BFF08 lbl_1_rodata_3CAC0 = {{0x40020940, 0x40020944, 0x40020948, 0x4002094c, 0x40020950}};
typedef struct { s32 a[3]; } Tt128_5BFF08;
__declspec(section ".rodata") static Tt128_5BFF08 lbl_1_rodata_3CAD4 = {{0x40020940, 0x40020954, 0x40020958}};
typedef struct { s32 a[4]; } Tt118_5BFF08;
__declspec(section ".rodata") static Tt118_5BFF08 lbl_1_rodata_3CAE0 = {{0x40020a84, 0x40020acc, 0x40020b14, 0x40020b5c}};
typedef struct { s32 a[2]; } Tt30_5BFF08;
__declspec(section ".rodata") static Tt30_5BFF08 lbl_1_rodata_3CAF0 = {{0x4002095c, 0x40020960}};
typedef struct { s32 a[2]; } Tt28_5BFF08;
__declspec(section ".rodata") static Tt28_5BFF08 lbl_1_rodata_3CAF8 = {{0x40020d20, 0x40020d68}};
__declspec(section ".rodata") static s32 iconId_5BFF08 = 0x40020dd8;
typedef struct { s32 a[3]; } Tt10c_5BFF08;
__declspec(section ".rodata") static Tt10c_5BFF08 lbl_1_rodata_3CB04 = {{0x40020c08, 0x40020c0c, 0x40020bfc}};
typedef struct { s32 a[2]; } Tt20_5BFF08;
__declspec(section ".rodata") static Tt20_5BFF08 lbl_1_rodata_3CB10 = {{0x40020bf4, 0x40020bf0}};
typedef struct { s32 a[2]; } Tt18_5BFF08;
__declspec(section ".rodata") static Tt18_5BFF08 lbl_1_rodata_3CB18 = {{0x40020c00, 0x40020c04}};
typedef struct { s32 a[3]; } Tt100_5BFF08;
__declspec(section ".rodata") static Tt100_5BFF08 lbl_1_rodata_3CB20 = {{0x40020968, 0x40020964, 0x4002096c}};
typedef struct V_5BFF08 { f32 x, y, z, w; } __attribute__((aligned(16))) V_5BFF08;
typedef struct O_5BFF08 { s32 a, b, c, d; u8 x10[0x250 - 0x10]; void *x250, *x254, *x258; V_5BFF08 x260; } O_5BFF08;
typedef struct S_5BFF08 { u8 p0[0xf08]; void *title; void *panel[11]; void *name[11]; void *picture[11]; void *mark[22]; void *star[22]; void *face[11]; void *number[11]; } S_5BFF08;
extern void SeasonLayout_GetIntegerBounds();
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118();
extern void StatsListDisplay_Create();
extern void StatsListDisplay_ReleaseParts();
extern void Layout_LoadPoint();
extern void *Rect_GetHeight();
extern s32 Rect_GetWidth();
extern void ColumnWidthList_Add();
extern void TabbedRowList_SetDisplay();
extern void TabbedRowList_BuildRows();
extern void *TabbedRowList_GetPanel();
extern void *Window_New();
extern void Pane_SetRoot(void *, s32);
extern void Window_AddPictureArray();
extern void *TabbedRowList_GetRow();
extern void *Node_AddChild();
extern void *SeasonRosterNameRow_New();
extern void Pane_SetPos();
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_AddPicture(void *, s32, s32, s32, s32);
extern void Window_FlushBatch(void *);
extern void *MonthIcon_New();
extern void *NumberText_Create();
extern void NumberText_SetAlign();
extern void *SeasonTeamCell_New();
extern void *TeamName_Create(void *, s32, u8);
extern void ScrollListBase_ShowPageCounter();
#pragma dont_inline on
void TradeReportList_BuildRows(void *arg0, s32 arg1) {
    S_5BFF08 *self = (S_5BFF08 *)arg0;
    O_5BFF08 list;
    Tt134_5BFF08 starts = lbl_1_rodata_3CAC0;
    Tt128_5BFF08 steps = lbl_1_rodata_3CAD4;
    Tt118_5BFF08 titles = lbl_1_rodata_3CAE0;
    Tt30_5BFF08 area = lbl_1_rodata_3CAF0;
    Tt28_5BFF08 pictures = lbl_1_rodata_3CAF8;
    Tt10c_5BFF08 starAt = lbl_1_rodata_3CB04;
    Tt20_5BFF08 numberAt = lbl_1_rodata_3CB10;
    Tt18_5BFF08 markAt = lbl_1_rodata_3CB18;
    Tt100_5BFF08 last = lbl_1_rodata_3CB20;
    V_5BFF08 c0, ve0, vd0, vc0, vb0, va0, v90, v80, v70, v60, v50, v40;
    s32 icon = iconId_5BFF08;
    s32 i;
    void *p;
    s32 n;
    f32 f;

    Math_ClearVec4(&c0);
    StatsListDisplay_Create(&list);
    Layout_LoadPoint(&c0, 0x6aa, area.a[0]);
    list.a = 3;
    list.b = 4;
    list.c = 0x1e;
    list.d = 0xb;
    ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&ve0, 0x6aa, steps.a[0], steps.a[1]);
    list.x254 = Rect_GetHeight(&ve0);
    ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&vd0, 0x6aa, steps.a[1], steps.a[2]);
    list.x250 = Rect_GetHeight(&vd0);
    for (i = 0; i < 4; i++) {
        ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&vc0, 0x6aa, starts.a[i], starts.a[i + 1]);
        f = Rect_GetWidth(&vc0);
        ColumnWidthList_Add(list.x10, &f);
    }
    ((void (*)(void *, s32, s32, s32))SeasonLayout_GetIntegerBounds)(&vb0, 0x6aa, area.a[0], area.a[1]);
    list.x258 = Rect_GetHeight(&vb0);
    Math_CopyVec4_F118(&list.x260, &c0);
    TabbedRowList_SetDisplay(self, &list);
    TabbedRowList_BuildRows(self, arg1);
    self->title = Window_New(TabbedRowList_GetPanel(self));
    Pane_SetRoot(self->title, 0);
    Window_AddPictureArray(self->title, 0x6aa, titles.a, 4, 0, 0);
    for (i = 0; i < 11; i++) {
        p = TabbedRowList_GetRow(self, i);
        self->panel[i] = Node_AddChild(p);
        self->name[i] = SeasonRosterNameRow_New(p, 1);
        Pane_SetRoot(self->name[i], 0);
        SeasonLayout_GetPicturePosition(&va0, 0x6aa, 0x40020bf8);
        Pane_SetPos(self->name[i], &va0);
        self->picture[i] = Window_New(self->panel[i]);
        Pane_SetRoot(self->picture[i], 0);
        Window_SetImmediateDraw(self->picture[i], 0);
        Window_AddPictureArray(self->picture[i], 0x6aa, pictures.a, 2, 0x6aa, numberAt.a);
        Window_AddPicture(self->picture[i], 0x6aa, icon, 0, 0);
        Window_FlushBatch(self->picture[i]);
        self->number[i] = MonthIcon_New(self->panel[i], 1);
        Pane_SetRoot(self->number[i], 0);
        SeasonLayout_GetPicturePosition(&v90, 0x6aa, numberAt.a[1]);
        Pane_SetPos(self->number[i], &v90);
        n = i * 2;
        self->mark[n] = NumberText_Create(self->panel[i], 0, 0x10);
        Pane_SetRoot(self->mark[n], 0);
        NumberText_SetAlign(self->mark[n], 1);
        SeasonLayout_GetPicturePosition(&v80, 0x6aa, markAt.a[0]);
        Pane_SetPos(self->mark[n], &v80);
        self->mark[n + 1] = NumberText_Create(self->panel[i], 0, 0x10);
        Pane_SetRoot(self->mark[n + 1], 0);
        NumberText_SetAlign(self->mark[n + 1], 1);
        SeasonLayout_GetPicturePosition(&v70, 0x6aa, markAt.a[1]);
        Pane_SetPos(self->mark[n + 1], &v70);
        self->star[n] = SeasonTeamCell_New(self->panel[i], 0, 0);
        Pane_SetRoot(self->star[n], 0);
        SeasonLayout_GetPicturePosition(&v60, 0x6aa, starAt.a[0]);
        Pane_SetPos(self->star[n], &v60);
        self->star[n + 1] = SeasonTeamCell_New(self->panel[i], 0, 0);
        Pane_SetRoot(self->star[n + 1], 0);
        SeasonLayout_GetPicturePosition(&v50, 0x6aa, starAt.a[1]);
        Pane_SetPos(self->star[n + 1], &v50);
        self->face[i] = TeamName_Create(self->panel[i], 1, 1);
        Pane_SetRoot(self->face[i], 0);
        SeasonLayout_GetPicturePosition(&v40, 0x6aa, starAt.a[2]);
        Pane_SetPos(self->face[i], &v40);
    }
    ScrollListBase_ShowPageCounter(self, 0x6aa, last.a);
    StatsListDisplay_ReleaseParts(&list, -1);
}
#pragma dont_inline reset


void TradeReportList_AppendReportEntry(void *arg0, void *arg1, s32 arg2) {
    *(void **)((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xF04) * 8 + 0xE14) = arg1;
    *(s32 *)((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xF04) * 8 + 0xE18) = arg2;
    M2C_FIELD(arg0, s32 *, 0xF04)++;
}

void TradeReportList_ClearReportEntries(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF04) = 0;
}

u16 TradeReportList_GetSelectedPlayer(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0xF04) != 0) {
        u8 *p = *(u8 **)((u8 *)arg0 + ScrollListBase_GetIndex((u8 *)arg0) * 8 + 0xE14);
        if (p[0x15] == 2) {
            return 0;
        }
        return *(u16 *)(p + 0x1E);
    }
    return 0;
}

#pragma cplusplus on
extern "C" void TeamName_ShowTeam(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw on
extern "C" void TradeReportList_DrawVisibleRows(Obj5C04B8 *arg0) {
    s32 it[2];
    s32 end[2];
    s32 i;
    if (Node_IsVisible(ScrollListBase_GetLayerNode(arg0, 0)) != 0) {
        TabbedRowList_DrawVisibleRows(arg0);
        for (i = 0; i < 11; i++) {
            arg0->rows[i]->vf10(0);
        }
        if (arg0->count != 0) {
            void *list = ScrollList_BuildVisibleRange(arg0);
            for (ScrollRangeList_Begin(it, list); (ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end) != 0); ScrollRangeListIter_Next(it)) {
                Entry5C04B8 *entry = &arg0->entries[ScrollRangeListIter_Deref(it)[0]];
                s32 row = ScrollRangeListIter_Deref(it)[1];
                arg0->rows[row]->vf10(1);
                RecordPlayerFace_ShowPlayer(arg0->names[row], entry->info);
                MonthIcon_SetMonth(arg0->icons[row], entry->info->kind);
                arg0->numbers[row][0]->vf10(0);
                NumberText_SetValue(arg0->numbers[row][1], entry->info->number, 1, 0);
                TeamName_ShowTeam(arg0->signs[row], entry->info->score);
                SeasonTeamCell_SetTeam(arg0->scores[row][0], entry->info->score, 2, 0);
                SeasonTeamCell_SetTeam(arg0->scores[row][1], entry->value, 2, 0);
            }
        } else {
            arg0->rows[0]->vf10(0);
            SeasonRosterNameRow_ShowEmptyRow(arg0->names[0]);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

const u8 lbl_1_rodata_3CB38[16] = { 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 4, 0, 0, 6, 170 };
