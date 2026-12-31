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

extern void *lbl_1_data_14FC08[];
extern void *SeasonHelpWindow_Create(void*);
extern void *lbl_1_data_14FC38[];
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

u32 shadowTex5C0 = 0x400B8834;
static u32 panelLayout5C0 = 0x40000630;
static u32 cursorTex5C0 = 0x4000066C;
static u32 panelPos5C0 = 0x40000084;
static u32 slotPos5C0[2] = { 0x40000050, 0x40000054 };
static u32 slotFrames5C0[2] = { 0x40000054, 0x40000058 };
static u32 dotTex5C0[3] = { 0x40000080, 0x4000007C, 0x40000078 };
static u32 effectPos5C0 = 0x4000006C;

void *SeasonHelpWindow_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14FC38);
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    NodeHolder_Init((u8 *)arg0 + 0x3C, 0);
    WindowHolder_Init((u8 *)arg0 + 0x40, 0);
    ListCursorHolder_Init((int *)((u8 *)arg0 + 0x44), 0);
    fn_1_D87DC((u8 *)arg0 + 0x48, 0);
    PictureHolder_Init((u8 *)arg0 + 0x4C, 0);
    ButtonBarHolder_Init((int *)((u8 *)arg0 + 0x50), 0);
    return arg0;
}

void *SeasonHelpWindow_Destroy(void *arg0, int arg1) {
    if (arg0 != NULL) {
        ButtonBarHolder_Destroy((u8 *)arg0 + 0x50, -1);
        PictureHolder_Destroy((u8 *)arg0 + 0x4C, -1);
        fn_1_D881C((u8 *)arg0 + 0x48, -1);
        ListCursorHolder_Destroy((u8 *)arg0 + 0x44, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0x40, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0x3C, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
void SeasonHelpWindow_FillButtons(u8 *);
void *NodeHolder_Access(void *);
int NodeHolder_Get(int *);
void Window_AddText(void *, s32, s32, s32, s32);
void *fn_1_D88E0(void *);
void *ButtonBarHolder_Access(void *);
void Node_AddChild(); void SeasonMessage_Add(); void NodeHolder_Set(); void TextWindow_SetCursorEnabled(); void TextWindow_SetPos(); void TextWindow_SetClipping(); void TextWindow_SetLineHeight(); void TextWindow_SetWaitMarkEnabled(); void TextWindow_SetBaseColor(); void WindowHolder_Get(); void PictureHolder_Set(); void ScrollPageCounter_New(); void ScrollPageCounter_SetAlign(); void ScrollPageCounter_SetPositions(); void ScrollPageCounter_SetColor(); void ButtonBar_New(); void ButtonBar_SetPos(); void ListCursor_SetHorizontalMode(); void ListCursor_Create(); void fn_1_D890C();
typedef struct VObjDel44E4D4 VObjDel44E4D4;
void ButtonBarHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
void ListCursorHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
struct T5C07A0 { s32 x, y; };
extern const struct T5C07A0 slotOrder5C0[2] ;
#define V(f) ((void *(*)())(f))
#define N(f) ((void (*)())(f))
#pragma dont_inline on
void SeasonHelpWindow_Build(void *arg0, void *arg1) {
    s32 i;
    void *h;
    u8 *self = (u8 *)arg0;
    f32 v2[4] __attribute__((aligned(16)));
    f32 v0[4] __attribute__((aligned(16)));
    N(NodeHolder_Set)(self + 0x3c, V(Node_AddChild)(arg1));
    SeasonLayout_GetPicturePosition(v0, 0xf2e, panelPos5C0);
    N(Pane_SetPos)(V(NodeHolder_Access)(self + 0x3c), v0);
    N(WindowHolder_Set)(self + 0x40, V(Window_New)(V(NodeHolder_Get)(self + 0x3c)));
    N(Window_AddText)(V(WindowHolder_Access)(self + 0x40), 0xf2e, panelLayout5C0, 0, 0);
    for (i = 0; i < 2; i++) {
        h = V(SeasonMessage_Add)(self, V(WindowHolder_Get)(self + 0x40), slotOrder5C0[i].y, slotOrder5C0[i].x, 0);
        ((void **)(self + 0x54))[i] = h;
        {
            f32 v1[4] __attribute__((aligned(16)));
            SeasonLayout_GetPicturePosition(v1, 0xf2e, slotPos5C0[i]);
            N(TextWindow_SetPos)(h, v1);
        }
        N(TextWindow_SetWaitMarkEnabled)(h, 0);
        N(TextWindow_SetLineHeight)(h, 0xf2e, slotFrames5C0);
        N(TextWindow_SetBaseColor)(h, 0xd02a);
        N(TextWindow_SetCursorEnabled)(h, 0);
        N(TextWindow_SetSpeed)(h, 3);
        N(TextWindow_SetClipping)(h, 0);
    }
    N(fn_1_D890C)(self + 0x48, V(ScrollPageCounter_New)(V(WindowHolder_Get)(self + 0x40)));
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(self + 0x48), 0, 2);
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(self + 0x48), 1, 2);
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(self + 0x48), 2, 1);
    N(ScrollPageCounter_SetPositions)(V(fn_1_D88E0)(self + 0x48), 0xf2e, dotTex5C0);
    N(ScrollPageCounter_SetColor)(V(fn_1_D88E0)(self + 0x48), 0);
    N(PictureHolder_Set)(self + 0x4c, V(Picture_AddFromFile)(V(WindowHolder_Get)(self + 0x40), 0xf2e, cursorTex5C0, 0));
    N(ButtonBarHolder_Set)(self + 0x50, V(ButtonBar_New)(V(WindowHolder_Get)(self + 0x40), 0));
    Pane_SetRoot(V(ButtonBarHolder_Access)(self + 0x50), 0);
    SeasonLayout_GetPicturePosition(v2, 0xf2e, effectPos5C0);
    N(ButtonBar_SetPos)(V(ButtonBarHolder_Access)(self + 0x50), v2[0], v2[1]);
    SeasonHelpWindow_FillButtons(self);
    {
        void *q = Memory_New(0x6c);
        if (q != 0) q = V(ListCursor_Create)(q);
        N(ListCursorHolder_Set)(self + 0x44, q);
    }
    N(ListCursor_SetHorizontalMode)(V(ListCursorHolder_Access)(self + 0x44), 0);
}
#pragma dont_inline reset
#undef V
#undef N


extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);
extern s32 ListCursor_GetPreviousIndex(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void SeasonHelpWindow_Update(u8 *arg0) {
    s32 n;
    s32 m;
    s32 i;
    if (SeasonHelpWindow_IsVisible((char *)arg0) != 0) {
        if (Input_IsPreviousTabPressed(0) != 0) {
            ListCursor_MoveLeft((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            n = ListCursor_GetIndex((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            m = ListCursor_GetPreviousIndex((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            if (m != n) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                SeasonHelpWindow_ShowPage(arg0, 0);
            }
        } else if (Input_IsNextTabPressed(0) != 0) {
            ListCursor_MoveRight((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            n = ListCursor_GetIndex((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            m = ListCursor_GetPreviousIndex((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            if (m != n) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                SeasonHelpWindow_ShowPage(arg0, 0);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            for (i = 0; i < 2; i++) {
                TextWindow_SetSpeed(*(void **)(arg0 + 0x54), 4);
                arg0 += 4;
            }
        }
    }
}

#pragma dont_inline reset

extern void *UpdateTask_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void fn_1_D87DC(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern void *lbl_1_data_14FC38[];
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
extern void SeasonHelpWindow_ShowPage(void *, s32);
extern void *fn_1_D88E0(void *);
extern void ScrollPageCounter_SetTotal(void *, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
void fn_1_5C0B60(void) {
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void SeasonHelpWindow_FillButtons(u8 *arg0) {
    ButtonBar_Clear(ButtonBarHolder_Access(arg0 + 0x50));
    ButtonBar_AddItem(ButtonBarHolder_Access(arg0 + 0x50), 1);
    if (((VCls5C0B *)arg0)->vf24() > 1) {
        ButtonBar_AddPicture(ButtonBarHolder_Access(arg0 + 0x50), 4, 0);
        ButtonBar_AddLabel(ButtonBarHolder_Access(arg0 + 0x50), 5, 0x1f, shadowTex5C0);
    }
    ButtonBar_Finish(ButtonBarHolder_Access(arg0 + 0x50));
}
#pragma cplusplus reset
#pragma dont_inline reset

extern int NodeHolder_Get(int *arg0);
extern void *NodeHolder_Access(void *arg0);
extern void *NodeHolder_Access_5C1280(void *arg0);
extern unsigned int Node_IsVisible(void *);
int SeasonHelpWindow_GetNode(char *arg0) {
    return NodeHolder_Get((int *)(arg0 + 0x3c));
}

#pragma cplusplus on
struct VCls5C0C {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void SeasonHelpWindow_SetVisible(char *arg0, int arg1)
{
    ((VCls5C0C *)NodeHolder_Access(arg0 + 0x3c))->vf10(arg1);
}
#pragma cplusplus reset

unsigned int SeasonHelpWindow_IsVisible(char *arg0) {
    return Node_IsVisible(NodeHolder_Access_5C1280(arg0 + 0x3c));
}

void fn_1_5C0C74(void) {}

void fn_1_5C0C78(void) {}

#pragma cplusplus on
extern "C" void SeasonHelpWindow_ShowTopic(u8 *arg0, int arg1) {
    *(int *)(arg0 + 0x38) = arg1;
    ListCursor_InitLine((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)), ((VCls5C0B *)arg0)->vf24(), 1, 0);
    ScrollPageCounter_SetTotal(fn_1_D88E0(arg0 + 0x48), ((VCls5C0B *)arg0)->vf24());
    SeasonHelpWindow_ShowPage(arg0, 1);
    SeasonHelpWindow_FillButtons(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonHelpWindow_ShowPage(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 2; i++) {
        TextWindow_SetSpeed(*(void **)((u8 *)arg0 + i * 4 + 0x54), 3);
    }
    if (arg1 != 0) {
        TextWindow_SetText(*(void **)((u8 *)arg0 + 0x54), ((VCls5C0B *)arg0)->vf28(), 0x21, 1, 1);
    }
    TextWindow_SetText(*(void **)((u8 *)arg0 + 0x58), ((VCls5C0B *)arg0)->vf2C(), 0x21, 1, 1);
    ScrollPageCounter_SetCurrent(fn_1_D88E0((u8 *)arg0 + 0x48), SeasonHelpWindow_GetPage((char *)arg0) + 1);
}
#pragma cplusplus reset

#pragma dont_inline on
s32 SeasonHelpWindow_GetPage(char *arg0) {
    return ListCursor_GetIndex(ListCursorHolder_Access_5C1204(arg0 + 0x44));
}
#pragma dont_inline reset

void *HelpTextWindow_New(void *arg0, void *arg1) {
    Unk8003E330 *p = Memory_New(0x5c);
    if (p != 0) {
        p = HelpTextWindow_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonHelpWindow_Build(p, arg1);
    }
    return p;
}

Unk8003E330* HelpTextWindow_Create(Unk8003E330* arg0) {
    void* table = ((u8 *)lbl_1_data_14FC08);
    Unk8003E330* result = arg0;
    SeasonHelpWindow_Create(result);
    result->unk0 = table;
    return result;
}

extern void SeasonHelpWindow_ShowTopic(u8 *arg0, int arg1);
#pragma dont_inline on
void HelpTextWindow_ShowTopic(u8 *arg0, int arg1) {
    SeasonHelpWindow_ShowTopic(arg0, arg1);
}

void HelpTextWindow_CountPages(void *arg0) {
    void HelpText_CountPages(s32);
    HelpText_CountPages(M2C_FIELD(arg0, s32 *, 0x38));
}

void HelpTextWindow_GetTitle(char *arg0) {
    HelpText_GetTitle(*(void **)(arg0 + 0x38), SeasonHelpWindow_GetPage(arg0));
}

extern void HelpText_GetBody(void *, s32);
void HelpTextWindow_GetBody(char *arg0) {
    HelpText_GetBody(*(void **)(arg0 + 0x38), SeasonHelpWindow_GetPage(arg0));
}

void *LifeHelpTextWindow_New(void *arg0, void *arg1) {
    Unk8003E330 *p = Memory_New(0x5c);
    if (p != 0) {
        p = (Unk8003E330 *)LifeHelpTextWindow_Create((void **)p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonHelpWindow_Build(p, arg1);
    }
    return p;
}

extern void *lbl_1_data_14FBD8[];
void** LifeHelpTextWindow_Create(void** arg0) {
    SeasonHelpWindow_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_14FBD8);
    return arg0;
}

void LifeHelpTextWindow_ShowTopic(u8 *arg0, int arg1) {
    SeasonHelpWindow_ShowTopic(arg0, arg1);
}
#pragma dont_inline reset

void LifeHelpTextWindow_CountPages(void *arg0) {
    void LifeHelpText_CountPages(s32);
    LifeHelpText_CountPages(M2C_FIELD(arg0, s32 *, 0x38));
}

extern void LifeHelpText_GetTitle(void *, s32);
void LifeHelpTextWindow_GetTitle(char *arg0) {
    LifeHelpText_GetTitle(*(void **)(arg0 + 0x38), SeasonHelpWindow_GetPage(arg0));
}

extern void LifeHelpText_GetBody(void *, s32);
void LifeHelpTextWindow_GetBody(char *arg0) {
    LifeHelpText_GetBody(*(void **)(arg0 + 0x38), SeasonHelpWindow_GetPage(arg0));
}

void ButtonBarHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *ButtonBarHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma optimization_level 0
extern "C" void * ButtonBarHolder_Get(void *arg0);
extern "C" void * ButtonBarHolder_Access(void *arg0) { return ButtonBarHolder_Get(arg0); }
extern "C" void *ButtonBarHolder_Get(void *arg0) {
    switch (0) {
    default:
        return *(void **)arg0;
    }
}
#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ButtonBarHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void ListCursorHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *ListCursorHolder_Destroy(void *arg0, s32 arg1) {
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

int ListCursorHolder_Access(int* arg0) {
    return ListCursorHolder_Get(arg0);
}

void *ListCursorHolder_Access_5C1204(void *arg0) {
    return (void *)ListCursorHolder_Get_5C1210(arg0);
}

int ListCursorHolder_Get(int* arg0) {
    return *arg0;
}

int ListCursorHolder_Get_5C1210(int* arg0) {
    return *arg0;
}

#pragma cplusplus on
extern "C" void ListCursorHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}

#pragma push
#pragma peephole off
#pragma optimization_level 1
extern "C" void * NodeHolder_Get_5C1284(void *arg0);
extern "C" void * NodeHolder_Access_5C1280(void *arg0) { return NodeHolder_Get_5C1284(arg0); }
extern "C" void *NodeHolder_Get_5C1284(void *arg0) {
    void *result;
    if (1) {
        result = *(void **)arg0;
        return result;
    }
}
#pragma pop

#pragma cplusplus reset

extern void *SeasonHelpWindow_Destroy(void *, int);
s32 HelpTextWindow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonHelpWindow_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 LifeHelpTextWindow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonHelpWindow_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const struct T5C07A0 slotOrder5C0[2] = { { 0, 1 }, { 1, 15 } };
void *lbl_1_data_14FBD8[12] = {
    0, 0, (void *)LifeHelpTextWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonHelpWindow_Update, (void *)fn_1_5C0B60,
    (void *)fn_1_5C0C74, (void *)LifeHelpTextWindow_ShowTopic, (void *)LifeHelpTextWindow_CountPages, (void *)LifeHelpTextWindow_GetTitle, (void *)LifeHelpTextWindow_GetBody
};
void *lbl_1_data_14FC08[12] = {
    0, 0, (void *)HelpTextWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonHelpWindow_Update, (void *)fn_1_5C0B60,
    (void *)HelpTextWindow_ShowTopic, (void *)fn_1_5C0C78, (void *)HelpTextWindow_CountPages, (void *)HelpTextWindow_GetTitle, (void *)HelpTextWindow_GetBody
};
void *lbl_1_data_14FC38[30] = {
    0, 0, (void *)SeasonHelpWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonHelpWindow_Update, (void *)fn_1_5C0B60,
    (void *)fn_1_5C0C74, (void *)fn_1_5C0C78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
