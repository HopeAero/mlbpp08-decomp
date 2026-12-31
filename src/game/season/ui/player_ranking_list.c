/* Functions from 0x0057C428 to 0x00587F4C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct Unk57E45CEntry { int unk0, unk4; } Unk57E45CEntry;
typedef struct VT586B94 { u8 pad[0x10]; void (*f10)(void *); } VT586B94;
typedef struct VO586B94 { VT586B94 *vt; } VO586B94;
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
class VC586B94 { public: virtual void v08(s32); virtual void v0c(s32); virtual void v10(s32); };
extern "C" {
extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void *SeasonRosterNameRow_New(void *, s32);
extern void *SeasonTeamCell_New(void *, s32, s32);
extern void *PositionBadge_New(void *);
extern void NumberTextList_Begin(void *, void *);
extern void *NumberTextIter_Get(void *);
extern void NumberTextIter_Next(void *);
extern void NumberTextList_End(void *, void *);
extern int NumberTextIter_NotEqual(void *, void *);
extern void NumberTextList_Destroy(void *, s32);
extern void StatsRowList_Destroy(void *, s32);
}
#pragma cplusplus reset
extern void Pane_Destroy(void *, s32);
typedef struct Q57C96C_Node { u32 pad0; struct Q57C96C_Node *next; u32 pad8; void *items[1]; } Q57C96C_Node;
typedef struct Q57C96C_It { u32 idx; u8 *cont; } Q57C96C_It;
static inline void *Q57C96C_At(const Q57C96C_It *it) {
    u32 i;
    Q57C96C_Node *node;
    u32 off;
    u32 blk;
    blk = it->idx >> 6;
    off = it->idx & 63;
    node = (Q57C96C_Node *)(it->cont + 0x10);
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[off];
}
static inline int Q57C96C_EqVal(const Q57C96C_It *a, u8 *cont, u32 idx) {
    return a->cont == cont && a->idx == idx;
}
extern s32 FileData_LoadPalette(s32, s32);
extern void *Window_GetPictureList(void *);
extern void Picture_LoadPalettes(void *, s32, void *);
void Condition_ClearInjury(u32 *arg0);
void **ModeMatch_InitBase(void **arg0);
extern void NumberMap_Create(void *);
extern u8 *gMatch;
extern u8 *gGameState;
extern s32 lbl_1_bss_12060;
extern s32 lbl_1_bss_12064;
static inline int Q57CC68_IsSpecial(u8 *arg0, void *p) {
    int flag = 0;
    if (p == 0 && ((*(u32 *)(gGameState + 0x14C) >> 13) & 7) && arg0[0x16] != 0) {
        flag = 1;
    }
    return flag;
}
extern u32 lbl_1_bss_1EAD8;
extern u32 lbl_1_bss_1EADC;
extern u32 lbl_1_bss_1EAE0;
extern u32 lbl_1_bss_1EAE4;
void AbilityScore_Copy(s32 *arg0, const s32 *arg1);
extern u32 lbl_1_data_14C514[];
extern void PlayerPool_AddLeagueModeTeams(s32 *, s32);
extern s32 Rotation_GetCount(void *);
extern u16 Rotation_GetPitcher(void *, s32);
extern u8 Rotation_GetTurn(void *);
extern u16 Rotation_PickFillInStarter(void *);
u16 Rotation_GetStarterAt(void *arg0, s32 arg1);
extern s32 League_GetTeamCount(void);
extern void IdList_Create(void *);
extern void fn_1_86644(void *);
extern void TeamIdList_Begin(void *, void *);
extern void *TeamIdListIter_GetItem(void *);
extern void TeamIdListIter_Next(void *);
extern void TeamIdList_End(void *, void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern u32 Roster_GetTeamSize(void *, s32);
extern s16 fn_1_107A00(void *, u32, s32);
extern void List_AddPlayerId(void *, void *);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
extern "C" void *PlayerNameCard_New(void *arg0);
class VObj586D98 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
void Pane_SetPos(void *, void *);
extern void *lbl_1_data_14C608[];
extern u8 lbl_1_data_14B900[];
extern u8 *gRankingColumns[11];
#pragma cplusplus on
class VObj57D1D8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void *, void *);
    virtual void vf7();
    virtual void vf8(void *, void *);
};
extern "C" void MatchTeam_LoadFatigue(u8 *arg0);
extern "C" void MatchPlayerRecordCache_ClearForMatch(void);
extern "C" void Match_LoadRunStreaks(void);
class VObj58707C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(void *);
};
class VObj586B1C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};
class Obj57C878 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void *, s32);
    virtual void vf7();
    virtual void vf8(void *, s32);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};
extern "C" void Window_Create(void *);
extern "C" void *lbl_1_data_14B660;
class Obj586F9C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(int);
};
#pragma cplusplus reset
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void *TeamPitchList_Create(void *);
/* list refreshed by TeamPlayerInfoList_DrawVisibleRows: eleven visible rows, picture ids in pack 0xC1E */
extern void *GridScrollList_GetNode(void *);
extern unsigned int Node_IsVisible(void *);
extern void StatsRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void FormIcon_SetForm(void *, s32);
extern void SeasonEnergyBar_SetEnergy(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
struct Row58631C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
struct Rec58631C { u8 kind; s32 unk4; void *name; s32 unkC; s32 values[5]; u8 mark; };
struct Obj58631C {
    u8 pad0[0xF58];
    s32 count;
    Rec58631C *recs[45];
    s32 unk1010;
    Row58631C *names[11];
    void *unk1040[11];
    void *unk106C[11];
    void *numbers[11][5];
    void *icons[11][2];
    void *unk11CC[11];
};
#pragma cplusplus reset
typedef struct Unk57DA70 {
    s32 unk0;
    s32 unk4;
} Unk57DA70;
extern Unk57DA70 energyBonus[];
extern u8 lbl_1_data_14B8C8[16];
extern u8 lbl_1_data_14B9CC[12];
typedef struct {
    u8 (*fn)(u16);
    s32 lo;
    s32 hi;
} Range14B9D8;
extern Range14B9D8 gAbilityRankRanges[];
extern s32 Player_GetCondition(u16);
extern u8 PlayerTable_GetAptitude(u16, s32);
extern u8 PlayerTable_GetStamina(u16);
void StarterScore_Init(void *);
void *AbilitySet_Destroy(void *, int);
void ConditionMap_Clear(void *);
s32 ConditionMap_DestroyTree(s32, int);
extern s32 Math_LimitTop(s32, s32);
void ConditionList_PushBack(int, const Unk57E45CEntry *);
void *ConditionListNode_Create(void *, const Unk57E45CEntry);
extern void Memory_Delete(void *);
extern s32 Season_CountTeams();
extern void Rotation_SetTurn();
extern void Rotation_Clear();
extern u8 Roster_GetSlotLevel(void *);
extern u8 lbl_1_data_14B9B4[12];
void PlayerSlotMap_InitTree(void *);
void PlayerSlotMap_Clear(void *);
s32 PlayerSlotMap_DestroyTree(s32 arg0, int arg1);
extern s32 fn_1_873A4();
extern void *Season_GetMode(void);
void IdListIter_Set(s32 *arg0, s32 arg1, s32 arg2);
void *StarterScoreList_Init(void *);
extern u8 lbl_1_data_14B99C[12];
extern u8 lbl_1_data_14BB30[16];
typedef struct Unk4D8540 {
    u32 unk0_0 : 4;
    u32 unk0_4 : 4;
    u32 unk0_8 : 4;
    u32 unk0_12 : 20;
} Unk4D8540;

typedef struct Unk14BB40 {
    s32 (*unk0)(s32);
    void (*unk4)(s32, u8);
    u8 unk8;
    u8 unk9;
    u8 pad_A[2];
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Unk14BB40;
s32 PlayerValue_GetGradeScale(s32 arg0);
extern s32 Ability_GetLetter(s32, u32);
s32 PlayerValue_IsGraded(s32 arg0);
s32 fn_1_583ABC(s32 arg0);
extern Unk14BB40 gPlayerValueKeys[];
static inline Unk14BB40 *Unk14BB40_at(s32 i) {
    return &gPlayerValueKeys[i];
}
static inline void Unk14BB40_call(Unk14BB40 *e, s32 a, u8 b) {
    e->unk4(a, b);
}
void *PlayerSlotMap_CopyKeyedValue(void *arg0, const u16 *arg1, const s32 *arg2);
void *AbilityScoreList_Init(void *);
typedef struct Unk581AB0 {
    void *vt;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 padE;
    u32 unk10[4];
    u32 unk20[1];
} Unk581AB0;
s32 PlayerValue_GetMin(s32 arg0);
s32 PlayerValue_GetMax(s32 arg0);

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

typedef struct Unk584D80 {
    u32 unk0_0 : 8;
    u32 unk0_8 : 8;
    u32 unk0_16 : 16;
} Unk584D80;

extern u8 lbl_1_data_14BFA8[];
extern s32 Player_HasAbility(void *, s32, s32);
typedef struct Pair584780 {
    s32 id;
    s32 val;
} Pair584780;
s32 PlayerWorth_SumAbilities(void *arg0, s32 *arg1, s32 arg2);
s32 PlayerWorth_SumRunningAbilities(void *arg0);

typedef struct Unk584D9C {
    u32 unk0_0 : 18;
    u32 unk0_18 : 6;
    u32 unk0_24 : 8;
} Unk584D9C;

extern const u8 mainPoints[];
extern u8 minorPoints[];
u8 PlayerTable_GetFielding(void *);
u8 PlayerTable_GetArmStrength(void *);
u8 PlayerTable_GetErrorResistance(void *);
u8 PlayerTable_GetRunSpeed(void *);
s32 PlayerWorth_SumDefenseAbilities(void *);
extern u8 PlayerTable_GetContact(void *);
extern u8 PlayerTable_GetPower(void *);
extern s32 PlayerWorth_SumBattingAbilities(void *);
extern s32 PlayerWorth_ApplyAge(void *, s32, s32);

#pragma cplusplus on
class VObj_5850B4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(u32);
    virtual void vf24(u32);
};
class VObj_58393C {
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
    virtual void vf48(void *);
};
struct fn_1_58119C_cls {
    virtual void vf08(int a);
};
struct fn_1_581338_cls {
    virtual ~fn_1_581338_cls();
};
struct VCls18_58565C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void *, void *, void *);
    virtual void vf1C(void *, void *, void *);
};
struct VCls24_585A28 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void *vf24(void *);
};
struct VCls40_585B30 {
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
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void InjuryRecord_Init(void *);
extern void AwardEntry_LoadPlayerClubDetails(void *, void *);
extern void TeamNews_AddInjury(void *, void *);
extern void *StatsRowList_Create(void *);
extern void *TeamPlayerInfoList_Create(void *);
extern u8 lbl_1_data_14C3B8[];
extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);

extern unsigned char lbl_1_data_14B8E4[];
extern void *Player_FindConditionEntry();
extern int ConditionEntry_IsPlayer(void *, void *);
extern s32 MatchTeam_GetSeasonTeam(void *);
extern int Condition_GetFatigue_5C15BC(void *);
extern int Condition_GetFatigue(void *);
extern int Player_GetFatigue(u16, int);
extern s32 Condition_GetAbsence(void *);
extern s32 Condition_GetForm(void *);
#pragma cplusplus on
class Unk53EA30_57D920 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32);
};
extern "C" Unk53EA30_57D920 *PlayerFilter_Get(void);
#pragma cplusplus reset
void *ConditionMap_Destroy(void *, int);
void ConditionMap_GetFirst(void *, void *);
void ConditionMap_GetEnd(void *, void *);
extern void Condition_Reset(void *);
extern void Condition_SetForm(void *, s32);
void ConditionMap_CreateSnapshot(void *);
int ConditionMap_ArePositionsDifferent(void *, void *);
int ConditionMap_GetEntryAtPosition(int *);
int *ConditionMap_AdvancePosition(int *);
extern s32 Random_GetBelow(s32);
extern s32 Random_GetRange(s32, s32);
void AbilitySet_SetPosition(int *, int);
extern void AbilitySet_ClearTree(void *);
D8008_Node *AbilitySet_FindFirstTreeEntry(D8008_Tree *);
s32 AbilitySet_DestroyTree(s32 arg0, int arg1);
void AbilitySet_Clear(void *);

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

typedef struct Unk57E64C {
    u16 unk0;
    s32 unk4;
} Unk57E64C;

extern void Window_Destroy(void *, int);
extern void Memory_Delete(void *);
void ConditionListIter_Set(int *, int);
void ConditionList_Clear(void *);
s32 ConditionListNode_Destroy(s32, int);
void* LineupFiller_Get(void);
extern void* gLineupFiller[];
extern u8 lbl_1_data_14B650[32];
void *LineupFiller_Create(void *);
void *PlayerRanking_Create(void *);

void PlayerRanking_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class VObj57C51C {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void PlayerSearch_FillFromTeam(void *, void *, s32, u8, u8, u8);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
extern "C" void LineupFiller_ExcludeSavedLineup(u8 *arg0, s32 arg1, s32 arg2);
extern "C" u16 LineupFiller_PickSubstitute(u8 *arg0, void *arg1, u32 arg2);
extern "C" s32 Player_GetCondition(u16);

#pragma cplusplus on
extern "C" s32 LineupFiller_GetPositionFilter(void *arg0, u32 arg1);
extern "C" s32 LineupFiller_GetWiderFilter(void *arg0, u32 arg1);
extern "C" u16 PlayerSearch_GetResultId(void *, u32);
extern "C" void PlayerSearch_RemoveCandidate(void *, u16);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void NumberMap_Clear(void *);
extern void NumberMap_Find(void *, void *, void *);
extern void NumberMap_End(void *, void *);
extern s32 NumberMap_AreDifferent(void *, void *);
extern void *FileData_GetAddress(s32, void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void NumberMap_Destroy(void *, s32);
extern void NumberMap_Create(void *);
extern u8 lbl_1_data_14B6A0[];

void fn_1_57CC4C(void *);
void fn_1_57CC40(void *);
void ModeMatch_ClearPlayerFlags(void *);

extern void *ModeMatch_Get(void);
void ModeMatch_GetTeamsBySide(void *arg0, s32 *arg1, s32 *arg2);
void ModeMatch_StoreResult(void *, void *, void *, s32);
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma cplusplus on

#pragma cplusplus reset

extern void *PlayerTable_GetById();
extern u16 Player_GetSeasonRunsBattedIn();
extern s32 Player_GetSeasonHomeRuns();
extern u16 Player_GetSeasonAverage();
extern u16 Player_GetSeasonEra();
extern void PackedPlayer_SetRunsBattedIn();
extern void PackedPlayer_SetHomeRuns(void *, u16);
extern void PackedPlayer_SetBattingAverage();
extern void PackedPlayer_SetEarnedRunAverage();
extern u8 PackedPlayer_GetMainPosition();
extern s32 fn_1_57D4D8(u16);
extern s32 Roster_CountPlayers();
extern void Roster_GetSlot(s32, s32);
extern u16 Roster_GetSlotPlayerId();
extern void* Season_WriteRegularSeasonCards(void*);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void* Player_GetSeasonStatsById();
u32 fn_1_57D4FC(void *arg0);

extern s32 Roster_CountPlayers();
extern void Roster_GetSlot(s32, s32);
extern u16 Roster_GetSlotPlayerId();
extern s32 Player_GetSeasonHits();
extern s32 SeasonTuning_GetValue(s32, s32);

extern s32 Player_GetSeasonAtBats();

extern u8 lbl_1_data_14B860[104];
extern void ConditionRules_InitBase(void*);

extern unsigned char lbl_1_data_14B880[];

void *ConditionRules_DestroyBase(void *, int);
#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

void *ConditionMap_CreateCopy(void *, void *);
void ConditionMap_InitTree(void *);
void ConditionList_NewFromMap(int *, void *);
int ConditionListPtr_Deref(int *);
void ConditionList_GetBegin(void *, void *);
void ConditionList_GetEnd(void *, void *);
int ConditionListIter_NotEqual(void *, void *);
void *ConditionListIter_GetValuePtr(void *);
void *ConditionListIter_Next(void *);
void *ConditionListPtr_Destroy(int *, int);
extern u8 gPlayerConditions[12];

int ConditionMap_FindSuccessor(int);

#pragma optimize_for_size on

#pragma optimize_for_size reset

int Math_GetLargerInt_57DCEC(int a, int b);

int Math_GetSmallerInt_57DCD8(int a, int b);

#pragma cplusplus on
extern "C" void *Season_GetMode(void);
extern "C" void fn_1_57DFAC(void *arg0, int arg1);
extern "C" void Condition_SetForm(void *, s32);
extern "C" s32 Random_GetBelow(s32);
class C57DE20 { public: virtual void v08(); virtual void v0C(); virtual s32 v10(void *); };
class D57DE20 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual s32 v24(s32); virtual s32 v28(); };
struct E57DE20 { s32 limit; s32 w[5]; };
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

void *ConditionMap_InsertTreeEntry(D8008_Tree *tree, void *key, void *value);

void ConditionMap_SetPosition(int *, int);
void ConditionMap_ClearTree(void *);
D8008_Node *ConditionMap_FindFirstTreeEntry(D8008_Tree *);
void *ConditionList_Create(void *);
void ConditionListPtr_Set(int *, int);
int ConditionListPtr_Get(int *);
void ConditionList_AddBranch(int, void *);
extern void *Memory_NewInHeap(u32, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern unsigned int lbl_1_data_14B88C[4];
void *ConditionList_Create(void *);
void *ConditionListNode_InitSentinel(void *);

void *ConditionListNode_Create(void *arg0, const Unk57E45CEntry arg1);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Obj57E344 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

#pragma cplusplus on
class EC8BCObj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};

#pragma cplusplus reset

void ConditionList_Clear(void *);
void ConditionList_PopBack(void *);
void ConditionList_GetEnd(void *, void *);
void ConditionList_GetBegin(void *, void *);

#pragma dont_inline on

void ConditionListIter_Set(int *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern unsigned int lbl_1_data_14B898[6];
extern u8 lbl_1_data_14B8B0[];
void ConditionListNode_InitBase(void *);
void *ConditionListNode_Create(void *, const Unk57E45CEntry);
void ConditionPair_Copy(void *, void *);

void ConditionPair_Clear(void *);

extern void *ConditionListNode_DestroyBase(void *, int);
extern void ConditionListNode_Free(void *);

extern void ConditionMap_ClearTree(void *);
s32 ConditionMap_DestroyTree(s32 arg0, int arg1);

void ConditionMap_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node);
void ConditionMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
void *ConditionMap_InitTreeEntry(void *arg0, u16 *arg1, s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void ConditionMap_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node);

D8008_Node *ConditionMap_FindFirstTreeEntry(D8008_Tree *);

void *ConditionMap_CopyKeyedValue(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

extern u8 lbl_1_data_14B8D8[12];
extern Unk8003E330* FatigueRules_InitBase(Unk8003E330*);

extern void *FatigueRules_DestroyBase(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

void ConditionMap_GetFirst(void *, void *);
void ConditionMap_GetEnd(void *, void *);
void Condition_SetFatigue(void *, int, int);
void fn_1_5C1668(void *, int);
void Player_SetFatigueAfterMatch(u16, u8, int);
typedef struct Unk57F0AC_Info {
    u8 unk0;
    u8 unk1_7 : 1;
    u8 unk1_6 : 1;
    u8 unk1_rest : 6;
} Unk57F0AC_Info;
#pragma dont_inline on

extern s32 fn_1_5C1688(void *);
extern void Condition_LowerFatigue(void *, s32);
extern s32 PlayerTable_IsFielder(u16);
extern u8 PlayerTable_GetPitcherRole(u16);
extern void fn_1_5C1694(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 SeasonGradeIcon_ShowPackedValue(...);
extern "C" s32 PackedPlayer_GetPitchSpeed(...);
extern "C" s32 Pitch_KmhToMph(...);
extern "C" s32 NumberText_SetSymbol(...);
extern "C" s32 PackedPlayer_GetThrowingHand(...);
// x
#pragma use_lmw_stmw on
struct Vec57FD00 { f32 x, y, z, w; } __attribute__((aligned(16)));
class V57FD00 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(s32);
};
struct It57FD00 { s32 a, b; };
struct D57FD00 { u8 id; u8 pad; u16 x2; s32 x4; s32 x8; s32 xC[12]; };
struct Pr57FD00 { void *a, *b; };
struct Self57FD00 {
    u8 p0[0xF58];
    s32 xF58;
    D57FD00 *recs[(0x1014 - 0xF5C) / 4];
    V57FD00 *x1014[11];
    void *x1040[11];
    void *x106C[11 * 15];
    void *x1300[11][4];
    Pr57FD00 x13B0[11];
};
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" s32 lbl_1_data_14B8F0;
extern "C" s32 lbl_1_data_14B8F8[];
extern "C" const u8 pitcherColumns[];
extern "C" const u8 batterColumns[];

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 lbl_1_data_14B980[104];
extern void Rotation_InitRoot(void*);

extern unsigned char lbl_1_data_14B9A8[];

extern void *Rotation_DestroyRoot(void *, int);

extern u8 Roster_GetSlotPitcherRole(void *);
extern void Rotation_SetPitcher(void *, u16, s32);
extern void Rotation_SetCount(void *, s32);
#pragma use_lmw_stmw on

typedef struct It580398 { s32 idx; void *list; } It580398;
typedef struct Ent580398 { u16 id; u16 pad; s32 score; } Ent580398;
typedef struct List580398 { u8 b[0x220]; } List580398;
extern s32 Random_GetBelow(s32);
s32 *StarterScoreIter_Get(void *arg0);

extern u8 lbl_1_data_14B99C[12];
int StarterScoreList_GetSize(int *);
int StarterScoreList_GetEntry();

void *StarterScoreList_DestroyBase(void *, int);
void StarterScoreIter_Set(void *, s32, s32);

int StarterScoreList_Append(void *arg0, void *arg1);
s32 *StarterScoreList_FindInBlocks(void *arg0, u32 arg1);

extern s32 StarterScoreList_GetCount();
void StarterScoreList_End(void *, void *);

#pragma scheduling off

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on
extern "C" void *IdList_Destroy(void *, int);
extern "C" void PlayerSlotMap_Find(void *arg0, void *arg1, void *arg2);
extern "C" void PlayerSlotMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
extern "C" void *PlayerSlotMap_Destroy(void *arg0, int arg1);
extern "C" void *PlayerSlotMap_Create(void *arg0);
extern "C" void Roster_ClearNonPitcherRoles(void *arg0);
extern "C" void IdList_End(void *arg0, void *arg1);
extern "C" void IdListIter_Next(s32 *arg0);
extern "C" void *IdListIter_Get(void *arg0);
extern "C" void IdList_Begin(void *arg0, u32 arg1);
extern "C" int IdListIter_NotEqual(void);
extern "C" int IdList_IsEmpty(void);
extern "C" int PlayerSlotMap_ArePositionsDifferent(void);
extern "C" void PlayerSlotMap_GetEnd(void *arg0);
#pragma dont_inline off
#pragma inline_depth(8)
class Obj5809C0 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void f14(u16, u8 *, u8 *);
    virtual void f18(void *, u8, u8);
};
static inline void Call14_5809C0(Obj5809C0 *o, u16 a, u8 *b, u8 *c) { o->f14(a, b, c); }
static inline void Call18_5809C0(Obj5809C0 *o, void *a, u8 b, u8 c) { o->f18(a, b, c); }
#pragma cplusplus reset
typedef struct Obj5809C0 Obj5809C0;
typedef struct It5809C0 { s32 a; s32 b; } It5809C0;
typedef struct It4_5809C0 { s32 a; } It4_5809C0;
typedef struct List5809C0 { u8 b[0xA4]; } List5809C0;
typedef struct Map5809C0 { u8 b[0x10]; } Map5809C0;

#pragma always_inline on
#pragma dont_inline off

#pragma dont_inline reset
#pragma always_inline reset
#pragma dont_inline reset
#pragma auto_inline reset

#pragma scheduling reset

extern void *IdList_Get(void *, void *);
void *IdListIter_Get();

void IdList_End(void *, void *);

void PlayerSlotMap_SetPosition(int *, int);
void *PlayerSlotMap_InsertTreeEntry(void *, void *, void *);

extern void PlayerSlotMap_ClearTree(void *);

D8008_Node *PlayerSlotMap_FindTreeEntry(D8008_Tree *tree, void *key);

extern u8 lbl_1_data_14B9C0[12];
void *StarterScoreList_Init(void *);
void *StarterScoreList_InitBlock(void *);

int StarterScoreList_Clear(void *);
void *StarterScoreList_DestroyBlock(void *, s32);

void StarterScore_Copy(void *arg0, void *arg1);
int StarterScoreList_AddBlock(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

void StarterScore_Init(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void PlayerSlotMap_ClearTree(void *);
s32 PlayerSlotMap_DestroyTree(s32 arg0, int arg1);

extern void PlayerSlotMap_MarkNewTreeEntry(D8008_Tree *, D8008_Node *);
extern void PlayerSlotMap_RebalanceAfterInsert(D8008_Tree *, D8008_Node *);
extern void *PlayerSlotMap_InitTreeEntry(void *, const u16 *, const s32 *, void *, void *, void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void PlayerSlotMap_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node);

int NumberTree_IsLess(void *, void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void *PlayerSlotMap_CopyKeyedValue(void *arg0, const u16 *arg1, const s32 *arg2);

void *AbilitySet_Create(void *);
void *AbilityScoreList_Create(void *);
void *AbilityScoreList_Empty(void *);
extern u8 lbl_1_data_14BB00[12];
extern u8 lbl_1_data_14BB0C[12];

void *AbilityScoreList_DestroyBase(void *, int);

extern s32 gStarterFatigueScores[];

extern s32 gAbilityRankGroups[][2];
int AbilitySet_GetEntryAtPosition(int *);
int *AbilitySet_AdvancePosition(int *);
void AbilityRank_AddScore(void *, s32);
void AbilitySet_GetFirst(int *, void *);
void AbilitySet_GetEnd();
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

int AbilitySet_FindSuccessor(int);

void AbilityScore_Set(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *Memory_NewArray(u32 size);
extern void *__construct_new_array(void *block, void *ctor, void *dtor, u32 size, u32 count);
extern void Memory_DeleteArray(void *block);
s32 AbilityScoreList_GetCount(s32 *list);
void AbilityScoreList_Begin(void *it, u32 list);
void *AbilityScoreIter_Get(void *it);
void AbilityScoreIter_Next(s32 *it);
void AbilityScoreList_End(void *it, void *list);
int AbilityScoreIter_NotEqual(void *a, void *b);
void AbilityScore_Init(void *item);
s32 AbilityScore_CompareUp(s32 *a, s32 *b);
s32 AbilityScore_CompareDown(s32 *a, s32 *b);
s32 AbilityScore_SortArray(s32 *items, u32 count, s32 (*cmp)(s32 *, s32 *));
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *Memory_NewArrayInHeap(s32, s32);
extern void *__construct_new_array(void *, void *, void *, u32, u32);
extern void Memory_DeleteArray(void *);
void AbilityScore_MergeSort(s32 *a, s32 *b, u32 lo, u32 hi, s32 (*cmp)(s32 *, s32 *));

#pragma use_lmw_stmw on

int AbilityScoreIter_Equal(void *, void *);

void AbilityScoreIter_Set(s32 *, s32, s32);
s32 AbilityScoreList_GetCount(s32 *);
int AbilityScoreList_GetSize(int *);
void AbilityScoreList_GetEntry(void *);

extern void *AbilityScoreList_FindInBlocks(void *, void *);
extern u32 lbl_1_bss_1EAD8;
extern u32 lbl_1_bss_1EADC;
extern u32 lbl_1_bss_1EAE0;
extern u32 lbl_1_bss_1EAE4;
void AbilityScore_Copy(s32 *arg0, const s32 *arg1);
void *AbilityScoreIter_Get();

void AbilityScoreList_End(void *, void *);

extern u8 lbl_1_data_14BB18[12];
void AbilitySet_InitTree(void *);
void AbilitySet_Clear(void *);
int AbilityScoreList_AddBlock(void *);
void AbilityScore_Copy(s32 *arg0, const s32 *arg1);

extern void AbilitySet_Insert(void *, void *, void *, void *);
void *AbilitySet_InsertTreeEntry(D8008_Tree *, s32 *, s32 *);

extern u8 lbl_1_data_14BB24[12];
void *AbilityScoreList_Init(void *);
void *AbilityScoreList_InitBlock(void *);

#pragma cplusplus on
struct Fn5826F4Cls {
    virtual void vf08(int);
};
#pragma cplusplus reset
int AbilityScoreList_Clear(void *);
void *AbilityScoreList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

extern void AbilitySet_ClearTree(void *);
s32 AbilitySet_DestroyTree(s32 arg0, int arg1);

void AbilitySet_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node);
void AbilitySet_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
void *AbilitySet_InitTreeEntry(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
int AbilitySet_IsLess(void *arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
D8008_Node *AbilitySet_FindFirstTreeEntry(D8008_Tree *);

extern void AbilityScore_Init(void *);
void AbilitySet_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *PerformanceScore_Get(void);
extern void PerformanceScore_CalcPitcher(void *, int);

void* PerformanceScore_Get(void);
extern void PerformanceScore_CalcBatter(void*, int);

extern s32 PlayerWorth_SumGeneralAbilities(void *);
extern s32 PlayerWorth_CalcPitching(void *, s32, s32);

extern s32 PlayerWorth_CalcRunning(void *, s32, s32);

extern s32 PlayerWorth_CalcDefense(void *, s32, s32);

extern s32 PlayerWorth_CalcBatting(void *, s32, s32);

extern s32 PlayerWorth_CalcPitcher(void *, s32, s32);

extern s32 PlayerWorth_CalcFielder(void *, s32, s32);

extern s32 PlayerWorth_Calc(void *, s32, s32);

extern void Player_GetEnergy(void);
extern s32 PlayerTable_HasStarterAptitude(void *);
extern s32 PlayerTable_HasRelieverAptitude(void *);
extern s32 PlayerTable_HasCloserAptitude(void *);
extern s32 PlayerTable_HasStarterAndRelieverAptitude(void *);
extern void PackedPlayer_SetRookie(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
void* PlayerTable_GetById();

static s32 Unk14BB40_GetUnk9(Unk14BB40 *entry, s32 key);
static s32 Unk14BB40_GetUnk8(Unk14BB40 *entry, s32 key);

/* Defined after their callers, so they are not inlined: each caller tail-calls its helper, which is emitted right
   after it (the original keeps these helpers inside the callers' symbols). */
static s32 Unk14BB40_Call0(Unk14BB40 *entry, s32 key, s32 id);
static void Unk14BB40_Call4(Unk14BB40 *entry, s32 key, s32 arg1, u8 arg2);

s32 PlayerWorth_SumPitchingAbilities(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern const s16 gWorthByAge[7][4];
#pragma cplusplus on
class Obj584800 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10(void *arg0);
};
extern "C" s32 PlayerWorth_Interpolate(s32 *a, s32 *b, s32 *e, s32 *f, s32 *g, int flag);

#pragma cplusplus reset

extern int MatchPlayerRecordCache_ClearRecordList(void *);

extern void TeamNews_LowerInjuryDays();
extern void *Season_GetMode(void);
extern u32 Condition_IsMoveLocked(void *);
u8 *Player_GetConditionData(u32 arg0);

#pragma cplusplus on
extern "C" s32 Condition_GetInjuryDays(void *);
extern "C" u32 Player_IsConditionLocked(u32 arg0);
extern "C" s32 Roster_RefreshTeam(...);
extern "C" void Player_SetAbsence(void *, void *);
typedef struct Obj585154 Obj585154;
extern "C" s32 Injury_RollPlayed(Obj585154 *self, u32 id, u8 *arg2);
extern "C" s32 Injury_RollUnused(...);
extern "C" s32 MatchTeam_GetPlayerId(...);
extern "C" s32 fn_1_591B18(...);
extern "C" s32 Roster_IsPlayerInMajors(...);
extern "C" s16 Roster_GetPlayerIdAt();
class A584DB8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void f14(void *, u16, void *);
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual s32 f24();
};
class B584DB8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void f38(u16, s32, s32);
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 F24_584DB8(void *o) { return ((A584DB8 *)o)->f24(); }
static inline void F14_584DB8(void *o, void *a, u16 b, void *c) { ((A584DB8 *)o)->f14(a, b, c); }
static inline void F38_584DB8(void *o, u16 a, s32 b, s32 c) { ((B584DB8 *)o)->f38(a, b, c); }
#pragma cplusplus reset
extern u8 lbl_1_data_14C34C[];
typedef struct S584DB8 { u8 b[0x2C]; } S584DB8;

#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 Condition_GetLayoffDays(void *arg0);
extern "C" s32 Injury_Start(...);
extern "C" s32 MatchInjury_RollCause(...);
extern "C" s32 MatchInjury_GetPartFlags(...);
extern "C" s32 PackedPlayer_GetInjuryTrait(...);
extern "C" s32 Condition_GetInjury(...);
class Obj585154 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 f20(u32);
    virtual void v24();
    virtual s32 f28();
    virtual s32 f2C();
    virtual void v30();
    virtual s32 f34(u32);
    virtual void f38(u32, s32 *);
};
class Other585154 {
public:
    virtual void v08();
    virtual void v0C();
    virtual s32 f10(void *);
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 C20_585154(Obj585154 *o, u32 a) { return o->f20(a); }
static inline s32 C28_585154(Obj585154 *o) { return o->f28(); }
static inline s32 C2C_585154(Obj585154 *o) { return o->f2C(); }
static inline s32 C34_585154(Obj585154 *o, u32 a) { return o->f34(a); }
static inline void C38_585154(Obj585154 *o, u32 a, s32 *b) { o->f38(a, b); }
static inline s32 C10_585154(Other585154 *o, void *a) { return o->f10(a); }
#pragma cplusplus reset
typedef struct Obj585154 Obj585154;
typedef struct Other585154 Other585154;
extern const s32 tiredChance[];

#pragma dont_inline reset

int Math_LimitRange(int lo, int hi, int v);
void fn_1_57DFAC(void *arg0, int arg1);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *IdList_Destroy(void *, int);
extern void Memory_Delete(void *);

extern int Match_IsSeasonMode();
extern int Match_IsLifeMode();
extern int Match_IsLeagueMode();
extern void PlayerPool_FillSeason(void *);
extern void PlayerPool_FillLeagueMode(void *);
void PlayerPool_Fill(s32 *arg0);

extern void *TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Add(void *, void *);
extern void Season_CollectTeams(void *, s32);
extern void Season_CollectLeagueTeams(void *, s32);
extern void Season_CollectDivisionTeams(void *, s32, s32);
extern void PlayerPool_AddTeams(u8 *, void *);
extern s32 lbl_1_data_14C510;

extern s16 Roster_GetPlayerIdAt();

extern u32 lbl_1_data_14C520[];
extern void *PlayerNameCard_Create(O3A *);
extern void Pane_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void *SeasonRosterNameRow_New(void *, s32);
extern void *SeasonTeamCell_New(void *, s32, s32);
extern void *PositionBadge_New(void *);

#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
static inline void SetSlotPicture(VObj586D98 **slot, s32 pack, const s32 *picture, f32 *position) {
    if (*picture != 0) {
        (*slot)->vf10(1);
        SeasonLayout_GetPicturePosition(position, pack, *picture);
        Pane_SetPos(*slot, position);
    }
}

#pragma optimization_level 3

#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void PositionBadge_SetPosition(void *, u8);
extern void RecordPlayerFace_ShowPlayer(void *);
extern void SeasonTeamCell_ShowRecordTeam(void *, void *);
void PlayerNameCard_ShowRecord(u8 *arg0, void *arg1);

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonRosterNameRow_ShowEmptyRow(s32);

extern void PlayerPlate_SetMarkVisible(s32);

extern void PlayerPlate_IsMarkVisible(s32);

extern void* gRankingColumnCounts[68];

/* What a list shows: the kind of players and its first column. */
typedef struct {
    s32 kind;
    s32 firstColumn;
} View587110;
void *PlayerRankingList_Create(void *arg0, const View587110 *__restrict view);
#pragma cplusplus on

extern "C" void *PlayerRankingList_New(void *arg0, void *arg1, s32 *arg2) {
    void *obj = Memory_New(0x1400);
    if (obj != 0) {
        obj = PlayerRankingList_Create(obj, (View587110 *)arg2);
    }
    VObj58707C *p = (VObj58707C *)obj;
    if (p != 0) {
        p = (VObj58707C *)Task_Start(p, arg0, -1);
        if (p != 0) {
            p->vf14(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset
typedef struct {
    void *vtable;
    u8 pad4[0xF54];
    s32 count;
    u8 padF5C[0x1278 - 0xF5C];
    View587110 view;
    void *heads[2];
    void *marks[11];
    void *cards[11];
    u8 numbers[0x20];
} Page587110;
void *PlayerRankingList_Create(void *arg0, const View587110 *__restrict view) {
    Page587110 *self = (Page587110 *)arg0;
    StatsRowList_Create(arg0);
    self->vtable = ((u8 *)lbl_1_data_14C608);
    self->count = 0;
    self->view = *view;
    NumberTextList_Create(self->numbers);
    memset(self->cards, 0, sizeof(self->cards));
    memset(self->heads, 0, sizeof(self->heads));
    memset(self->marks, 0, sizeof(self->marks));
    return arg0;
}

#pragma cplusplus on
#pragma cplusplus on
extern "C" void StatsRowList_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
class Part5871A8 {
public:
    virtual ~Part5871A8();
};
#pragma opt_common_subs off
extern "C" void *PlayerRankingList_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        Q57C96C_It it;
        Q57C96C_It end;
        *(void **)self = ((u8 *)lbl_1_data_14C608);
        for (NumberTextList_Begin(&it, self + 0x12E0); NumberTextList_End(&end, self + 0x12E0), NumberTextIter_NotEqual(&it, &end); NumberTextIter_Next(&it)) {
            if (*(Part5871A8 **)NumberTextIter_Get(&it) != 0) {
                delete *(Part5871A8 **)NumberTextIter_Get(&it);
                *(Part5871A8 **)NumberTextIter_Get(&it) = 0;
            }
        }
        for (i = 0, off = 0; i < 11; i++, off += 4) {
            u8 *slot = self + off;
            Part5871A8 *p = *(Part5871A8 **)(slot + 0x12B4);
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part5871A8 **)(slot + 0x12B4) = 0;
            }
            p = *(Part5871A8 **)(slot + 0x1288);
            if (p != 0) {
                delete p;
                *(Part5871A8 **)(self + off + 0x1288) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            Part5871A8 *p = *(Part5871A8 **)(self + off + 0x1280);
            if (p != 0) {
                delete p;
                *(Part5871A8 **)(self + off + 0x1280) = 0;
            }
        }
        NumberTextList_Destroy(self + 0x12E0, -1);
        StatsRowList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus reset
/* Corners of the rows, of the bar, of the heads and of the columns (pack 0x7F). */
const s32 lbl_1_rodata_3BD88[2] = { 0x40010828, 0x4001082C };
static const s32 barCorners[2] = { 0x40010830, 0x40010834 };
static const s32 headCorners[3] = { 0x400107F8, 0x40010808, 0x4001080C };
const s32 lbl_1_rodata_3BDA8[4] = { 0x400107F8, 0x400107FC, 0x40010800, 0x40010804 };
/* Font of a number: 0 the best, 1 the worst, 2 below the ranking, 3 the rest. */
static const s32 stateFonts[4] = { 3, 1, 0, 0 };
typedef struct {
    u16 id;
    s32 rank;
} Entry58735C;
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Place58735C;
typedef struct {
    s32 firstColumn;
    s32 columns;
    s32 rows;
    s32 shownRows;
    u8 widths[0x240];
    s32 rowStep;
    s32 headHeight;
    s32 rowHeight;
    s32 mode;
    Place58735C rowPlace;
    s32 margin;
    s32 barWidth;
    Place58735C barPlace;
} Layout58735C;
typedef struct {
    u8 pad[0xF58];
    s32 count;
    s32 ranked; /* entries from here on are only listed, without colours */
    Entry58735C entries[99];
    s32 kind;
    s32 firstColumn;
    void *heads[2];
    void *marks[11];
    void *cards[11];
    u8 numbers[0x20];
} Page58735C;
/* One column of a list: where its number comes from, its picture and how it is shown. */
typedef struct {
    void *source;
    s32 unk4;
    s32 place;
    s32 format;
    s32 picture;
    u32 best;
    u32 worst;
} Column58735C;
typedef struct {
    s32 index;
    s32 row;
} Item58735C;
class Shape58735C {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32 on);
};
class Season58735C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual s32 teamOf(u16 id);
};
extern "C" {
void StatsListDisplay_CreatePositionedList(void *);
void StatsListDisplay_Destroy(void *, s32);
void ColumnWidthList_Add(void *, f32 *);
void NumberTextList_Add(void *, void **);
void SeasonLayout_GetIntegerBounds(Place58735C *, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
s32 Rect_GetHeight(Place58735C *);
s32 Rect_GetWidth(Place58735C *);
void Math_CopyVec4_F118(Place58735C *, Place58735C *);
void StatsRowList_SetDisplay(void *, void *);
void StatsRowList_BuildColumns(void *, void *);
void *StatsRowList_GetHeaderStrip(void *, s32);
void *StatsRowList_GetRowWidget(void *, s32, s32);
void *Window_New(void *);
void Window_SetImmediateDraw(void *, s32);
void Window_FlushBatch(void *);
void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
void *RankNumber_New(void *);
void RankNumber_Place(void *, s32, s32);
void *PlayerNameCard_New(void *);
void PlayerNameCard_PlaceParts(void *, s32, s32 *);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void ScrollListBase_ShowPageCounter(void *, s32, void *);
u8 *RankingColumn_Get(s32 i, s32 j);
void *RankingColumn_GetCount(s32 arg0);
void *GridScrollList_GetNode(void *);
void *GridScrollList_GetColumnList(void *);
unsigned int Node_IsVisible(void *);
void StatsRowList_Update(void *);
void StatsRowList_DrawVisibleRows(void *);
void *ScrollList_BuildVisibleRange(void *);
void ScrollRangeList_Begin(void *, void *);
void ScrollRangeList_End(void *, void *);
s32 ScrollRangeListIter_NotEqual(void *, void *);
s32 *ScrollRangeListIter_Deref(void *);
void ScrollRangeListIter_Next(void *);
s32 NumberTextList_GetSize(void *);
void **NumberTextList_GetAt(void *, s32);
void RowWidget_PlaceNumber(void *, s32, void *, s32);
void RankNumber_SetRank(void *, s32);
void *Season_GetMode(void);
void PlayerNameCard_ShowPlayer(u8 *arg0, void *arg1);
void PlayerNameCard_ShowTeam(u8 *arg0, s32 arg1);
void PlayerNameCard_ShowEmpty(u8 *arg0);
u32 StatKind_GetCareerValue(void *, u16);
u32 StatKind_GetLastSeasonValue(void *, u16);
u32 StatKind_GetSeasonValue(void *, u16);
void NumberText_SetColor(void *, s32);
void Node_SetColor(void *, void *);
void PlayerRankingList_WriteNumber(void *self, void *obj, s32 kind, u32 x);
void NumberText_SetValue(void *, s32, s32, s32);
}
static s32 cardPictures[3] = { 0x40010790, 0x40010794, 0 };
s32 markPicture_14C5C4[1] = { 0x40010798 };
s32 headPictures_14C5C8[2] = { 0x40011A10, 0x40011A58 };
s32 scrollPlaces_14C5D0[3] = { 0x40010814, 0x40010810, 0x40010818 };
#pragma dont_inline on
extern "C" void PlayerRankingList_BuildColumns(Page58735C *self, void *arg1) {
    Layout58735C layout;
    void *row;
    s32 columns;
    int i;
    int j;
    s32 width;
    s32 height;
    s32 x;
    s32 cells;
    void *number;
    columns = (s32)RankingColumn_GetCount(self->kind);
    StatsListDisplay_CreatePositionedList(&layout);
    layout.firstColumn = self->firstColumn;
    layout.columns = columns;
    layout.rows = 0x63;
    layout.shownRows = 0xB;
    layout.margin = 6;
    {
        Place58735C area;
        SeasonLayout_GetIntegerBounds(&area, 0x7F, 0x400107F8, 0x40010808);
        layout.headHeight = Rect_GetHeight(&area);
    }
    {
        Place58735C area;
        SeasonLayout_GetIntegerBounds(&area, 0x7F, 0x40010808, 0x4001080C);
        layout.rowStep = Rect_GetHeight(&area);
    }
    layout.mode = 2;
    {
        Place58735C area;
        SeasonLayout_GetIntegerBounds(&area, 0x7F, 0x400107F8, 0x400107FC);
        f32 v = Rect_GetWidth(&area);
        ColumnWidthList_Add(layout.widths, &v);
    }
    {
        Place58735C area;
        SeasonLayout_GetIntegerBounds(&area, 0x7F, 0x400107FC, 0x40010800);
        f32 v = Rect_GetWidth(&area);
        ColumnWidthList_Add(layout.widths, &v);
    }
    {
        Place58735C area;
        SeasonLayout_GetIntegerBounds(&area, 0x7F, 0x40010800, 0x40010804);
        width = Rect_GetWidth(&area);
    }
    {
        Place58735C area;
        SeasonLayout_GetIntegerBounds(&area, 0x7F, 0x400107F8, 0x400107FC);
        height = Rect_GetHeight(&area);
    }
    for (i = 0; i < columns; i++) {
        f32 v = width;
        ColumnWidthList_Add(layout.widths, &v);
    }
    {
        Place58735C area;
        SeasonLayout_GetIntegerBounds(&area, 0x7F, 0x40010828, 0x4001082C);
        layout.rowHeight = Rect_GetHeight(&area);
    }
    {
        Place58735C place;
        SeasonLayout_GetPicturePosition(&place, 0x7F, 0x40010828);
        Math_CopyVec4_F118(&layout.rowPlace, &place);
    }
    {
        Place58735C area;
        SeasonLayout_GetIntegerBounds(&area, 0x7F, 0x40010830, 0x40010834);
        layout.barWidth = Rect_GetWidth(&area);
    }
    {
        Place58735C place;
        SeasonLayout_GetPicturePosition(&place, 0x7F, 0x40010830);
        Math_CopyVec4_F118(&layout.barPlace, &place);
    }
    StatsRowList_SetDisplay(self, &layout);
    StatsRowList_BuildColumns(self, arg1);
    self->heads[0] = Window_New(StatsRowList_GetHeaderStrip(self, 0));
    Pane_SetRoot(self->heads[0], 0);
    Window_SetImmediateDraw(self->heads[0], 0);
    Window_AddPictureArray(self->heads[0], 0x7F, headPictures_14C5C8, 2, 0, 0);
    Window_FlushBatch(self->heads[0]);
    self->heads[1] = Window_New(StatsRowList_GetHeaderStrip(self, 1));
    Pane_SetRoot(self->heads[1], 0);
    Window_SetImmediateDraw(self->heads[1], 0);
    for (j = 0, x = 0; j < columns; j++) {
        Window_AddPictureAtXY(self->heads[1], 0x7F, *(s32 *)(RankingColumn_Get(self->kind, j) + 0x10), x, height);
        x += width;
    }
    Window_FlushBatch(self->heads[1]);
    for (int i = 0; i < 11; i++) {
        row = StatsRowList_GetRowWidget(self, 0, i);
        Pane_SetRoot(row, 0);
        self->marks[i] = RankNumber_New(row);
        Pane_SetRoot(self->marks[i], 0);
        RankNumber_Place(self->marks[i], 0x7F, markPicture_14C5C4[0]);
    }
    for (int i = 0; i < 11; i++) {
        self->cards[i] = PlayerNameCard_New(StatsRowList_GetRowWidget(self, 0, i));
        Pane_SetRoot(self->cards[i], 0);
        PlayerNameCard_PlaceParts(self->cards[i], 0x7F, cardPictures);
    }
    for (int i = 0; i < 11; i++) {
        row = StatsRowList_GetRowWidget(self, 1, i);
        Pane_SetRoot(row, 0);
        for (int j = 0; j < columns + 1; j++) {
            number = j == columns ? NumberText_Create(row, 5, 0x10) : NumberText_Create(row, 0, 0x10);
            Pane_SetRoot(number, 0);
            NumberText_SetAlign(number, 1);
            NumberTextList_Add(self->numbers, &number);
        }
    }
    ScrollListBase_ShowPageCounter(self, 0x7F, scrollPlaces_14C5D0);
    StatsListDisplay_Destroy(&layout, -1);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* A point at the origin: the weak copy of the header's constructor. */
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *point) {
    f32 *place = (f32 *)point;
    place[0] = place[1] = place[2] = 0.0f;
    place[3] = 1.0f;
}
#pragma dont_inline reset
extern "C" void PlayerRankingList_Update(Page58735C *self) {
    s32 it[2];
    s32 column[2];
    s32 columnEnd[2];
    s32 end[2];
    s32 columns;
    int i;
    void *rows;
    void *shown;
    void *row;
    s32 count;
    Shape58735C *number;
    Column58735C *info;
    if (Node_IsVisible(GridScrollList_GetNode(self)) != 0) {
        StatsRowList_Update(self);
        if (self->count != 0) {
            count = NumberTextList_GetSize(self->numbers);
            for (i = 0; i < count; i++) {
                (*(Shape58735C **)NumberTextList_GetAt(self->numbers, i))->show(0);
            }
            columns = (s32)RankingColumn_GetCount(self->kind);
            rows = ScrollList_BuildVisibleRange(self);
            shown = ScrollList_BuildVisibleRange(GridScrollList_GetColumnList(self));
            for (ScrollRangeList_Begin(it, rows); ScrollRangeList_End(end, rows), ScrollRangeListIter_NotEqual(it, end); ScrollRangeListIter_Next(it)) {
                row = StatsRowList_GetRowWidget(self, 1, ScrollRangeListIter_Deref(it)[1]);
                for (ScrollRangeList_Begin(column, shown); ScrollRangeList_End(columnEnd, shown), ScrollRangeListIter_NotEqual(column, columnEnd); ScrollRangeListIter_Next(column)) {
                    info = (Column58735C *)RankingColumn_Get(self->kind, ScrollRangeListIter_Deref(column)[0]);
                    number = *(Shape58735C **)NumberTextList_GetAt(self->numbers, ScrollRangeListIter_Deref(column)[0] + (columns + 1) * ScrollRangeListIter_Deref(it)[1]);
                    number->show(1);
                    RowWidget_PlaceNumber(row, ScrollRangeListIter_Deref(column)[0], number, info->place);
                    if (info->format == 9) {
                        RowWidget_PlaceNumber(row, ScrollRangeListIter_Deref(column)[0], number, info->place + 2);
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Colours of a number: 0 the best, 1 the worst, 2 below the ranking, 3 the rest. */
static Place58735C bestColour;
static Place58735C worstColour;
static Place58735C listedColour;
static Place58735C plainColour;
static Place58735C stateColours[4];
extern "C" void PlayerRankingList_DrawVisibleRows(Page58735C *self) {
    s32 it[2];
    Entry58735C entry;
    s32 end[2];
    Place58735C *colour;
    s32 font;
    s32 state;
    void *rows;
    int i;
    s32 columns;
    Shape58735C *number;
    s32 row;
    u32 value;
    Column58735C *info;
    if (Node_IsVisible(GridScrollList_GetNode(self)) != 0) {
        StatsRowList_DrawVisibleRows(self);
        if (self->count != 0) {
            ((Shape58735C *)self->marks[0])->show(1);
            columns = (s32)RankingColumn_GetCount(self->kind);
            rows = ScrollList_BuildVisibleRange(self);
            ScrollList_BuildVisibleRange(GridScrollList_GetColumnList(self));
            for (ScrollRangeList_Begin(it, rows); ScrollRangeList_End(end, rows), ScrollRangeListIter_NotEqual(it, end); ScrollRangeListIter_Next(it)) {
                entry = self->entries[ScrollRangeListIter_Deref(it)[0]];
                row = ScrollRangeListIter_Deref(it)[1];
                RankNumber_SetRank(self->marks[row], entry.rank);
                PlayerNameCard_ShowPlayer((u8 *)self->cards[row], (void *)entry.id);
                PlayerNameCard_ShowTeam((u8 *)self->cards[row], ((Season58735C *)Season_GetMode())->teamOf(entry.id));
                StatsRowList_GetRowWidget(self, 1, row);
                for (i = 0; i < columns; i++) {
                    info = (Column58735C *)RankingColumn_Get(self->kind, i);
                    number = *(Shape58735C **)NumberTextList_GetAt(self->numbers, i + row * (columns + 1));
                    if (self->kind == 3 || self->kind == 4) {
                        value = StatKind_GetCareerValue(info->source, entry.id);
                    } else if (self->kind == 9 || self->kind == 10) {
                        value = StatKind_GetLastSeasonValue(info->source, entry.id);
                    } else {
                        value = StatKind_GetSeasonValue(info->source, entry.id);
                    }
                    if (ScrollRangeListIter_Deref(it)[0] >= self->ranked) {
                        state = 2;
                    } else if (info->best == value) {
                        state = 0;
                    } else if (info->worst == value) {
                        state = 1;
                    } else {
                        state = 3;
                    }
                    font = stateFonts[state];
                    NumberText_SetColor(number, font);
                    Place58735C *colour = &stateColours[state];
                    Node_SetColor(number, colour);
                    PlayerRankingList_WriteNumber(self, number, info->format, value);
                    if (info->format == 9) {
                        Shape58735C *number = *(Shape58735C **)NumberTextList_GetAt(self->numbers, columns + row * (columns + 1));
                        NumberText_SetValue(number, value % 3, 1, 0);
                        NumberText_SetColor(number, stateFonts[state]);
                        Node_SetColor(number, colour);
                    }
                }
            }
        } else {
            ((Shape58735C *)self->marks[0])->show(0);
            PlayerNameCard_ShowEmpty((u8 *)self->cards[0]);
            PlayerNameCard_ShowTeam((u8 *)self->cards[0], 0x2C);
            s32 count = NumberTextList_GetSize(self->numbers);
            for (int i = 0; i < count; i++) {
                (*(Shape58735C **)NumberTextList_GetAt(self->numbers, i))->show(0);
            }
        }
    }
}
#pragma cplusplus reset



#pragma fp_contract off
void PlayerRankingList_WriteNumber(void *self, void *obj, s32 kind, u32 x) {
    s32 NumberText_SetFloat();
    s32 NumberText_SetPercentage();
    s32 NumberText_SetSlugging();
    s32 NumberText_SetRateToOne();
    s32 NumberText_SetRateToFive();
    s32 NumberText_SetEra();
    s32 NumberText_SetAverage();
    switch (kind) {
    case 0: NumberText_SetValue(obj, x, 1, 0); break;
    case 1: ((void (*)(void *, u16, s32))NumberText_SetAverage)(obj, x, 0); break;
    case 2: ((void (*)(void *, u16, s32))NumberText_SetEra)(obj, x / 10, 0); break;
    case 3: ((void (*)(void *, u16, s32))NumberText_SetAverage)(obj, x, 0); break;
    case 4: ((void (*)(void *, u16, s32))NumberText_SetRateToFive)(obj, x, 0); break;
    case 5: ((void (*)(void *, u16, s32))NumberText_SetRateToOne)(obj, x, 0); break;
    case 6: ((void (*)(void *, u16, s32))NumberText_SetSlugging)(obj, x, 0); break;
    case 7: ((void (*)(void *, u16, s32))NumberText_SetEra)(obj, x, 0); break;
    case 8: ((void (*)(void *, u16, s32))NumberText_SetPercentage)(obj, x, 0); break;
    case 9:
        { f32 m = 0.1f * (f32)(x % 3); m = (f32)(x / 3) + m; ((void (*)(void *, f32, s32, s32, s32))NumberText_SetFloat)(obj, m, 1, 1, 0); }
        break;
    }
}
#pragma fp_contract reset


void PlayerRankingList_CopyEntry();
void PlayerRankingList_AppendPlayerRow(u8 *arg0) {
    PlayerRankingList_CopyEntry(arg0 + *(s32 *)(arg0 + 0xF58) * 8 + 0xF60);
    *(s32 *)(arg0 + 0xF58) += 1;
}

void PlayerRankingList_CopyEntry(void *arg0, void *__restrict arg1) {
    *(u16 *)arg0 = *(u16 *)arg1;
    *(s32 *)((char *)arg0 + 4) = *(s32 *)((char *)arg1 + 4);
}

u16 PlayerRankingList_GetSelectedPlayer(u8 *arg0) {
    s32 ScrollListBase_GetIndex(void);
    if (*(s32 *)(arg0 + 0xF58) != 0) {
        return *(u16 *)(arg0 + ScrollListBase_GetIndex() * 8 + 0xF60);
    }
    return 0;
}

void PlayerRankingList_ClearPlayerRows(u8 *arg0) {
    *(s32 *)(arg0 + 0xF58) = 0;
}

void PlayerRankingList_SetRankedCount(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0xF5C) = arg1;
}
extern void Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Color_CopyFloats(void *, void *);
/* Sets the colours of the numbers when the game starts. */
/* from text_00587F4C */
void PlayerRankingList_InitColors(void) {
    Math_SetFourFloats((f32 *)&bestColour, 80.0f / 255.0f, 168.0f / 255.0f, 248.0f / 255.0f, 1.0f);
    Math_SetFourFloats((f32 *)&worstColour, 248.0f / 255.0f, 136.0f / 255.0f, 232.0f / 255.0f, 1.0f);
    Math_SetFourFloats((f32 *)&listedColour, 168.0f / 255.0f, 168.0f / 255.0f, 168.0f / 255.0f, 1.0f);
    Math_SetFourFloats((f32 *)&plainColour, 1.0f, 1.0f, 1.0f, 1.0f);
    Color_CopyFloats((f32 *)&stateColours[0], (f32 *)&bestColour);
    Color_CopyFloats((f32 *)&stateColours[1], (f32 *)&worstColour);
    Color_CopyFloats((f32 *)&stateColours[2], (f32 *)&listedColour);
    Color_CopyFloats((f32 *)&stateColours[3], (f32 *)&plainColour);
}



extern void ScrollListBase_ClearCustomSteps(void);
extern void ScrollListBase_Init(void);
extern void ScrollListBase_InitClip(void);
extern void ScrollListBase_IsActive(void);
extern void ScrollListBase_SetPosition(void);
extern void ScrollListBase_SetVisible(void);
extern void ScrollList_IsCursorActive(void);
extern void ScrollList_IsFocusedObject(void);
extern void ScrollList_Relayout(void);
extern void ScrollList_SetCursorActive(void);
extern void ScrollList_SetPageCurrent(void);
extern void ScrollList_SetPageTotal(void);
extern void TabbedScrollList_GetEvent(void);
extern void TabbedScrollList_IsBusy(void);
extern void TabbedScrollList_SetEnabled(void);
extern void fn_1_5449E4(void);
extern void GridScrollList_IsSliding(void);
extern void GridScrollList_ShowHeaderCursor(void);
extern void GridScrollList_EnterHeader(void);
extern void GridScrollList_WaitEnterHeader(void);
extern void GridScrollList_SetPosition(void);
extern void GridScrollList_SetVisible(void);
extern void StatsRowList_Release(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_14C608[96] = {
    0, 0, (void *)PlayerRankingList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayerRankingList_Update, (void *)StatsRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding, (void *)PlayerRankingList_BuildColumns,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)PlayerRankingList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition, (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader,
    (void *)PlayerRankingList_ClearPlayerRows, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
__declspec(section ".ctors") static void (*const fn_1_587F4C_ctor)(void) = PlayerRankingList_InitColors;
