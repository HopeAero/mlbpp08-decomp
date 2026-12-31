/* Functions from 0x00689648 to 0x006912CC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
typedef struct V68BCEC { s32 x, y, z; } V68BCEC;
extern void Memory_Delete(void *);
extern u8 lbl_1_data_15E9B4[12];
extern u8 lbl_1_data_15E9C0[16];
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
extern u8 lbl_1_data_15E9B4[12];
extern u8 lbl_1_data_15E9C0[16];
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
__declspec(weak) void Math_ClearVec4(void *point) { f32 *v = (f32 *)point; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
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
extern u32 corners_68D748[6];
extern u8 lbl_1_data_15E99C[12];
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
extern u8 lbl_1_data_15E960[60];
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
extern u8 lbl_1_data_15E9A8[];
}
class Obj68D55C {
public:
    virtual ~Obj68D55C();
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus on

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
    extern Data15E8A0 back_68D748;
    void *Picture_AddEmpty(void *);
    void Vec_Scale(void *, void *, f32);
    void Vec_Add(void *, void *, void *);
    void Pane_SetPos(void *, void *);
    void Pane_AddPosXY(void *, f32, f32);
    VCls40 *SeasonRosterNameRow_New(void *, s32);
    void SeasonLayout_GetPicturePosition(void *, s32, u32);
    void Layout_LoadPoint(void *, s32, u32);
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_15E9C0[16];
void *FileData_GetAddress(s32, s32);
void Memory_Delete(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern Tbl13BF88 *lbl_1_data_15ED20[];

/* Tells how many pages a help topic of Season has. */
s32 HelpText_CountPages(s32 arg0) {
    return lbl_1_data_15ED20[arg0]->unkC;
}

/* Gives the title of a page of the Season help. */
void *HelpText_GetTitle(s32 arg0, s32 arg1) {
    return FileData_GetAddress(0xF2D, lbl_1_data_15ED20[arg0]->unk4[arg1]);
}

extern void *FileData_GetAddress(s32, s32);
extern void *UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void *lbl_1_data_15EE18[];
/* Gives the text of a page of the Season help. */
void *HelpText_GetBody(s32 arg0, s32 arg1) {
    return FileData_GetAddress(0xF2D, lbl_1_data_15ED20[arg0]->unk8[arg1]);
}

void *SeasonHelpPanel_Create(void *arg0) {
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_15EE18);
    Math_ClearVec4((u8 *)arg0 + 0x40);
    __construct_array((u8 *)arg0 + 0x54, SeasonHelpTopicList_Create, SeasonHelpTopicList_Destroy, 0x320, 0xC);
    SeasonHelpRowList_Create((u8 *)arg0 + 0x25D4);
    M2C_FIELD(arg0, u32 *, 0x26F8) = 0;
    M2C_FIELD(arg0, u32 *, 0x26FC) = 0;
    M2C_FIELD(arg0, u32 *, 0x2700) = 0;
    return arg0;
}

void *SeasonHelpTopicList_Init(void *);
extern void *lbl_1_data_15EE40[];
void *SeasonHelpTopicList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x31C) = (u32)((u8 *)lbl_1_data_15EE40);
    SeasonHelpTopicList_Init(arg0);
    return arg0;
}

void *SeasonHelpTopicList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonHelpTopicList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonHelpRowList_Init(void *);
extern void *lbl_1_data_15EE34[];
void *SeasonHelpRowList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_15EE34);
    SeasonHelpRowList_Init(arg0);
    return arg0;
}

void *SeasonHelpRowList_Free(void *, int);
void *SeasonHelpRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonHelpRowList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonHelpPanel_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonHelpRowList_Destroy((u8 *)arg0 + 0x25D4, -1);
        __destroy_arr((u8 *)arg0 + 0x54, SeasonHelpTopicList_Destroy, 0x320, 0xC);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonHelpPanel_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x2710);
    if (p != 0) {
        p = SeasonHelpPanel_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonHelpPanel_Build(p, arg1);
    }
    return p;
}

typedef struct Arg68F208 {
    s32 a;
    s32 b;
    u8 c;
} Arg68F208;
#pragma cplusplus on
extern "C" void *TabPanel_New(void *, s32, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, void *);
extern "C" void *PaletteWindow_New(void *);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void *ScrollList_New(void *, void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" s32 Pane_GetPos(void *);
extern "C" void ScrollList_Init(void *, void *, void *, s32, s32, s32, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void *BonusMarkEffect_New(void);
extern "C" s32 lbl_1_data_15EDE8;
struct V68ECEC { f32 v[4]; } __attribute__((aligned(16)));
struct O68ECEC { virtual void v08(); virtual void v0C(); virtual void v10(int); };
extern "C" void SeasonHelpPanel_Build(void *arg0, void *arg1) {
#define self ((u8 *)arg0)
    u8 *data = (u8 *)&lbl_1_data_15EDE8;
    s32 a[15] = { 0x40001be8, 0x40001c30, 0x40001c78, 0x40001cec, 0x40001d34, 0x40001d7c, 0x40001dc4, 0x40001e0c, 0x40001e54, 0x40001e9c, 0x40001ee4, 0x40001f2c, 0x40001f74, 0x400028cc, 0x40001ae4 };
    s32 b[15] = { 0x40002004, 0x4000204c, 0x40002094, 0x40002108, 0x40002150, 0x40002198, 0x400021e0, 0x40002228, 0x40002270, 0x400022b8, 0x40002300, 0x40002348, 0x40002390, 0x40002884, 0x40001b2c };
    s32 c[15] = { 0x40002420, 0x40002468, 0x400024b0, 0x40002524, 0x4000256c, 0x400025b4, 0x400025fc, 0x40002644, 0x4000268c, 0x400026d4, 0x4000271c, 0x40002764, 0x400027ac, 0x4000283c, 0x40001b74 };
    s32 *tbl[3] = { a, b, c };
    u32 i;
    V68ECEC pos;
    V68ECEC pos2;

    *(void **)(self + 0x50) = TabPanel_New(arg1, 3, 0);
    Pane_SetRoot(*(void **)(self + 0x50), 0);
    for (i = 0; i < 3; i++) {
        TabPanel_SetTabPictures(*(void **)(self + 0x50), 0x844, tbl[i], 0xf);
    }
    SeasonHelpArrows_SetButtonPositions(*(void **)(self + 0x50), 0x844, data + 0x10);
    PageArrows_MoveIconsToLayout(*(void **)(self + 0x50), 0x844, data + 0x18);
    *(void **)(self + 0x26FC) = PaletteWindow_New(arg1);
    Pane_SetRoot(*(void **)(self + 0x26FC), 0);
    (*(O68ECEC **)(self + 0x26FC))->v10(0);
    *(f32 *)(self + 0x44) = SeasonLayout_GetMarkerHeight(0x844, *(s32 *)(data + 0x20), *(s32 *)(data + 0x24));
    *(void **)(self + 0x26F4) = ScrollList_New(self, arg1, 0);
    SeasonLayout_GetPicturePosition(&pos, 0x844, *(s32 *)(data + 0x20));
    Pane_SetPos(ScrollListBase_GetContentNode(*(void **)(self + 0x26F4)), &pos);
    *(void **)(self + 0x26F8) = CursorFrame_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x26F4), 0), 0);
    Pane_SetRoot(*(void **)(self + 0x26F8), 0);
    CursorFrame_SetKind(*(void **)(self + 0x26F8), 1);
    SeasonLayout_GetPicturePosition(&pos2, 0x844, *(s32 *)(data + 0x20));
    Pane_SetPos(*(void **)(self + 0x26F8), &pos2);
    {
        s32 r = Pane_GetPos(*(void **)(self + 0x26F8));
        ScrollList_Init(*(void **)(self + 0x26F4), *(void **)(self + 0x26F8), self + 0x40, r, 8, 8, -1);
    }
    ScrollListBase_AddScrollBarByIds(*(void **)(self + 0x26F4), 0x844, data + 0x28, 1);
    *(void **)(self + 0x2700) = BonusMarkEffect_New();
}
#pragma cplusplus reset
#undef self

int SeasonHelpTopicList_GetSize(int *);
s32 SeasonHelpRowList_GetSize(void *);
int SeasonHelpTopicList_IsEmpty(int *);
void SeasonHelpRowList_Append(void *, void *);
int SeasonHelpTopicList_Add(void *, int);
void *SeasonHelpRow_New(void *);
void SeasonHelpRow_SetBackground(void *, int, int);
s32 SeasonHelpRow_GetPicture(void *);
extern void CursorFrame_FitPicture(void *, s32, int);
void SeasonHelpPanel_AddTopic(u8 *arg0, int arg1, s32 arg2, s32 arg3, int arg4) {
    void *obj;
    Arg68F208 s;
    int *q;
    if (arg4 != 0) {
        q = (int *)((u8 (*)[0x320])(arg0 + 0x54))[arg1];
        if ((u32)SeasonHelpTopicList_GetSize(q) >= (u32)SeasonHelpRowList_GetSize(arg0 + 0x25D4)) {
            obj = SeasonHelpRow_New(ScrollListBase_GetLayerNode(*(void **)(arg0 + 0x26F4), 3));
            Pane_SetRoot(obj, 0);
            SeasonHelpRow_SetBackground(obj, 0, 0);
            if (SeasonHelpTopicList_IsEmpty(q) != 0) {
                CursorFrame_FitPicture(*(void **)(arg0 + 0x26F8), SeasonHelpRow_GetPicture(obj), 0);
            }
            SeasonHelpRowList_Append(arg0 + 0x25D4, &obj);
        }
        s.a = arg2;
        s.b = arg3;
        s.c = arg4;
        SeasonHelpTopicList_Add(q, (int)&s);
    }
}

int SeasonHelpTopicList_GetSize(int *arg0) {
    return SeasonHelpTopicList_GetCount(arg0);
}

s32 SeasonHelpRowList_GetSize(void *arg0) {
    return SeasonHelpRowList_GetCount(arg0);
}

#pragma dont_inline on
s32 ScrollListBase_GetIndex(void *);
s32 PageArrows_GetIndex(void *);
int SeasonHelpTopicList_IsEmpty(int *arg0) {
    return !SeasonHelpTopicList_GetSize(arg0);
}

void SeasonHelpRowList_Append(void *arg0, void *arg1) {
    SeasonHelpRowList_Push(arg0, arg1);
}

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void SeasonHelpRow_ResetMark(S69051C *arg0);
extern "C" void SeasonHelpRow_SetTitle(u8 *arg0);
extern "C" void *SeasonHelpTopicList_At(void *arg0, void *arg1);
extern "C" void SeasonHelpRowIter_Copy(void *arg0, void *arg1);
extern "C" void SeasonHelpRow_ShowMark(u8 *arg0, int arg1);
extern "C" void *SeasonHelpRowIter_Get(void *arg0);
extern "C" void SeasonHelpRowIter_Next(s32 *arg0);
extern "C" int SeasonHelpRowIter_NotEqual(void);
extern "C" void SeasonHelpRowList_End(void *arg0, void *arg1);
extern "C" void SeasonHelpRowList_Begin(void *arg0, s32 arg1);
extern "C" void ScrollListBase_ClearRows(char *);
#pragma dont_inline off
#pragma auto_inline on
typedef struct { void *p; } __attribute__((aligned(8))) I68F20C;
typedef struct { u8 *a; void *b; } R68F20C;
typedef struct { u8 d[0x320]; } Q68F20C;
typedef struct { u8 pad[0x54]; Q68F20C q[10]; } S68F20C;
struct C68F20C { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(int); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(int); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int, int); };
static inline void c10_68F20C(void *o, int a) { ((C68F20C *)o)->v10(a); }
static inline void c2C_68F20C(void *o, int a) { ((C68F20C *)o)->v2C(a); }
static inline void c50_68F20C(void *o, int a, int b) { ((C68F20C *)o)->v50(a, b); }
static inline void c40_68F20C(void *o, int a) { ((C68F20C *)o)->v40(a); }
extern s32 lbl_1_data_15EDE8;
extern s32 lbl_1_data_15EDEC[];
extern void Window_Clear(void *);
extern void Window_AddText(void *, s32, s32, s32, s32);
extern void ScrollList_UpdateVisibleNodes(void *, s32);
extern void ScrollList_SetCount(void *, s32, s32);
extern void PaletteWindow_SetPalette(void *, s32, s32);
extern s32 SeasonMessage_WasDisplayed(void *);

extern "C" void SeasonHelpPanel_ShowTab(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    R68F20C *e;
    u8 *q;
    u32 i;
    I68F20C it;
    I68F20C end;
    I68F20C tmp;


    ScrollListBase_ClearRows(*(char **)(self + 0x26F4));
    q = (u8 *)&((S68F20C *)self)->q[arg1];
    if (SeasonHelpTopicList_IsEmpty((int *)q)) {
        c2C_68F20C(*(void **)(self + 0x26F4), 0);
        c50_68F20C(*(void **)(self + 0x26F4), 0, 1);
        Window_Clear(*(void **)(self + 0x26FC));
        Window_AddText(*(void **)(self + 0x26FC), 0x844, lbl_1_data_15EDE8, 0, 0);
        PaletteWindow_SetPalette(*(void **)(self + 0x26FC), 0x844, lbl_1_data_15EDEC[arg1]);
        c10_68F20C(*(void **)(self + 0x26FC), 1);
    } else {
        c10_68F20C(*(void **)(self + 0x26FC), 0);
        c2C_68F20C(*(void **)(self + 0x26F4), 1);
        c50_68F20C(*(void **)(self + 0x26F4), 1, 1);
        ScrollList_SetCount(*(void **)(self + 0x26F4), SeasonHelpTopicList_GetSize((int *)q), -1);
        for (SeasonHelpRowList_Begin(&it, (s32)(self + 0x25D4)); SeasonHelpRowList_End(&end, self + 0x25D4), ((int (*)(void *, void *))SeasonHelpRowIter_NotEqual)(&it, &end); SeasonHelpRowIter_Next((s32 *)&it)) {
            c10_68F20C(*(void **)SeasonHelpRowIter_Get(&it), 0);
            SeasonHelpRow_ShowMark(*(u8 **)SeasonHelpRowIter_Get(&it), 0);
        }
        SeasonHelpRowList_Begin(&tmp, (s32)(self + 0x25D4));
        SeasonHelpRowIter_Copy(&it, &tmp);
        for (i = 0; i < SeasonHelpTopicList_GetSize((int *)q); i++, SeasonHelpRowIter_Next((s32 *)&it)) {
            e = (R68F20C *)SeasonHelpTopicList_At(q, (void *)i);
            SeasonHelpRow_ShowMark(*(u8 **)SeasonHelpRowIter_Get(&it), !SeasonMessage_WasDisplayed(e->b));
            ((void (*)(void *, u8 *))SeasonHelpRow_SetTitle)(*(void **)SeasonHelpRowIter_Get(&it), e->a);
            SeasonHelpRow_SetBackground(*(void **)SeasonHelpRowIter_Get(&it), (s32)i % 2, arg1);
            ScrollListBase_AddRowNode(*(void **)(self + 0x26F4), *(void **)SeasonHelpRowIter_Get(&it), 1);
            SeasonHelpRow_ResetMark(*(S69051C **)SeasonHelpRowIter_Get(&it));
        }
        ScrollList_UpdateVisibleNodes(*(void **)(self + 0x26F4), 0);
        c40_68F20C(*(void **)(self + 0x50), arg1);
    }
}
#pragma auto_inline reset
#pragma cplusplus reset
#pragma dont_inline reset


int SeasonHelpRowIter_NotEqual(void) {
    return !SeasonHelpRowIter_Equal();
}

int SeasonHelpRowIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SeasonHelpRowIter_Set(void *arg0, s32 arg1, s32 arg2);
s32 SeasonHelpRowList_GetSize(void *);

void SeasonHelpRowList_Begin(void *arg0, s32 arg1) {
    SeasonHelpRowIter_Set(arg0, 0, arg1);
}

void SeasonHelpRowList_End(void *arg0, void *arg1) {
    SeasonHelpRowIter_Set(arg0, SeasonHelpRowList_GetSize(arg1), (s32)arg1);
}

void SeasonHelpRowIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *SeasonHelpRowList_GetAt(void *, void *);
void *SeasonHelpRowIter_Get();
void *SeasonHelpRowIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return SeasonHelpRowList_GetAt(field, value);
}

void SeasonHelpRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

#pragma scheduling off
void SeasonHelpRowIter_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
#pragma scheduling reset

void *SeasonHelpRowList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

int SeasonHelpRowList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SeasonHelpRowList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj08 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

void *SeasonHelpTopicList_Free(void *, int);
extern void *lbl_1_data_15EEF4[];
int SeasonHelpTopicList_Clear(void *);
void *SeasonHelpTopicList_DestroyBlock(void *, s32);
void *SeasonHelpTopicList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15EEF4);
        SeasonHelpTopicList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonHelpTopicList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonHelpTopicList_AddBlock(void *);
void SeasonHelpTopicList_CopyEntry(s32 *, const s32 *);
int SeasonHelpTopicList_Append(void *arg0, int arg1);
void *SeasonHelpTopicList_GetAt();

int SeasonHelpTopicList_Add(void *arg0, int arg1) {
    return SeasonHelpTopicList_Append(arg0, arg1);
}

void *SeasonHelpTopicList_At(void *arg0, void *arg1) {
    return SeasonHelpTopicList_GetAt(arg0, arg1);
}

#pragma cplusplus on
struct VObj68F5A8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual s32 vf34();
    virtual void vf38(); virtual s32 vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" void SeasonHelpRow_AnimateMark(u8 *);
extern "C" void SeasonHelpPanel_RefreshTab(void *);
extern "C" void SeasonHelpPanel_Update(u8 *arg0) {
    s32 it[2];
    u8 *q;
    u32 i;
    if ((*(VObj68F5A8 **)(arg0 + 0x26f4))->vf34() != 0 &&
        (*(VObj68F5A8 **)(arg0 + 0x26f4))->vf3C() == 0) {
        s32 idx = PageArrows_GetIndex(*(void **)(arg0 + 0x50));
        SeasonHelpRowList_Begin(it, (s32)(arg0 + 0x25d4));
        q = (u8 *)(arg0 + 0x54 + idx * 0x320);
        for (i = 0; i < SeasonHelpTopicList_GetSize((int *)q); i++, SeasonHelpRowIter_Next(it)) {
            SeasonHelpRow_AnimateMark(*(u8 **)SeasonHelpRowIter_Get(it));
        }
        if (Input_IsNextTabPressed(0) != 0) {
            (*(VObj68F5A8 **)(arg0 + 0x50))->vf48();
            SeasonHelpPanel_RefreshTab(arg0);
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            (*(VObj68F5A8 **)(arg0 + 0x50))->vf44();
            SeasonHelpPanel_RefreshTab(arg0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonHelpPanel_Release(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    VObj08 *p;
    p = *(VObj08 **)(arg0 + 0x2700);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)(arg0 + 0x2700) = 0;
    }
    for (SeasonHelpRowList_Begin(it, (s32)(arg0 + 0x25d4));
         SeasonHelpRowList_End(end, arg0 + 0x25d4), ((int (*)(void *, void *))SeasonHelpRowIter_NotEqual)(it, end);
         SeasonHelpRowIter_Next(it)) {
        if (*(void **)SeasonHelpRowIter_Get(it) != 0) {
            p = *(VObj08 **)SeasonHelpRowIter_Get(it);
            if (p != 0) {
                p->vf08(1);
            }
            *(void **)SeasonHelpRowIter_Get(it) = 0;
        }
    }
    p = *(VObj08 **)(arg0 + 0x26f8);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)(arg0 + 0x26f8) = 0;
    }
    p = *(VObj08 **)(arg0 + 0x50);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)(arg0 + 0x50) = 0;
    }
    p = *(VObj08 **)(arg0 + 0x26fc);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)(arg0 + 0x26fc) = 0;
    }
}
#pragma cplusplus reset

int SeasonHelpRowList_Reset(void *arg0);
int SeasonHelpTopicList_Reset(void *arg0);
void ScrollListBase_ClearRows(char *);
#pragma cplusplus on
extern "C" void SeasonHelpPanel_Clear(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    u8 *q;
    s32 i;
    for (SeasonHelpRowList_Begin(it, (s32)(arg0 + 0x25d4));
         SeasonHelpRowList_End(end, arg0 + 0x25d4), ((int (*)(void *, void *))SeasonHelpRowIter_NotEqual)(it, end);
         SeasonHelpRowIter_Next(it)) {
        if (*(void **)SeasonHelpRowIter_Get(it) != 0) {
            VObj08 *p = *(VObj08 **)SeasonHelpRowIter_Get(it);
            if (p != 0) {
                p->vf08(1);
            }
            *(void **)SeasonHelpRowIter_Get(it) = 0;
        }
    }
    SeasonHelpRowList_Reset(arg0 + 0x25d4);
    q = arg0 + 0x54;
    for (i = 0; i < 3; i++) {
        SeasonHelpTopicList_Reset(q);
        q += 0x320;
    }
    ScrollListBase_ClearRows(*(char **)(arg0 + 0x26f4));
}
#pragma cplusplus reset

int SeasonHelpRowList_Reset(void *arg0) {
    return SeasonHelpRowList_Clear(arg0);
}

int SeasonHelpTopicList_Reset(void *arg0) {
    return SeasonHelpTopicList_Clear(arg0);
}

int SeasonHelpPanel_GetSelectedMessage(void *arg0) {
    u8 *slot;
    void *b;
    s32 idx;
    idx = PageArrows_GetIndex(M2C_FIELD(arg0, void **, 0x50));
    b = (void *)ScrollListBase_GetIndex(M2C_FIELD(arg0, void **, 0x26F4));
    slot = (u8 *)((u8 *)arg0 + 0x54 + idx * 0x320);
    if (SeasonHelpTopicList_IsEmpty((int *)slot) != 0) {
        return 0xFFFF;
    }
    return *(int *)((u8 *)SeasonHelpTopicList_At(slot, b) + 4);
}

extern s32 gSeasonHelpLastTab;
extern s32 gSeasonHelpLastRow;
s32 ScrollListBase_GetIndex(void *);
s32 PageArrows_GetIndex(void *);
void SeasonHelpPanel_ShowTab(void *, s32);
void ScrollList_SetIndex(void *, int, int, int);

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void SeasonHelpPanel_RefreshTab(void *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
    SeasonHelpPanel_ShowTab(arg0, PageArrows_GetIndex(M2C_FIELD(arg0, void **, 0x50)));
}

void SeasonHelpPanel_KeepPlace(void *arg0) {
    gSeasonHelpLastRow = ScrollListBase_GetIndex(M2C_FIELD(arg0, void **, 0x26F4));
    gSeasonHelpLastTab = PageArrows_GetIndex(M2C_FIELD(arg0, void **, 0x50));
}

void SeasonHelpPanel_RestorePlace(void *arg0) {
    SeasonHelpPanel_ShowTab(arg0, gSeasonHelpLastTab);
    ScrollList_SetIndex(M2C_FIELD(arg0, void **, 0x26F4), gSeasonHelpLastRow, 1, 0);
}

void *SeasonHelpPanel_GetList(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x26F4);
}

extern void *lbl_1_data_15EEDC[];
void *SeasonHelpRowList_InitBlock(void *arg0);
void *SeasonHelpRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15EEDC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonHelpRowList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SeasonHelpRowList_Clear(void *);
void *SeasonHelpRowList_DestroyBlock(void *, s32);
void *SeasonHelpRowList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15EEDC);
        SeasonHelpRowList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonHelpRowList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonHelpRowList_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonHelpRowList_AddBlock(arg0);
    }
    return 1;
}

void *Memory_NewInHeap(s32, s32);
int SeasonHelpRowList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = SeasonHelpRowList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

void SeasonHelpTopicList_InitBlock(void *arg0);
void *SeasonHelpTopicList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15EEF4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonHelpTopicList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SeasonHelpTopicList_Append(void *arg0, int arg1) {
    SeasonHelpTopicList_CopyEntry((s32 *)((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 12 + 12), (const s32 *)arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        SeasonHelpTopicList_AddBlock(arg0);
    }
    return 1;
}

void *SeasonHelpTopicList_FindEntry();
void *SeasonHelpTopicList_GetAt(void *arg0, u32 arg1) {
    return SeasonHelpTopicList_FindEntry(arg0, arg1);
}

int SeasonHelpTopicList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SeasonHelpTopicList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj08 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
int SeasonHelpTopicList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x30c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SeasonHelpTopicList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

void SeasonHelpTopicList_CopyEntry(s32 *__restrict dst, const s32 *__restrict src) {
    dst[0] = src[0];
    dst[1] = src[1];
    ((u8 *)dst)[8] = ((const u8 *)src)[8];
}

extern void *lbl_1_data_15EF00[];
void SeasonHelpTopicList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15EF00);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

extern void *lbl_1_data_15EF00[];
#pragma cplusplus on
extern "C" void *SeasonHelpTopicList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15EF00);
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

extern void *lbl_1_data_15EEE8[];
void *SeasonHelpRowList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_15EEE8);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonHelpRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15EEE8);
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

void *SeasonHelpTopicList_FindEntry();
void *SeasonHelpTopicList_FindEntry(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 12 + 12;
}

#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
extern u8 lbl_1_rodata_41598[];
extern u8 lbl_1_rodata_415A8[];
extern u8 lbl_1_rodata_415B8[];
extern u8 lbl_1_rodata_415C8[];
extern u8 lbl_1_rodata_415D8[];
extern u8 lbl_1_rodata_415E8[];
extern u8 lbl_1_rodata_415F8[];
extern u8 lbl_1_rodata_41608[];
extern u8 lbl_1_rodata_41618[];
extern u8 lbl_1_rodata_41628[];
extern u8 lbl_1_rodata_41638[];
extern u8 lbl_1_rodata_41648[];
extern u8 lbl_1_rodata_41658[];
extern u8 lbl_1_rodata_41668[];
extern u8 lbl_1_rodata_41678[];
extern u8 lbl_1_rodata_41688[];
extern u8 lbl_1_rodata_41698[];
extern u8 lbl_1_rodata_416A8[];
extern u8 lbl_1_rodata_416B8[];
extern u8 lbl_1_rodata_416C8[];
extern u8 lbl_1_rodata_416D8[];
extern u8 lbl_1_rodata_416E8[];
extern u8 lbl_1_rodata_416F8[];
extern u8 lbl_1_rodata_41708[];
extern u8 lbl_1_rodata_41718[];
extern u8 lbl_1_rodata_41728[];
extern u8 lbl_1_rodata_41738[];
extern u8 lbl_1_rodata_41748[];
extern u8 lbl_1_rodata_41758[];
extern u8 lbl_1_rodata_41768[];
extern u8 lbl_1_rodata_41778[];
extern u8 lbl_1_rodata_41788[];
extern u8 lbl_1_rodata_41798[];
extern u8 lbl_1_rodata_417A8[];
extern u8 lbl_1_rodata_417B8[];
extern u8 lbl_1_rodata_417C8[];
extern u8 lbl_1_rodata_417D8[];
extern u8 lbl_1_rodata_417E8[];
extern u8 lbl_1_rodata_417F8[];
extern u8 lbl_1_rodata_41808[];
extern u8 lbl_1_rodata_41818[];
extern u8 lbl_1_rodata_41828[];
extern u8 lbl_1_rodata_41838[];
extern u8 lbl_1_rodata_41848[];
extern u8 lbl_1_rodata_41858[];
extern u8 lbl_1_rodata_41868[];
extern u8 lbl_1_rodata_41878[];
extern u8 lbl_1_rodata_41888[];
extern u8 lbl_1_rodata_41898[];
Tbl13BF88 * lbl_1_data_15ED20[50] = {
    (Tbl13BF88 *)&lbl_1_rodata_41598, (Tbl13BF88 *)&lbl_1_rodata_415A8, (Tbl13BF88 *)&lbl_1_rodata_415B8,
    (Tbl13BF88 *)&lbl_1_rodata_415C8, (Tbl13BF88 *)&lbl_1_rodata_415D8, (Tbl13BF88 *)&lbl_1_rodata_415E8,
    (Tbl13BF88 *)&lbl_1_rodata_415F8, (Tbl13BF88 *)&lbl_1_rodata_41608, (Tbl13BF88 *)&lbl_1_rodata_41618,
    (Tbl13BF88 *)&lbl_1_rodata_41628, (Tbl13BF88 *)&lbl_1_rodata_41638, (Tbl13BF88 *)&lbl_1_rodata_41648,
    (Tbl13BF88 *)&lbl_1_rodata_41658, (Tbl13BF88 *)&lbl_1_rodata_41668, (Tbl13BF88 *)&lbl_1_rodata_41678,
    (Tbl13BF88 *)&lbl_1_rodata_41688, (Tbl13BF88 *)&lbl_1_rodata_41698, (Tbl13BF88 *)&lbl_1_rodata_416A8,
    (Tbl13BF88 *)&lbl_1_rodata_416B8, (Tbl13BF88 *)&lbl_1_rodata_416C8, (Tbl13BF88 *)&lbl_1_rodata_416D8,
    (Tbl13BF88 *)&lbl_1_rodata_416E8, (Tbl13BF88 *)&lbl_1_rodata_416F8, (Tbl13BF88 *)&lbl_1_rodata_41708,
    (Tbl13BF88 *)&lbl_1_rodata_41718, (Tbl13BF88 *)&lbl_1_rodata_41728, (Tbl13BF88 *)&lbl_1_rodata_41738,
    (Tbl13BF88 *)&lbl_1_rodata_41748, (Tbl13BF88 *)&lbl_1_rodata_41758, (Tbl13BF88 *)&lbl_1_rodata_41768,
    (Tbl13BF88 *)&lbl_1_rodata_41778, (Tbl13BF88 *)&lbl_1_rodata_41788, (Tbl13BF88 *)&lbl_1_rodata_41798,
    (Tbl13BF88 *)&lbl_1_rodata_417A8, (Tbl13BF88 *)&lbl_1_rodata_417B8, (Tbl13BF88 *)&lbl_1_rodata_417C8,
    (Tbl13BF88 *)&lbl_1_rodata_417D8, (Tbl13BF88 *)&lbl_1_rodata_417E8, (Tbl13BF88 *)&lbl_1_rodata_417F8,
    (Tbl13BF88 *)&lbl_1_rodata_41808, (Tbl13BF88 *)&lbl_1_rodata_41818, (Tbl13BF88 *)&lbl_1_rodata_41828,
    (Tbl13BF88 *)&lbl_1_rodata_41838, (Tbl13BF88 *)&lbl_1_rodata_41848, (Tbl13BF88 *)&lbl_1_rodata_41858,
    (Tbl13BF88 *)&lbl_1_rodata_41868, (Tbl13BF88 *)&lbl_1_rodata_41878, (Tbl13BF88 *)&lbl_1_rodata_41888,
    (Tbl13BF88 *)&lbl_1_rodata_41898, 0
};
s32 lbl_1_data_15EDE8 = 0x40002970;
s32 lbl_1_data_15EDEC[11] = {
    0x40000880, 0x40000aa0, 0x40000cc0, 0x40000db8, 0x40000dbc, 0x40000db0, 0x40000db4, 0x40000dc8, 0x40000dcc,
    0x40000dc0, 0x40000dc4
};
void *lbl_1_data_15EE18[7] = {
    0, 0, (void *)SeasonHelpPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonHelpPanel_Update, (void *)SeasonHelpPanel_Release
};
void *lbl_1_data_15EE34[3] = { 0, 0, (void *)SeasonHelpRowList_Destroy };
void *lbl_1_data_15EE40[39] = {
    0, 0, (void *)SeasonHelpTopicList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_15EEDC[3] = { 0, 0, (void *)SeasonHelpRowList_Free };
void *lbl_1_data_15EEE8[3] = { 0, 0, (void *)SeasonHelpRowList_DestroyBlock };
void *lbl_1_data_15EEF4[3] = { 0, 0, (void *)SeasonHelpTopicList_Free };
void *lbl_1_data_15EF00[4] = { 0, 0, (void *)SeasonHelpTopicList_DestroyBlock, 0 };
s32 gSeasonHelpLastTab;
s32 gSeasonHelpLastRow;
