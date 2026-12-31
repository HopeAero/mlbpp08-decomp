/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Ent6D548C { u32 unk0, unk4, unk8, unkC, unk10; u8 unk14, unk15; } Ent6D548C;
typedef struct File6D548C { Hdr6D548C hdr; Ent6D548C entries[0x16F]; } File6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
extern Tbl6D2448 lbl_1_rodata_44B28;
extern void LeaderBoard_New(void);
extern void LeaderBoard_Get(void);
extern void LeaderBoard_Fill(int, int);
extern int LeaderBoard_GetCount(void *, int);
extern int *LeaderBoard_GetEntry(void *, int, int);
extern void LeaderBoard_Free(void);
extern void *Team_GetLeague(void);
extern s32 Season_GetUserTeam(void);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};
struct VDel5557D4 { virtual void vf08(int); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
typedef struct SeqStep6D37BC { SeqFn6D37BC fn; s32 unkC; } SeqStep6D37BC;
typedef struct SeqSm6D37BC {
    SeqOwner6D37BC *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep6D37BC *steps[3];
    s32 mode[3];
} SeqSm6D37BC;
#pragma cplusplus reset

void ArrangeExportMap_End();
void ArrangeExportMap_Begin(int *, void *);
int ArrangeExportMapIter_Get(int *);
int *ArrangeExportMapIter_Next(int *);
s32 ArrangeExportMap_GetCount(void *);
int ArrangeExportMapIter_NotEqual(void *, void *);
extern s32 Player_GetBirthYear(void *);
extern void Player_SetBirthYear(void *, s32);
extern void Player_Copy(void *, void *);
extern void Player_SetSavedName(void *, void *);
extern u16 lbl_1_rodata_44A78;
typedef struct { u16 v; } Pair16;

typedef struct Packed6D5630 {
    u8 bits[0x2C];
    u32 pad2C_0 : 16;
    u32 flag2C : 1;
    u32 pad2C_1 : 15;
    u32 val30_a : 20;
    u32 val30_b : 10;
    u32 val30_c : 1;
    u32 pad30 : 1;
} Packed6D5630;
extern void *Node_AddChild(void *);
extern u8 *gMatch;
extern void *SeasonCheer_Get(void);
extern void *SeasonCheer_Pick(void *, void *, void *);
extern int SeasonCheer_GetWaitTime(void *, void *);
extern f32 SeasonCheer_GetMotionSpeed(void *, void *);
extern int SeasonCheer_GetText(void *, void *);
extern int SeasonCheer_GetMotion(void *, void *);
extern int SeasonCheer_GetPose(void *, void *);
extern int SeasonCheer_GetCharacter(void *, void *);
extern void CheerPanel_SetMessage(void *, f32, int, int, int, int, int);
extern void SeasonOwnPart_SetChanceOn(int);
extern void SeasonOwnPart_SetChanceAtBat(int);
extern void fn_1_6D10D8(int);
extern void SeasonOwnPart_SetPitcherOn(int);
extern void SeasonOwnPart_SetPitcherMoment(int);
extern void fn_1_6394DC(int);
extern void SeasonOwnPart_SetBatterOn(int);
extern void SeasonOwnPart_SetBatterMoment(int);
extern void fn_1_6393CC(int);
extern void Season_SetFollowedPitcher(int);
extern void Season_SetFollowedBatter(int);
extern void Pane_SetRoot(void *, s32);
extern void Pane_AddPos(void *, void *);
extern void *WindowHolder_Access(void *);
extern void NodeHolder_Set(void *, void *);
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
extern void Vec_Scale(void *, void *, f32);
extern void *SeasonLayout_CreateNumberAtMarker(void *, s32, void *, s32);
extern void NumberTextHolder_Set(void *, void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void *lbl_1_data_1627BC[];
extern void *lbl_1_data_1627CC[];
extern f32 lbl_1_rodata_44730;
typedef struct Bits204FC { u32 a : 7; u32 b : 7; u32 c : 7; u32 d : 7; u32 rest : 4; } Bits204FC;
typedef struct Bits204FC_4 { u32 unk0; u32 a : 7; u32 b : 7; u32 rest : 18; } Bits204FC_4;
typedef struct Bits204FC_B { u32 unk0; u32 pad : 14; u32 a : 7; u32 b : 7; u32 rest : 4; u32 c : 7; u32 rest2 : 25; } Bits204FC_B;
typedef struct Bits204FC_Full { u32 unk0; Bits204FC w4; Bits204FC w8; } Bits204FC_Full;
typedef struct Bits204FC_C { u32 unk0[3]; u32 pad : 7; u32 a : 7; u32 b : 7; u32 c : 7; u32 rest : 4; } Bits204FC_C;
typedef struct Bits204FC_D { u32 unk0[3]; u32 a : 7; u32 b : 7; u32 c : 7; u32 d : 7; u32 rest : 4; } Bits204FC_D;
typedef struct Bits204FC_F { u32 unk0[5]; u32 a : 7; u32 b : 7; u32 c : 7; u32 d : 7; u32 rest : 4; } Bits204FC_F;
typedef struct Bits204FC_E { u32 unk0[4]; u32 a : 7; u32 b : 7; u32 c : 7; u32 d : 7; u32 rest : 4; } Bits204FC_E;
extern Bits204FC *lbl_1_bss_204FC;
struct T6CFD30 { s32 a, b, c; };
struct TT6CFD30 { struct T6CFD30 t[5]; };
extern struct TT6CFD30 lbl_1_rodata_44AA0;
extern void SeasonOwnPartPanel_InstallStepMethod(void *, struct T6CFD30 *);
typedef struct Bits204FC_G { u32 unk0[5]; u32 pad : 14; u32 a : 10; u32 rest : 8; u32 unk18; } Bits204FC_G;
typedef struct Bits204FC_H { u32 unk0[6]; u32 a : 10; u32 b : 7; u32 c : 7; u32 rest : 8; } Bits204FC_H;
extern void __destroy_arr(void *, void *, s32, s32);
extern void *ArrangeExportMap_Destroy(void *, int);
extern void *ArrangeExportEntry_Destroy(void *, int);
extern char lbl_1_data_162C38[];
extern void fn_1_2CF18(void *, int);
extern void UpdateTask_Create(void *);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void SeasonOptionsTabHolder_Destroy(void *, s32);
extern void TabbedScrollList_Destroy(void *, s32);
extern void *SeasonShopRowHolder_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void *PositionBadgeHolder_Destroy(void *, s32);
extern void SeasonTeamCellHolder_Destroy(void *, s32);
extern void NumberTextHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void NodeHolder_InitNull(void);
extern void WindowHolder_InitNull(void);
extern void PositionBadgeHolder_InitNull(int *);
void NumberTextHolder_InitNull(void);
void SeasonTeamCellHolder_Init(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern char lbl_1_data_162B00[];
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern s32 SlideGroup_IsOver(void *);
extern u32 Roster_GetPlayerIdAt(s32, s32, s32);
extern u32 Contract_GetSalary(u16);
extern s32 Finance_CalcLuxuryTax(void);
extern void Finance_AddExpense(s32, s32);
extern void Finance_AddTaxCount(void);
extern s32 lbl_1_rodata_44AE8[10];
extern f32 lbl_1_rodata_44B10[4];
extern u8 gUnlockedExtras[36];
extern s32 gDefaultUnlockedItems[10];
extern void UnlockedExtras_Clear(void *);
extern u32 Save_IsUnlocked(void);
extern void Save_MarkUnlocksChanged(void);
extern void Save_SetFlag(u8 *, s32, u8);
extern void Save_ClearUnlocksChanged(void);
void Save_SetUnlocked(s32, u8);
extern s32 lbl_1_data_1632F8;
extern void Picture_Destroy(void *, s32);
extern u32 *SeasonTuning_GetTable(s32);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
typedef struct T163130 { u8 pad[0x10]; T163130Dst dst[4]; T163130Src src[4]; } T163130;
extern T163130 lbl_1_data_163130;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
typedef struct T163130B { u8 pad[0x90]; T163130Dst dst[4]; T163130Src src[4]; } T163130B;
extern s8 lbl_1_bss_23110;
extern s8 lbl_1_bss_23111;
extern void CheerTaskSteps_Run(void *, void *, s32);
extern void SeasonShopCart_Add();
#pragma cplusplus on
struct ObjVt08 {
    virtual void vf08(int);
};
struct ObjVt58 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58();
};
#pragma cplusplus reset
extern void fn_1_6842E4(void *);
extern void Season_SetupLeague(void *);
extern s32 Season_GetUserLeague(void);
extern u8 *MonthlyAward_GetPlayer(void *, s32, s32);
extern u8 *MonthlyAward_GetRookie(void *, s32);
extern u8 *MonthlyAward_GetReliever(void *);
extern void SeasonTrophies_AddMonthlyBatter(void);
extern void SeasonTrophies_AddMonthlyPitcher(void);
extern void SeasonTrophies_AddMonthlyRookie(void);
extern void SeasonTrophies_AddMonthlyReliever(void);
void fn_1_6D2E70(void);
void SeasonAlternateSystemMenu_ClearEntered(u8 *);
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
extern s32 gSeasonShopTabs[];
extern s32 ScrollListBase_GetIndex(u8 *);
extern void *NumberSpinner_GetValue(void *);
#pragma cplusplus on
struct VObj6CF604 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C();
};
struct VObj6CD290 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38(); virtual int vf3C();
};
struct VObj6C689C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual int vf34();
    virtual void vf38(); virtual int vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct P6D2794 { u8 pad[0x50]; s32 (P6D2794::*pm)(); };
struct VObj6CF6E8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32);
};
#pragma cplusplus reset
typedef struct { s32 x, y, z; } Tri32;
typedef struct { Tri32 e[2]; } TriTbl;
typedef struct { Tri32 e[3]; } Tri3Tbl;
extern Tri3Tbl lbl_1_rodata_44590;
void OfferDialog_InstallStepMethod(void *, Tri32);
void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
void SeasonNumberSpinner_RefreshDigitCursor(void *);
s32 SeasonNumberSpinner_GetEditResult(void *);
void OfferDialog_SetStep(u8 *, s32);
void *CursorFrame_SetStill(void *);
extern u8 lbl_1_rodata_44A80[24];
void SeasonOwnPartPlayerList_InstallStepMethod(void *, s32 *);
void PlayerCard_SetInputLocked(void *);
void *CursorFrameHolder_Access(void *);
unsigned int Node_IsVisible(void *);
s32 ScrollList_DidSelectionChange(void *);
void SeasonPlayerCard_ShowById(void *, u16);
extern s32 ListCursor_GetIndex(void *);
extern void CursorFrame_FitPictureFromFile(void *, s32, void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
extern void Menu_SetButtonDisabled(void *, void *);
extern void ListCursor_Destroy(void *, s32);
extern void MenuScreen_Destroy(void *, s32);
extern void Season_GetModeData(void *);
extern void SeasonDataBase_Update(void *);
extern void fn_1_63AE48(void *);
extern void *SeasonDataBase_Create(void *);
extern void SeasonData_Clear(void *);
extern s32 __ptmf_scall(void *);
void ScrollList_Update(void *);
#pragma cplusplus on
struct Ptmf53C0A8 {
    u8 pad[0x8B0];
    void (Ptmf53C0A8::*pmf)();
};
#pragma cplusplus reset
extern void *lbl_1_data_1630D4[];
extern u32 firstState_6D2660[3];
extern void *lbl_1_data_162078[];
extern void *lbl_1_data_1620A8[];
extern s32 lbl_1_data_162240[2];
extern void *lbl_1_data_162248[4];
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void SeasonRosterNameRow_ShowEmptyRow(void *);
extern void Picture_Load(void *, s32, s32);
extern s32 PlayerTable_GetById(s32);
#pragma cplusplus on
struct Row6C3E30 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32);
};
struct Rec6C3E30 { u8 kind; u8 pad1; u16 id; s32 values[4]; };
struct Obj6C3E30 {
    u8 pad0[0xE14];
    Rec6C3E30 *recs[44];
    s32 count;
    void *headerWindow;
    Row6C3E30 *rows[10];
    Row6C3E30 *names[10];
    void *rowLabels[10];
    void *numbers[10][4];
    void *icons[10];
};
#pragma cplusplus reset
typedef struct { u8 pad[0x134B4]; s32 col; s32 idx; u16 tbl[8][96]; } Obj6C57DC;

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
void CareerPitching_AddGames(unsigned int *arg0, int arg1);
int ArrangeExportMapIter_Equal(void *, void *);
void *ArrangeExportTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void ArrangeExportMap_Clear(void *);
s32 Random_GetBelowSafe(s32 arg0);
void ExportKeptMapIter_Set(int *arg0, int arg1);
void ArrangeExportMapIter_Set(int *arg0, int arg1);
s32 ArrangeExportTree_Destroy(s32 arg0, int arg1);
extern u8 lbl_1_data_162C60[16];
void *ExportKeptTree_Insert(D8008_Tree *, void *, void *);
void *ArrangeExportTree_Insert(D8008_Tree *, void *, void *);
void ArrangeSave_Stop(void);
s32 Season_GetUserTeam(void);
void DirectionalLightMapIter_Set(int *, int);
void DirectionalLightTree_Clear(void *);
void DirectionalLightTree_DeleteNodes(D8008_Tree *, D8008_Node *);
void AmbientLightTree_DeleteNodes(D8008_Tree *, D8008_Node *);
void FieldViewTree_DeleteNodes(D8008_Tree *, D8008_Node *);
void ExportKeptTree_DeleteNodes(D8008_Tree *, D8008_Node *);
D8008_Node *DirectionalLightTree_Find(D8008_Tree *, void *);
D8008_Node *DirectionalLightTree_GetFirst(D8008_Tree *);
void SeasonShopCartIter_Init(void *, s32, s32);
extern u8 lbl_1_data_16297C[12];
void SeasonShopCart_Begin(void *arg0, u32 arg1);
void *SeasonShopCartIter_Get();
void SeasonShopCartIter_Next(s32 *arg0);
void SeasonShopCart_End(void *arg0, void *arg1);
int SeasonShopCartIter_NotEqual();
typedef struct { u8 pad0[0xA34]; u8 mA34[8]; } Obj6C6AD8;
extern void *SeasonShopCart_GetAt(void *, void *);
void CheerTaskSteps_SetLevelStep(s32 *, s32, s32);
s32 SeasonShopCart_GetCount(void *);
s32 TabbedScrollList_GetEvent(void *);
void FieldCameraListIter_Init(void *, s32, s32);
void FieldViewMap_Insert(void *, void *, void *, void *);
void FieldViewMap_End(int *, void *);
void FieldCameraList_InitBlock(void *);
extern u8 lbl_1_data_162A88[12];
extern u32 *IntList_GetAt(void *, int);
void IntList_SwapEntries(void *arg0, int a, int b);
void ArrangeExportTask_StartSave(u8 *arg0, u8 *arg1);
int fn_1_64071C(u8 *arg0);
void ArrangeSave_Start(void *arg0);
void Arrange_StoreTeam(int arg0, void *arg1);
void *ArrangeSave_Get(void);
typedef struct { void (*vf[8])(void); } VObj6CE020Vt;
typedef struct { VObj6CE020Vt *vt; } VObj6CE020;
extern u8 gExpansionTeamPresets[];
void PlaceRecord_CopyArrange(s32, void *);
void *fn_1_2B9FAC(s32);
void SpringCamp_SetSite(s32, s32);
int ExpansionPreset_PickCity(int);
int ExpansionPreset_PickStadium(int);
void DirectionalLightTree_SetPair(void *arg0, const u8 *arg1, const s32 *arg2);
void Memory_Delete(void *);
typedef struct { u8 pad0[0x28]; u8 m28[8]; } Obj6C936C;
u8 *FieldViews_GetView();
void DirectionalLightMap_End(int *arg0, void *arg1);
void DirectionalLightMap_Find(int *arg0, void *arg1, void *arg2);
void AmbientLightMap_End(int *arg0, void *arg1);
void AmbientLightMap_Find(int *arg0, void *arg1, void *arg2);
void AmbientLightMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
extern void *FieldViews_NewCamera(void *, void *, void *);
extern void *FieldViews_GetAmbientLight(void *, u8);
extern void *AmbientLight_Init(void *);
extern void *DirectionalLight_Init(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void Vec_NormalizeSelf(void *);
extern void DirectionalLightMap_Insert(void *, void *, void *, void *);
typedef struct Slot6D2104 { u8 b[0x18]; } Slot6D2104;
extern void StandingsSortEntry_Init(void *);
extern u32 Season_CountTeams(void);
extern void Standings_SortAllTeams(void *, u32);
extern s32 StandingsRow_IsTeam(void *, s32);
extern u32 Standings_GetRowPlace(void *);
extern void Finance_AddIncome(s32, u32);
extern void Node_SetColor(void *, void *);
extern s32 Finance_GetMoney(void *);
s32 SeasonShopList_HasPurchases(u8 *arg0);
extern void *SeasonOptionsTabHolder_Get(void *);
extern s32 PageArrows_GetIndex(void *);
extern s32 SeasonShopItem_IsOwned(s32);
extern s32 SeasonShopItem_IsUnlocked(s32);
extern void SeasonShopList_RefreshRowCount(void *);
extern void SeasonShopList_RefreshResetButton(u8 *);
extern void SeasonShopCart_Clear(void *);
int SeasonShopCart_FreeBlocks(void *);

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
class VCls44 {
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
};
class VDel08 {
public:
    virtual void vf08(int);
};
class VCls1C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void *);
};
class VDel08D {
public:
    virtual ~VDel08D();
};
class VObj6C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void fn_1_14348(void *);
extern "C" void MenuScreen_Refresh(void *);
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void *ShopCardThrow_Create(void *);
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset
void SeasonShopRowHolder_Init(int *, int);
extern void UnlockedExtras_Unpack(void *, int);
extern u8 *Save_GetUnlockedExtras(void);
extern u32 gShopItems;
extern void *SeasonShopCart_DestroyBase(void *, int);
extern void Memory_Delete(void *);
extern void *Memory_New(int);
extern void *SeasonShopList_Create(void *);
extern void *Task_Start(void *, void *, s32);
extern void *CheerTask_Create(void *);
extern void Task_Kill(void *);
extern void *SeasonPracticeManager_Get(void);
extern void SeasonPracticeManager_Load();
extern void SeasonAutoPractice_Open(void);
extern s32 Roster_CountPlayers(void);
extern s32 fn_1_107A00(s32, s32, s32);
extern void SeasonPractice_SetupNewPlayer(u16);
extern void SeasonAutoPractice_Close(void);
extern void Arrange_ClearBackups(void);
extern u8 *Arrange_GetBackupTeam(void);
extern void Arrange_SetEditedSlot(void);
extern u8 lbl_1_data_162A20[32];
extern Unk8003E330* fn_1_62FA00(Unk8003E330*);

void* SeasonTradeState_Get(void);
extern void* gSeasonTradeState[];
void SeasonRegisterPanel_Destroy(u8 *arg0);
extern void TabbedRowList_Create(void *);
extern char lbl_1_data_162258[];
extern int memset();
extern void *ReleaseList_Create(void *);
extern void *SeasonRegisterHeader_Create(void *);
extern void SeasonRegisterHeader_Build(void *, void *);

extern void MenuScreen_Create(void *);
extern void ListCursor_Create(void *);
extern u8 lbl_1_data_1620E8[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class VObj6C3218 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };

#pragma cplusplus reset

void NumberText_SetColor(void *, s32);

extern void Screen_Update(void *);
extern s32 CursorFrame_IsBlinking(s32);
extern void *Engine_GetPad(void);
extern void PadManager_GetMergedPad(void *, s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 ListCursor_GetIndex(void *);
extern void SeasonRegisterHeader_PlaceCursor(void *);
extern void ListCursor_SetIndex(void *, s32);

#pragma cplusplus on
class Obj6C3410 {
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

#pragma cplusplus reset

#pragma cplusplus on
struct Rect6C479C { f32 v[4]; };
struct VObj6C479C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Rect6C479C vf38();
};
extern "C" f32 Math_GetRectHeight(const Rect6C479C &);
extern "C" f32 Math_GetRectWidth(const Rect6C479C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
class VCls6C4024 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32, s32, s32);
};
#pragma cplusplus reset
extern void *Pane_GetPos(void);
extern void *OfferDialog_Create(void *);
extern void *NumberSpinner_GetValue(void *);
#pragma cplusplus on

extern "C" void fn_1_17308(void *);

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

extern u8 lbl_1_data_162730[];

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void OfferDialog_PlaceCursor(void *);
void OfferDialog_StartField(u8 *, u8);

#pragma cplusplus on

#pragma cplusplus reset

extern void *NumberSpinner_GetValue(void *);

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Resource ids of the contract offer dialog (pack 0x8E1), indexed by mode (0/1). */
typedef struct DlgIds6C4E80 {
    void *unk00[8];
    void *layouts[4];   /* 0x20 */
    void *frame[2];     /* 0x30 */
    void *frameA[4];    /* 0x38: [mode * 2 + n] */
    void *frameB[4];    /* 0x48: [mode * 2 + n], also the stat row group names */
    void *unk58[4];
    void *unk68[10];
    void *cursor[4];    /* 0x90 */
    void *titles[2];    /* 0xA0 */
    void *spinNames[2]; /* 0xA8: salary, years */
    void *digits[4];    /* 0xB0 */
} DlgIds6C4E80;
extern "C" DlgIds6C4E80 s6C_unk00;
extern "C" void *lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

/* Layout position read from the pack (SeasonLayout_GetPicturePosition / SeasonLayout_GetGridCellPosition). */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos6C4E80;

class Wgt6C4E80 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

typedef struct Dlg6C4E80 {
    u8 pad0[0x48];
    u8 sel[0x6C];           /* 0x48 */
    u8 mode;                /* 0xB4 */
    u8 field;               /* 0xB5 */
    u8 flag;                /* 0xB6 */
    u8 padB7;
    s32 unkB8;
    void *root;             /* 0xBC */
    void *layouts[4];       /* 0xC0 */
    Wgt6C4E80 *nums[10];    /* 0xD0 */
    void *title;            /* 0xF8 */
    Wgt6C4E80 *stats[12];   /* 0xFC */
    void *sub;              /* 0x12C */
    void *cursor;           /* 0x130 */
    void *bars[2];          /* 0x134 */
    void *frame;            /* 0x13C */
    void *spins[2];         /* 0x140: salary (5 digits), years (1 digit) */
    Wgt6C4E80 *digits[32];  /* 0x148 */
} Dlg6C4E80;

extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, void *, s32);
extern "C" void Window_AddText(void *, s32, void *, s32, void *);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void Window_FlushBatch(void *);
extern "C" void *SeasonRosterNameRow_New(void *, s32);
extern "C" void *PositionBadge_New(void *);
extern "C" Wgt6C4E80 *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" Wgt6C4E80 *Picture_AddEmpty(void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void *NumberSpinner_New(void *, void *, s32, s32, s32);
extern "C" void *NumberSpinner_GetNode(void *);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
extern "C" Wgt6C4E80 *SeasonTeamCell_New(void *, s32, s32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);

#pragma use_lmw_stmw on

extern "C" u8 PackedPlayer_GetMainPosition(void);
extern "C" s32 LastSeason_GetAverage(s32);
extern "C" s32 LastSeason_GetHomeRuns(s32);
extern "C" s32 LastSeason_GetRunsBattedIn(s32);
extern "C" s32 LastSeason_GetSteals(s32);
extern "C" s32 LastSeason_GetWins(s32);
extern "C" s32 LastSeason_GetLosses(s32);
extern "C" s32 LastSeason_GetEra(s32);
extern "C" s32 LastSeason_GetSaves(s32);
extern "C" s32 LastSeason_GetStrikeouts(s32);
extern "C" s32 Player_GetLastTitlePlace(s32, s32);
extern "C" s32 Player_GetTitlePlace(s32, s32);
extern "C" s32 Player_GetSeasonAverage(s32);
extern "C" s32 Player_GetSeasonHomeRuns(s32);
extern "C" s32 Player_GetSeasonRunsBattedIn(s32);
extern "C" s32 Player_GetSeasonSteals(s32);
extern "C" s32 Player_GetSeasonWins(s32);
extern "C" s32 Player_GetSeasonLosses(s32);
extern "C" s32 Player_GetSeasonEra(s32);
extern "C" s32 Player_GetSeasonSaves(s32);
extern "C" s32 Player_GetSeasonStrikeouts(s32);
extern "C" void OfferDialog_FillPlayerInfo(void *, void *, void *);

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset


#pragma cplusplus reset

extern void SearchSession_Open(void);
extern void *SeasonTradeState_Create(void *);
extern s32 SearchSession_Get(void);

#pragma cplusplus on
class Obj6C5630 {
public:
    virtual ~Obj6C5630();
};
extern "C" void SearchSession_Close(void);

#pragma cplusplus reset

extern u8 lbl_1_data_162798[];
extern void RosterRow_Create(void *);

extern s32 Season_GetUserTeam(void);

#pragma push
#pragma opt_propagation off

#pragma pop

extern void NumberTextHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void Pane_Destroy(void *, s32);
extern u8 lbl_1_data_1627D0[136];
extern void Pane_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void WindowHolder_Init(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */
extern Entry3B550 gSeasonShopItemPictures[46];
#pragma cplusplus on
extern "C" void *NumberTextHolder_Access(void *arg0);
extern "C" void NumberText_SetValue(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void Window_ClearDrawLists(void *arg0);
extern "C" void Window_AddPicture(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4);
extern "C" void Window_AddText(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4);
extern "C" void Window_FlushBatch(void *arg0);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern Entry3B550 gSeasonShopItemPictures[];

void *SeasonShopCart_Init(void *);
extern u8 lbl_1_data_162928[12];

#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonShopCart_DestroyBase(void *, int);
extern void Memory_Delete(void *);
extern void *Memory_New(int);
extern void *SeasonShopList_Create(void *);
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
extern void *SeasonOptionsTabHolder_Get(void *);
extern s32 PageArrows_GetIndex(void *);
extern void ScrollList_SetCount(void *, s32, s32);
extern s32 SeasonShopItem_IsOwned(s32);
extern s32 SeasonShopItem_IsUnlocked(s32);
extern s32 ScrollListBase_GetIndex(u8 *);
extern void SeasonShopList_RefreshRowCount(void *);
extern void SeasonShopList_RefreshResetButton(u8 *);
extern void SeasonShopCart_Clear(void *);
extern s32 SeasonShopList_GetItemAt(u8 *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_1_5451E8(void *);
extern "C" void Screen_DetachNode(int);
extern "C" int SeasonShopRowHolder_Access(int *);
extern "C" int SeasonShopRowHolder_Get(int *);
extern "C" s32 *ScrollRangeListIter_Copy(s32 *, const s32 *);
extern "C" void ScrollList_AttachRowWidget(void *, void *, void *);
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void TabbedScrollList_Update(void *);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);

#pragma cplusplus reset

void fn_1_547984(void *);
void TabbedScrollList_IsHeaderActive(void *);
int SeasonShopCart_Append();

#pragma cplusplus on

#pragma cplusplus reset

extern void *WindowHolder_Access(void *);

extern void *SeasonShopCart_GetAt(void *, void *);
void *SeasonShopCartIter_Get();

#pragma dont_inline on

#pragma dont_inline reset

void SeasonShopCart_InitBlock(void *);

extern u8 lbl_1_data_16297C[12];
int SeasonShopCart_FreeBlocks(void *);
void *SeasonShopCart_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_162988[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_1629E0[16];
extern void SkipTarget_Init(void*);

extern void SkipTarget_Destroy(void*, int);
extern void Memory_Delete(void*);

extern u8 lbl_1_data_1629F0[48];
extern void DayGames_Create(void*);

extern void DayGames_Destroy(void*, int);

#pragma cplusplus on

extern "C" void DayGames_Build(void *);
extern "C" void Postseason_CreateSimulator(void *);
extern "C" void fn_1_62FAB8(void *);

#pragma cplusplus reset

extern void fn_1_62FA60(void*, int);

extern s32 Player_IsUsed(void *);
void SeasonStatsKeeper_AddCareerBatting(void *, u16, s32);
void SeasonStatsKeeper_AddCareerPitching(void *, u16, s32, s32);

void CareerStats_AddGames(unsigned int *, int);

void CareerStats_AddGameStreak(unsigned int *, int);

void CareerStats_SetGameStreak(unsigned int *, int);

void CareerStats_AddRuns(unsigned int *, int);

void CareerStats_AddTriples(unsigned int *, int);

void CareerStats_AddRunsBattedIn(unsigned int *, int);

void CareerStats_AddWalks(unsigned int *, int);

void CareerStats_AddStrikeouts(unsigned int *, int);

void CareerStats_AddSteals(unsigned int *, int);

void CareerStats_AddSacrificeFlies(unsigned int *, int);

void CareerStats_AddSacrificeBunts(unsigned int *, int);

void CareerStats_AddHitByPitch(unsigned int *, int);

void CareerStats_AddWinningHomeRuns(unsigned int *, int);

void CareerStats_AddGrandSlams(unsigned int *, int);

void CareerStats_AddPinchHomeRuns(unsigned int *, int);

void CareerStats_AddLeadOffHomeRuns(unsigned int *, int);

void CareerStats_AddAtBats(unsigned int *, int);

extern void CareerPitching_AddWins(void*, int);
extern void CareerPitching_AddLosses(void*, int);

void CareerPitching_AddCompleteGames(unsigned int *, int);

extern void CareerPitching_AddShutouts(void*, int);
extern void CareerPitching_AddHits(void*, int);
void CareerPitching_AddSaves(unsigned int *, int);
extern void CareerPitching_AddOuts(void*, s32);

void CareerPitching_AddSaves(unsigned int *, int);

extern void CareerPitching_AddOuts(void*, s32);

void CareerPitching_AddRuns(unsigned int *, int);
void CareerPitching_AddEarnedRuns();
void CareerPitching_AddHomeRuns();
void CareerPitching_AddWalks();
void CareerPitching_AddStrikeouts();

void CareerPitching_AddHitBatters(unsigned int *arg0, int arg1);

extern u32 lbl_1_bss_23068;
extern u8 lbl_1_data_162A70[12];
void *FieldViews_Create(void *arg0);
void *FieldViewMap_Create(void *arg0);
void *AmbientLightMap_Create(void *arg0);
void *DirectionalLightMap_Create(void *arg0);
void *FieldCameraList_Create(void *arg0);
void FieldViewMap_Clear(void *arg0);
extern void *Node_Init(void *);
extern void fn_1_49307C(void*, int);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

void *FieldCameraList_Init(void *);
extern u8 lbl_1_data_162A7C[12];

void FieldCameraList_Begin(void *arg0, u32 arg1);
void *FieldCameraListIter_Get();
void FieldCameraListIter_Next(s32 *arg0);
void FieldCameraList_End(void *arg0, void *arg1);
int FieldCameraListIter_NotEqual();
void FieldViewMap_Begin(int *arg0, void *arg1);
int FieldViewMapIter_Get(int *arg0);
int *FieldViewMapIter_Next(int *arg0);
int FieldViewMapIter_NotEqual(void *arg0, void *arg1);
void AmbientLightMap_Begin(int *arg0, void *arg1);
int AmbientLightMapIter_Get(int *arg0);
int *AmbientLightMapIter_Next(int *arg0);
int AmbientLightMapIter_NotEqual();
void DirectionalLightMap_Begin(int *arg0, void *arg1);
int DirectionalLightMapIter_Get(int *arg0);
int *DirectionalLightMapIter_Next(int *arg0);
int DirectionalLightMapIter_NotEqual();
void DirectionalLightMap_Clear(void *);
void AmbientLightMap_Clear(void *);
int FieldCameraList_Clear(void *arg0);
void FieldViews_DestroyRoot(void *arg0);
void *DirectionalLightMap_Destroy(void *arg0, int arg1);
void *AmbientLightMap_Destroy(void *arg0, int arg1);
void *FieldViewMap_Destroy(void *arg0, int arg1);
#pragma dont_inline on
void *FieldCameraList_DestroyBase(void *, int);

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *FieldCameraList_GetAt(void *, void *);
void *FieldCameraListIter_Get();

int FieldCameraList_ReadCount(int *);
int FieldCameraList_GetCount(void *);

int FieldViewTree_GetNext(int);

int AmbientLightTree_GetNext(int);

int DirectionalLightTree_GetNext(int);

extern u32 lbl_1_bss_23068;
extern void *Camera_Create(void *);
void *FieldViews_Get(void);

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *FieldViews_NewScene(s32);
extern "C" int FieldViews_StoreView(s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

void FieldViewMap_Find(int *arg0, void *arg1, void *arg2);
void FieldViewMap_Begin(int *arg0, void *arg1);
extern void *Scene_GetCamera(void *, s32);
extern void Camera_Copy(void *, void *);
extern void *Scene_Init(void *);
extern s32 Engine_GetRootNode(void);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u32 FieldViews_NewFlatCamera(void *);
u8 *FieldViews_GetView();

extern f32 lbl_1_rodata_447E0;
extern f32 lbl_1_rodata_447E4;
extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern void Camera_SetLookAt(void *, void *, void *, void *);
extern void Camera_SetWideAspect(void *);
void FieldCameraList_Add(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset
extern void *Camera_Create(void *);
int FieldCameraList_Append();
typedef struct { u32 v; } Elem6C9D9C;
static inline void Put6C9D9C(void *q, u32 v) {
    *(u32 *)((char *)*(void **)((char *)q + 0x18) + *(s32 *)((char *)q + 0xc) * 4 + 0xc) = v;
}

extern void *Scene_GetCamera(void *, s32);
extern void *Camera_Create(void *);
extern void Camera_SetMode(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern u8 lbl_1_data_162AA0[12];
extern void *Scene_GetCamera(void *, s32);
extern void Camera_SetScissor(void *, void *);

void DirectionalLightTree_Init(void *);
void DirectionalLightMap_Clear(void *);
void FieldViewMap_Insert(void *, void *, void *, void *);
int FieldViewMapIter_Equal(void *, void *);
s32 DirectionalLightTree_Destroy(s32, int);

extern void DirectionalLightMap_Insert(void *, void *, void *, void *);
void *DirectionalLightTree_Insert(D8008_Tree *, s32 *, s32 *);

extern u8 lbl_1_data_162AAC[12];
extern u8 lbl_1_data_162AB8[16];
extern void AmbientLightTree_Init(void *);
extern void AmbientLightMap_Clear(void *);
extern s32 AmbientLightTree_Destroy(s32, int);
extern void *AmbientLightTree_Insert();
extern void AmbientLightMapIter_Set(int *, int);
extern void FieldViewTree_Init(void *);

void AmbientLightTree_Clear(void *);
void AmbientLightMapIter_Set(int *, int);
D8008_Node *AmbientLightTree_Find(D8008_Tree *, void *);
D8008_Node *AmbientLightTree_GetFirst(D8008_Tree *);
D8008_Node *FieldViewTree_Find(D8008_Tree *, void *);
D8008_Node *FieldViewTree_GetFirst(D8008_Tree *);
extern void FieldViewTree_Clear(void *);
void FieldViewMapIter_Set(int* arg0, int arg1);

void FieldViewMap_Clear(void *);
s32 FieldViewTree_Destroy(s32, int);

extern void FieldViewMap_Insert(void *, void *, void *, void *);
void *FieldViewTree_Insert(D8008_Tree *, s32 *, s32 *);

void FieldViewMapIter_Set(int* arg0, int arg1);

extern u8 lbl_1_data_162A88[12];
int FieldCameraList_FreeBlocks(void *);
void *FieldCameraList_DestroyBlock(void *, s32);

int FieldCameraList_AddBlock(void *arg0);

#pragma cplusplus on
class VObjE84 {
public:
    virtual void vf08(int);
};

#pragma cplusplus reset

extern u32 lbl_1_data_162A94[3];

#pragma cplusplus on

#pragma cplusplus reset

extern void DirectionalLightTree_Clear(void *);
s32 DirectionalLightTree_Destroy(s32 arg0, int arg1);

void DirectionalLightTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void DirectionalLightTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *DirectionalLightTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int AllStarGroupMap_IsLess(void *, void *, void *);

D8008_Node *DirectionalLightTree_GetFirst(D8008_Tree *);

#pragma dont_inline on

#pragma dont_inline reset

extern void AmbientLightTree_Clear(void *);
s32 AmbientLightTree_Destroy(s32 arg0, int arg1);

void AmbientLightTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void AmbientLightTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
void *AmbientLightTree_InitNode(void *, const u8 *, const s32 *, s32, s32, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

D8008_Node *AmbientLightTree_Find(D8008_Tree *, void *);

D8008_Node *AmbientLightTree_GetFirst(D8008_Tree *);

extern void *NodeHolder_Access(void *);
extern void *NumberTextHolder_Access(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, s32);

#pragma inline_depth(0)

#pragma inline_depth(reset)

extern void FieldViewTree_Clear(void *);
s32 FieldViewTree_Destroy(s32 arg0, int arg1);

void FieldViewTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void FieldViewTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *FieldViewTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

D8008_Node *FieldViewTree_Find(D8008_Tree *, void *);
int FieldViewTree_IsLess(void *, void *, void *);

D8008_Node *FieldViewTree_GetFirst(D8008_Tree *);

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void AmbientLightTree_SetPair(void *, const u8 *, const s32 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void *FieldViewTree_SetPair(void *, s32 *, s32 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *RosterPanel_Create(void *);
extern "C" void Screen_AttachNode(void *, s32);

#pragma cplusplus reset

void* TeamHistory_GetEntry();
extern void TeamHistoryEntry_Copy();
void PositionBadgeHolder_Init(int *, int);

extern void RosterPanel_SetCellValue(u8 *, s32, s32, s32);
extern void RosterPanel_ShowPage(u8 *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on

#pragma cplusplus reset
typedef struct S6CBCE8Cnt { s32 v[3]; } S6CBCE8Cnt;
typedef struct S6CBCE8Tbl { s32 v[3][4]; } S6CBCE8Tbl;
extern S6CBCE8Cnt lbl_1_rodata_448F0;
extern S6CBCE8Tbl lbl_1_rodata_448C0;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct { u8 pad[0x198]; s32 v[1]; } Row6CBDD8;

#pragma cplusplus on

#pragma push
#pragma optimization_level 1
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *Season_GetUserInfo(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


extern void *fn_1_6CBF68(void);

void* TeamHistory_GetEntry();
u32 TeamHistoryEntry_GetLeaguePlace(u32 *);

u32 TeamHistoryEntry_GetDivisionPlace(u32 *);

u32 TeamHistoryEntry_GetPitchSpeed(u32 *);

extern const float lbl_1_rodata_44900;
#pragma dont_inline on

void* fn_1_6CBF68(void);

extern void *Finance_GetLevelBonusState(void *);

#pragma dont_inline reset

void* fn_1_6CBF68(void);
extern void *fn_1_6CC6F0(void*);

void Pane_Create(void *);
void PictureHolder_Init(void *, s32);
void PictureHolder_InitNull(void);
void PictureHolder_Destroy(void *, s32);
void NumberTextHolder_InitNull(void);
void SeasonTeamCellHolder_Init(void *, s32);
void TeamNameHolder_Init(void *, s32);
extern u8 lbl_1_data_162BF8[64];
void *SeasonTeamDetails_Create(void *arg0);
void *ArrangeExportTask_Create(void *);
void *ArrangeExportEntry_Create(void *);
extern void ArrangeTeam_CreatePlayers(void *);
extern void *ArrangeExportMap_Create(void *);
extern int ArrangeExportTask_Init(int *);
#pragma cplusplus on
extern "C" void *SeasonTeamDetails_Create(void *);

#pragma cplusplus reset

extern void __construct_array(void *, void *, void *, s32, s32);

extern void TeamNameHolder_Destroy(void *, s32);
extern void SeasonTeamCellHolder_Destroy(void *, s32);
extern s32 PlayerTable_GetById();
extern int *PlayerRowCellHolder_Access(void *);

extern void *Player_Create(void *);

extern void Player_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void ArrangeExportTask_LimitMinors(u8 *);
void ArrangeExportTask_CopyPlayers(u8 *);
void ArrangeExport_CopyLineups(u8 *);
void ArrangeExport_CopyRotation(u8 *);
void ArrangeExport_CopyIdentity(u8 *, s32);

extern u16 Player_GetSavedNameLetter(void *, s32);
extern u8 fn_1_16EA4(void *);
extern void Player_SetLevel(void *, s32);

int ArrangeExportTree_GetNext(int);

extern s32 Rotation_GetCount(void *);
extern u16 Rotation_GetPitcher(void *, s32);
extern u8 Roster_GetSlotLevel(void *);
extern void Roster_SetSlotLevel(void *, int);
void ArrangeExportMap_Find(int *, void *, void *);
extern u16 *Lineup_GetSavedWithoutDh(void *);
extern u16 *Lineup_GetSavedWithDh(void *);
typedef struct RosterSlot6CDC18 { u16 id; u16 slot : 4; u16 flag : 1; u16 pad : 11; } RosterSlot6CDC18;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u32 Uniform_GetDefaultChoices(void);
extern void Uniform_CopyChoices(void *, u32);
extern void *Team_GetTactics(s32);
extern void Team_CopyTactics(void *, void *);
extern u8 Team_GetCity(u8);

#pragma cplusplus on

#pragma cplusplus reset

s32 Random_GetBelowSafe(s32 arg0);

extern u8 lbl_1_data_162C54[12];
void ExportKeptTree_Init(void *arg0);
void ExportKeptMap_Clear(void *arg0);
s32 ExportKeptTree_Destroy(s32 arg0, int arg1);

extern u8 lbl_1_data_162C60[16];
void ExportKeptMapIter_Set(int *arg0, int arg1);
extern void ExportKeptTree_Clear(void *);
D8008_Node *ExportKeptTree_Find(D8008_Tree *tree, void *key);
void ArrangeExportTree_Init(void *arg0);

extern void ArrangeExportTree_Clear(void *);
void ArrangeExportTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node);
void ArrangeExportMapIter_Set(int* arg0, int arg1);
D8008_Node *ArrangeExportTree_Find(D8008_Tree *tree, void *key);
D8008_Node *ArrangeExportTree_GetFirst(D8008_Tree *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void ExportKeptTree_Clear(void *);
s32 ExportKeptTree_Destroy(s32 arg0, int arg1);

void ExportKeptTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void ExportKeptTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *ExportKeptTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int FileTree_IsLess(void *, void *, void *);

extern void ScrollList_Create(void *, s32);
extern void WindowHolder_Init(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void CursorFrameHolder_Init(void *, s32);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void ScrollList_Destroy(void *, s32);
extern void PlayerRowCellHolder_InitNull(void);
extern void PlayerRowCellHolder_Destroy(void);
extern u8 lbl_1_data_162CA0[];

extern void ArrangeExportTree_Clear(void *);
s32 ArrangeExportTree_Destroy(s32 arg0, int arg1);

int NumberTree_IsLess(void *, void *, void *);
void ArrangeExportTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void ArrangeExportTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *ArrangeExportTree_InitNode(D8008_Node *arg0, u16 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

D8008_Node *ArrangeExportTree_GetFirst(D8008_Tree *);

void *ExportKeptTree_SetPair(void *, s32 *, s32 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *ArrangeExportTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);

void *SeasonOwnPartPlayerList_Create(void *);
#pragma cplusplus on

class Obj6CFCFC {
public:
    u8 pad[0x38];
    void (Obj6CFCFC::*pmf)();
};

extern "C" void SeasonOwnPartPanel_SetStep(void *, s32);
extern "C" void *SeasonOwnPartPanel_Create(void *);

#pragma cplusplus reset

extern int memset();
extern void ScrollList_Create(void *, s32);
extern void WindowHolder_Init(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void CursorFrameHolder_Init(void *, s32);
extern void CursorFrameHolder_Destroy(void *, s32);
extern void ScrollList_Destroy(void *, s32);
extern void PlayerRowCellHolder_InitNull(void);
extern void PlayerRowCellHolder_Destroy(void);
extern u8 lbl_1_data_162CA0[];

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonOwnPartPlayerList_SetStep(void *, int);

#pragma cplusplus on

extern "C" u8 lbl_1_data_162E90[];
extern "C" void Slide_Create(void *);
extern "C" void SlideGroup_Create(void *);

extern "C" void SlideGroup_Destroy(void *, s32);
extern "C" void Slide_Destroy(void *, s32);
extern void PictureHolder_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void SlideGroup_Update(void *);
extern "C" void ScrollList_SetCursorStill(void *, s32);
extern "C" void ScrollList_ResetToTop(void *, s32);

extern "C" {
u32 SeasonOwnPart_IsChanceOn(void);
u32 SeasonOwnPart_IsChanceAtBat(void);
u32 fn_1_6D0D10(void);
u32 SeasonOwnPart_IsBatterOn(void);
u32 SeasonOwnPart_GetBatterMoment(void);
u32 fn_1_6D0DA0(void);
u32 SeasonOwnPart_IsPitcherOn(void);
u32 SeasonOwnPart_GetPitcherMoment(void);
u32 fn_1_6D0E30(void);
u32 Season_GetFollowedPitcher(void);
u32 Season_GetFollowedBatter(void);
}

#pragma cplusplus on
struct V6D07D8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct T6D07D8 { void *p; s32 x; };
extern "C" T6D07D8 buttonPics6CFA[];
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void *PictureHolder_Access(void *);

#pragma cplusplus reset

#pragma cplusplus reset

void* fn_1_32764C(void);
extern u32 SeasonOwnPart_ReadChanceOnField(void*);

extern u32 SeasonOwnPart_ReadChanceAtBatField(void*);

extern u32 fn_1_6D0D34(void*);

extern u32 SeasonOwnPart_ReadBatterOnField(void*);

extern u32 SeasonOwnPart_ReadBatterMomentField(void*);

extern u32 fn_1_6D0DC4(void*);

extern u32 SeasonOwnPart_ReadPitcherOnField(void*);

extern u32 SeasonOwnPart_ReadPitcherMomentField(void*);

extern u32 fn_1_6D0E54(void*);

extern u32 Season_GetFollowedPitcher(void);
extern u32 Season_GetFollowedBatter(void);
extern void SeasonOwnPartPanel_RefreshOptions(u8 *);

extern void SeasonOwnPart_WriteChanceOnField(void*, int);

extern void SeasonOwnPart_WriteChanceAtBatField(void*, int);

extern void fn_1_6D110C(void*, int);

void SeasonOwnPartPanel_InitValues(void *);
void SeasonOwnPartPanel_BuildParts(void *);

typedef struct { u8 pad[0x18]; s32 x; s32 y; } S6D22C8;
extern S6D22C8 Awards_GetWinner(s32, s32);
extern S6D22C8 *Postseason_GetMvp(void);

extern void *SeasonWork_Create(void *);
extern void fn_1_63AC80(void);
extern void SeasonPracticeManager_Open(void);
extern void *gSeasonWorkData[2];

#pragma inline_depth(8)

#pragma inline_depth(0)

#pragma cplusplus on

#pragma cplusplus reset

Unk8003E330* SeasonPlayerTables_Create(Unk8003E330* arg0);

extern void PlayerTables_Create(void*);
extern u8 lbl_1_data_160060[32];

void SeasonDataBase_Release(void *);
void SeasonPracticeManager_Close(void *);

void SeasonWork_ResetArrangeBackup(void *);
void fn_1_63ADCC(void *);

#pragma cplusplus on
extern "C" void fn_1_63AE48(void *);

#pragma cplusplus reset

extern void SeasonDataBase_DescribeParts(void *);
extern void SeasonWork_DescribeSizes(void *, s32);

extern void SeasonPracticeManager_Clear(void *);

typedef struct SlotDate6D2B38 {
    u16 year;
    u8 month, day, hour, minute, second;
} SlotDate6D2B38;
typedef struct SlotSummary6D2B38 {
    s32 league;
    s32 division;
    s32 clubId;
    u32 unkC_a : 12;
    u32 unkC_b : 10;
    u32 unkC_c : 10;
    s32 unk10;
    s32 unk14;
    s32 money;
    s32 payroll;
    u32 unk20_a : 4;
    u32 unk20_year : 11;
    u32 unk20_month : 7;
    u32 unk20_day : 7;
    u32 unk20_pad : 3;
    u32 unk24_hour : 7;
    u32 unk24_minute : 7;
    u32 unk24_second : 7;
    u32 unk24_pad : 11;
    u8 unk28[0x38];
} SlotSummary6D2B38;
extern s32 Clock_GetDate(void *);
extern void SeasonSaveSummary_Clear(void *);
extern void Season_GetUserPlace(s32 *, s32 *);
extern void Roster_CountByLevel(s32, s32 *, s32 *);
extern s32 Season_IsArrangePlace(s32);
extern void *Season_GetArrangeRecord(s32);
extern s32 Arrange_IsTeamUnedited();
extern s32 Season_GetClubId(s32);
extern void *Season_GetCalendar(void);
extern u32 Season_GetYear(void *);
extern u32 Season_GetMonth(void *);
extern u32 Season_GetDayOfMonth(void *);
extern s32 Finance_CalcPayroll(void);
extern s32 Team_GetDivisionPlace(s32);

typedef struct SeasonTableDesc {
    void *players;
    void *rosters;
    void *freeAgents;
    u32 slotsPerTeam;
    u32 capacity;
    u32 freeAgentSlots;
    u16 firstId;
    u16 lastId;
} SeasonTableDesc;
extern void *PlayerTablesPlaces_Clear(void *);
extern void PlayerTables_SetPlaces(void *, void *);
extern void SeasonDataBase_ConnectTables(void *);
extern void fn_1_4E12D4(u32);
extern void fn_1_4E12C8(u32);
extern void Season_SetState(u32);
extern void fn_1_5C21FC(u32);
extern void ModeFormations_SetTable(u32);
extern void Player_SetSeasonDataTable(u32, u32, u16);
extern void Player_SetSeasonStatsTable(u32, u32, u16);
extern void Player_SetPostseasonStatsTable(u32, u32, u16);
extern void Season_SetPlayerTables(void *, void *, void *);

void SeasonDataBase_ClearRecords(void);
void SeasonMatchBonusManager_Get(void);
void SeasonMatchBonusManager_ClearLevelBonuses(void);

void* SeasonDataBase_StartSeason(void);
extern void Finance_FillPastMonths(void*);

#pragma cplusplus on
class VCls1CR {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C(void *);
};

#pragma opt_propagation off

#pragma opt_propagation reset
extern "C" void UpdateTask_Create(void *);
extern "C" char lbl_1_data_163230[];
extern "C" void CheerTaskSteps_Init(s32 *);
extern "C" void CheerTaskSteps_SetOwner(int *, int);

#pragma cplusplus reset

extern void UpdateTask_Destroy(void *, s32);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void CheerTask_RunSteps(u8 *);
extern "C" void *CheerPanel_New(void *);

#pragma use_lmw_stmw on

#pragma dont_inline reset
#pragma cplusplus reset

void CheerTaskSteps_Next(void *);

#pragma use_lmw_stmw on

s32 CheerPanel_IsRunning(void *arg0);
void CheerPanel_Start(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsFinishPressed(s32);
s32 CheerPanel_IsSlideOver(void *);
void CheerPanel_Finish(void *);

void CheerPanel_SetVisible(void *, s32);

void CheerTaskSteps_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset
extern void *gGameState[];
extern s32 lbl_1_bss_2311C;
extern u8 gMem1Heap[32];
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);

extern void* gGameState[];

#pragma cplusplus on

extern "C" void *ShopCardThrow_New(s32 arg0) {
    void *obj = Memory_NewInHeap(0x2180, 1);
    if (obj != 0) {
        obj = ShopCardThrow_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VCls44 *)obj)->vf44();
    }
    return obj;
}
#pragma inline_depth(8)
#pragma cplusplus on
typedef struct Vec4_6D3A14 { f32 x, y, z, w; } Vec4_6D3A14 __attribute__((aligned(16)));
typedef struct Mtx34_6D3A14 { f32 m[3][4]; } Mtx34_6D3A14 __attribute__((aligned(16)));
class Picture_6D3A14 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32 visible);
    u8 pad4[0xFC];
};
struct Node_6D3A14 {
    u8 pad0[0x40];
    Vec4_6D3A14 place;  /* 0x40 */
    Vec4_6D3A14 turn;   /* 0x50 */
    Vec4_6D3A14 scale;  /* 0x60 */
};
struct Quad_6D3A14 {
    u8 pad0[0x160];
    Node_6D3A14 node;   /* 0x160 */
};
/* A hundred cards that fly up from the bottom of the screen, then a title that comes in and goes out. */
struct Cards_6D3A14 {
    void *vt;
    u8 pad4[0xD8];
    s32 step;                   /* 0x00DC */
    u8 hurry;                   /* 0x00E0 */
    u8 withTitle;               /* 0x00E1 */
    s16 count;                  /* 0x00E2 */
    Quad_6D3A14 *cards[100];    /* 0x00E4 */
    u8 pad274[0xC];
    Vec4_6D3A14 place[100];     /* 0x0280 */
    Vec4_6D3A14 turn[100];      /* 0x08C0 */
    Vec4_6D3A14 scale[100];     /* 0x0F00 */
    f32 speed[100];             /* 0x1540 */
    f32 speedX[100];            /* 0x16D0 */
    f32 speedY[100];            /* 0x1860 */
    f32 angle[100];             /* 0x19F0 */
    f32 spin[100];              /* 0x1B80 */
    s32 state[100];             /* 0x1D10: 0 waits, 1 flies, 2 is gone */
    s16 delay[100];             /* 0x1EA0 */
    u8 pad1F68[8];
    Picture_6D3A14 back;        /* 0x1F70 */
    Picture_6D3A14 title;       /* 0x2070 */
    f32 grown;                  /* 0x2170 */
    f32 backY;                  /* 0x2174 */
    s16 timer;                  /* 0x2178 */
    s16 soundTimer;             /* 0x217A */
};
extern "C" {
void Pane_Create(void *);
void Picture_Create(void *);
extern void *lbl_1_data_163288[];
}
static inline Vec4_6D3A14 *startVec_6D3A14(Vec4_6D3A14 *v) {
    v->x = v->y = v->z = 0.0f;
    v->w = 1.0f;
    return v;
}
static inline void startVecs_6D3A14(Vec4_6D3A14 *v, Vec4_6D3A14 *end) {
    do {
        startVec_6D3A14(v);
        v++;
    } while (v < end);
}
extern "C" void *ShopCardThrow_Create(void *arg0) {
    Cards_6D3A14 *self = (Cards_6D3A14 *)arg0;
    s32 i;
    Pane_Create(self);
    self->vt = ((char *)lbl_1_data_163288);
    startVecs_6D3A14(self->place, self->place + 100);
    startVecs_6D3A14(self->turn, self->turn + 100);
    startVecs_6D3A14(self->scale, self->scale + 100);
    Picture_Create(&self->back);
    Picture_Create(&self->title);
    self->hurry = 0;
    self->grown = 0.1f;
    for (i = 0; i < 100; i++) {
        self->cards[i] = 0;
    }
    self->timer = 0;
    self->soundTimer = 0;
    return self;
}
#pragma cplusplus reset
#pragma inline_depth(0)


extern void *lbl_1_data_163288[];
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *ShopCardThrow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((char *)lbl_1_data_163288);
        for (i = 0, off = 0; i < 100; i++, off += 4) {
            if (*(void **)((u8 *)arg0 + off + 0xE4) != 0) {
                if (*(void **)((u8 *)arg0 + off + 0xE4) != 0) {
                    (*(ObjVt08 **)((u8 *)arg0 + off + 0xE4))->vf08(1);
                }
                *(void **)((u8 *)arg0 + off + 0xE4) = 0;
            }
        }
        Picture_Destroy((u8 *)arg0 + 0x2070, -1);
        Picture_Destroy((u8 *)arg0 + 0x1F70, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" {
void TexQuad_Show(Quad_6D3A14 *, s32);
void TexQuad_SetSize(Quad_6D3A14 *, f32, f32);
void TexQuad_SetTexelRect(Quad_6D3A14 *, s32, s32, s32, s32);
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, s32);
f32 Pane_GetY(void *);
s32 Layout_GetWidth(void);
void Pane_AddX(void *, f32);
}
s32 cardPicture_6D3C54 = 0x401E4EC0;
s32 cardPalette_6D3C54 = 0x401F5100;
s32 backPicture_6D3C54 = 0x40001E40;
s32 titlePicture_6D3C54 = 0x4011C264;
struct Made_6D3A14 {
    f32 x, y, z, w;
    Made_6D3A14(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
} __attribute__((aligned(16)));
extern "C" Quad_6D3A14 *TexQuad_NewFromFile(void *, s32, s32, s32, s32, Made_6D3A14, Made_6D3A14, Made_6D3A14, Made_6D3A14);
#pragma ppc_iro_level 1
/* Makes the cards and the two pictures, all of them hidden. */
extern "C" void ShopCardThrow_Build(Cards_6D3A14 *self) {
    s32 i;
    self->step = 0;
    for (i = 0; i < 100; i++) {
        self->cards[i] = TexQuad_NewFromFile(self, 0x680, cardPicture_6D3C54, cardPalette_6D3C54, 0x12, Made_6D3A14(1.0f, 1.0f, 1.0f, 1.0f),
            Made_6D3A14(1.0f, 1.0f, 1.0f, 1.0f), Made_6D3A14(1.0f, 1.0f, 1.0f, 1.0f), Made_6D3A14(1.0f, 1.0f, 1.0f, 1.0f));
        TexQuad_Show(self->cards[i], 0);
        TexQuad_SetSize(self->cards[i], 176.0f, 243.0f);
        TexQuad_SetTexelRect(self->cards[i], 0, 0, 176, 243);
    }
    Screen_AttachNode(&self->back, (s32)self);
    Pane_SetRoot(&self->back, 0);
    Picture_Load(&self->back, 0x680, backPicture_6D3C54);
    self->back.setVisible(0);
    self->backY = Pane_GetY(&self->back);
    Screen_AttachNode(&self->title, (s32)self);
    Pane_SetRoot(&self->title, 0);
    Picture_Load(&self->title, 0x680, titlePicture_6D3C54);
    self->title.setVisible(0);
    Pane_AddX(&self->title, -Layout_GetWidth());
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" {
s32 Random_GetRange(s32, s32);
void Node_SetAlpha(void *, f32);
f32 Node_GetAlpha(void *);
void Node3D_SetChanged(void *, s32);
f64 cos(f64);
f64 sin(f64);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Pane_SetScaleY(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
void Pane_SetX(void *, f32);
s32 ShopCardThrow_IsCardOnScreen(Cards_6D3A14 *, s32);
}
static inline void copyVec_6D3A14(Vec4_6D3A14 *to, const Vec4_6D3A14 &from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}
static inline void copyVec_6D3A14(Vec4_6D3A14 *to, const Made_6D3A14 &from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}
static inline void setPlace_6D3A14(Quad_6D3A14 *card, Vec4_6D3A14 v) {
    copyVec_6D3A14(&card->node.place, v);
    Node3D_SetChanged(&card->node, 1);
}
static inline void setTurn_6D3A14(Quad_6D3A14 *card, Vec4_6D3A14 v) {
    copyVec_6D3A14(&card->node.turn, v);
    Node3D_SetChanged(&card->node, 1);
}
static inline void setScale_6D3A14(Quad_6D3A14 *card, Vec4_6D3A14 v) {
    copyVec_6D3A14(&card->node.scale, v);
    Node3D_SetChanged(&card->node, 1);
}
static inline void setVec_6D3A14(Vec4_6D3A14 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
#pragma fp_contract off
/* One frame; 1 when everything is over. */
extern "C" u32 ShopCardThrow_Update(Cards_6D3A14 *self) {
    u32 over = 1;
    switch (self->step) {
    case 0:
        for (s32 i = 0; i < self->count; i++) {
            self->state[i] = 0;
            self->delay[i] = i * 3 + Random_GetRange(0, 3);
            Node_SetAlpha(&self->cards[i]->node, 0.0f);
            copyVec_6D3A14(&self->place[i], Made_6D3A14(0.0f, -224.0f, 0.0f, 1.0f));
            self->speed[i] = 7.0f + Random_GetRange(0, 8);
            self->angle[i] = 45.0f + Random_GetRange(0, 90);
            f32 turn = 3.1415927f * self->angle[i] / 180.0f;
            self->speedX[i] = self->speed[i] * (f32)cos(turn);
            self->speedY[i] = self->speed[i] * (f32)sin(turn);
            copyVec_6D3A14(&self->turn[i], Made_6D3A14(0.0f, 0.0f, turn, 1.0f));
            self->spin[i] = Random_GetRange(0, 30) - 15.0f;
            f32 size = 0.1f + 0.1f * Random_GetRange(0, 3);
            copyVec_6D3A14(&self->scale[i], Made_6D3A14(size, size, 1.0f, 1.0f));
            setScale_6D3A14(self->cards[i], self->scale[i]);
            setTurn_6D3A14(self->cards[i], self->turn[i]);
            setPlace_6D3A14(self->cards[i], self->place[i]);
        }
        self->step = 1;
        over = 0;
        break;
    case 1:
        for (s32 i = 0; i < self->count; i++) {
            if (self->state[i] == 0) {
                if (self->hurry) {
                    self->state[i] = 2;
                } else if (--self->delay[i] <= 0) {
                    if (--self->soundTimer <= 0) {
                        Sound_PlayEffect(Engine_GetSound(), 0x21E7);
                        self->soundTimer = 10;
                    }
                    self->state[i] = 1;
                    TexQuad_Show(self->cards[i], 1);
                }
            } else if (self->state[i] == 1) {
                if (self->hurry) {
                    f32 alpha = Node_GetAlpha(&self->cards[i]->node) - 0.1;
                    if (alpha < 0.1f) {
                        TexQuad_Show(self->cards[i], 0);
                        self->state[i] = 2;
                    } else {
                        Node_SetAlpha(&self->cards[i]->node, alpha);
                    }
                } else {
                    f32 alpha = Node_GetAlpha(&self->cards[i]->node);
                    alpha += 0.05;
                    if (alpha > 1.0f) {
                        alpha = 1.0f;
                    }
                    Node_SetAlpha(&self->cards[i]->node, alpha);
                    copyVec_6D3A14(&self->scale[i], Made_6D3A14(0.01f + self->scale[i].x, 0.01f + self->scale[i].y, 1.0f, 1.0f));
                    setScale_6D3A14(self->cards[i], self->scale[i]);
                    self->angle[i] += self->spin[i];
                    if (self->angle[i] > 180.0f) {
                        self->angle[i] -= 360.0f;
                    }
                    if (self->angle[i] < -180.0f) {
                        self->angle[i] += 360.0f;
                    }
                    f32 turn = 3.1415927f * self->angle[i] / 180.0f;
                    if (turn < -3.1415927f) {
                        turn += 6.2831855f;
                    }
                    if (turn > 3.1415927f) {
                        turn -= 6.2831855f;
                    }
                    copyVec_6D3A14(&self->turn[i], Made_6D3A14(0.0f, 0.0f, turn, 1.0f));
                    setTurn_6D3A14(self->cards[i], self->turn[i]);
                    self->place[i].x += self->speedX[i];
                    self->place[i].y += self->speedY[i];
                    setPlace_6D3A14(self->cards[i], self->place[i]);
                    if (ShopCardThrow_IsCardOnScreen(self, i) == 0) {
                        TexQuad_Show(self->cards[i], 0);
                        self->state[i] = 2;
                    }
                }
            }
            if (self->state[i] != 2) {
                over = 0;
            }
        }
        if (over == 1 && self->withTitle) {
            self->step = 2;
            self->hurry = 0;
            self->back.setVisible(1);
            Pane_SetScaleY(&self->back, self->grown);
            over = 0;
        }
        break;
    case 2:
        over = 0;
        self->step = 3;
        Sound_PlayEffect(Engine_GetSound(), 0x21E8);
        break;
    case 3:
        over = 0;
        self->grown += 0.1;
        if (self->hurry) {
            self->grown += 0.1f;
        }
        if (self->grown >= 1.0f) {
            self->grown = 1.0f;
            self->step = 4;
        }
        Pane_SetScaleY(&self->back, self->grown);
        Pane_SetY(&self->back, self->backY + (108.0f - 108.0f * self->grown) / 2.0f);
        break;
    case 4:
        over = 0;
        self->title.setVisible(1);
        Pane_AddX(&self->title, 40.0f);
        if (Pane_GetX(&self->title) >= 43.0f) {
            Pane_SetX(&self->title, 43.0f);
            self->step = 5;
            self->timer = 0;
        }
        break;
    case 5:
        over = 0;
        self->timer++;
        if (self->hurry) {
            self->timer++;
        }
        if (self->timer >= 60) {
            self->step = 6;
        }
        break;
    case 6: {
        over = 0;
        Pane_AddX(&self->title, 40.0f);
        f32 end = Layout_GetWidth();
        if (Pane_GetX(&self->title) >= end) {
            self->title.setVisible(0);
            self->step = 7;
        }
        break;
    }
    case 7:
        over = 0;
        self->grown -= 0.1;
        if (self->hurry) {
            self->grown -= 0.1f;
        }
        if (self->grown < 0.1f) {
            self->grown = 0.1f;
            self->step = 8;
            self->back.setVisible(0);
        }
        Pane_SetScaleY(&self->back, self->grown);
        Pane_SetY(&self->back, self->backY + (108.0f - 108.0f * self->grown) / 2.0f);
        break;
    case 8:
        break;
    }
    return over;
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" {
Mtx34_6D3A14 *Mtx_MakeRotationZ(Mtx34_6D3A14 *, f32);
Mtx34_6D3A14 *Mtx_ScaleRowsXYZ(Mtx34_6D3A14 *, f32, f32, f32);
Vec4_6D3A14 *Mtx_MultVec4(Vec4_6D3A14 *, const Mtx34_6D3A14 *, const Vec4_6D3A14 *);
void Vec_AddSelf(Vec4_6D3A14 *, const Vec4_6D3A14 *);
}
/* Is any part of a card on the screen? */
extern "C" s32 ShopCardThrow_IsCardOnScreen(Cards_6D3A14 *self, s32 card) {
    f32 w = 176.0f;
    f32 h = 243.0f;
    Vec4_6D3A14 corners[4];
    setVec_6D3A14(&corners[0], -w / 2.0f, h / 2.0f, 0.0f, 1.0f);
    setVec_6D3A14(&corners[1], w / 2.0f, h / 2.0f, 0.0f, 1.0f);
    setVec_6D3A14(&corners[2], -w / 2.0f, -h / 2.0f, 0.0f, 1.0f);
    setVec_6D3A14(&corners[3], w / 2.0f, -h / 2.0f, 0.0f, 1.0f);
    Mtx34_6D3A14 turned;
    Mtx_MakeRotationZ(&turned, self->turn[card].z);
    Mtx34_6D3A14 m;
    Vec4_6D3A14 at[4];
    Vec4_6D3A14 scale;
    copyVec_6D3A14(&scale, self->scale[card]);
    m = *Mtx_ScaleRowsXYZ(&turned, scale.x, scale.y, scale.z);
    startVec_6D3A14(&at[0]);
    startVec_6D3A14(&at[1]);
    startVec_6D3A14(&at[2]);
    startVec_6D3A14(&at[3]);
    Vec4_6D3A14 place;
    copyVec_6D3A14(&place, self->place[card]);
    Vec4_6D3A14 box;
    s32 i;
    for (i = 0; i < 4; i++) {
        Vec4_6D3A14 v;
        Mtx_MultVec4(&v, &m, &corners[i]);
        copyVec_6D3A14(&at[i], v);
        Vec_AddSelf(&at[i], &place);
    }
    setVec_6D3A14(&box, at[0].x, at[0].y, at[0].x, at[0].y);
    for (i = 1; i < 4; i++) {
        if (box.x > at[i].x) {
            box.x = at[i].x;
        }
        if (box.y < at[i].y) {
            box.y = at[i].y;
        }
        if (box.z < at[i].x) {
            box.z = at[i].x;
        }
        if (box.w > at[i].y) {
            box.w = at[i].y;
        }
    }
    s32 width = 512;
    s32 height = 448;
    if (box.x > width / 2 || box.y < -height / 2 || box.z < -width / 2 || box.w > height / 2) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(0)


extern "C" void ShopCardThrow_Hurry(u8 *arg0) {
    arg0[0xE0] = 1;
}

extern "C" void ShopCardThrow_Start(u8 *arg0, s32 arg1, u8 arg2) {
    if (arg1 >= 100) {
        arg1 = 100;
    }
    if (arg1 <= 0) {
        arg1 = 1;
    }
    arg0[0xE1] = arg2;
    *(s16 *)(arg0 + 0xE2) = arg1;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off

typedef struct Unk23120 {
    u8 flags[0x16F];
    u8 unk16F;
    s32 unk170;
    s32 unk174;
    u8 unk178;
} Unk23120;

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_163288[18] = {
    0, 0, (void *)ShopCardThrow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)ShopCardThrow_Hurry, (void *)ShopCardThrow_Start,
    (void *)ShopCardThrow_Build
};
