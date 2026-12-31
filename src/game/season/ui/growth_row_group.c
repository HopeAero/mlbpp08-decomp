/* Functions from 0x00689648 to 0x006912CC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
typedef struct V68BCEC { s32 x, y, z; } V68BCEC;
extern void Memory_Delete(void *);
extern void *lbl_1_data_15E9B4[];
extern void *lbl_1_data_15E9C0[];
typedef struct Link68D8A4 { s32 unk0; s32 unk4; } Link68D8A4;
#pragma cplusplus on
class VObj68D8A4 {
public:
    virtual void vf08(s32);
};
struct Holder68D8A4 {
    void *vtbl;
    VObj68D8A4 *obj;
};
struct Obj68D8A4 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder68D8A4 holder;
    Link68D8A4 *link;
};
#pragma cplusplus reset
extern void Season_AddArrangeTeam(void *, u32, void *);
extern void ArrangeImport_KeepClub(void *, u32);
extern void *Season_GetLeagueData(void);
extern void Season_SetTeamInfo(void *, void *, int, int, int);
extern void Season_SetArrangeRecord(void *, s32);
extern int SpringCamp_GetSite_631194(int);
extern void Season_SetCampSite(int, int);
void *PitchResultMap_Create(void *);
void GrowthDetailRowList_Reset(void *);
void *GrowthDetailRowIter_Get(void *);
void GrowthDetailRowIter_Next(s32 *);
void GrowthDetailRowList_End(void *, void *);
int GrowthDetailRowIter_Equal(void *, void *);
void PlayerRatingDisplay_SetComparisonMarkerVisible(void *, int);
void PlayerRatingDisplay_StartChange(char *);
extern u8 lbl_1_data_15E660[12];
extern u8 lbl_1_data_15E66C[12];
typedef struct Tbl13BF88 { s32 unk0; s32 *unk4; s32 *unk8; s32 unkC; } Tbl13BF88;
extern u8 lbl_1_data_15E760[12];
extern u8 lbl_1_data_15E754[12];
extern u8 lbl_1_data_15E740[20];
void *GrowthResultList_Create(void *);
extern void *gExpansionTeams[];
typedef struct S69051C { char pad[0x108]; void *u108; f32 u10C; f32 u110; } S69051C;
typedef struct O68A280Vt { u8 pad[0x10]; void (*vf10)(void *); } O68A280Vt;
typedef struct O68A280 { O68A280Vt *vt; } O68A280;
extern void TeamGrowth_Free(void);
extern void* gTeamGrowth[];
extern void TeamGrowthBase_Init(void);
extern u8 Roster_CountMajorsPitchers(s32);
extern s32 Roster_CountFitFielders(s32);
s32 Season_GetUserTeam(void);
void *SeasonHelpTopicList_Free(void *, int);
void *SeasonHelpTopicList_Create(void *);
void *SeasonHelpTopicList_Destroy(void *, int);
void *SeasonHelpRowList_Create(void *);
void *SeasonHelpRowList_Destroy(void *, int);
int GrowthDetailRowList_AddBlock(void *);
void *TeamGrowthBase_Create(void *);
void *Memory_NewInHeap(s32, s32);
extern void *lbl_1_data_15E644[3];
typedef struct S68B46C { s32 v[10]; } S68B46C;
void GrowthResult_Copy(s32 *arg0, s32 *__restrict arg1);
extern void PackedPlayer_SetPitchType(void *);
extern void PackedPlayer_SetPitchLevel(void *, void *, int);
void *GrowthResult_Create(void *);
void *GrowthResultList_InitBlock(void *);
void GrowthResult_Destroy(void);
void *GrowthResultMap_Create(void *);
void *GrowthResultList_Free(void *, int);
void *GrowthResultList_Init(void *);
extern void *lbl_1_data_15E7A0[];
void *GrowthRowGroupList_Free(void *, int);
void *Memory_New(s32);
void Task_Start(void *, void *, int);
extern void *lbl_1_data_15E9B4[];
extern void *lbl_1_data_15E9C0[];
extern void Memory_Delete(void *);
#pragma cplusplus on
class V68E870 {
public:
    virtual void vf08(s32);
};
struct L68E870 { s32 unk0; s32 unk4; };
struct H68E870 {
    void *vtbl;
    V68E870 *obj;
};
struct O68E870 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    H68E870 holder;
    L68E870 *link;
};
#pragma cplusplus reset
void *PageScrollList_Create(void *, int);
int SeasonHelpTopicList_GetCount(int *);
typedef struct Slot68F { int v; } Slot68F;
int SeasonHelpRowList_Push();
int SeasonHelpRowList_Clear(void *);
void SeasonHelpPanel_Build(void *, void *);
void *PageScrollList_Destroy(void *, int);
void *GrowthRowGroupList_Create(void *);
void *GrowthReviewPage_Create(void *);
typedef struct O68Vt { u8 pad[0x40]; void (*vf40)(void *, void *); } O68Vt;
typedef struct O68Obj { O68Vt *vt; } O68Obj;
extern u32 lbl_1_data_15EF38[];
void Pane_Destroy(void *, int);
extern f32 lbl_1_rodata_41970;
extern f32 lbl_1_rodata_41974[];
extern void Pane_SetScaleY(void *, f32);
extern void Pane_Create(void *);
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
    virtual void vf44();
    virtual int vf48(int);
    virtual void vf4C();
};
struct O68E848 {
    char pad0[0xDC];
    VCls40 *unkDC;
    char pad1[0x220 - 0xE0];
    int unk220;
};
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
void *Math_ClearVec4(void *);
extern u32 lbl_1_data_15E778[10];
extern void PageScrollList_Build(void *);
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void *Window_New(void);
extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern void Window_AddPicture(void *, s32, u32, s32, s32);
extern void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void PageScrollList_SetEdgeFade(void *, s32);
extern void PageScrollList_Init(void *, s32, s32, void *);
extern void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetPicturePosition(void *, s32, u32);
void *TeamGrowth_GetResultMap(void *);
void GrowthResultTree_Init(void *);
void *GrowthResultMap_Clear(void *);
s32 GrowthResultTree_Destroy(s32, int);
void *GrowthResultMap_Destroy(void *, int);
void *GrowthResultList_Destroy(void *, int);
void __destroy_arr(void *, void *, int, int);
void TeamGrowthBase_Destroy(void *, int);

void* SeasonTeamFilter_Init(void*);
extern void PlayerFilter_Free(void);
extern void* gPlayerFilter[];
extern void CleanupList_Add(void *, void (*)(void));
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;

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
void GrowthResultTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void GrowthResultTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
void *GrowthResultTree_InitNode(void *arg0, const u16 *arg1, const s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6);
int NumberTree_IsLess(void *, void *, void *);
typedef struct { s32 unk0; s32 unk4; s32 unk8; } O689_Triple;
extern O689_Triple lbl_1_data_15E690;
extern O689_Triple lbl_1_data_15E69C;
typedef struct O689_Obj {
    u8 pad0[0x208];
    O689_Triple unk208;
    u8 unk214[0x334 - 0x214];
    D7CF0_Pair unk334;
    s32 unk33C;
} O689_Obj;
#pragma cplusplus on
struct VObj690564 {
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
};
struct VObj6905E4 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void *lbl_1_data_15EF10[10];
typedef struct Res69032C {
    void *unk0[3];
    void *unkC[3];
    u32 unk18;
    u32 unk1C;
    u32 unk20;
} Res69032C;
typedef struct Slot69032C {
    s32 unk0;
    void **unk4;
} Slot69032C;
typedef struct Obj69032C {
    u8 pad0[0xDC];
    void *unkDC[3];
    Slot69032C unkE8[3];
    void *unk100;
    void *unk104;
    void *unk108;
} Obj69032C;
extern u8 lbl_1_data_15EF78[16];
void Picture_Load(void *, s32, void *);
void Picture_SetPalettes(void *, void *);
void ClubSetup_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *memset(void *, int, u32);
void ArrangeTeam_CreatePlayers(void);
void fn_1_2CF18(void);
typedef struct O6905F8 {
    void *vt;
    u8 pad4[4];
    u8 unk8[0x4890];
} O6905F8;


void *PitchResultMap_Clear(void *arg0);
void PitchResultMap_GetEnd(void *arg0, void *arg1);
void PitchResultMap_Find(void *arg0, void *arg1, void *arg2);
void PitchResultTree_Init(void *arg0);
s32 PitchResultTree_Destroy(s32 arg0, int arg1);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_15E474[12];
void *PitchResultMap_Destroy(void *arg0, int arg1);
extern u8 lbl_1_data_15E468[12];
void *PitchResultMap_Create(void *arg0);

void PitchResultMap_GetEnd(void *arg0, void *arg1);
void PitchResultMap_Find(void *arg0, void *arg1, void *arg2);
void PitchResultMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
int PitchResultMap_GetNode(int* arg0);
int PitchResultMap_ArePositionsDifferent(void);
extern u8 *gAtBat;
typedef struct { u8 type; u8 p1; u8 kind; u8 p3[3]; u16 id; u8 p8[8]; } Rec68971C;
typedef struct { u8 pad[0x34FE0]; Rec68971C rec[300]; } Save68971C;
typedef struct { u32 pad; struct { u32 v[4]; } m[13]; } Maps68971C;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
void *PitchResultMap_Destroy(void *arg0, int arg1);

void *PitchResultTree_Clear(void *);
void PitchResultMap_SetPosition(int* arg0, int arg1);
void *PitchResultTree_Insert(void *, void *, void *);
void *PitchResultTree_InitNode(void *arg0, const u16 *arg1, const s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6);
D8008_Node *PitchResultTree_Find(D8008_Tree *tree, void *key);

extern void Memory_Delete(void *);

void PitchResultTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void PitchResultTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
#pragma use_lmw_stmw on

int NumberTree_IsLess(void *, void *, void *);
void PitchResultTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

#pragma dont_inline on

#pragma dont_inline reset

void *PitchResultTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *lbl_1_data_15E630[5];
void *TeamGrowthResults_Create(void *);
void IdList_Create(void *);
void IdList_Destroy(void *, s32);
void *TeamGrowthResults_Destroy(void *arg0, int arg1);

#pragma cplusplus on

#pragma cplusplus reset

void* TeamGrowth_Get(void);
extern void* gTeamGrowth[];
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

void TeamGrowth_SaveValues(u8 *arg0);
void TeamGrowth_ApplyPoints(void *arg0);

extern void *Roster_GetTeamSize(void *, s32);
extern s32 fn_1_107A00(void *, s32, s32);
extern void *GrowthSource_FindPlayer(void *, u16);
extern void *SeasonPracticeManager_Get(void);
extern void *SeasonPracticeManager_GetRecord(void *, u16);
extern void Growth_SetValue(void *, s32, void *);

#pragma cplusplus on
struct Obj68A530_Sub {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
};
struct Buf68A530 {
    s32 a[27];
    s32 b[27];
    s32 c[27];
};
struct Obj68A530 {
    u8 pad0[0x2C64];
    u8 m2C64[44][0xA20];
    u8 m1E9E4[0x10];
    Obj68A530_Sub *m1E9F4;
    s32 *m1E9F8;
    s32 m1E9FC;
    u16 m1EA00;
    u16 pad1EA02;
    s32 m1EA04;
    s32 m1EA08;
    void *m1EA0C;
    void *m1EA10;
    s32 m1EA14;
    s32 m1EA18;
    s32 m1EA1C;
    s32 m1EA20;
    s32 m1EA24;
    u8 pad1EA28[8];
    void *m1EA30;
};
#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj68A530::*Obj68A530Fn)();
extern "C" {
    extern Obj68A530Fn gTeamGrowthSteps[27];
    void *PlayerTable_GetById(void *);
    s32 SeasonPractice_GetKind(s32);
    void *GrowthValues_Clear(void *);
    u8 Growth_GetValue(void *, s32);
    s32 Growth_MirrorPitchForLefty(u16, s32);
    void *Growth_GetValueKey(s32);
    void *Player_GetValueByKey(void *, u16);
    s32 Growth_ConvertPoints(s32, void *, void *, s32 *, s32 *, s32 *);
    void GrowthSource_RemovePlayer(void *, u16);
    void GrowthSource_AddPlayer(void *, u16, void *);
    void GrowthResultMap_Insert(void *, void *, void *, void *);
}
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void GrowthResult_Init(s32 *, s32, s32, s32);
int Growth_GetChosenPitchingForm(void *);
int PackedPlayer_GetPitchingForm(void *);
void PackedPlayer_SetPitchingForm(void *, u16);
s32 GrowthResult_HasSucceeded(void *);
int List_AddPlayerId(void *, void *);

#pragma dont_inline on

u8 PackedPlayer_GetBattingSide(void *);
void PackedPlayer_SetBattingSide(void *, s32);
int Growth_GetChosenBattingForm(void *);
int PackedPlayer_GetBattingForm(void *);
void PackedPlayer_SetBattingForm(void *, u16);
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

extern u8 PackedPlayer_GetMainPosition(void *);
extern u32 SeasonPractice_GetPosition(void *);
int TeamGrowth_ConvertToPitcher(void *arg0, void *arg1, void *arg2);
int TeamGrowth_ConvertToFielder(void *arg0, void *arg1, void *arg2);
#pragma opt_common_subs off

#pragma opt_common_subs reset
int List_AddPlayerId(void *, void *);
s32 PackedPlayer_GetPitchType();
s32 PlayerTable_IsPitcher();
s32 PitchSlot_GetForType();
s32 PitchSlot_GetSecondForType();
void GrowthResult_Init(s32 *, s32, s32, s32);
void GrowthResult_Destroy(void);
s32 GrowthResult_HasSucceeded(void *);
void GrowthResultList_Add(void *arg0);
int TeamGrowth_RollChance(void *arg0, int arg1);
void TeamGrowth_LearnPitch(void *arg0, void *arg1);
s32 SeasonPractice_GetPitchType();

#pragma opt_common_subs off

#pragma opt_common_subs reset
extern int TeamGrowth_RollChance(void *, int);
extern void PackedPlayer_SetMainPosition(void *, void *);
extern void PackedPlayer_SetAptitude(void *, void *, int);
extern void PackedPlayer_SetPitchType(void *);
extern void PackedPlayer_SetPitchLevel(void *, void *, int);
extern void GrowthPanel_Destroy(void *, int);
extern u8 PackedPlayer_GetMainPosition(void *);
#pragma opt_common_subs off

extern int Growth_GetChosenTrait(void *);
extern void GrowthTraitCheck_Create(void *);
extern int fn_1_63BACC(u8);
extern int Growth_GetTraitGrade(u8, u16, int);
extern int GrowthTraitCheck_CanGain(void *, u8, u16);
extern int Growth_GiveTrait(u8, u16, int);
extern void GrowthTraitCheck_Destroy(void *, int);

#pragma opt_common_subs reset
void GrowthReviewMap_SetDisplayPosition(int *arg0, int arg1);
void *GrowthResultTree_Insert(D8008_Tree *, s32 *, s32 *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *GrowthResultTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *lbl_1_data_15E644[3];
void GrowthResult_Destroy(void);
#pragma cplusplus on

#pragma cplusplus reset

extern void *lbl_1_data_15E6A8[29];
extern O689_Triple lbl_1_data_15E654;
void GrowthPanel_Create(void *);
void *GrowthDetailRowList_Create(void *arg0);
void GrowthDetailRowIter_Create(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset

void *GrowthDetailRowList_Init(void *);
extern u8 lbl_1_data_15E71C[12];

void *GrowthDetailRowList_Free(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void GrowthPanel_Build(void);
extern "C" void __ptmf_scall(void *);
extern "C" void GrowthPanel_Update(void *);

struct C68BCAC {
    char pad[0x208];
    void (C68BCAC::*fn)();
};

#pragma cplusplus reset

extern void *GrowthDetailRowList_GetAt(void *, void *);
void *GrowthDetailRowIter_Get();

int GrowthDetailRowList_GetSize(void *arg0);
void GrowthDetailRowIter_Set(void *arg0, s32 arg1, s32 arg2);

int GrowthDetailRowList_GetCount(int *arg0);

extern s32 lbl_1_data_15E650;
extern O689_Triple lbl_1_data_15E678;

int GrowthDetailRowList_Clear(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct {
    int unk0[3];
    int vals[1];
} Buf68CElem;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int *unk18;
} Buf68C;

int GrowthDetailRowList_Append();
void GrowthDetailRowList_Begin(void *arg0, void *arg1);
void GrowthDetailRowIter_Copy(void *arg0, void *arg1);
int GrowthDetailRowList_IsEmpty(void *arg0);
int GrowthDetailRowIter_NotEqual(void *arg0, void *arg1);
void GrowthDetailRowList_End(void *, void *);
void PlayerRatingDisplay_SetComparisonMarkerVisible(void *, int);
void PlayerRatingDisplay_FinishChange(void *);

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

void *GrowthDetailRowList_Free(void *, int);
extern u8 lbl_1_data_15E728[12];
void GrowthDetailRowList_InitBlock(void *arg0);

int GrowthDetailRowList_Clear(void *);
void *GrowthDetailRowList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_15E734[3];

#pragma cplusplus on

#pragma cplusplus reset

void *GrowthResultTree_Clear(void *);

extern u8 lbl_1_data_15E76C[12];
void *GrowthResultList_Init(void *);
void *GrowthResultList_InitBlock(void *);

void *GrowthResultList_Free(void *, int);
int GrowthResultList_FreeBlocks(void *);
void *GrowthResultList_DestroyBlock(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

s32 GrowthResultTree_Destroy(s32 arg0, int arg1);

void GrowthResultTree_FreeNodes(void *arg0, void *arg1);

extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void *GrowthRowGroup_New(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void *lbl_1_data_15E99C[];
extern void Pane_SetRoot(void *, s32);
extern int GrowthRowGroupList_Append();
void GrowthRowGroupList_Add(void *arg0, void *arg1);

#pragma cplusplus on

#pragma cplusplus reset

void *GrowthRowGroupList_Init(void *);
extern u8 lbl_1_data_15E804[12];

extern void GrowthRowGroupList_At(void *);
extern void GrowthRowList_Begin(void *, s32);
extern void *GrowthRowIter_Get();
extern void GrowthRowIter_Next(s32 *);
extern void GrowthRowList_End(void *, s32);
extern int GrowthRowIter_NotEqual(void);
extern int GrowthRowGroupList_GetSize(int *);
extern void *GrowthRowGroup_GetRows(void *);
extern s32 GrowthRowGroup_GetRowCount(void *);
extern void PageScrollList_SetCount(void *, s32);
extern void ScrollListBase_AddRowNode(void *, void *, s32);

s32 *GrowthRowGroupList_GetAt();

void GrowthRowIter_Set(void *arg0, s32 arg1, s32 arg2);

extern void *GrowthRowList_GetAt(void *, void *);
void *GrowthRowIter_Get();

int GrowthRowList_GetSize(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset
int GrowthRowList_GetCount(int *arg0);

int GrowthRowGroupList_GetCount(int *arg0);

void PageScrollList_Update(void *arg0);

extern void fn_1_59AF60(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_15E858[12];
void *GrowthRowGroupList_InitBlock(void *arg0);

void *GrowthRowGroupList_Free(void *, int);
int GrowthRowGroupList_Clear(void *);
void *GrowthRowGroupList_DestroyBlock(void *, s32);

extern int GrowthRowGroupList_AddBlock();

s32 *GrowthRowGroupList_FindEntry(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u32 lbl_1_data_15E864[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class Item68D994 {
public:
    u8 pad[0x24];
    virtual void vf08(s32);
};
struct Obj68D994 {
    void *vtbl;
    u8 pad4[0xD8];
    V68E870 *unkDC;
    O68E870 list;
};
#pragma cplusplus reset
extern void *lbl_1_data_15E960[];
#pragma cplusplus on
struct Node68D994 {
    void *vtbl;
    Node68D994 *next;
    s32 unk8;
    s32 data[64];
};
static inline s32 *at_2_68D994(O68E870 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    Node68D994 *node = (Node68D994 *)&list->holder;
    u32 i;
    for (i = 0; i < n; i++) {
        node = node->next;
    }
    return &node->data[off];
}
#pragma cplusplus reset
s32 *GrowthRowGroupList_FindEntry(void *, u32);

#pragma cplusplus on
extern "C" {
void Memory_Delete(void *);
extern void *lbl_1_data_15E9A8[];
}
class Obj68D55C {
public:
    virtual ~Obj68D55C();
};

extern "C" void *GrowthRow_Destroy(u8 *self, s32 flag) {
    if (self != 0) {
        *(u8 **)(self + 0x24) = ((u8 *)lbl_1_data_15E9A8);
        if (*(Obj68D55C **)(self + 0x1C) != 0) {
            delete *(Obj68D55C **)(self + 0x1C);
            *(Obj68D55C **)(self + 0x1C) = 0;
        }
        if (*(Obj68D55C **)(self + 0x18) != 0) {
            delete *(Obj68D55C **)(self + 0x18);
            *(Obj68D55C **)(self + 0x18) = 0;
        }
        if (*(Obj68D55C **)(self + 0x14) != 0) {
            delete *(Obj68D55C **)(self + 0x14);
            *(Obj68D55C **)(self + 0x14) = 0;
        }
        if (*(Obj68D55C **)(self + 0x10) != 0) {
            delete *(Obj68D55C **)(self + 0x10);
            *(Obj68D55C **)(self + 0x10) = 0;
        }
        if (*(Obj68D55C **)(self + 0xC) != 0) {
            delete *(Obj68D55C **)(self + 0xC);
            *(Obj68D55C **)(self + 0xC) = 0;
        }
        if (*(Obj68D55C **)(self + 8) != 0) {
            delete *(Obj68D55C **)(self + 8);
            *(Obj68D55C **)(self + 8) = 0;
        }
        if (*(Obj68D55C **)(self + 4) != 0) {
            delete *(Obj68D55C **)(self + 4);
            *(Obj68D55C **)(self + 4) = 0;
        }
        if (*(Obj68D55C **)(self + 0) != 0) {
            delete *(Obj68D55C **)(self + 0);
            *(Obj68D55C **)(self + 0) = 0;
        }
        if (*(Obj68D55C **)(self + 0x20) != 0) {
            delete *(Obj68D55C **)(self + 0x20);
            *(Obj68D55C **)(self + 0x20) = 0;
        }
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset


/* the pictures and places of the lines, in the archive */
u32 back_68D748 = 0x4000153C;
u32 titles_68D748[17] = {
    0x40001130, 0x40001400, 0x400010E8, 0x40001178, 0x40001370, 0x40001490, 0x40001448, 0x400013B8,
    0x40001208, 0x40001250, 0x400011C0, 0x400010A0, 0x40001010, 0x40001058, 0x40001298, 0x400012E0,
    0x40001328,
};
u32 icons_68D748[13] = {
    0x0, 0x40000EA4, 0x40000DCC, 0x40000D84, 0x40000D3C, 0x40000CF4, 0x40000CAC, 0x40000EA4,
    0x40000F34, 0x40000EEC, 0x40000F7C, 0x40000E5C, 0x40000E14,
};
u32 dash_68D748 = 0x40000B9C;
u32 circleOn_68D748 = 0x40000B0C;
u32 circleOff_68D748 = 0x40000B54;
u32 sideOn_68D748 = 0x40000AC4;
u32 sideOff_68D748 = 0x40000C2C;
u32 corners_68D748[2] = { 0x400000BC, 0x400000C0 };
u32 titlePlace_68D748 = 0x40000090;
u32 valuePlace_68D748 = 0x4000009C;
u32 secondPlace_68D748 = 0x400000A0;
u32 dashPlace_68D748 = 0x400000A4;
u32 iconPlace_68D748 = 0x400000A8;
u32 circlePlace_68D748 = 0x40000098;
u32 otherCirclePlace_68D748 = 0x400000AC;
u32 sidePlace_68D748 = 0x400000B0;
u32 rankSidePlace_68D748 = 0x400000B4;
u32 rankPlace_68D748 = 0x40000098;
void *GrowthRowGroup_New(void *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 origin[4] __attribute__((aligned(16)));
    u8 *obj = Memory_New(0x230);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_15E960);
        *(s32 *)(obj + 0xDC) = 0;
        *(void **)(obj + 0x1FC) = ((u8 *)lbl_1_data_15E99C);
        *(void **)(obj + 0xE0) = ((u8 *)lbl_1_data_15E9B4);
        *(s32 *)(obj + 0xE4) = 0;
        *(s32 *)(obj + 0xE8) = 1;
        *(s32 *)(obj + 0xEC) = 0;
        *(void **)(obj + 0xF0) = ((u8 *)lbl_1_data_15E9C0);
        *(void **)(obj + 0xF8) = obj + 0xF0;
        *(void **)(obj + 0xF4) = obj + 0xF0;
        ((f32 *)(obj + 0x200))[0] = ((f32 *)(obj + 0x200))[1] = ((f32 *)(obj + 0x200))[2] = 0.0f;
        ((f32 *)(obj + 0x200))[3] = 1.0f;
        ((f32 *)(obj + 0x210))[0] = ((f32 *)(obj + 0x210))[1] = ((f32 *)(obj + 0x210))[2] = 0.0f;
        ((f32 *)(obj + 0x210))[3] = 1.0f;
        *(s32 *)(obj + 0x220) = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        origin[0] = origin[1] = origin[2] = 0.0f;
        origin[3] = 1.0f;
        Layout_LoadPoint(obj + 0x210, 0xC06, corners_68D748[0]);
        SeasonLayout_GetPictureSpanByPair(pos, 0xC06, corners_68D748);
        ((f32 *)(obj + 0x200))[0] = pos[0];
        ((f32 *)(obj + 0x200))[1] = pos[1];
        ((f32 *)(obj + 0x200))[2] = pos[2];
        ((f32 *)(obj + 0x200))[3] = pos[3];
    }
    return obj;
}

#pragma cplusplus on
extern "C" Obj68D8A4 *GrowthRowList_Destroy(Obj68D8A4 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_15E9B4);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder68D8A4 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u8 *)lbl_1_data_15E9C0);
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" Obj68D994 *GrowthRowGroup_Destroy(Obj68D994 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_15E960);
        if (arg0->unkDC != 0) {
            if (arg0->unkDC != 0) {
                arg0->unkDC->vf08(1);
            }
            arg0->unkDC = 0;
        }
        u32 i;
        for (i = 0; i < (u32)arg0->list.unk4; i++) {
            if (*(Item68D994 **)at_2_68D994(&arg0->list, i) != 0) {
                Item68D994 *p = *(Item68D994 **)at_2_68D994(&arg0->list, i);
                if (p != 0) {
                    p->vf08(1);
                }
                *(Item68D994 **)at_2_68D994(&arg0->list, i) = 0;
            }
        }
        O68E870 *list = &arg0->list;
        if (list != 0) {
            if (list != 0) {
                list->vtbl = ((u8 *)lbl_1_data_15E9B4);
                list->link->unk4 = 0;
                list->link = 0;
                if (list->holder.obj != 0) {
                    list->holder.obj->vf08(1);
                }
                H68E870 *h = &list->holder;
                list->unk4 = 0;
                list->unk8 = 1;
                list->unkC = 0;
                h->obj = 0;
                list->link = 0;
                if (h != 0) {
                    list->holder.vtbl = ((u8 *)lbl_1_data_15E9C0);
                    if (list->holder.obj != 0) {
                        if (list->holder.obj != 0) {
                            list->holder.obj->vf08(1);
                        }
                        list->holder.obj = 0;
                    }
                }
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
struct Data15E8A0 {
    void *f00;
    void *f04[31];
    void *f80;
    void *f84;
    u32 pad88[4];
    u32 f98;
    u32 pad9C[4];
    u32 fAC;
    u32 fB0;
};
struct Obj68DECC {
    u8 pad0[0xDC];
    VCls40 *unkDC;
    u8 padE0[0x4];
    u32 unkE4;
    u8 padE8[0x118];
    f32 unk200[4];
    f32 unk210[4];
    s32 unk220;
};
struct Obj68DECC_Out {
    void *unk0;
    void *unk4;
    u8 pad8[0x8];
    void *unk10;
    u8 pad14[0xC];
    void *unk20;
};
extern "C" {
    void *Picture_AddEmpty(void *);
    void Vec_Scale(void *, void *, f32);
    void Vec_Add(void *, void *, void *);
    void Pane_SetPos(void *, void *);
    void Pane_AddPosXY(void *, f32, f32);
    VCls40 *SeasonRosterNameRow_New(void *, s32);
    void SeasonLayout_GetPicturePosition(void *, s32, u32);
    void Layout_LoadPoint(void *, s32, u32);
}
#pragma cplusplus on
#pragma dont_inline off
struct Obj68DECC;
struct Obj68DECC_Out;
extern "C" s32 GrowthRowGroup_BuildRow(Obj68DECC *self, Obj68DECC_Out *out, s32 kind, s32 flag);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Layout_LoadPoint(void *, s32, u32);
extern "C" void *SeasonPracticeIcon_New(void *arg0);
extern "C" void SeasonPracticeIcon_ShowPractice(u8 *arg0, int arg1);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void *Memory_NewInHeap(s32, s32);
extern void *lbl_1_data_15E9C0[];
struct Place_68DC84 {
    f32 x, y, z, w;
    Place_68DC84() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
/* a line of the list: what is drawn in it */
struct Line_68DC84 {
    void *root;
    void *title;
    void *numberA;
    void *numberB;
    void *mark;
    void *icon;
    void *value;
    void *rank;
    void *back;
    void *vtable;
    void *operator new(unsigned long size) { return Memory_New(size); }
    Line_68DC84() {
        vtable = ((u8 *)lbl_1_data_15E9A8);
        root = 0;
        title = 0;
        numberA = 0;
        numberB = 0;
        mark = 0;
        icon = 0;
        value = 0;
        rank = 0;
        back = 0;
    }
};
inline void *operator new(unsigned long size, int heap) { return Memory_NewInHeap(size, heap); }
/* the lines are kept in blocks of 64 */
struct Block_68DC84 {
    void *vtable;
    Block_68DC84 *next;
    Block_68DC84 *prev;
    Line_68DC84 *lines[64];
    Block_68DC84() {
        vtable = ((u8 *)lbl_1_data_15E9C0);
        prev = this;
        next = this;
    }
};
struct List_68DC84 {
    u8 pad0[0xDC];
    void *cursor;
    void *vtable;      /* 0xE0 */
    s32 count;
    s32 blocks;
    s32 used;          /* in the last block */
    struct { void *vtable; Block_68DC84 *next; Block_68DC84 *prev; } head; /* 0xF0: the first block */
    Line_68DC84 *lines[64];
    void *vtable1FC;
    Place_68DC84 step;   /* 0x200 */
    Place_68DC84 centre; /* 0x210 */
    s32 cursorTarget;
    inline bool add(Line_68DC84 *line) {
        head.prev->lines[used] = line;
        count++;
        if (++used >= 64) {
            Block_68DC84 *block = new (1) Block_68DC84;
            if (block == 0) {
                return false;
            }
            block->prev = head.prev;
            block->next = (Block_68DC84 *)&head;
            head.prev->next = block;
            head.prev = block;
            blocks++;
            used = 0;
        }
        return true;
    }
};
#define BUILD_68DC84(line, kind, flag) GrowthRowGroup_BuildRow((Obj68DECC *)self, (Obj68DECC_Out *)(line), kind, flag)

/* adds a line with a value and one of the two marks */
extern "C" void GrowthRowGroup_AddPracticeRow(void *arg0, s32 kind, s32 value, s32 side) {
    List_68DC84 *self = (List_68DC84 *)arg0;
    Place_68DC84 place;
    Line_68DC84 *line = new Line_68DC84;
    void *part;
    BUILD_68DC84(line, kind, 1);
    part = line->value = SeasonPracticeIcon_New(line->root);
    Pane_SetRoot(part, 0);
    SeasonPracticeIcon_ShowPractice((u8 *)part, value);
    Layout_LoadPoint(&place, 0xC06, valuePlace_68D748);
    Pane_SetPos(part, &place);
    Pane_AddPosXY(part, -self->centre.x, -self->centre.y);
    Pane_AddPosXY(part, 0.0f, -3.0f);
    part = line->mark = Picture_AddEmpty(line->root);
    Picture_SetAutoPos(part, 0);
    {
        f32 point[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(point, 0xC06, sidePlace_68D748);
        Pane_SetPos(part, point);
    }
    Pane_AddPosXY(part, -self->centre.x, -self->centre.y);
    if (side == 1) {
        Picture_Load(part, 0xC06, (void *)sideOn_68D748);
    } else {
        Picture_Load(part, 0xC06, (void *)sideOff_68D748);
    }
    self->add(line);
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" s32 GrowthRowGroup_BuildRow(Obj68DECC *self, Obj68DECC_Out *out, s32 kind, s32 flag) {
    f32 v0[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 v3[4] __attribute__((aligned(16)));

    v0[0] = v0[1] = v0[2] = 0.0f;
    v0[3] = 1.0f;

    out->unk0 = Picture_AddEmpty(self);
    Vec_Scale(v2, self->unk200, (f32)self->unkE4);
    Vec_Add(v1, self->unk210, v2);
    Pane_SetPos(out->unk0, v1);

    out->unk20 = Picture_AddEmpty(out->unk0);
    Picture_Load(out->unk20, 0xC06, (void *)back_68D748);
    Pane_AddPosXY(out->unk20, -self->unk210[0], -self->unk210[1]);

    if (self->unkDC == 0) {
        self->unkDC = SeasonRosterNameRow_New(out->unk0, 1);
        Pane_SetRoot(self->unkDC, 0);
        if (self->unk220 != 0) {
            self->unkDC->vf48(self->unk220);
        }
    }

    out->unk4 = Picture_AddEmpty(out->unk0);
    {
        s32 off = kind * 4;
        u8 *p = (u8 *)titles_68D748;
        Picture_Load(out->unk4, 0xC06, *(void **)(p + off));
    }
    SeasonLayout_GetPicturePosition(v3, 0xC06, titlePlace_68D748);
    Pane_SetPos(out->unk4, v3);
    Pane_AddPosXY(out->unk4, -self->unk210[0], -self->unk210[1]);

    if (kind >= 0xC && kind <= 0x10) {
        return 1;
    }

    if (kind == 0 || kind == 9 || kind == 0xB) {
        u32 id;
        out->unk10 = Picture_AddEmpty(out->unk0);
        if (flag != 0) {
            Picture_Load(out->unk10, 0xC06, (void *)circleOn_68D748);
        } else {
            Picture_Load(out->unk10, 0xC06, (void *)circleOff_68D748);
        }
        id = circlePlace_68D748;
        if (kind == 0xB) {
            id = otherCirclePlace_68D748;
        }
        Layout_LoadPoint(v0, 0xC06, id);
        Pane_SetPos(out->unk10, v0);
        Pane_AddPosXY(out->unk10, -self->unk210[0], -self->unk210[1]);
        return 1;
    }

    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_dead_assignments off
extern "C" void *AbilityPlate_New(void *arg0);
extern "C" void AbilityPlate_Show(void *self, s32 id, s32 rank, u32 framed, u32 marked);
/* adds a line with one of the two marks and a rank */
extern "C" void GrowthRowGroup_AddAbilityRow(void *arg0, s32 kind, s32 side, s32 id, s32 rank) {
    List_68DC84 *self = (List_68DC84 *)arg0;
    Place_68DC84 place;
    Line_68DC84 *line = new Line_68DC84;
    void *part;
    BUILD_68DC84(line, kind, 1);
    part = line->mark = Picture_AddEmpty(line->root);
    if (side == 1) {
        Picture_Load(part, 0xC06, (void *)sideOn_68D748);
    } else {
        Picture_Load(part, 0xC06, (void *)sideOff_68D748);
    }
    if (rank == 0) {
        Layout_LoadPoint(&place, 0xC06, sidePlace_68D748);
    } else {
        Layout_LoadPoint(&place, 0xC06, rankSidePlace_68D748);
    }
    Pane_SetPos(part, &place);
    Pane_AddPosXY(part, -self->centre.x, -self->centre.y);
    part = line->rank = AbilityPlate_New(line->root);
    Pane_SetRoot(part, 0);
    if (rank == 0) {
        AbilityPlate_Show(part, id, 3, 0, 0);
    } else {
        AbilityPlate_Show(part, id, (u8)rank, 1, 0);
    }
    Layout_LoadPoint(&place, 0xC06, rankPlace_68D748);
    Pane_SetPos(part, &place);
    Pane_AddPosXY(part, -self->centre.x, -self->centre.y);
    self->add(line);
}
#pragma opt_dead_assignments reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_dead_assignments off
/* adds a line with a picture */
extern "C" void fn_1_68E37C(void *arg0, s32 kind, u8 icon, s32 flag) {
    List_68DC84 *self = (List_68DC84 *)arg0;
    Place_68DC84 place;
    Line_68DC84 *line = new Line_68DC84;
    void *part;
    BUILD_68DC84(line, kind, flag);
    part = line->icon = Picture_AddEmpty(line->root);
    Picture_Load(part, 0xC06, (void *)icons_68D748[icon]);
    Layout_LoadPoint(&place, 0xC06, iconPlace_68D748);
    Pane_SetPos(part, &place);
    Pane_AddPosXY(part, -self->centre.x, -self->centre.y);
    self->add(line);
}
#pragma opt_dead_assignments reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_dead_assignments off
extern "C" void *GradeIcon_CreateIn(void *arg0);
extern "C" void GradeIcon_SetPicture(void *arg0, s32 arg1);
/* adds a line with two numbers and what goes between them */
extern "C" void GrowthRowGroup_AddGradeRow(void *arg0, s32 kind, s32 first, s32 second, s32 flag) {
    List_68DC84 *self = (List_68DC84 *)arg0;
    Place_68DC84 place;
    Line_68DC84 *line = new Line_68DC84;
    if (BUILD_68DC84(line, kind, flag)) {
        self->add(line);
        return;
    }
    line->mark = Picture_AddEmpty(line->root);
    Picture_Load(line->mark, 0xC06, (void *)dash_68D748);
    Layout_LoadPoint(&place, 0xC06, dashPlace_68D748);
    Pane_SetPos(line->mark, &place);
    Pane_AddPosXY(line->mark, -self->centre.x, -self->centre.y);
    line->numberA = GradeIcon_CreateIn(line->root);
    Pane_SetRoot(line->numberA, 0);
    GradeIcon_SetPicture(line->numberA, first);
    Layout_LoadPoint(&place, 0xC06, valuePlace_68D748);
    Pane_SetPos(line->numberA, &place);
    Pane_AddPosXY(line->numberA, -self->centre.x, -self->centre.y);
    line->numberB = GradeIcon_CreateIn(line->root);
    Pane_SetRoot(line->numberB, 0);
    GradeIcon_SetPicture(line->numberB, second);
    Layout_LoadPoint(&place, 0xC06, secondPlace_68D748);
    Pane_SetPos(line->numberB, &place);
    Pane_AddPosXY(line->numberB, -self->centre.x, -self->centre.y);
    self->add(line);
}
#pragma opt_dead_assignments reset
#pragma dont_inline reset
#pragma cplusplus reset




s32 GrowthRowGroup_GetRowCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

#pragma cplusplus on
extern "C" int GrowthRowGroup_SetPlayer(O68E848 *arg0, int arg1) {
    VCls40 *obj = arg0->unkDC;
    arg0->unk220 = arg1;
    if (obj == 0) {
        return (int)arg0;
    }
    return obj->vf48(arg1);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" O68E870 *GrowthRowList_Free(O68E870 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_15E9B4);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        H68E870 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u8 *)lbl_1_data_15E9C0);
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_15E9C0[];
void *FileData_GetAddress(s32, s32);
void Memory_Delete(void *);
#pragma cplusplus on
extern "C" void *GrowthRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_15E9C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern Tbl13BF88 *lbl_1_data_15ED20[];

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern f32 lbl_1_data_15E9D0[1];
extern f32 lbl_1_data_15E9D4[1];
extern u32 lbl_1_data_15E9D8[8];
extern u32 lbl_1_data_15E9F8[2];
extern u32 lbl_1_data_15EA00[4];
extern u32 lbl_1_data_15EA10[11];
extern u32 lbl_1_data_15EA3C[3];
extern u32 lbl_1_data_15EA48[3];
extern f32 lbl_1_data_15EA54[1];
extern f32 lbl_1_data_15EA58[1];
extern f32 lbl_1_data_15EA5C[1];
extern u32 lbl_1_data_15EA60[3];
extern f32 lbl_1_data_15EA6C[1];
extern f32 lbl_1_data_15EA70[1];
extern f32 lbl_1_data_15EA74[1];
extern f32 lbl_1_data_15EA78[2];
extern u32 lbl_1_data_15EA80[2];
extern u32 lbl_1_data_15EA88[6];
extern f32 lbl_1_data_15EAA0[1];
extern f32 lbl_1_data_15EAA4[1];
extern f32 lbl_1_data_15EAA8[2];
extern u32 lbl_1_data_15EAB0[2];
extern f32 lbl_1_data_15EAB8[1];
extern f32 lbl_1_data_15EABC[1];
extern f32 lbl_1_data_15EAC0[1];
extern f32 lbl_1_data_15EAC4[1];
extern u32 lbl_1_data_15EAC8[2];
extern u32 lbl_1_data_15EAD0[6];
extern f32 lbl_1_data_15EAE8[1];
extern f32 lbl_1_data_15EAEC[1];
extern f32 lbl_1_data_15EAF0[1];
extern f32 lbl_1_data_15EAF4[1];
extern f32 lbl_1_data_15EAF8[2];
extern u32 lbl_1_data_15EB00[2];
extern u32 lbl_1_data_15EB08[3];
extern f32 lbl_1_data_15EB14[1];
extern u32 lbl_1_data_15EB18[2];
extern f32 lbl_1_data_15EB20[1];
extern f32 lbl_1_data_15EB24[1];
extern f32 lbl_1_data_15EB28[1];
extern f32 lbl_1_data_15EB2C[1];
extern f32 lbl_1_data_15EB30[1];
extern f32 lbl_1_data_15EB34[1];
extern f32 lbl_1_data_15EB38[1];
extern f32 lbl_1_data_15EB3C[1];
extern u32 lbl_1_data_15EB40[3];
extern f32 lbl_1_data_15EB4C[1];
extern f32 lbl_1_data_15EB50[2];
extern u32 lbl_1_data_15EB58[8];
extern f32 lbl_1_data_15EB78[1];
extern f32 lbl_1_data_15EB7C[1];
extern u32 lbl_1_data_15EB80[8];
extern u32 lbl_1_data_15EBA0[2];
extern u32 lbl_1_data_15EBA8[4];
extern u32 lbl_1_data_15EBB8[11];
extern u32 lbl_1_data_15EBE4[3];
extern u32 lbl_1_data_15EBF0[3];
extern f32 lbl_1_data_15EBFC[1];
extern f32 lbl_1_data_15EC00[1];
extern f32 lbl_1_data_15EC04[1];
extern u32 lbl_1_data_15EC08[3];
extern f32 lbl_1_data_15EC14[1];
extern f32 lbl_1_data_15EC18[1];
extern f32 lbl_1_data_15EC1C[1];
extern f32 lbl_1_data_15EC20[2];
extern u32 lbl_1_data_15EC28[2];
extern u32 lbl_1_data_15EC30[6];
extern f32 lbl_1_data_15EC48[1];
extern f32 lbl_1_data_15EC4C[1];
extern f32 lbl_1_data_15EC50[2];
extern u32 lbl_1_data_15EC58[2];
extern f32 lbl_1_data_15EC60[1];
extern f32 lbl_1_data_15EC64[1];
extern f32 lbl_1_data_15EC68[1];
extern f32 lbl_1_data_15EC6C[1];
extern u32 lbl_1_data_15EC70[2];
extern u32 lbl_1_data_15EC78[6];
extern f32 lbl_1_data_15EC90[1];
extern f32 lbl_1_data_15EC94[1];
extern f32 lbl_1_data_15EC98[1];
extern f32 lbl_1_data_15EC9C[1];
extern f32 lbl_1_data_15ECA0[2];
extern u32 lbl_1_data_15ECA8[2];
extern u32 lbl_1_data_15ECB0[3];
extern f32 lbl_1_data_15ECBC[1];
extern u32 lbl_1_data_15ECC0[2];
extern f32 lbl_1_data_15ECC8[1];
extern f32 lbl_1_data_15ECCC[1];
extern f32 lbl_1_data_15ECD0[1];
extern f32 lbl_1_data_15ECD4[1];
extern f32 lbl_1_data_15ECD8[1];
extern f32 lbl_1_data_15ECDC[1];
extern f32 lbl_1_data_15ECE0[1];
extern f32 lbl_1_data_15ECE4[1];
extern u32 lbl_1_data_15ECE8[3];
extern f32 lbl_1_data_15ECF4[1];
extern f32 lbl_1_data_15ECF8[2];
extern u32 lbl_1_data_15ED00[8];
void *const  lbl_1_rodata_41598[4] = {
    (void *)0x40000026, (void *)&lbl_1_data_15EB78, (void *)&lbl_1_data_15E9D0, (void *)0x1
};
void *const  lbl_1_rodata_415A8[4] = {
    (void *)0x40000028, (void *)&lbl_1_data_15EB7C, (void *)&lbl_1_data_15E9D4, (void *)0x1
};
void *const  lbl_1_rodata_415B8[4] = {
    (void *)0x4000002a, (void *)&lbl_1_data_15EB80, (void *)&lbl_1_data_15E9D8, (void *)0x7
};
void *const  lbl_1_rodata_415C8[4] = {
    (void *)0x4000002c, (void *)&lbl_1_data_15EBA0, (void *)&lbl_1_data_15E9F8, (void *)0x2
};
void *const  lbl_1_rodata_415D8[4] = {
    (void *)0x4000002e, (void *)&lbl_1_data_15EBA8, (void *)&lbl_1_data_15EA00, (void *)0x4
};
void *const  lbl_1_rodata_415E8[4] = {
    (void *)0x40000030, (void *)&lbl_1_data_15EBB8, (void *)&lbl_1_data_15EA10, (void *)0xb
};
void *const  lbl_1_rodata_415F8[4] = {
    (void *)0x40000032, (void *)&lbl_1_data_15EBE4, (void *)&lbl_1_data_15EA3C, (void *)0x3
};
void *const  lbl_1_rodata_41608[4] = {
    (void *)0x40000034, (void *)&lbl_1_data_15EBF0, (void *)&lbl_1_data_15EA48, (void *)0x3
};
void *const  lbl_1_rodata_41618[4] = {
    (void *)0x40000036, (void *)&lbl_1_data_15EBFC, (void *)&lbl_1_data_15EA54, (void *)0x1
};
void *const  lbl_1_rodata_41628[4] = {
    (void *)0x40000038, (void *)&lbl_1_data_15EC00, (void *)&lbl_1_data_15EA58, (void *)0x1
};
void *const  lbl_1_rodata_41638[4] = {
    (void *)0x4000003a, (void *)&lbl_1_data_15EC04, (void *)&lbl_1_data_15EA5C, (void *)0x1
};
void *const  lbl_1_rodata_41648[4] = {
    (void *)0x4000003c, (void *)&lbl_1_data_15EC08, (void *)&lbl_1_data_15EA60, (void *)0x3
};
void *const  lbl_1_rodata_41658[4] = {
    (void *)0x4000003e, (void *)&lbl_1_data_15EC14, (void *)&lbl_1_data_15EA6C, (void *)0x1
};
void *const  lbl_1_rodata_41668[4] = {
    (void *)0x40000040, (void *)&lbl_1_data_15EC18, (void *)&lbl_1_data_15EA70, (void *)0x1
};
void *const  lbl_1_rodata_41678[4] = {
    (void *)0x40000042, (void *)&lbl_1_data_15EC1C, (void *)&lbl_1_data_15EA74, (void *)0x1
};
void *const  lbl_1_rodata_41688[4] = {
    (void *)0x40000044, (void *)&lbl_1_data_15EC20, (void *)&lbl_1_data_15EA78, (void *)0x1
};
void *const  lbl_1_rodata_41698[4] = {
    (void *)0x40000046, (void *)&lbl_1_data_15EC28, (void *)&lbl_1_data_15EA80, (void *)0x2
};
void *const  lbl_1_rodata_416A8[4] = {
    (void *)0x40000048, (void *)&lbl_1_data_15EC30, (void *)&lbl_1_data_15EA88, (void *)0x6
};
void *const  lbl_1_rodata_416B8[4] = {
    (void *)0x4000004a, (void *)&lbl_1_data_15EC48, (void *)&lbl_1_data_15EAA0, (void *)0x1
};
void *const  lbl_1_rodata_416C8[4] = {
    (void *)0x4000004c, (void *)&lbl_1_data_15EC4C, (void *)&lbl_1_data_15EAA4, (void *)0x1
};
void *const  lbl_1_rodata_416D8[4] = {
    (void *)0x4000004e, (void *)&lbl_1_data_15EC50, (void *)&lbl_1_data_15EAA8, (void *)0x1
};
void *const  lbl_1_rodata_416E8[4] = {
    (void *)0x40000050, (void *)&lbl_1_data_15EC58, (void *)&lbl_1_data_15EAB0, (void *)0x2
};
void *const  lbl_1_rodata_416F8[4] = {
    (void *)0x40000052, (void *)&lbl_1_data_15EC60, (void *)&lbl_1_data_15EAB8, (void *)0x1
};
void *const  lbl_1_rodata_41708[4] = {
    (void *)0x40000054, (void *)&lbl_1_data_15EC64, (void *)&lbl_1_data_15EABC, (void *)0x1
};
void *const  lbl_1_rodata_41718[4] = {
    (void *)0x40000056, (void *)&lbl_1_data_15EC68, (void *)&lbl_1_data_15EAC0, (void *)0x1
};
void *const  lbl_1_rodata_41728[4] = {
    (void *)0x40000058, (void *)&lbl_1_data_15EC6C, (void *)&lbl_1_data_15EAC4, (void *)0x1
};
void *const  lbl_1_rodata_41738[4] = {
    (void *)0x4000005a, (void *)&lbl_1_data_15EC70, (void *)&lbl_1_data_15EAC8, (void *)0x2
};
void *const  lbl_1_rodata_41748[4] = {
    (void *)0x4000005c, (void *)&lbl_1_data_15EC78, (void *)&lbl_1_data_15EAD0, (void *)0x6
};
void *const  lbl_1_rodata_41758[4] = {
    (void *)0x4000005e, (void *)&lbl_1_data_15EC90, (void *)&lbl_1_data_15EAE8, (void *)0x1
};
void *const  lbl_1_rodata_41768[4] = {
    (void *)0x40000060, (void *)&lbl_1_data_15EC94, (void *)&lbl_1_data_15EAEC, (void *)0x1
};
void *const  lbl_1_rodata_41778[4] = {
    (void *)0x40000062, (void *)&lbl_1_data_15EC98, (void *)&lbl_1_data_15EAF0, (void *)0x1
};
void *const  lbl_1_rodata_41788[4] = {
    (void *)0x40000064, (void *)&lbl_1_data_15EC9C, (void *)&lbl_1_data_15EAF4, (void *)0x1
};
void *const  lbl_1_rodata_41798[4] = {
    (void *)0x40000066, (void *)&lbl_1_data_15ECA0, (void *)&lbl_1_data_15EAF8, (void *)0x1
};
void *const  lbl_1_rodata_417A8[4] = {
    (void *)0x40000068, (void *)&lbl_1_data_15ECA8, (void *)&lbl_1_data_15EB00, (void *)0x2
};
void *const  lbl_1_rodata_417B8[4] = {
    (void *)0x4000006a, (void *)&lbl_1_data_15ECB0, (void *)&lbl_1_data_15EB08, (void *)0x3
};
void *const  lbl_1_rodata_417C8[4] = {
    (void *)0x4000006c, (void *)&lbl_1_data_15ECBC, (void *)&lbl_1_data_15EB14, (void *)0x1
};
void *const  lbl_1_rodata_417D8[4] = {
    (void *)0x4000006e, (void *)&lbl_1_data_15ECC0, (void *)&lbl_1_data_15EB18, (void *)0x2
};
void *const  lbl_1_rodata_417E8[4] = {
    (void *)0x40000070, (void *)&lbl_1_data_15ECC8, (void *)&lbl_1_data_15EB20, (void *)0x1
};
void *const  lbl_1_rodata_417F8[4] = {
    (void *)0x40000072, (void *)&lbl_1_data_15ECCC, (void *)&lbl_1_data_15EB24, (void *)0x1
};
void *const  lbl_1_rodata_41808[4] = {
    (void *)0x40000074, (void *)&lbl_1_data_15ECD0, (void *)&lbl_1_data_15EB28, (void *)0x1
};
void *const  lbl_1_rodata_41818[4] = {
    (void *)0x40000076, (void *)&lbl_1_data_15ECD4, (void *)&lbl_1_data_15EB2C, (void *)0x1
};
void *const  lbl_1_rodata_41828[4] = {
    (void *)0x40000078, (void *)&lbl_1_data_15ECD8, (void *)&lbl_1_data_15EB30, (void *)0x1
};
void *const  lbl_1_rodata_41838[4] = {
    (void *)0x4000007a, (void *)&lbl_1_data_15ECDC, (void *)&lbl_1_data_15EB34, (void *)0x1
};
void *const  lbl_1_rodata_41848[4] = {
    (void *)0x4000007c, (void *)&lbl_1_data_15ECE0, (void *)&lbl_1_data_15EB38, (void *)0x1
};
void *const  lbl_1_rodata_41858[4] = {
    (void *)0x4000007e, (void *)&lbl_1_data_15ECE4, (void *)&lbl_1_data_15EB3C, (void *)0x1
};
void *const  lbl_1_rodata_41868[4] = {
    (void *)0x40000080, (void *)&lbl_1_data_15ECE8, (void *)&lbl_1_data_15EB40, (void *)0x3
};
void *const  lbl_1_rodata_41878[4] = {
    (void *)0x40000082, (void *)&lbl_1_data_15ECF4, (void *)&lbl_1_data_15EB4C, (void *)0x1
};
void *const  lbl_1_rodata_41888[4] = {
    (void *)0x40000084, (void *)&lbl_1_data_15ECF8, (void *)&lbl_1_data_15EB50, (void *)0x1
};
void *const  lbl_1_rodata_41898[4] = {
    (void *)0x40000086, (void *)&lbl_1_data_15ED00, (void *)&lbl_1_data_15EB58, (void *)0x8
};
void *lbl_1_data_15E960[15] = {
    0, 0, (void *)GrowthRowGroup_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_15E99C[3] = { 0, 0, (void *)GrowthRowList_Destroy };
void *lbl_1_data_15E9A8[3] = { 0, 0, (void *)GrowthRow_Destroy };
void *lbl_1_data_15E9B4[3] = { 0, 0, (void *)GrowthRowList_Free };
void *lbl_1_data_15E9C0[4] = { 0, 0, (void *)GrowthRowList_DestroyBlock, 0 };
f32 lbl_1_data_15E9D0[1] = { 2.0000343f };
f32 lbl_1_data_15E9D4[1] = { 2.0000076f };
u32 lbl_1_data_15E9D8[8] = { 0x40000158, 0x400001BE, 0x400001EE, 0x40000250, 0x400002BC, 0x40000328, 0x40000394, 0 };
u32 lbl_1_data_15E9F8[2] = { 0x400003AC, 0x400004E4 };
u32 lbl_1_data_15EA00[4] = { 0x40000710, 0x40000932, 0x40000B0A, 0x40000CEA };
u32 lbl_1_data_15EA10[11] = {
    0x40000F48, 0x400011F8, 0x40001584, 0x40001912, 0x40001C38, 0x40001FCC, 0x400022A6, 0x400025F6,
    0x400027F6, 0x40002A3A, 0x40002C04
};
u32 lbl_1_data_15EA3C[3] = { 0x40002EC6, 0x400031D6, 0x40003438 };
u32 lbl_1_data_15EA48[3] = { 0x400035F6, 0x40003720, 0x40003A20 };
f32 lbl_1_data_15EA54[1] = { 2.0036807f };
f32 lbl_1_data_15EA58[1] = { 2.0037823f };
f32 lbl_1_data_15EA5C[1] = { 2.0039134f };
u32 lbl_1_data_15EA60[3] = { 0x40004310, 0x40004486, 0x4000463C };
f32 lbl_1_data_15EA6C[1] = { 2.0043912f };
f32 lbl_1_data_15EA70[1] = { 2.0044842f };
f32 lbl_1_data_15EA74[1] = { 2.0045757f };
f32 lbl_1_data_15EA78[2] = { 2.0046268f, 0.0f };
u32 lbl_1_data_15EA80[2] = { 0x40004D76, 0x40005068 };
u32 lbl_1_data_15EA88[6] = { 0x40005252, 0x40005528, 0x40005898, 0x40005B84, 0x40005F30, 0x4000635E };
f32 lbl_1_data_15EAA0[1] = { 2.0062323f };
f32 lbl_1_data_15EAA4[1] = { 2.0064826f };
f32 lbl_1_data_15EAA8[2] = { 2.006734f, 0.0f };
u32 lbl_1_data_15EAB0[2] = { 0x400070CA, 0x40007424 };
f32 lbl_1_data_15EAB8[1] = { 2.0072494f };
f32 lbl_1_data_15EABC[1] = { 2.007461f };
f32 lbl_1_data_15EAC0[1] = { 2.0075774f };
f32 lbl_1_data_15EAC4[1] = { 2.007697f };
u32 lbl_1_data_15EAC8[2] = { 0x400080E8, 0x40008264 };
u32 lbl_1_data_15EAD0[6] = { 0x40008462, 0x4000864E, 0x40008818, 0x40008ABE, 0x40008DC0, 0x40008F96 };
f32 lbl_1_data_15EAE8[1] = { 2.008891f };
f32 lbl_1_data_15EAEC[1] = { 2.0090928f };
f32 lbl_1_data_15EAF0[1] = { 2.0092916f };
f32 lbl_1_data_15EAF4[1] = { 2.0094385f };
f32 lbl_1_data_15EAF8[2] = { 2.009644f, 0.0f };
u32 lbl_1_data_15EB00[2] = { 0x40009FA0, 0x4000A14A };
u32 lbl_1_data_15EB08[3] = { 0x4000A44C, 0x4000A702, 0x4000A96A };
f32 lbl_1_data_15EB14[1] = { 2.0104609f };
u32 lbl_1_data_15EB18[2] = { 0x4000AEDC, 0x4000B144 };
f32 lbl_1_data_15EB20[1] = { 2.011004f };
f32 lbl_1_data_15EB24[1] = { 2.011138f };
f32 lbl_1_data_15EB28[1] = { 2.01126f };
f32 lbl_1_data_15EB2C[1] = { 2.0113802f };
f32 lbl_1_data_15EB30[1] = { 2.011437f };
f32 lbl_1_data_15EB34[1] = { 2.01151f };
f32 lbl_1_data_15EB38[1] = { 2.011691f };
f32 lbl_1_data_15EB3C[1] = { 2.0117507f };
u32 lbl_1_data_15EB40[3] = { 0x4000C288, 0x4000C4FE, 0x4000C7CC };
f32 lbl_1_data_15EB4C[1] = { 2.0123096f };
f32 lbl_1_data_15EB50[2] = { 2.0124674f, 0.0f };
u32 lbl_1_data_15EB58[8] = { 0x4000CDA0, 0x4000D004, 0x4000D222, 0x4000D496, 0x4000D782, 0x4000DA0E, 0x4000DD30, 0x4000DFE8 };
f32 lbl_1_data_15EB78[1] = { 2.013793f };
f32 lbl_1_data_15EB7C[1] = { 2.0137963f };
u32 lbl_1_data_15EB80[8] = { 0x4000E214, 0x4000E222, 0x4000E22E, 0x4000E23A, 0x4000E246, 0x4000E252, 0x4000E25E, 0 };
u32 lbl_1_data_15EBA0[2] = { 0x4000E26A, 0x4000E26A };
u32 lbl_1_data_15EBA8[4] = { 0x4000E280, 0x4000E280, 0x4000E280, 0x4000E280 };
u32 lbl_1_data_15EBB8[11] = {
    0x4000E29E, 0x4000E29E, 0x4000E29E, 0x4000E29E, 0x4000E29E, 0x4000E29E, 0x4000E29E, 0x4000E29E,
    0x4000E29E, 0x4000E29E, 0x4000E29E
};
u32 lbl_1_data_15EBE4[3] = { 0x4000E2BC, 0x4000E2BC, 0x4000E2BC };
u32 lbl_1_data_15EBF0[3] = { 0x4000E2FC, 0x4000E2FC, 0x4000E2FC };
f32 lbl_1_data_15EBFC[1] = { 2.0138645f };
f32 lbl_1_data_15EC00[1] = { 2.0138822f };
f32 lbl_1_data_15EC04[1] = { 2.0138874f };
u32 lbl_1_data_15EC08[3] = { 0x4000E3BA, 0x4000E3BA, 0x4000E3BA };
f32 lbl_1_data_15EC14[1] = { 2.0139117f };
f32 lbl_1_data_15EC18[1] = { 2.0139222f };
f32 lbl_1_data_15EC1C[1] = { 2.0139322f };
f32 lbl_1_data_15EC20[2] = { 2.0139399f, 0.0f };
u32 lbl_1_data_15EC28[2] = { 0x4000E494, 0x4000E494 };
u32 lbl_1_data_15EC30[6] = { 0x4000E4C8, 0x4000E4C8, 0x4000E4C8, 0x4000E4C8, 0x4000E4C8, 0x4000E4C8 };
f32 lbl_1_data_15EC48[1] = { 2.0139694f };
f32 lbl_1_data_15EC4C[1] = { 2.01398f };
f32 lbl_1_data_15EC50[2] = { 2.0139904f, 0.0f };
u32 lbl_1_data_15EC58[2] = { 0x4000E564, 0x4000E564 };
f32 lbl_1_data_15EC60[1] = { 2.014011f };
f32 lbl_1_data_15EC64[1] = { 2.014019f };
f32 lbl_1_data_15EC68[1] = { 2.0140276f };
f32 lbl_1_data_15EC6C[1] = { 2.0140376f };
u32 lbl_1_data_15EC70[2] = { 0x4000E626, 0x4000E626 };
u32 lbl_1_data_15EC78[6] = { 0x4000E648, 0x4000E648, 0x4000E648, 0x4000E648, 0x4000E648, 0x4000E648 };
f32 lbl_1_data_15EC90[1] = { 2.0140624f };
f32 lbl_1_data_15EC94[1] = { 2.0140676f };
f32 lbl_1_data_15EC98[1] = { 2.0140772f };
f32 lbl_1_data_15EC9C[1] = { 2.0140877f };
f32 lbl_1_data_15ECA0[2] = { 2.0140953f, 0.0f };
u32 lbl_1_data_15ECA8[2] = { 0x4000E704, 0x4000E704 };
u32 lbl_1_data_15ECB0[3] = { 0x4000E720, 0x4000E720, 0x4000E720 };
f32 lbl_1_data_15ECBC[1] = { 2.0141125f };
u32 lbl_1_data_15ECC0[2] = { 0x4000E766, 0x4000E766 };
f32 lbl_1_data_15ECC8[1] = { 2.0141344f };
f32 lbl_1_data_15ECCC[1] = { 2.014141f };
f32 lbl_1_data_15ECD0[1] = { 2.0141554f };
f32 lbl_1_data_15ECD4[1] = { 2.0141668f };
f32 lbl_1_data_15ECD8[1] = { 2.014175f };
f32 lbl_1_data_15ECDC[1] = { 2.014185f };
f32 lbl_1_data_15ECE0[1] = { 2.0141964f };
f32 lbl_1_data_15ECE4[1] = { 2.0142121f };
u32 lbl_1_data_15ECE8[3] = { 0x4000E906, 0x4000E906, 0x4000E906 };
f32 lbl_1_data_15ECF4[1] = { 2.0142312f };
f32 lbl_1_data_15ECF8[2] = { 2.0142379f, 0.0f };
u32 lbl_1_data_15ED00[8] = { 0x4000E968, 0x4000E968, 0x4000E968, 0x4000E968, 0x4000E968, 0x4000E968, 0x4000E968, 0x4000E968 };
