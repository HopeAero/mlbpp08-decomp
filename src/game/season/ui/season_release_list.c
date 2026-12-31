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
extern void *lbl_1_data_162258[];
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

extern "C" void *ReleaseList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1010);
    VCls40 *obj = (VCls40 *)(p ? ReleaseList_Create(p) : p);
    if (obj != 0) {
        obj = (VCls40 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}

void *ReleaseList_Create(void *arg0) {
    TabbedRowList_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_162258);
    *(s32 *)((u8 *)arg0 + 0xEC4) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC8) = 0;
    memset((u8 *)arg0 + 0xECC, 0, 0x28);
    memset((u8 *)arg0 + 0xEF4, 0, 0x28);
    memset((u8 *)arg0 + 0xF44, 0, 0xA0);
    memset((u8 *)arg0 + 0xF1C, 0, 0x28);
    memset((u8 *)arg0 + 0xFE4, 0, 0x28);
    return arg0;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *ReleaseList_Destroy(u8 *self, s32 arg1) {
    extern void TabbedRowList_Destroy(void *, s32);
    extern void *lbl_1_data_162258[];
    if (self != 0) {
        s32 off;
        s32 n;
        s32 i;
        *(void **)self = ((char *)lbl_1_data_162258);
        for (n = 0, off = 0; n < 40; n++, off += 4) {
            VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)(self + off + 0xF44);
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)(self + off + 0xF44) = 0;
            }
        }
        for (i = 0, off = 0; i < 10; i++, off += 4) {
            u8 *slot = self + off;
            VObjDel44E4D4 *obj = *(VObjDel44E4D4 **)(slot + 0xECC);
            if (obj != 0) {
                delete obj;
                slot = self + off;
                *(VObjDel44E4D4 **)(slot + 0xECC) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0xFE4);
            if (obj != 0) {
                delete obj;
                slot = self + off;
                *(VObjDel44E4D4 **)(slot + 0xFE4) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0xEF4);
            if (obj != 0) {
                delete obj;
                slot = self + off;
                *(VObjDel44E4D4 **)(slot + 0xEF4) = 0;
            }
            obj = *(VObjDel44E4D4 **)(slot + 0xF1C);
            if (obj != 0) {
                delete obj;
                *(VObjDel44E4D4 **)(self + off + 0xF1C) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(self + 0xEC8) != 0) {
            delete *(VObjDel44E4D4 **)(self + 0xEC8);
            *(VObjDel44E4D4 **)(self + 0xEC8) = 0;
        }
        TabbedRowList_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, void *, void *);
#pragma cplusplus reset
#pragma use_lmw_stmw off
#pragma cplusplus on
struct V6C3A14 { s32 a[4]; } __attribute__((aligned(16)));
struct F6C3A14 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct O6C3A14 { s32 m0, m4, m8, mC; u8 m10[0x240]; s32 m250, m254, m258, m25C; F6C3A14 m260; } __attribute__((aligned(16)));
struct S6C3A14 { u8 pad[0xEC8]; void *mEC8; void *mECC[10]; void *mEF4[10]; void *mF1C[10]; void *mF44[10][4]; void *mFE4[10]; };
struct R6C3A14 { u8 pad[0xf44]; void *n[4]; };
extern "C" void Math_ClearVec4(void *);
extern "C" void *StatsListDisplay_Create(void *);
extern "C" void *StatsListDisplay_ReleaseParts(void *, int);
extern "C" void Layout_LoadPoint(void *, int, int);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" int ColumnWidthList_Add(void *, f32 *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void TabbedRowList_SetDisplay(void *, void *);
extern "C" void TabbedRowList_BuildRows(void *, void *);
extern "C" void *TabbedRowList_GetPanel(void *);
extern "C" void *Window_New(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" s32 TabbedRowList_GetRow(void *, u32);
extern "C" void *Node_AddChild(void *);
extern "C" void *SeasonRosterNameRow_New(void *, s32);
extern "C" void Window_AddText(void *, s32, void *, s32, void *);
struct Wgt6C4E80;
extern "C" Wgt6C4E80 *Picture_AddEmpty(void *);
extern "C" Wgt6C4E80 *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void ScrollListBase_ShowPageCounter(u8 *, void *, void *);
s32 lbl_1_data_162210[6] = { 0x40020948, 0x40020870, 0x400209D8, 0x40020900, 0x40020990, 0x400208B8 };
s32 lbl_1_data_162228 = 0x400203B4;
s32 lbl_1_data_16222C = 0x4002065C;
s32 lbl_1_data_162230[4] = { 0x400203B8, 0x400203BC, 0x400203C0, 0x400203C4 };
static s32 t30_6C3A14[2] = { 0x40020528, 0x40020570 };
static s32 k38_6C3A14 = 0x400203B0;
s32 lbl_1_data_16224C[3] = { 0x400206C8, 0x400206C4, 0x400206CC };
extern "C" void ReleaseList_Build(S6C3A14 *self, void *arg) {
    static const s32 r_6C3A14[7] = { 0x400206A0, 0x400206A4, 0x400206A8, 0x400206AC, 0x400206B0, 0x400206B4, 0x400206B8 };
    s32 p;
    s32 off;
    s32 i;
    s32 n;
    O6C3A14 o;
    F6C3A14 pos;
    Math_ClearVec4(&pos);
    StatsListDisplay_Create(&o);
    Layout_LoadPoint(&pos, 0xc1f, 0x400206D0);
    o.m0 = 3;
    o.m4 = 6;
    o.m8 = 0x2c;
    o.mC = 0xa;
    V6C3A14 a;
    ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&a, (void *)0xc1f, 0x400206A0, 0x400206BC);
    o.m254 = Rect_GetHeight(&a);
    V6C3A14 b;
    ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&b, (void *)0xc1f, 0x400206BC, 0x400206C0);
    o.m250 = Rect_GetHeight(&b);
    o.m25C = 2;
    for (i = 0; i < 6; i++) {
        V6C3A14 c;
        ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&c, (void *)0xc1f, r_6C3A14[i], r_6C3A14[i + 1]);
        f32 x = (f32)Rect_GetWidth(&c);
        ColumnWidthList_Add(o.m10, &x);
    }
    V6C3A14 d;
    ((void (*)(void *, void *, s32, s32))SeasonLayout_GetIntegerBounds)(&d, (void *)0xc1f, 0x400206D0, 0x400206D4);
    o.m258 = Rect_GetHeight(&d);
    Math_CopyVec4_F118(&o.m260, &pos);
    TabbedRowList_SetDisplay(self, &o);
    TabbedRowList_BuildRows(self, arg);
    self->mEC8 = Window_New(TabbedRowList_GetPanel(self));
    Pane_SetRoot(self->mEC8, 0);
    Window_AddPictureArray(self->mEC8, 0xc1f, lbl_1_data_162210, 6, 0, 0);
    for (n = 0; n < 10; n++) {
        R6C3A14 *row;
        p = TabbedRowList_GetRow(self, n);
        self->mECC[n] = Node_AddChild((void *)p);
        self->mEF4[n] = SeasonRosterNameRow_New((void *)p, 1);
        Pane_SetRoot(self->mEF4[n], 0);
        V6C3A14 e;
        SeasonLayout_GetPicturePosition(&e, 0xc1f, (void *)lbl_1_data_162228);
        Pane_SetPos(self->mEF4[n], &e);
        self->mF1C[n] = Window_New(self->mECC[n]);
        Pane_SetRoot(self->mF1C[n], 0);
        Window_AddText(self->mF1C[n], 0xc1f, (void *)lbl_1_data_16222C, 0, 0);
        self->mFE4[n] = Picture_AddEmpty(self->mECC[n]);
        row = (R6C3A14 *)((u32)self + (u32)n * 16);
        row->n[0] = NumberText_Create(self->mECC[n], 0, 0x10);
        Pane_SetRoot(row->n[0], 0);
        NumberText_SetAlign(row->n[0], 1);
        V6C3A14 f;
        SeasonLayout_GetPicturePosition(&f, 0xc1f, (void *)lbl_1_data_162230[0]);
        Pane_SetPos(row->n[0], &f);
        row->n[1] = NumberText_Create(self->mECC[n], 0, 0x10);
        Pane_SetRoot(row->n[1], 0);
        NumberText_SetAlign(row->n[1], 1);
        V6C3A14 g;
        SeasonLayout_GetPicturePosition(&g, 0xc1f, (void *)lbl_1_data_162230[1]);
        Pane_SetPos(row->n[1], &g);
        row->n[2] = NumberText_Create(self->mECC[n], 0, 0x10);
        Pane_SetRoot(row->n[2], 0);
        NumberText_SetAlign(row->n[2], 1);
        V6C3A14 h;
        SeasonLayout_GetPicturePosition(&h, 0xc1f, (void *)lbl_1_data_162230[2]);
        Pane_SetPos(row->n[2], &h);
        row->n[3] = NumberText_Create(self->mECC[n], 0, 0x10);
        Pane_SetRoot(row->n[3], 0);
        NumberText_SetAlign(row->n[3], 1);
        V6C3A14 j;
        SeasonLayout_GetPicturePosition(&j, 0xc1f, (void *)lbl_1_data_162230[3]);
        Pane_SetPos(row->n[3], &j);
    }
    ScrollListBase_ShowPageCounter((u8 *)self, (void *)0xc1f, lbl_1_data_16224C);
    StatsListDisplay_ReleaseParts(&o, -1);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


extern "C" void ReleaseList_AddRow(u8 *arg0, void *arg1) {
    ((void **)(arg0 + 0xE14))[*(s32 *)(arg0 + 0xEC4)] = arg1;
    (*(s32 *)(arg0 + 0xEC4))++;
}

extern "C" void ReleaseList_ClearRows(u8 *arg0) {
    *(s32 *)(arg0 + 0xEC4) = 0;
}

extern "C" s32 ReleaseList_GetSelectedRow(u8 *arg0) {
    return *(s32 *)(arg0 + ScrollListBase_GetIndex(arg0) * 4 + 0xE14);
}

extern "C" s32 ReleaseList_GetRow(u8 *arg0, s32 arg1) {
    return *(s32 *)(arg0 + arg1 * 4 + 0xE14);
}

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void ReleaseList_DrawVisibleRows(Obj6C3E30 *arg0) {
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos;
    s32 i;
    if (Node_IsVisible(ScrollListBase_GetLayerNode(arg0, 0)) != 0) {
        TabbedRowList_DrawVisibleRows(arg0);
        for (i = 0; i < 10; i++) {
            arg0->rows[i]->vf10(0);
        }
        if (arg0->count != 0) {
            void *list = ScrollList_BuildVisibleRange(arg0);
            s32 it[2];
            s32 end[2];
            for (ScrollRangeList_Begin(it, list); (ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end) != 0); ScrollRangeListIter_Next(it)) {
                Pos pos;
                s32 row = ScrollRangeListIter_Deref(it)[1];
                Rec6C3E30 *rec = arg0->recs[ScrollRangeListIter_Deref(it)[0]];
                arg0->rows[row]->vf10(1);
                Picture_Load(arg0->icons[row], 0xC1F, lbl_1_data_162240[rec->kind]);
                SeasonLayout_GetPicturePosition(&pos, 0xC1F, lbl_1_data_162248[0]);
                Pane_SetPos(arg0->icons[row], &pos);
                arg0->names[row]->vf48(PlayerTable_GetById(rec->id));
                NumberText_SetValue(arg0->numbers[row][0], rec->values[0], 1, 0);
                NumberText_SetValue(arg0->numbers[row][1], rec->values[1], 1, 0);
                NumberText_SetValue(arg0->numbers[row][2], rec->values[2], 1, 0);
                NumberText_SetValue(arg0->numbers[row][3], rec->values[3], 1, 0);
            }
        } else {
            arg0->rows[0]->vf10(0);
            SeasonRosterNameRow_ShowEmptyRow(arg0->names[0]);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern "C" void *OfferDialog_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = Memory_New(0x1C8);
    VCls6C4024 *q;
    if (p != 0) {
        p = OfferDialog_Create(p);
    }
    q = (VCls6C4024 *)p;
    if (q != 0) {
        q = (VCls6C4024 *)Task_Start(q, arg0, -1);
        if (q != 0) {
            q->vf1C(arg1, arg2, arg3);
        }
    }
    return q;
}

extern u8 lbl_1_data_162730[];

extern "C" void ScrollListBase_ClearCustomSteps(void);
extern "C" void ScrollListBase_Init(void);
extern "C" void ScrollListBase_InitClip(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" void ScrollList_IsCursorActive(void);
extern "C" void ScrollList_IsFocusedObject(void);
extern "C" void ScrollList_IsSliding(void);
extern "C" void ScrollList_Relayout(void);
extern "C" void ScrollList_SetCursorActive(void);
extern "C" void ScrollList_SetPageCurrent(void);
extern "C" void ScrollList_SetPageTotal(void);
extern "C" void TabbedScrollList_EnterHeader(void);
extern "C" void TabbedScrollList_IsBusy(void);
extern "C" void TabbedScrollList_SetEnabled(void);
extern "C" void TabbedScrollList_ShowHeaderCursor(void);
extern "C" void fn_1_5449E4(void);
extern "C" void fn_1_56E9E0(void);
extern "C" void TabbedRowList_Release(void);
extern "C" void TabbedRowList_Update(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_162258[86] = {
    0, 0, (void *)ReleaseList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TabbedRowList_Update, (void *)TabbedRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)ReleaseList_Build, (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)ReleaseList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)TabbedScrollList_EnterHeader, (void *)TabbedScrollList_ShowHeaderCursor, (void *)ReleaseList_ClearRows,
    (void *)fn_1_56E9E0, (void *)TabbedRowList_SetDisplay, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_1623B0[704] = {
    32, 129, 80, 64, 64, 16, 0, 0, 32, 130, 80, 64, 64, 32, 0, 0, 32, 131, 80, 64, 64, 48, 0, 0, 32, 132, 80, 64,
    64, 64, 0, 0, 32, 133, 80, 64, 64, 80, 0, 0, 32, 134, 80, 64, 64, 96, 0, 0, 32, 135, 80, 64, 64, 112, 0, 0, 32,
    136, 80, 64, 64, 128, 0, 0, 32, 137, 80, 64, 64, 144, 0, 0, 32, 138, 80, 64, 128, 160, 0, 0, 32, 139, 80, 64,
    128, 176, 0, 0, 32, 140, 80, 64, 128, 192, 0, 0, 32, 141, 80, 64, 128, 208, 0, 0, 32, 142, 80, 64, 128, 224, 0,
    0, 32, 143, 80, 64, 128, 240, 0, 0, 32, 144, 80, 64, 129, 0, 0, 0, 32, 145, 80, 64, 129, 16, 0, 0, 32, 146, 80,
    64, 129, 32, 0, 0, 32, 147, 80, 64, 129, 48, 0, 0, 32, 148, 80, 64, 129, 64, 0, 0, 32, 149, 80, 64, 129, 80, 0,
    0, 32, 150, 80, 64, 129, 96, 0, 0, 32, 151, 80, 64, 129, 112, 0, 0, 32, 152, 80, 64, 129, 128, 0, 0, 32, 153,
    80, 64, 129, 144, 0, 0, 32, 154, 144, 64, 129, 160, 0, 0, 32, 155, 144, 64, 129, 176, 0, 0, 32, 156, 144, 64,
    129, 192, 0, 0, 32, 157, 144, 64, 129, 208, 0, 0, 32, 158, 144, 64, 129, 224, 0, 0, 32, 159, 144, 64, 129, 240,
    0, 0, 32, 160, 144, 64, 130, 0, 0, 0, 32, 161, 144, 64, 130, 16, 0, 0, 32, 162, 144, 64, 130, 32, 0, 0, 32, 163,
    144, 64, 130, 48, 0, 0, 32, 164, 144, 64, 130, 64, 0, 0, 32, 165, 144, 64, 130, 80, 0, 0, 32, 166, 144, 64, 130,
    96, 0, 0, 32, 167, 144, 64, 130, 112, 0, 0, 32, 168, 144, 64, 130, 128, 0, 0, 0, 0, 144, 64, 130, 144, 0, 0, 0,
    0, 144, 64, 130, 160, 0, 0, 0, 0, 144, 64, 130, 176, 0, 0, 0, 0, 144, 64, 130, 192, 0, 0, 32, 169, 80, 128, 64,
    16, 0, 0, 32, 170, 80, 128, 64, 32, 0, 0, 32, 171, 80, 128, 64, 48, 0, 0, 32, 172, 80, 128, 64, 64, 0, 0, 32,
    173, 80, 128, 64, 80, 0, 0, 32, 174, 80, 128, 64, 96, 0, 0, 32, 175, 80, 128, 64, 112, 0, 0, 32, 176, 80, 128,
    64, 128, 0, 0, 32, 177, 80, 128, 64, 144, 0, 0, 32, 178, 80, 128, 128, 160, 0, 0, 32, 179, 80, 128, 128, 176, 0,
    0, 32, 180, 80, 128, 128, 192, 0, 0, 32, 181, 80, 128, 128, 208, 0, 0, 32, 182, 80, 128, 128, 224, 0, 0, 32,
    183, 80, 128, 128, 240, 0, 0, 32, 184, 80, 128, 129, 0, 0, 0, 32, 185, 80, 128, 129, 16, 0, 0, 32, 186, 80, 128,
    129, 32, 0, 0, 32, 187, 80, 128, 129, 48, 0, 0, 32, 188, 80, 128, 129, 64, 0, 0, 32, 189, 80, 128, 129, 80, 0,
    0, 32, 190, 80, 128, 129, 96, 0, 0, 32, 191, 80, 128, 129, 112, 0, 0, 32, 192, 80, 128, 129, 128, 0, 0, 32, 193,
    80, 128, 129, 144, 0, 0, 32, 194, 144, 128, 129, 160, 0, 0, 32, 195, 144, 128, 129, 176, 0, 0, 32, 196, 144,
    128, 129, 192, 0, 0, 32, 197, 144, 128, 129, 208, 0, 0, 32, 198, 144, 128, 129, 224, 0, 0, 32, 199, 144, 128,
    129, 240, 0, 0, 32, 200, 144, 128, 130, 0, 0, 0, 32, 201, 144, 128, 130, 16, 0, 0, 32, 202, 144, 128, 130, 32,
    0, 0, 32, 203, 144, 128, 130, 48, 0, 0, 32, 204, 144, 128, 130, 64, 0, 0, 32, 205, 144, 128, 130, 80, 0, 0, 32,
    206, 144, 128, 130, 96, 0, 0, 32, 207, 144, 128, 130, 112, 0, 0, 32, 208, 144, 128, 130, 128, 0, 0, 0, 0, 144,
    128, 130, 144, 0, 0, 0, 0, 144, 128, 130, 160, 0, 0, 0, 0, 144, 128, 130, 176, 0, 0, 0, 0, 144, 128, 130, 192,
    0, 0
};
