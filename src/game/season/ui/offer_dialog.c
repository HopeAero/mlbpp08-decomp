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
extern void *lbl_1_rodata_44590[];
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

extern void *lbl_1_data_162730[];

void *OfferDialog_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_162730);
    *(s32 *)(p + 0x44) = 1;
    ListCursor_Create(p + 0x48);
    *(u8 *)(p + 0xB4) = 0;
    *(u8 *)(p + 0xB5) = 0;
    *(s32 *)(p + 0xB8) = -1;
    *(s32 *)(p + 0xBC) = 0;
    *(s32 *)(p + 0xF8) = 0;
    *(s32 *)(p + 0x12C) = 0;
    *(s32 *)(p + 0x130) = 0;
    *(s32 *)(p + 0x13C) = 0;
    memset(p + 0x134, 0, 8);
    memset(p + 0xC0, 0, 0x10);
    memset(p + 0xFC, 0, 0x30);
    memset(p + 0xD0, 0, 0x28);
    memset(p + 0x140, 0, 8);
    memset(p + 0x148, 0, 0x80);
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *OfferDialog_Destroy(Obj6C4184 *self, s32 arg1) {
    s32 off;
    s32 i;
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_162730);
        for (i = 0, off = 0; i < 32; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + off + 0x148) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + off + 0x148);
                *(VObjDel44E4D4 **)((u8 *)self + off + 0x148) = 0;
            }
        }
        for (s32 j = 0, joff = 0; j < 12; j++, joff += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + joff + 0xFC) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + joff + 0xFC);
                *(VObjDel44E4D4 **)((u8 *)self + joff + 0xFC) = 0;
            }
        }
        for (s32 k = 0, koff = 0; k < 10; k++, koff += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + koff + 0xD0) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + koff + 0xD0);
                *(VObjDel44E4D4 **)((u8 *)self + koff + 0xD0) = 0;
            }
        }
        for (s32 m = 0, moff = 0; m < 4; m++, moff += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + moff + 0xC0) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + moff + 0xC0);
                *(VObjDel44E4D4 **)((u8 *)self + moff + 0xC0) = 0;
            }
        }
        for (s32 n = 0, noff = 0; n < 2; n++, noff += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + noff + 0x134) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + noff + 0x134);
                *(VObjDel44E4D4 **)((u8 *)self + noff + 0x134) = 0;
            }
        }
        if (self->cursor != 0) {
            delete self->cursor;
            self->cursor = 0;
        }
        if (self->positionBadge != 0) {
            delete self->positionBadge;
            self->positionBadge = 0;
        }
        if (self->nameRow != 0) {
            delete self->nameRow;
            self->nameRow = 0;
        }
        if (self->frame != 0) {
            delete self->frame;
            self->frame = 0;
        }
        if (self->root != 0) {
            delete self->root;
            self->root = 0;
        }
        ListCursor_Destroy((u8 *)self + 0x48, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void OfferDialog_RunState(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on
void OfferDialog_SetStep(u8 *arg0, s32 arg1) {
    Tri3Tbl tbl;
    *(s32 *)(arg0 + 0x44) = arg1;
    tbl = (*(Tri3Tbl *)lbl_1_rodata_44590);
    OfferDialog_InstallStepMethod(arg0, tbl.e[arg1]);
}

void OfferDialog_InstallStepMethod(void *__restrict arg0, Tri32 arg1) {
    Tri32 *__restrict dst = (Tri32 *)((u8 *)arg0 + 0x38);
    Tri32 *__restrict src = &arg1;
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

#pragma dont_inline reset

void OfferDialog_RunNone(void) {
}

void OfferDialog_PlaceCursor(void *);
void OfferDialog_StartField(u8 *, u8);
void OfferDialog_HandleChoiceInput(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(arg0 + 0x48) != 0) {
            OfferDialog_PlaceCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(arg0 + 0x48) != 0) {
            OfferDialog_PlaceCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x48) == 0) {
            OfferDialog_StartField(arg0, 0);
        } else if (ListCursor_GetIndex(arg0 + 0x48) == 1) {
            OfferDialog_StartField(arg0, 1);
        } else if (ListCursor_GetIndex(arg0 + 0x48) == 2) {
            OfferDialog_SetStep(arg0, 0);
            *(s32 *)(arg0 + 0xb8) = 2;
        } else if (ListCursor_GetIndex(arg0 + 0x48) == 3) {
            OfferDialog_SetStep(arg0, 0);
            *(s32 *)(arg0 + 0xb8) = 3;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        OfferDialog_SetStep(arg0, 0);
        *(s32 *)(arg0 + 0xb8) = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}

/* Starts writing the salary or the years of the offer to a player, with their limits. */
void OfferDialog_StartField(u8 *arg0, u8 arg1) {
    arg0[0xb5] = arg1;
    if (arg1 != 0) {
        SeasonNumberSpinner_SetValueRange(*(void **)(arg0 + arg1 * 4 + 0x140), 5, 1);
    } else {
        SeasonNumberSpinner_SetValueRange(*(void **)(arg0 + arg1 * 4 + 0x140), 0x7530, 0x186);
    }
    SeasonNumberSpinner_RefreshDigitCursor(*(void **)(arg0 + arg0[0xb5] * 4 + 0x140));
    ((void (*)(void *, s32))CursorFrame_SetStill)(*(void **)(arg0 + 0x130), 1);
    OfferDialog_SetStep(arg0, 2);
}

void OfferDialog_UpdateFieldEdit(u8 *arg0) {
    if (SeasonNumberSpinner_GetEditResult(*(void **)(arg0 + arg0[0xb5] * 4 + 0x140)) != 0) {
        ((void (*)(void *, s32))CursorFrame_SetStill)(*(void **)(arg0 + 0x130), 0);
        OfferDialog_SetStep(arg0, 1);
    }
}

#pragma cplusplus on
extern "C" void OfferDialog_PlaceCursor(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 idx = ListCursor_GetIndex(arg0 + 0x48);
    u8 *p = arg0 + idx * 4;
    CursorFrame_SetSize(*(void **)(arg0 + 0x130), Math_GetRectWidth((*(VObj6C479C **)(p + 0xC0))->vf38()), Math_GetRectHeight((*(VObj6C479C **)(p + 0xC0))->vf38()));
    Pane_SetPos(*(void **)(arg0 + 0x130), ((void *(*)(void *))Pane_GetPos)(*(void **)(p + 0xC0)));
}
#pragma cplusplus reset

void OfferDialog_StartInput(u8 *arg0) {
    OfferDialog_SetStep(arg0, 1);
    *(s32 *)(arg0 + 0xb8) = 0;
}

void OfferDialog_GetSalary(u8 *arg0) {
    NumberSpinner_GetValue(*(void **)(arg0 + 0x140));
}

extern void *NumberSpinner_GetValue(void *);
void *OfferDialog_GetYears(u8 *arg0) {
    return NumberSpinner_GetValue(*(void **)(arg0 + 0x144));
}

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
extern "C" void * const lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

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
    Wgt6C4E80 *titleMarks[10]; /* 0xD0: title-place pictures */
    void *nameRow;          /* 0xF8: SeasonRosterNameRow */
    Wgt6C4E80 *stats[12];   /* 0xFC */
    void *positionBadge;     /* 0x12C */
    void *cursor;           /* 0x130 */
    void *bars[2];          /* 0x134 */
    void *frame;            /* 0x13C */
    void *spins[2];         /* 0x140: salary (5 digits), years (1 digit) */
    Wgt6C4E80 *teamMarks[32]; /* 0x148: teams that made an offer */
} Dlg6C4E80;
void *s6C_unk00[4] = { (void *)0x400515b4, (void *)0x400515b8, (void *)0x400515bc, (void *)0x400515c0,  };
static void *s6C_unk04[4] = { (void *)0x400515a8, (void *)0x400515ac, (void *)0x400515b0, (void *)0x00000000 };
static void *s6C_layouts[4] = { (void *)0x4005227c, (void *)0x400522c4, (void *)0x4005230c, (void *)0x40052354 };
static void *s6C_frame[2] = { (void *)0x40052670, (void *)0x400523fc };
static void *s6C_frameA[4] = { (void *)0x40052a8c, (void *)0x40052bdc, (void *)0x40052ef4, (void *)0x40053044 };
static void *s6C_frameB[4] = { (void *)0x40051558, (void *)0x4005155c, (void *)0x40051560, (void *)0x40051564 };
static void *s6C_unk58[4] = { (void *)0x400524a4, (void *)0x400524ec, (void *)0x40052534, (void *)0x00000000 };
static void *s6C_unk68[10] = { (void *)0x40051510, (void *)0x40051510, (void *)0x40051514, (void *)0x40051518, (void *)0x4005151c, (void *)0x40051538, (void *)0x4005153c, (void *)0x40051540, (void *)0x40051544, (void *)0x40051544 };
static void *s6C_cursor[4] = { (void *)0x400526f4, (void *)0x400526ac, (void *)0x4005273c, (void *)0x00000000 };
static void *s6C_titles[2] = { (void *)0x40051568, (void *)0x4005156c };
static void *s6C_spinNames[2] = { (void *)0x40051588, (void *)0x40051590 };
static void *s6C_digits[4] = { (void *)0x4005159c, (void *)0x400515a0, (void *)0x400515a4, (void *)0x00000000 };
#pragma cplusplus on
extern "C" s32 RosterRow_IsOfferingTeam(void *, s32);
extern "C" void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, void *, void *);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void NumberSpinner_SetValue(void *, void *);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetEra(void *, u16, s32);
class W6C4890 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(f32); virtual void vf44(f32); virtual void vf48(void *);
};
typedef struct { u8 pad[0xfc]; void *stats[2][6]; } U6C4890;
extern "C" u8 PackedPlayer_GetMainPosition(void);
#pragma use_lmw_stmw on
extern "C" void OfferDialog_Build(Dlg6C4E80 *self, void *parent, s32 mode, u8 flag);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void * const lbl_1_rodata_44560[12] = {
    (void *)0x40051520, (void *)0x40051524, (void *)0x40051528, (void *)0x4005152c, (void *)0x40051530,
    (void *)0x40051534, (void *)0x40051548, (void *)0x4005154c, (void *)0x40051550, (void *)0x40051554,
    (void *)0x40051554, (void *)0x40051554
};
__declspec(section ".rodata") void *lbl_1_rodata_44590[10] = {
    0, (void *)0xffffffff, (void *)OfferDialog_RunNone, 0, (void *)0xffffffff, (void *)OfferDialog_HandleChoiceInput, 0, (void *)0xffffffff,
    (void *)OfferDialog_UpdateFieldEdit, 0
};


extern "C" void OfferDialog_FillPlayerInfo(void *self_, void *data_, void *src) {
    void **data = (void **)data_;
    Dlg6C4E80 *self = (Dlg6C4E80 *)self_;
    Pos6C4E80 p0;
    Pos6C4E80 p1;
    Pos6C4E80 p2;
    Pos6C4E80 p3;
    Pos6C4E80 p4;
    Pos6C4E80 p5;
    Pos6C4E80 p6;
    Pos6C4E80 p7;
    Pos6C4E80 p8;
    Pos6C4E80 p9;
    Pos6C4E80 p10;
    Pos6C4E80 p11;
    Pos6C4E80 p12;
    s32 i;
    s32 count;
    void **q;
    s32 n;
    U6C4890 *it;
    count = 0;
    for (i = 0; i < 32; i++) {
        ((W6C4890 *)self->teamMarks[i])->vf10(0);
        if (RosterRow_IsOfferingTeam(src, i) != 0) {
            SeasonTeamCell_SetTeam(self->teamMarks[count], i, 2, 0);
            ((W6C4890 *)self->teamMarks[count])->vf10(1);
            count++;
        }
    }
    ((W6C4890 *)self->nameRow)->vf48(data[0]);
    PositionBadge_SetPosition(self->positionBadge, ((u8 (*)(void *))PackedPlayer_GetMainPosition)(data[0]));
    SeasonLayout_GetPicturePosition(&p0, 0x8e1, s6C_unk00[0]);
    Pane_SetPos(self->bars[0], &p0);
    SeasonLayout_GetIntegerBounds(&p1, 0x8e1, s6C_unk00[0], s6C_unk00[1]);
    ((W6C4890 *)self->bars[0])->vf40((f32)Rect_GetWidth(&p1));
    if (self->flag != 0 && count != 0) {
        s32 tens = count / 10;
        SeasonLayout_GetIntegerBounds(&p2, 0x8e1, s6C_unk00[2], s6C_unk00[3]);
        s32 x = tens * Rect_GetHeight(&p2);
        SeasonLayout_GetIntegerBounds(&p3, 0x8e1, s6C_unk04[1], s6C_unk04[2]);
        tens = tens * Rect_GetHeight(&p3);
        SeasonLayout_GetIntegerBounds(&p4, 0x8e1, s6C_unk00[0], s6C_unk00[2]);
        ((W6C4890 *)self->bars[0])->vf44((f32)(x + Rect_GetHeight(&p4)));
        SeasonLayout_GetPicturePosition(&p5, 0x8e1, s6C_unk04[0]);
        Pane_SetPos(self->bars[1], &p5);
        SeasonLayout_GetIntegerBounds(&p6, 0x8e1, s6C_unk04[0], s6C_unk04[1]);
        ((W6C4890 *)self->bars[1])->vf40((f32)Rect_GetWidth(&p6));
        SeasonLayout_GetIntegerBounds(&p7, 0x8e1, s6C_unk04[0], s6C_unk04[1]);
        ((W6C4890 *)self->bars[1])->vf44((f32)(tens + Rect_GetHeight(&p7)));
        ((W6C4890 *)self->bars[1])->vf10(1);
    } else {
        SeasonLayout_GetIntegerBounds(&p8, 0x8e1, s6C_unk00[0], s6C_unk00[1]);
        ((W6C4890 *)self->bars[0])->vf44((f32)Rect_GetHeight(&p8));
        ((W6C4890 *)self->bars[1])->vf10(0);
    }
    
    for (n = 0; n < 5; n++) {
        s32 a;
    s32 b;
        a = (s32)data[3 + n];
        b = (s32)data[8 + n];
        it = (U6C4890 *)((u8 *)self + n * 4);
        if (self->mode != 0 && n == 0) {
            NumberText_SetAverage(it->stats[0][0], (u16)a, 0);
            q = &it->stats[1][0];
            NumberText_SetAverage(*q, (u16)b, 0);
        } else if (self->mode == 0 && n == 2) {
            NumberText_SetEra(it->stats[0][0], (u16)a, 0);
            q = &it->stats[1][0];
            NumberText_SetEra(*q, (u16)b, 0);
        } else {
            NumberText_SetValue(it->stats[0][0], a, 1, 0);
            q = &it->stats[1][0];
            NumberText_SetValue(*q, b, 1, 0);
        }
        ((W6C4890 *)it->stats[0][0])->vf10(a != -1);
        ((W6C4890 *)*q)->vf10(b != -1);
    }
    for (n = 0; n < 5; n++) {
        s32 v = (s32)data[13 + n];
        if (v != 0) {
            Picture_Load(self->titleMarks[n], 0x8e1, (s32)s6C_unk58[v - 1]);
            SeasonLayout_GetPicturePosition(&p9, 0x8e1, s6C_unk68[self->mode * 5 + n]);
            Pane_SetPos(self->titleMarks[n], &p9);
            SeasonLayout_GetPicturePosition(&p10, 0x8e1, s6C_frameB[self->mode * 2]);
            Pane_AddPos(self->titleMarks[n], &p10);
        }
        ((W6C4890 *)self->titleMarks[n])->vf10(v != 0);
        v = (s32)data[18 + n];
        if (v != 0) {
            Picture_Load(self->titleMarks[n + 5], 0x8e1, (s32)s6C_unk58[v - 1]);
            SeasonLayout_GetPicturePosition(&p11, 0x8e1, s6C_unk68[self->mode * 5 + n]);
            Pane_SetPos(self->titleMarks[n + 5], &p11);
            SeasonLayout_GetPicturePosition(&p12, 0x8e1, s6C_frameB[self->mode * 2 + 1]);
            Pane_AddPos(self->titleMarks[n + 5], &p12);
        }
        ((W6C4890 *)self->titleMarks[n + 5])->vf10(v != 0);
    }
    NumberSpinner_SetValue(self->spins[0], data[1]);
    NumberSpinner_SetValue(self->spins[1], data[2]);
    ListCursor_SetIndex(self->sel, 0);
    OfferDialog_PlaceCursor(self);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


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
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Builds the window where salary and years are offered to a player. */
extern "C" void OfferDialog_Build(Dlg6C4E80 *self, void *parent, s32 mode, u8 flag) {
    Pos6C4E80 numBuf;
    Pos6C4E80 titleBuf;
    Pos6C4E80 subBuf;
    Pos6C4E80 nameBuf;
    Pos6C4E80 groupBuf;
    Pos6C4E80 spinBuf;
    s32 i;
    s32 m2;
    s32 k;

    self->mode = mode;
    self->flag = flag;
    self->root = Node_AddChild(parent);
    self->bars[0] = Screen_CreatePanel(self->root, 0);
    Pane_SetRoot(self->bars[0], 0);
    self->bars[1] = Screen_CreatePanel(self->root, 1);
    Pane_SetRoot(self->bars[1], 0);
    for (i = 0; i < 4; i++) {
        self->layouts[i] = Picture_AddFromFile(self->root, 0x8E1, s6C_layouts[i], 0);
    }

    self->frame = Window_New(self->root);
    Window_SetImmediateDraw(self->frame, 0);
    Pane_SetRoot(self->frame, 0);
    m2 = mode * 2;
    k = m2 + 1;
    Window_AddText(self->frame, 0x8E1, s6C_frameA[m2], 0x8E1, s6C_frameB[m2]);
    Window_AddText(self->frame, 0x8E1, s6C_frameA[k], 0x8E1, s6C_frameB[m2]);
    Window_AddText(self->frame, 0x8E1, s6C_frameA[m2], 0x8E1, s6C_frameB[k]);
    Window_AddText(self->frame, 0x8E1, s6C_frameA[k], 0x8E1, s6C_frameB[k]);
    Window_AddTextArray(self->frame, 0x8E1, s6C_frame, 2, 0, 0);
    if (self->flag != 0) {
        Window_AddPictureArray(self->frame, 0x8E1, s6C_cursor, 3, 0, 0);
    } else {
        Window_AddPictureArray(self->frame, 0x8E1, s6C_cursor, 2, 0, 0);
    }
    Window_FlushBatch(self->frame);

    self->nameRow = SeasonRosterNameRow_New(self->root, 1);
    Pane_SetRoot(self->nameRow, 0);
    SeasonLayout_GetPicturePosition(&titleBuf, 0x8E1, s6C_titles[0]);
    Pane_SetPos(self->nameRow, &titleBuf);
    self->positionBadge = PositionBadge_New(self->root);
    Pane_SetRoot(self->positionBadge, 0);
    SeasonLayout_GetPicturePosition(&subBuf, 0x8E1, s6C_titles[1]);
    Pane_SetPos(self->positionBadge, &subBuf);

    for (i = 0; i < 12; i++) {
        self->stats[i] = NumberText_Create(self->root, 2, 0x10);
        Pane_SetRoot(self->stats[i], 0);
        self->stats[i]->vf10(0);
        if (self->mode == 0 && i % 6 < 2) {
            NumberText_SetAlign(self->stats[i], 2);
        } else {
            NumberText_SetAlign(self->stats[i], 1);
        }
        NumberText_SetColor(self->stats[i], 3);
        NumberText_SetValue(self->stats[i], i, 1, 0);
        SeasonLayout_GetPicturePosition(&nameBuf, 0x8E1, lbl_1_rodata_44560[mode * 6 + i % 6]);
        Pane_SetPos(self->stats[i], &nameBuf);
        SeasonLayout_GetPicturePosition(&groupBuf, 0x8E1, s6C_frameB[mode * 2 + i / 6]);
        Pane_AddPos(self->stats[i], &groupBuf);
    }
    if (mode == 0) {
        NumberText_SetSymbol(self->stats[5], 12);
        self->stats[5]->vf10(1);
        NumberText_SetSymbol(self->stats[11], 12);
        self->stats[11]->vf10(1);
    }

    for (i = 0; i < 10; i++) {
        self->titleMarks[i] = Picture_AddEmpty(self->root);
        self->titleMarks[i]->vf10(0);
    }
    self->cursor = CursorFrame_New(self->root, 0);
    Pane_SetRoot(self->cursor, 0);

    /* Offer fields: salary 5 digits, years 1 digit (range set by OfferDialog_StartField). */
    for (i = 0; i < 2; i++) {
        self->spins[i] = NumberSpinner_New(self, self->root, i != 0 ? 1 : 5, 0, 0);
        SeasonLayout_GetPicturePosition(&spinBuf, 0x8E1, s6C_spinNames[i]);
        Pane_SetPos(NumberSpinner_GetNode(self->spins[i]), &spinBuf);
    }

    for (i = 0; i < 32; i++) {
        SeasonLayout_GetGridCellPosition(&numBuf, 0x8E1, s6C_digits, i, 10);
        self->teamMarks[i] = SeasonTeamCell_New(self->root, 0, 0);
        Pane_SetRoot(self->teamMarks[i], 0);
        self->teamMarks[i]->vf10(0);
        Pane_SetPos(self->teamMarks[i], &numBuf);
    }
    OfferDialog_SetStep((u8 *)self, 0);
    ListCursor_InitLine(self->sel, 4, 0, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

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
extern "C" void OfferDialog_ShowPlayer(void *arg0, void *arg1) {
    typedef struct {
        s32 name, unk4, unk8;
        s32 a[5];
        s32 b[5];
        s32 c[5];
        s32 d[5];
    } Info;
    Info info;
    s32 id = *(u16 *)((u8 *)arg1 + 0xC);
    s32 other;
    info.name = PlayerTable_GetById(id);
    info.unk4 = *(s32 *)((u8 *)arg1 + 4);
    info.unk8 = *(s32 *)((u8 *)arg1 + 8);
    other = PackedPlayer_GetMainPosition() != 1;
    if (other) {
        info.a[0] = LastSeason_GetAverage(id);
        info.a[1] = LastSeason_GetHomeRuns(id);
        info.a[2] = LastSeason_GetRunsBattedIn(id);
        info.a[3] = LastSeason_GetSteals(id);
        info.a[4] = -1;
        info.c[0] = Player_GetLastTitlePlace(id, 0);
        info.c[1] = Player_GetLastTitlePlace(id, 1);
        info.c[2] = Player_GetLastTitlePlace(id, 2);
        info.c[3] = Player_GetLastTitlePlace(id, 3);
        info.c[4] = 0;
        info.b[0] = Player_GetSeasonAverage(id);
        info.b[1] = Player_GetSeasonHomeRuns(id);
        info.b[2] = Player_GetSeasonRunsBattedIn(id);
        info.b[3] = Player_GetSeasonSteals(id);
        info.b[4] = -1;
        info.d[0] = Player_GetTitlePlace(id, 0);
        info.d[1] = Player_GetTitlePlace(id, 1);
        info.d[2] = Player_GetTitlePlace(id, 2);
        info.d[3] = Player_GetTitlePlace(id, 3);
        info.d[4] = 0;
    } else {
        info.a[0] = LastSeason_GetWins(id);
        info.a[1] = LastSeason_GetLosses(id);
        info.a[2] = LastSeason_GetEra(id);
        info.a[3] = LastSeason_GetSaves(id);
        info.a[4] = LastSeason_GetStrikeouts(id);
        info.c[0] = Player_GetLastTitlePlace(id, 4);
        info.c[1] = 0;
        info.c[2] = Player_GetLastTitlePlace(id, 6);
        info.c[3] = Player_GetLastTitlePlace(id, 7);
        info.c[4] = Player_GetLastTitlePlace(id, 8);
        info.b[0] = Player_GetSeasonWins(id);
        info.b[1] = Player_GetSeasonLosses(id);
        info.b[2] = Player_GetSeasonEra(id);
        info.b[3] = Player_GetSeasonSaves(id);
        info.b[4] = Player_GetSeasonStrikeouts(id);
        info.d[0] = Player_GetTitlePlace(id, 4);
        info.d[1] = 0;
        info.d[2] = Player_GetTitlePlace(id, 6);
        info.d[3] = Player_GetTitlePlace(id, 7);
        info.d[4] = Player_GetTitlePlace(id, 8);
    }
    OfferDialog_FillPlayerInfo(arg0, &info, arg1);
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset


#pragma cplusplus reset

extern void SearchSession_Open(void);
extern void *SeasonTradeState_Create(void *);
extern s32 SearchSession_Get(void);
void SeasonTradeState_Open(void) {
    void *p;
    SearchSession_Open();
    p = Memory_New(0x1373C);
    if (p != 0) {
        p = SeasonTradeState_Create(p);
    }
    gSeasonTradeState[0] = p;
}

#pragma cplusplus on
class Obj6C5630 {
public:
    virtual ~Obj6C5630();
};
extern "C" void SearchSession_Close(void);
extern "C" void SeasonTradeState_Close(void) {
    SearchSession_Close();
    Obj6C5630 *p = (Obj6C5630 *)gSeasonTradeState[0];
    if (p != 0) {
        delete p;
        gSeasonTradeState[0] = 0;
    }
}
#pragma cplusplus reset

void* SeasonTradeState_Get(void) { return gSeasonTradeState[0]; }

s32 SeasonTradeState_GetSearch(void) {
    return SearchSession_Get();
}

extern u8 lbl_1_data_162798[];
extern void RosterRow_Create(void *);

void *lbl_1_data_162730[26] = {
    0, 0, (void *)OfferDialog_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)OfferDialog_RunState, (void *)UpdateTask_End_4B1C,
    (void *)OfferDialog_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void * gSeasonTradeState[2];
