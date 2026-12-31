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

void *SeasonRegisterHeader_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x2A40);
    if (p != 0) {
        p = SeasonRegisterHeader_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonRegisterHeader_Build(p, arg1);
    }
    return p;
}

extern void MenuScreen_Create(void *);
extern void ListCursor_Create(void *);
extern void *lbl_1_data_1620E8[];
void *SeasonRegisterHeader_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_1620E8);
    *(s32 *)(p + 0x2938) = 0;
    *(s32 *)(p + 0x293C) = 0;
    *(s32 *)(p + 0x2940) = 0;
    ListCursor_Create(p + 0x2944);
    *(u8 *)(p + 0x29B0) = 1;
    *(s32 *)(p + 0x29B4) = 0;
    *(s32 *)(p + 0x2A30) = 0;
    memset(p + 0x29C4, 0, 0xC);
    memset(p + 0x29D0, 0, 0x10);
    memset(p + 0x29E0, 0, 0x10);
    memset(p + 0x29F0, 0, 0x10);
    memset(p + 0x29B8, 0, 0xC);
    memset(p + 0x2A00, 0, 0x30);
    return arg0;
}

void *SeasonRegisterHeader_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2944, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct V6C2D50 { s32 a[4]; } __attribute__((aligned(16)));
struct F6C2D50 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct O6C2D50 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
extern "C" void Math_ClearVec4(void *);
struct Wgt6C4E80;
extern "C" Wgt6C4E80 *Picture_AddEmpty(void *);
extern "C" void *Window_New(void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *SeasonButton_New(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
struct Wgt6C4E80;
extern "C" Wgt6C4E80 *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ListCursor_SetHorizontalMode(void *, s32);
extern "C" void ListCursor_SetVerticalMode(void *, s32);
extern "C" void SeasonRegisterHeader_PlaceCursor(void *);
static s32 t0[2] = { 0x400002B8, 0x40000300 };
s32 lbl_1_data_162080[3] = { 0x40000448, 0x400003DC, 0x40000370 };
s32 lbl_1_data_16208C = 0x4000904C;
s32 lbl_1_data_162090[3][2] = { { 0x400000AC, 0x400000B0 }, { 0x400000B4, 0x400000B8 }, { 0x400000BC, 0x400000C0 } };
static s32 t30[3] = { 0x40000070, 0x40000074, 0x40000078 };
s32 lbl_1_data_1620B8[12] = { 0x40000094, 0x40000098, 0x4000009C, 0x400000A0, 0x400000A4, 0x400000A8, 0x4000007C, 0x40000080, 0x40000084, 0x40000088, 0x4000008C, 0x40000090 };
struct S6C2D50 { u8 pad0[0x2938]; void *m2938; u8 pad1[4]; s32 m2940; u8 m2944[0x29B4 - 0x2944]; void *m29B4; void *m29B8[3]; void *m29C4[3]; u8 pad2[4]; void *m29D4; u8 pad3[8]; void *m29E0; u8 pad4[4]; void *m29E8; u8 pad5[8]; O6C2D50 *m29F4; u8 pad6[8]; void *m2A00[12]; };
extern "C" void SeasonRegisterHeader_Build(void *self_, void *arg) {
    S6C2D50 *self = (S6C2D50 *)self_;
    s32 i, j;
    F6C2D50 pos;
    Math_ClearVec4(&pos);
    self->m2938 = Picture_AddEmpty(arg);
    self->m29C4[0] = Window_New(self->m2938);
    Pane_SetRoot(self->m29C4[0], 0);
    Window_AddPanelByPair(self->m29C4[0], 0xd2e, lbl_1_data_162090[0], 0, 0);
    self->m29C4[1] = Window_New(self->m29C4[0]);
    Pane_SetRoot(self->m29C4[1], 0);
    Window_AddPanelByPair(self->m29C4[1], 0xd2e, lbl_1_data_162090[1], 1, 0);
    self->m29C4[2] = Window_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->m29C4[2], 0);
    Window_AddPanelByPair(self->m29C4[2], 0xd2e, lbl_1_data_162090[2], 0, 4);
    ((O6C2D50 *)self->m29C4[2])->v10(0);
    self->m29E0 = SeasonButton_New(self->m29C4[0], 0);
    Pane_SetRoot(self->m29E0, 0);
    V6C2D50 a;
    SeasonLayout_GetPicturePosition(&a, 0xd2e, (void *)t30[0]);
    Pane_SetPos(self->m29E0, &a);
    self->m29D4 = Picture_AddFromFile(self->m29C4[0], 0xd2e, (void *)t0[self->m2940], 0);
    Pane_SetRoot(self->m29D4, 0);
    V6C2D50 b;
    SeasonLayout_GetPicturePosition(&b, 0xd2e, (void *)t30[1]);
    Pane_SetPos(self->m29D4, &b);
    Picture_SetAutoPos(self->m29D4, 0);
    self->m29F4 = (O6C2D50 *)Picture_AddFromFile(self->m29D4, 0x29, (void *)lbl_1_data_16208C, 0);
    Pane_SetRoot(self->m29F4, 0);
    self->m29F4->v10(0);
    self->m29E8 = SeasonButton_New(self->m29C4[0], 1);
    Pane_SetRoot(self->m29E8, 0);
    V6C2D50 c;
    SeasonLayout_GetPicturePosition(&c, 0xd2e, (void *)t30[2]);
    Pane_SetPos(self->m29E8, &c);
    for (i = 0; i < 3; i++) {
        self->m29B8[i] = Picture_AddFromFile(self->m29C4[i], 0xd2e, (void *)lbl_1_data_162080[i], 0);
        Pane_SetRoot(self->m29B8[i], 0);
    }
    self->m29B4 = CursorFrame_New(self->m29C4[0], 0);
    Pane_SetRoot(self->m29B4, 0);
    for (i = 0; i < 4; i++) {
        self->m2A00[i] = NumberText_Create(self->m29C4[1], 2, 0x10);
        Pane_SetRoot(self->m2A00[i], 0);
        V6C2D50 d;
        SeasonLayout_GetPicturePosition(&d, 0xd2e, (void *)lbl_1_data_1620B8[i]);
        Pane_SetPos(self->m2A00[i], &d);
        NumberText_SetAlign(self->m2A00[i], 1);
        NumberText_SetColor(self->m2A00[i], 3);
        NumberText_SetValue(self->m2A00[i], 0, 1, 0);
    }
    for (i = 4; i < 6; i++) {
        self->m2A00[i] = NumberText_Create(self->m29C4[0], 2, 0x10);
        Pane_SetRoot(self->m2A00[i], 0);
        V6C2D50 e;
        SeasonLayout_GetPicturePosition(&e, 0xd2e, (void *)lbl_1_data_1620B8[i]);
        Pane_SetPos(self->m2A00[i], &e);
        NumberText_SetAlign(self->m2A00[i], 1);
        NumberText_SetColor(self->m2A00[i], 4);
        NumberText_SetValue(self->m2A00[i], 0, 1, 0);
    }
    for (j = 6; j < 12; j++) {
        self->m2A00[j] = NumberText_Create(self->m29C4[2], 2, 0x10);
        Pane_SetRoot(self->m2A00[j], 0);
        V6C2D50 f;
        SeasonLayout_GetPicturePosition(&f, 0xd2e, (void *)lbl_1_data_1620B8[j]);
        Pane_SetPos(self->m2A00[j], &f);
        NumberText_SetAlign(self->m2A00[j], 1);
        NumberText_SetColor(self->m2A00[j], 4);
        NumberText_SetValue(self->m2A00[j], 0, 1, 0);
    }
    ListCursor_SetOrientation(self->m2944, 0);
    ListCursor_SetColumns(self->m2944, 3);
    ListCursor_SetCount(self->m2944, 3);
    ListCursor_SetIndex(self->m2944, 0);
    ListCursor_SetHorizontalMode(self->m2944, 1);
    ListCursor_SetVerticalMode(self->m2944, 1);
    SeasonRegisterHeader_PlaceCursor(self);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma dont_inline on
void SeasonRegisterHeader_PlaceCursor(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 i = ListCursor_GetIndex((u8 *)arg0 + 0x2944);
    CursorFrame_FitPictureFromFile(*(void **)((u8 *)arg0 + 0x29b4), 0xd2e, lbl_1_data_162078[*(s32 *)((u8 *)arg0 + 0x2940)], 1);
    SeasonLayout_GetPicturePosition(v, 0xd2e, lbl_1_data_1620A8[i]);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x29b4), v);
}
#pragma dont_inline reset

#pragma cplusplus on
class VObj6C3218 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
extern "C" void SeasonRegisterHeader_SetButtonDisabled(u8 *arg0, s32 arg1, void *arg2) {
    if (arg1 < 4) {
        void *p = *(void **)(arg0 + arg1 * 4 + 0x29e0);
        if (p != 0) {
            Menu_SetButtonDisabled(p, arg2);
        } else {
            VObj6C3218 *q = *(VObj6C3218 **)(arg0 + arg1 * 4 + 0x29f0);
            q->vf10(arg2);
        }
    }
}
#pragma cplusplus reset


u32 SeasonRegisterHeader_IsButtonDisabled(u8 *arg0, s32 arg1) {
    u32 Menu_IsButtonDisabled(void *);
    if (arg1 >= 4) {
        return 0;
    } else {
        if (*(void **)(arg0 + arg1 * 4 + 0x29e0) != 0) {
            return Menu_IsButtonDisabled(*(void **)(arg0 + arg1 * 4 + 0x29e0));
        } else {
            return Node_IsVisible(*(void **)(arg0 + arg1 * 4 + 0x29f0));
        }
    }
}


void NumberText_SetColor(void *, s32);
void SeasonRegisterHeader_SetNumber(u8 *arg0, s32 arg1, s32 arg2) {
    void NumberText_SetColor(void *, s32);
    void NumberText_SetValue(void *, s32, s32, s32);
    if (arg1 == 4) {
        NumberText_SetColor(*(void **)(arg0 + arg1 * 4 + 0x2a00), arg2 < 0 ? 1 : 4);
    }
    NumberText_SetValue(*(void **)(arg0 + arg1 * 4 + 0x2a00), arg2, 1, 0);
}

void *SeasonRegisterHeader_SetCursorStill(u8 *arg0) {
    void *CursorFrame_SetStill(void *);
    return CursorFrame_SetStill(*(void **)(arg0 + 0x29b4));
}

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
void SeasonRegisterHeader_SelectButton(u8 *arg0, s32 arg1) {
    if (arg1 < 4) {
        *(s32 *)(arg0 + 0x293C) = arg1;
        ListCursor_SetIndex(arg0 + 0x2944, arg1);
        SeasonRegisterHeader_PlaceCursor(arg0);
    }
}
void SeasonRegisterHeader_Update(u8 *arg0) {
    s32 hit;
    Screen_Update(arg0);
    if (CursorFrame_IsBlinking(*(s32 *)(arg0 + 0x29B4)) != 0) {
        PadManager_GetMergedPad(Engine_GetPad(), 0);
        hit = 0;
        if (Input_IsUpPressed(0) != 0) {
            hit = 1;
            ListCursor_MoveUp(arg0 + 0x2944);
        }
        if (Input_IsDownPressed(0) != 0) {
            hit = 1;
            ListCursor_MoveDown(arg0 + 0x2944);
        }
        if (hit != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            *(s32 *)(arg0 + 0x293C) = ListCursor_GetIndex(arg0 + 0x2944);
            SeasonRegisterHeader_PlaceCursor(arg0);
        }
    }
}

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
extern "C" void SeasonRegisterHeader_Init(Obj6C3410 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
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
extern "C" void SeasonRegisterHeader_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj6C **)(arg0 + 0x29B4))->vf10(0);
}
extern "C" void SeasonRegisterHeader_Refresh(u8 *arg0) {
    MenuScreen_Refresh(arg0);
    (*(VObj6C **)(arg0 + 0x29B4))->vf10(1);
}

extern "C" void fn_1_17308(void *);
extern "C" void SeasonRegisterHeader_OnClose(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj6C **)(arg0 + 0x29B4))->vf10(0);
}

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
extern "C" void SeasonRegisterHeader_Release(Obj6C3540 *self) {
    fn_1_E4D1C(self);
    if (self->root != 0) {
        delete self->root;
        self->root = 0;
    }
    if (self->cursor != 0) {
        delete self->cursor;
        self->cursor = 0;
    }
    if (self->unk2A30 != 0) {
        delete self->unk2A30;
        self->unk2A30 = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->unk29B8[i] != 0) {
            delete self->unk29B8[i];
            self->unk29B8[i] = 0;
        }
        if (self->windows[i] != 0) {
            delete self->windows[i];
            self->windows[i] = 0;
        }
    }
    for (s32 j = 0; j < 4; j++) {
        if (self->unk29D0[j] != 0) {
            delete self->unk29D0[j];
            self->unk29D0[j] = 0;
        }
        if (self->buttons[j] != 0) {
            delete self->buttons[j];
            self->buttons[j] = 0;
        }
        if (self->unk29F0[j] != 0) {
            delete self->unk29F0[j];
            self->unk29F0[j] = 0;
        }
    }
    for (s32 k = 0; k < 12; k++) {
        if (self->numbers[k] != 0) {
            delete self->numbers[k];
            self->numbers[k] = 0;
        }
    }
}
#pragma cplusplus reset

extern "C" void MenuScreen_Build(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230268(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_1620E8[74] = {
    0, 0, (void *)SeasonRegisterHeader_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonRegisterHeader_Release, (void *)SeasonRegisterHeader_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MenuScreen_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRegisterHeader_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)SeasonRegisterHeader_StartEnter, (void *)fn_1_14344, (void *)SeasonRegisterHeader_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)SeasonRegisterHeader_OnClose, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
