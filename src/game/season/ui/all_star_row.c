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
extern void *lbl_1_data_150098[];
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
extern void SeasonTeamPicker_AddTeam(void *, s32, s32, s32);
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

#pragma opt_propagation reset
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

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);
extern s32 ListCursor_GetPreviousIndex(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma dont_inline reset

extern void *UpdateTask_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void fn_1_D87DC(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern u8 lbl_1_data_14FC38[];
extern void PictureHolder_Destroy(void *, s32);
extern void fn_1_D881C(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
#pragma cplusplus on
class VCls5C0B {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual int vf24();
    virtual s32 vf28();
    virtual s32 vf2C();
};
#pragma cplusplus reset
extern void TextWindow_SetSpeed(void *, s32);
extern void TextWindow_SetText(void *, s32, s32, s32, s32);
extern void ScrollPageCounter_SetCurrent(void *, s32);
typedef struct Bits5C133C {
    u32 w0;
    u32 w1;
    u32 w2;
} Bits5C133C;
typedef struct Bf5C133C {
    u32 a : 4;
    u32 b : 28;
    u32 c : 8;
    u32 d : 6;
    u32 e : 18;
    u32 f : 4;
    u32 g : 28;
} Bf5C133C;
extern void *ButtonBarHolder_Access(void *);
int ListCursorHolder_Access(int *);
extern void ButtonBar_Clear(void *);
extern void ButtonBar_AddItem(void *, s32);
extern void ButtonBar_AddPicture(void *, s32, s32);
extern void ButtonBar_AddLabel(void *, s32, s32, s32);
extern void ButtonBar_Finish(void *);
extern u32 shadowTex5C0;
extern void SeasonHelpWindow_ShowPage(void *, s32);
extern void *fn_1_D88E0(void *);
extern void ScrollPageCounter_SetTotal(void *, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

extern int NodeHolder_Get(int *arg0);
extern void *NodeHolder_Access(void *arg0);
extern void *NodeHolder_Access_5C1280(void *arg0);
extern unsigned int Node_IsVisible(void *);

#pragma cplusplus on
struct VCls5C0C {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32);
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonHelpWindow_ShowTopic(u8 *arg0, int arg1);
#pragma dont_inline on

extern void HelpText_GetBody(void *, s32);

extern u8 lbl_1_data_14FBD8[48];

#pragma dont_inline reset

extern void LifeHelpText_GetTitle(void *, s32);

extern void LifeHelpText_GetBody(void *, s32);

#pragma cplusplus on

#pragma optimization_level 0

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma peephole off
#pragma optimization_level 1

#pragma pop

#pragma cplusplus reset

extern void *SeasonHelpWindow_Destroy(void *, int);

#pragma cplusplus on
/* Deletes the object a slot points at and clears the slot. */
static inline void SafeDelete5C17B4(VObjDel44E4D4 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 WeeklyAwardDisplay_ShowWinner(...);
extern "C" s32 Season_GetMonthAt(...);
extern "C" s32 Season_GetCalendar(...);
extern "C" s32 Season_GetDayOfMonthAt(...);
extern "C" s32 WeeklyAward_GetWeek(...);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32); extern "C" void MonthIcon_SetMonth(void *, s32); extern "C" void WeekRange_Clear(void *arg0);
extern "C" void WeeklyAwardRow_SetTwoLines(void *arg0, int arg1); extern "C" void NumberText_SetValue(void *, s32, s32, s32);
class C5C1C04 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct R5C1C04 { void *e[2]; };
struct S5C1C04 { u8 pad[0xe8]; R5C1C04 row[2]; };
#pragma dont_inline on
#pragma opt_strength_reduction on

#pragma opt_strength_reduction reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_14FE08[];
#pragma cplusplus on

#pragma cplusplus on

extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

void* SeasonFeats_GetTable(void);
extern void* gSeasonFeats[];

void* ModeFormations_GetTable(void);
extern void* gModeFormations[];

void* PlaceRecord_GetTable(void);
extern void* gPlaceRecords[];

void* SeasonUserInfo_GetData(void);
extern void* gSeasonUserInfo[];

void* LeagueData_GetData(void);
extern void* gLeagueData[];

void* Record_GetTable(void);
extern void* gRecordBook[];

void* Season_GetState_5C219C(void);
extern void* gSeasonState[];

void* Postseason_GetData(void);
extern void* gPostseason[];

void* fn_1_5C21C0(void);
extern void* lbl_1_bss_204F0[];

void* fn_1_5C21D8(void);
extern void* lbl_1_bss_204F8[];

void* fn_1_5C21F0(void);
extern void* lbl_1_bss_204FC[];

void* LifePlayer_GetData(void);
extern void* gLifePlayer[];

void* LifeStats_GetTable(void);
extern void* gLifeStats[];

void* Contract_GetPlayerData();

#pragma use_lmw_stmw on

typedef struct N5C23B8 { u16 id; s32 val; struct N5C23B8 *next; } N5C23B8;
typedef int (*Cmp5C23B8)(s32, s32);
extern Cmp5C23B8 lbl_1_data_14FE50[];
void *PlayerRanking_IsQualified(s32, void *, u16);

extern void *TeamScoreList_MergeQualifiedFirst(void *, void *, s32, s32);
#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

extern s32 Player_GetValueByKey(s32, s32);
extern void Player_SetValueByKey(s32, s32, s32);
s32 Decline_RollLoss(const Unk5C27C8 *arg0);

extern u8 lbl_1_data_14FFA0[16];

extern void* gDecline[];
#pragma cplusplus on
class VObj_5C28F8 {
public:
    virtual void vf08();
    virtual void vf0C();
};

#pragma cplusplus reset

void* Decline_Get(void);

#pragma cplusplus on

#pragma cplusplus reset

/* Three ability ids. */
typedef struct { s32 id[3]; } Ids5C29B0;
extern const Ids5C29B0 lbl_1_rodata_3CCB0;
u32 SeasonOptions_IsImprovementOn(void);
#pragma cplusplus on
class List5C29B0 { public: virtual s32 vf08(); };
struct Obj5C29B0 { void *vt; List5C29B0 *list; };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerRanking_FillFromAllTeams(void *, u8);
extern "C" void PlayerList_FilterByAge(void *, s32, s32);
extern "C" s32 PlayerRanking_GetPlayer(void *, s32);
extern "C" s32 StatKind_GetSeasonValue(s32, u16);
extern "C" void Decline_LowerByStats(void *, u16);
extern "C" void Decline_RemoveTraits(u16);

#pragma cplusplus reset

void* Season_GetOptions(void);
extern u32 SeasonOptionBits_IsImprovementOn(u32 *);
extern s32 Decline_RollHalfLoss(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *TraitRuleCheck_Create(void *);
extern s32 Decline_HasTrait(void *, s32);
extern void *DeclineTraitCheck_RunRules(void *, void *, s32, s32);
extern void *AllStarPanel_Destroy(void *, s32);
extern u8 lbl_1_data_14FFD4[];

extern void TraitRuleCheck_Destroy(void *, int);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *AllStarTeamPanel_Create(void *);
#pragma cplusplus on
class VCls40B {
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

extern int TraitRule_RollChance(u32);
extern int TraitRule_CheckAbility(void *, s32, s32);
extern void *AllStarPanel_Create(void *);
extern void *AllStarGroupPlayers_Create(void *);
extern void *AllStarGroupPlayers_Destroy(void *, int);
extern void *AllStarGroupMap_Create(void *);
extern u8 lbl_1_data_14FFE0[72];

#pragma cplusplus on

#pragma cplusplus reset

int AllStarGroupMap_AreSame(void *, void *);

void AllStarPanel_AddHeading(void *arg0, s32 arg1);
void AllStarGroupPlayers_GetFirst(int *arg0, void *arg1);
void AllStarGroupPlayers_GetEnd(int *arg0, void *arg1);
int AllStarGroupPlayers_GetEntry(int *arg0);
int *AllStarGroupPlayers_AdvancePosition(int *arg0);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int AllStarGroupPlayers_FindSuccessor(int);

extern u8 lbl_1_data_150028[12];
void AllStarGroupMap_InitTree(void *arg0);
void AllStarGroupMap_Clear(void *arg0);
s32 AllStarGroupMap_DestroyTree(s32 arg0, int arg1);
void AllStarGroupMap_SetPosition(int *, int);
void *AllStarGroupMap_InsertTreeEntry(D8008_Tree *, void *, void *);

extern void AllStarGroupMap_ClearTree(void *);
void AllStarGroupMap_SetPosition(int *, int);
D8008_Node *AllStarGroupMap_FindTreeEntry(D8008_Tree *, void *);
void AllStarGroupPlayers_InitTree(void *);
extern u8 lbl_1_data_150034[12];

extern s32 AllStarGroupPlayers_ClearTree(void *);
D8008_Node *AllStarGroupPlayers_FindFirstTreeEntry(D8008_Tree *);
void AllStarGroupPlayers_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void AllStarGroupPlayers_SetPosition(int* arg0, int arg1);

extern void AllStarGroupMap_ClearTree(void *);
s32 AllStarGroupMap_DestroyTree(s32 arg0, int arg1);

D8008_Node *AllStarGroupMap_InitTreeEntry(D8008_Node *, const u8 *, const s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
void AllStarGroupMap_SplitNode(D8008_Tree *tree, D8008_Node *node);
void AllStarGroupMap_Rebalance(D8008_Tree *tree, D8008_Node *node);
#pragma use_lmw_stmw on

void AllStarGroupMap_FreeNodes(D8008_Tree *tree, D8008_Node *node);

s32 AllStarGroupPlayers_DestroyTree(s32 arg0, int arg1);

void AllStarGroupPlayers_SplitNode(D8008_Tree *tree, D8008_Node *node);
void AllStarGroupPlayers_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *AllStarGroupPlayers_InitTreeEntry(D8008_Node *, const s32 *, const u16 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
int AllStarGroupPlayers_IsLess(void *, void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

D8008_Node *AllStarGroupPlayers_FindFirstTreeEntry(D8008_Tree *);

int AllStarGroupPlayers_GetTreeCount(int *);
void AllStarGroupMap_InitPair(void *, const u8 *, const s32 *);
void AllStarGroupPlayers_InitPair(void *, const s32 *, const u16 *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void NumberTextHolder_Init(void *, s32);
extern void NumberTextHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern void *lbl_1_data_150098[];
extern void NumberTextHolder_InitNull(void *);
extern void Pane_Create(void *);

/* Pictures and places (bank 0x9D2) of the box with a player's ability; the second row of each pair of
   tables is for the short form of the box. */
static s32 nameText = 0x40081E1C;
static s32 valueText = 0x40082024;
static s32 arrowPicture = 0x40082090;
static s32 boxPlace = 0x4008108C;
s32 namePlace_150050 = 0x40081070;
s32 lbl_1_data_150054 = 0x40081068;
static s32 arrowPlace = 0x40081060;
s32 iconPlaces_150060[2][3] = { { 0x40081080, 0x40081078, 0 }, { 0x40082180, 0x40082178, 0x40082188 } };
s32 rankPlace_150078 = 0x40081040;
static s32 pointsPlace = 0x40081048;
s32 numberPlaces_150080[2][3] = { { 0x40081050, 0x40081054, 0x40081058 }, { 0x40082160, 0x40082164, 0x40082168 } };
void *AllStarRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_150098);
    NodeHolder_Init((u8 *)arg0 + 0xDC, 0);
    PictureHolder_Init((u8 *)arg0 + 0xE0, 0);
    __construct_array((u8 *)arg0 + 0xE4, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 3);
    NumberTextHolder_Init((u8 *)arg0 + 0xF0, 0);
    PlayerRowHolder_Init((int *)((u8 *)arg0 + 0xF4), 0);
    WindowHolder_Init((u8 *)arg0 + 0xF8, 0);
    PlaceNumberHolder_Init((int *)((u8 *)arg0 + 0xFC), 0);
    return arg0;
}
void *AllStarRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlaceNumberHolder_Destroy((u8 *)arg0 + 0xFC, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0xF8, -1);
        PlayerRowHolder_Destroy((u8 *)arg0 + 0xF4, -1);
        NumberTextHolder_Destroy((u8 *)arg0 + 0xF0, -1);
        __destroy_arr((u8 *)arg0 + 0xE4, NumberTextHolder_Destroy, 4, 3);
        PictureHolder_Destroy((u8 *)arg0 + 0xE0, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *AllStarRow_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != NULL) {
        p = AllStarRow_Create(p);
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        ((VCls5B9 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
class Part5C47E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32);
};
static inline void show5C47E8(void *part, s32 on) { ((Part5C47E8 *)part)->setVisible(on); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } Place5C47E8 __attribute__((aligned(16)));
void *Node_AddChild(void *);
void NodeHolder_Set(void *, void *);
void NumberText_SetAlign(void *, s32);
void *NumberTextHolder_Access(void *);
void NumberTextHolder_Set(void *, void *);
void *PictureHolder_Access(void *);
void PictureHolder_Set(void *, void *);
void Window_SetImmediateDraw(void *, s32);
s32 MonthlyAwardDisplay_IsPitchingAward(void *);
void PlayerNameCard_ShowRecordWithPosition(void *, void *);
void PlayerNameCard_ShowRecord(void *, void *);
void *RankNumber_New(void *);
void RankNumber_Place(void *, s32, s32);
void RankNumber_SetRank(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetAverage(void *, s32, s32);
void NumberText_SetEra(void *, s32, s32);
void Pane_SetY(void *, f32);
s32 PlaceNumberHolder_Access(s32 *);
typedef struct VObjDel44E4D4 VObjDel44E4D4;
void PlaceNumberHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
#pragma dont_inline off
#pragma inline_depth(8)
void AllStarRow_Build(void *self_) {
    u8 *p;
    s32 *t;
    s32 i;
    u8 *self = (u8 *)self_;
    Place5C47E8 a;
    Place5C47E8 b;
    Place5C47E8 c;
    Place5C47E8 d;
    NodeHolder_Set(self + 0xdc, Node_AddChild(self));
    SeasonLayout_GetPicturePosition(&a, 0x9d2, boxPlace);
    { f32 n = -a.y; Pane_SetY(NodeHolder_Access(self + 0xdc), n); }
    show5C47E8(NodeHolder_Access(self + 0xdc), 0);
    WindowHolder_Set(self + 0xf8, ((void *(*)(void *))Window_New)((void *)NodeHolder_Get((int *)(self + 0xdc))));
    Pane_SetRoot(WindowHolder_Access(self + 0xf8), 0);
    Window_SetImmediateDraw(WindowHolder_Access(self + 0xf8), 0);
    PictureHolder_Set(self + 0xe0, ((void *(*)(void *))Picture_AddEmpty)((void *)NodeHolder_Get((int *)(self + 0xdc))));
    Picture_Load(PictureHolder_Access(self + 0xe0), 0x9d2, arrowPicture);
    SeasonLayout_GetPicturePosition(&b, 0x9d2, arrowPlace);
    ((void (*)(void *, void *))Pane_SetPos)(PictureHolder_Access(self + 0xe0), &b);
    show5C47E8(PictureHolder_Access(self + 0xe0), 0);
    ((void (*)(void *, void *))PlayerRowHolder_Set)(self + 0xf4, PlayerNameCard_New((void *)NodeHolder_Get((int *)(self + 0xdc))));
    Pane_SetRoot((void *)((void *(*)(void *))PlayerRowHolder_Get)(self + 0xf4), 0);
    PlayerNameCard_PlaceParts((void *)((void *(*)(void *))PlayerRowHolder_Get)(self + 0xf4), (void *)0x9d2, iconPlaces_150060[0]);
    NumberTextHolder_Set(self + 0xf0, NumberText_Create((void *)NodeHolder_Get((int *)(self + 0xdc)), 0, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(self + 0xf0), 0);
    NumberText_SetAlign(NumberTextHolder_Access(self + 0xf0), 1);
    NumberText_SetColor(NumberTextHolder_Access(self + 0xf0), 3);
    SeasonLayout_GetPicturePosition(&c, 0x9d2, pointsPlace);
    ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(self + 0xf0), &c);
    ((void (*)(void *, void *))PlaceNumberHolder_Set)(self + 0xfc, RankNumber_New((void *)NodeHolder_Get((int *)(self + 0xdc))));
    Pane_SetRoot((void *)PlaceNumberHolder_Access((s32 *)(self + 0xfc)), 0);
    RankNumber_Place((void *)PlaceNumberHolder_Access((s32 *)(self + 0xfc)), 0x9d2, rankPlace_150078);
    show5C47E8((void *)PlaceNumberHolder_Access((s32 *)(self + 0xfc)), 0);
    p = self + 0xe4;
    t = numberPlaces_150080[0];
    for (i = 0; i < 3; i++, p += 4, t++) {
        NumberTextHolder_Set(p, NumberText_Create((void *)NodeHolder_Get((int *)(self + 0xdc)), 2, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(p), 0);
        NumberText_SetAlign(NumberTextHolder_Access(p), 1);
        SeasonLayout_GetPicturePosition(&d, 0x9d2, *t);
        ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(p), &d);
    }
}
#pragma dont_inline reset


void* AllStar_GetVoteCandidate(void);
extern void AwardEntry_HasTeam(void*);
void AllStarRow_HasCandidate(void) {
    AwardEntry_HasTeam(AllStar_GetVoteCandidate());
}
#pragma cplusplus  on
class O5C47E8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
static inline void A5C47E8(int o, s32 x) { ((O5C47E8 *)o)->v10(x); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } V5C47E8 __attribute__((aligned(16)));
typedef struct { u8 pad[0xe4]; s32 e4[3]; } S5C47E8;
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 lbl_1_data_150040[];
s32 PlaceNumberHolder_Access(s32 *);
void AllStarRow_HasCandidate(void);
void* AllStar_GetVoteCandidate(void);
void Window_Clear(void *);
void Window_AddPicture(void *, s32, s32, s32, s32);
void Window_FlushBatch(void *);
void *WindowHolder_Access(void *);
void *NodeHolder_Access(void *);
int AllStarRow_ShowCandidate(s32 self_, void *a, s32 b, s32 c, s32 d) {
    u8 *self = (u8 *)self_;
    u8 *info;
    s32 *tb = lbl_1_data_150040;
    if (((int (*)(s32, s32, s32))AllStarRow_HasCandidate)((s32)a, b, c) == 0) {
        A5C47E8((int)NodeHolder_Access(self + 0xdc), 0);
        return 0;
    }
    Window_Clear(WindowHolder_Access(self + 0xf8));
    Window_AddPicture(WindowHolder_Access(self + 0xf8), 0x9d2, tb[0], 0x9d2, tb[4]);
    Window_AddPicture(WindowHolder_Access(self + 0xf8), 0x9d2, tb[1], 0x9d2, tb[5]);
    Window_FlushBatch(WindowHolder_Access(self + 0xf8));
    info = (u8 *)((int (*)(s32, s32, s32))AllStar_GetVoteCandidate)((s32)a, b, c);
    A5C47E8((int)NodeHolder_Access(self + 0xdc), 1);
    ((void (*)(s32, s32))RankNumber_SetRank)(PlaceNumberHolder_Access((s32 *)(self + 0xfc)), c);
    A5C47E8((int)PlaceNumberHolder_Access((s32 *)(self + 0xfc)), 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xf0), *(s32 *)(info + 0x28), 1, 0);
    ((void (*)(s32, void *))PlayerNameCard_ShowRecord)(((int (*)(void *))PlayerRowHolder_Get)(self + 0xf4), info);
    if (MonthlyAwardDisplay_IsPitchingAward(info)) {
        ((void (*)(void *, s32, s32))NumberText_SetEra)(NumberTextHolder_Access(self + 0xe4), *(u16 *)(info + 0x1e), 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xe8), *(u16 *)(info + 0x20), 1, 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xec), *(u16 *)(info + 0x22), 1, 0);
    } else {
        ((void (*)(void *, s32, s32))NumberText_SetAverage)(NumberTextHolder_Access(self + 0xe4), *(u16 *)(info + 0x1e), 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xe8), *(u16 *)(info + 0x20), 1, 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xec), *(u16 *)(info + 0x22), 1, 0);
    }
    if (d == 0) {
        A5C47E8((int)PictureHolder_Access(self + 0xe0), 0);
        return 1;
    }
    if (c == 1) {
        A5C47E8((int)PictureHolder_Access(self + 0xe0), 1);
    }
    if (b == 5 && (u32)(c - 1) <= 2) {
        A5C47E8((int)PictureHolder_Access(self + 0xe0), 1);
    }
    return 1;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline off
#pragma inline_depth(8)
int AllStarRow_ShowPlayer(void *self_, int unused, int info_) {
    s32 *t;
    u8 *p;
    s32 i;
    u8 *self = (u8 *)self_;
    u8 *info = (u8 *)info_;
    Place5C47E8 d;
    Window_Clear(WindowHolder_Access(self + 0xf8));
    Window_AddPicture(WindowHolder_Access(self + 0xf8), 0x9d2, nameText, 0x9d2, namePlace_150050);
    Window_FlushBatch(WindowHolder_Access(self + 0xf8));
    show5C47E8(NodeHolder_Access(self + 0xdc), 1);
    PlayerNameCard_PlaceParts((void *)((void *(*)(void *))PlayerRowHolder_Get)(self + 0xf4), (void *)0x9d2, iconPlaces_150060[1]);
    PlayerNameCard_ShowRecordWithPosition(((void *(*)(void *))PlayerRowHolder_Get)(self + 0xf4), info);
    show5C47E8((void *)PlaceNumberHolder_Access((void *)(self + 0xfc)), 0);
    t = numberPlaces_150080[0];
    p = self + 0xe4;
    for (i = 0; i < 3; i++, t++, p += 4) {
        SeasonLayout_GetPicturePosition(&d, 0x9d2, t[3]);
        ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(p), &d);
    }
    if (MonthlyAwardDisplay_IsPitchingAward(info)) {
        NumberText_SetEra(NumberTextHolder_Access(self + 0xe4), *(u16 *)(info + 0x1e), 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xe8), *(u16 *)(info + 0x20), 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xec), *(u16 *)(info + 0x22), 1, 0);
    } else {
        NumberText_SetAverage(NumberTextHolder_Access(self + 0xe4), *(u16 *)(info + 0x1e), 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xe8), *(u16 *)(info + 0x20), 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xec), *(u16 *)(info + 0x22), 1, 0);
    }
}
#pragma dont_inline reset



void PlaceNumberHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *PlaceNumberHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 PlaceNumberHolder_Get(s32 *p);
extern "C" s32 PlaceNumberHolder_Access(s32 *p) { return PlaceNumberHolder_Get(p); }
extern "C" s32 PlaceNumberHolder_Get(s32 *p) {
    return *p;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlaceNumberHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern u8 lbl_1_data_150148[72];
extern u8 lbl_1_data_150190[60];
extern f32 lbl_1_rodata_3D080;
extern void Pane_Create(void *);
extern void Math_ClearVec4(void *);
extern void Screen_AttachNode(void *, void *);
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
#pragma cplusplus reset
#pragma cplusplus on
class VClsE0 {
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
struct VObjE0 {
    char pad[0xDC];
    VClsE0 *obj;
};
static inline void VClsE0_call3C(void *o) { ((VClsE0 *)o)->vf3C(); }
static inline void VCls5B9_del(void *o) { ((VCls5B9 *)o)->vf08(1); }
struct VObjE4 {
    char pad[0xE4];
    VClsE0 *obj;
};
#pragma cplusplus reset
#pragma cplusplus on
class VCls5C {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(int, int);
};
#pragma cplusplus reset
s32 *AllStarRowList_FindEntry(void *, u32);
extern void __construct_array(void *, void *, void *, int, int);
void AllStarHeadingHolder_InitNull(void *);
void *AllStarRowList_Create(void *);
void *AllStarRowList_Destroy(void *, int);
void AllStarHeadingHolder_Init(int *, int);
void *AllStarHeadingHolder_Destroy(void *, s32);
void *AllStarRowList_Init(void *);
void AllStarRowListIter_Init(void *, s32, s32);
int AllStarRowList_ReadCount(int *);
int AllStarRowListIter_NotEqual(void);
void AllStarRowList_Begin(void *, u32);
s32 *AllStarRowListIter_Get(void *);
void AllStarRowListIter_Next(s32 *);
void AllStarRowList_End(void *, void *);
#pragma cplusplus on
struct VDelObj5C5 { virtual void vf08(int); };
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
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
void *lbl_1_data_150098[34] = {
    0, 0, (void *)AllStarRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)AllStarRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
