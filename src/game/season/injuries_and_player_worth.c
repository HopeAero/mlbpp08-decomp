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
extern u8 lbl_1_data_14C608[];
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

extern void *lbl_1_data_14BFA8[];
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

/* Points by grade (0-15): the main abilities, then the lesser ones. */
static const u8 mainPoints[16] = { 0, 0, 7, 15, 25, 40, 50, 55, 60, 65, 70, 75, 80, 85, 95, 100 };
static const u8 minorPoints[16] = { 0, 0, 3, 7, 12, 20, 25, 27, 30, 32, 35, 37, 40, 42, 47, 50 };
/* Percent of a breaking ball's points by its level. */
static const u8 levelPercent[8] = { 0, 5, 10, 20, 30, 40, 50, 60 };
/* Stamina to points, one table for each pitcher role. */
static const u8 relieverStamina[16] = { 70, 100, 0, 0, 60, 80, 0, 0, 42, 50, 0, 0, 30, 0, 0, 0 };
static const u8 closerStamina[16] = { 55, 100, 0, 0, 50, 80, 0, 0, 42, 50, 0, 0, 30, 0, 0, 0 };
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
extern "C" void fn_1_58286C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Fn5826F4Cls *p;
        *(void **)arg0 = lbl_1_data_14BB30;
        p = *(Fn5826F4Cls **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Fn5826F4Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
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

s32 PlayerValue_GetMin(s32 arg0) {
    return gPlayerValueKeys[arg0].unkC;
}

s32 PlayerValue_GetMax(s32 arg0) {
    return gPlayerValueKeys[arg0].unk10;
}

s32 PlayerValue_IsInRange(s32 arg0, s32 arg1) {
    s32 ret = 0;
    if (arg1 >= PlayerValue_GetMin(arg0) && arg1 <= PlayerValue_GetMax(arg0)) {
        ret = 1;
    }
    return ret;
}

s32 PlayerValue_IsOutOfRange(s32 arg0, s32 arg1) {
    s32 ret = 0;
    if (arg1 < PlayerValue_GetMin(arg0) || arg1 > PlayerValue_GetMax(arg0)) {
        ret = 1;
    }
    return ret;
}

int fn_1_583C54(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

s32 PlayerWorth_UsesAge(s32 arg0) {
    return arg0 != 0;
}

s32 PlayerWorth_SumPitchingAbilities(void *);
s32 PlayerWorth_Calc(void *arg0, s32 arg1, s32 arg2) {
    s32 value;
    if (((s32 (*)(void *))PlayerTable_IsFielder)(arg0) != 0) {
        value = PlayerWorth_CalcFielder(arg0, arg1, 0) * 9 / 10;
        if (arg2 != 0) {
            s32 bonus = PlayerWorth_SumBattingAbilities(arg0);
            bonus += PlayerWorth_SumDefenseAbilities(arg0);
            bonus += PlayerWorth_SumRunningAbilities(arg0);
            bonus += PlayerWorth_SumGeneralAbilities(arg0);
            if (bonus > 100) {
                bonus = 100;
            }
            value += bonus / 2;
        }
    } else {
        value = PlayerWorth_CalcPitcher(arg0, arg1, 0);
        if (arg2 != 0) {
            s32 base = PlayerWorth_SumPitchingAbilities(arg0);
            s32 bonus = base + PlayerWorth_SumGeneralAbilities(arg0);
            if (bonus > 100) {
                bonus = 100;
            }
            value += bonus / 2;
        }
    }
    return value;
}

s32 PlayerWorth_CalcFielder(void *arg0, s32 arg1, s32 arg2) {
    s32 sum = PlayerWorth_CalcBatting(arg0, arg1, arg2);
    sum += PlayerWorth_CalcDefense(arg0, arg1, arg2);
    sum += PlayerWorth_CalcRunning(arg0, arg1, arg2);
    if (arg2 != 0) {
        sum += PlayerWorth_SumGeneralAbilities(arg0);
    }
    return sum & ~(sum >> 31);
}

s32 PlayerWorth_CalcPitcher(void *arg0, s32 arg1, s32 arg2) {
    s32 sum = PlayerWorth_CalcPitching(arg0, arg1, arg2);
    if (arg2 != 0) {
        sum += PlayerWorth_SumGeneralAbilities(arg0);
    }
    return sum & ~(sum >> 31);
}

#pragma dont_inline on
s32 PlayerWorth_CalcBatting(void *arg0, s32 arg1, s32 arg2) {
    s32 sum = mainPoints[PlayerTable_GetContact(arg0)];
    sum += PlayerTable_GetPower(arg0) >> 1;
    if (arg2 != 0) {
        sum += PlayerWorth_SumBattingAbilities(arg0);
    }
    if (PlayerWorth_UsesAge(arg1) != 0) {
        sum = PlayerWorth_ApplyAge(arg0, arg1, sum);
    }
    return sum & ~(sum >> 31);
}

s32 PlayerWorth_CalcDefense(void *arg0, s32 arg1, s32 arg2) {
    s32 sum = 0;
    sum += mainPoints[PlayerTable_GetFielding(arg0)];
    sum += mainPoints[PlayerTable_GetArmStrength(arg0)];
    sum += minorPoints[PlayerTable_GetErrorResistance(arg0)];
    sum += minorPoints[PlayerTable_GetRunSpeed(arg0)];
    sum *= 2;
    sum /= 3;
    if (arg2 != 0) {
        sum += PlayerWorth_SumDefenseAbilities(arg0);
    }
    if (PlayerWorth_UsesAge(arg1) != 0) {
        sum = PlayerWorth_ApplyAge(arg0, arg1, sum);
    }
    return sum & ~(sum >> 31);
}

s32 PlayerWorth_CalcRunning(void *arg0, s32 arg1, s32 arg2) {
    s32 sum = 0;
    sum += mainPoints[PlayerTable_GetRunSpeed(arg0)];
    if (arg2 != 0) {
        sum += PlayerWorth_SumRunningAbilities(arg0);
    }
    if (PlayerWorth_UsesAge(arg1) != 0) {
        sum = PlayerWorth_ApplyAge(arg0, arg1, sum);
    }
    return sum & ~(sum >> 31);
}
u8 PlayerTable_GetThrowingHand(void *);
u8 PlayerTable_GetControl(void *);
u8 PlayerTable_GetPitchSpeed(void *);
u32 PackedPlayer_GetPitchLevel(void *, s32);
u8 PackedPlayer_GetPitchType(void *, u8);
u8 PlayerTable_CountPitches(void *);
u8 PlayerWorth_RateStamina(u32, u8 *);
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
s32 PlayerWorth_CalcPitching(void *p, s32 a, s32 flag) {
    s32 total;
    s32 n;
    u8 sum;
    u32 i;
    u32 v;
    u8 s;
    u8 x;
    u8 w;
    u8 add;
    u8 g;
    total = 0;
    x = PlayerTable_GetControl(p);
    if (x >= 0xB9) {
        total = 0x32;
    } else if (x >= 0x55) {
        total = (x - 0x55) / 2;
    }
    v = ((u32 (*)(void *))PlayerTable_GetStamina)(p);
    s = 0;
    if (PlayerTable_HasStarterAptitude(p)) {
        if ((u8)v >= 0xB9) {
            s = ((u8)v - 0xB9) / 5 + 100;
        } else if ((u8)v >= 0x55) {
            s = v - 0x55;
        }
    } else if (PlayerTable_HasRelieverAptitude(p)) {
        s = PlayerWorth_RateStamina((u8)v, (u8 *)relieverStamina);
    } else if (PlayerTable_HasCloserAptitude(p)) {
        s = PlayerWorth_RateStamina((u8)v, (u8 *)closerStamina);
    } else {
        u8 t = v;
        if (t >= 0x73) {
        s = 100;
        } else if (t >= 0x41) {
            s = (t - 0x41) * 2;
        }
    }
    if (s > 100) {
        s = 100;
    }
    total += s;
    w = PlayerTable_GetPitchSpeed(p);
    if (w < 0x7D) {
        add = 0;
    } else {
        add = w - 0x7D;
        if (add > 0x19) {
            add = 0x19;
        }
        if (w >= 0x9C) {
            add = add + (w - 0x9B) * 3;
        }
        if (w >= 0x97) {
            if (w > 0x9B) {
                w = 0x9B;
            }
            add = add + (w - 0x96) * 2;
        }
    }
    total += add;
    g = PlayerTable_CountPitches(p);
    if (g >= 5) {
        n = total + 0x14;
    } else {
        n = total + g * 4;
    }
    sum = 0;
    for (i = 2; i <= 6; i++) {
        s16 k = ((s16 *)((u8 *)lbl_1_data_14BFA8))[PackedPlayer_GetPitchType(PlayerTable_GetById(p), i)];
        sum = sum + k * levelPercent[(u8)PackedPlayer_GetPitchLevel(PlayerTable_GetById(p), (u8)i)] / 100;
    }
    for (i = 7; i <= 12; i++) {
        s16 k = ((s16 *)((u8 *)lbl_1_data_14BFA8))[PackedPlayer_GetPitchType(PlayerTable_GetById(p), i)];
        sum = sum + k * levelPercent[(u8)PackedPlayer_GetPitchLevel(PlayerTable_GetById(p), (u8)i)] / 100;
    }
    if (sum > 0x96) {
        sum = 0x96;
    }
    total = n + sum;
    total += minorPoints[PlayerTable_GetFielding(p)];
    total += minorPoints[PlayerTable_GetArmStrength(p)];
    if ((u8)PlayerTable_GetThrowingHand(p) == 1) {
        total = total * 105 / 100;
    }
    if (flag) {
        total += PlayerWorth_SumPitchingAbilities(p);
    }
    if (PlayerWorth_UsesAge(a)) {
        total = PlayerWorth_ApplyAge(p, a, total);
    }
    return total < 0 ? 0 : total;
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset


s32 PlayerWorth_SumBattingAbilities(void *arg0) {
    s32 sum = PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x40), 0x1e);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x70), 0x14);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x80), 0xa);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0xb8), 5);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x100), -0xa);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x120), -5);
    return sum;
}

s32 PlayerWorth_SumDefenseAbilities(void *arg0) {
    s32 sum = PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x138), 0x14);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x148), 0xa);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x170), 5);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x198), -0xa);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x1a8), -5);
    return sum;
}

s32 PlayerWorth_SumRunningAbilities(void *arg0) {
    s32 sum = PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x1c8), 0x1e);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x1d8), 0x14);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x1f0), 0xa);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x208), -0xa);
    return sum;
}

#pragma dont_inline reset

s32 PlayerWorth_SumPitchingAbilities(void *arg0) {
    s32 sum = PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x218), 0x1e);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x238), 0x14);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x260), 0xa);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x280), 5);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x2e0), -0xa);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x308), -5);
    return sum;
}

s32 PlayerWorth_SumGeneralAbilities(void *arg0) {
    s32 sum = PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x340), 0x14);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x350), 0xa);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x360), 5);
    sum += PlayerWorth_SumAbilities(arg0, (s32 *)(((u8 *)lbl_1_data_14BFA8) + 0x378), -5);
    return sum;
}

s32 PlayerWorth_SumAbilities(void *arg0, s32 *arg1, s32 arg2) {
    Pair584780 *p = (Pair584780 *)arg1;
    s32 sum = 0;
    for (; *(s32 *)p != 0x84; p++) {
        if (Player_HasAbility(arg0, p->id, p->val)) {
            sum += arg2;
        }
    }
    return sum;
}

extern const s16 gWorthByAge[7][4];
#pragma cplusplus on
class Obj584800 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10(void *arg0);
};
extern "C" s32 PlayerWorth_Interpolate(s32 *a, s32 *b, s32 *e, s32 *f, s32 *g, int flag);
extern "C" s32 PlayerWorth_ApplyAge(void *arg0, s32 arg1, s32 arg2) {
    s32 val;
    s32 lo, hi, a, b;
    s32 i;
    const s16 *t;
    s32 factor;
    if (arg1 == 0) {
        return arg2;
    }
    if (arg1 == 2) {
        return arg2;
    }
    val = ((Obj584800 *)Season_GetMode())->vf10(PlayerTable_GetById());
    t = gWorthByAge[0];
    factor = 50;
    for (i = 0; i < 7; i++, t += 4) {
        if (t[0] <= val && t[1] >= val) {
            b = t[3];
            a = t[2];
            hi = t[1];
            lo = t[0];
            factor = PlayerWorth_Interpolate(&lo, &hi, &a, &b, &val, 1);
            break;
        }
    }
    return arg2 * factor / 100;
}
#pragma cplusplus reset

s32 PlayerWorth_Interpolate(s32 *a, s32 *b, s32 *e, s32 *f, s32 *g, int flag) {
    if (flag != 0) {
        s32 v = *g;
        if (v <= *a) {
            return *e;
        }
        if (v >= *b) {
            return *f;
        }
    }
    return *e + (*g - *a) * (*f - *e) / (*b - *a);
}

u8 PlayerWorth_RateStamina(u32 x, u8 *p) {
    int i;
    u32 t;
    u32 v;
    u16 d;
    if (x <= 30) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (x >= p[i * 4]) {
            break;
        }
    }
    if (i == 0) {
        return *(p + i * 4 + 1);
    }
    t = p[i * 4];
    if (x == t) {
        return *(p + i * 4 + 1);
    }
    v = *(p + i * 4 + 1);
    d = (u8)(*(p + i * 4 - 3) - v) * 10 / (u8)(*(p + i * 4 - 4) - t);
    return v + d * (int)(x - t) / 10;
}

void MatchPlayerRecordCache_ClearForMatch(void) {
    ModeMatch_Get();
    if (fn_1_268A50() != 0 && MatchPlayerRecordCache_Get() != 0) {
        MatchPlayerRecordCache_Get();
        MatchPlayerRecordCache_Clear();
    }
}

extern int MatchPlayerRecordCache_ClearRecordList(void *);
int MatchPlayerRecordCache_ClearList(u8 *arg0);
int MatchPlayerRecordCache_Clear(u8 *self) {
    return MatchPlayerRecordCache_ClearList(self + 4);
}
int MatchPlayerRecordCache_ClearList(u8 *arg0) {
    return MatchPlayerRecordCache_ClearRecordList(arg0);
}

void Condition_ClearAllInjuries(void) {
    int a;
    int b;
    int c;
    ConditionMap_CreateSnapshot(&a);
    for (ConditionMap_GetFirst(&b, &a); ConditionMap_ArePositionsDifferent(&b, (ConditionMap_GetEnd(&c, &a), &c)); ConditionMap_AdvancePosition(&b)) {
        Condition_ClearInjury((u32 *)(*(u8 **)(ConditionMap_GetEntryAtPosition(&b) + 4) + 4));
    }
    ConditionMap_Destroy(&a, -1);
}

void Condition_ClearInjury(u32 *arg0) {
    *arg0 = *arg0 & 0xFF;
}
#pragma cplusplus on
extern "C" void Condition_LowerInjuryDays(Unk584D80 *arg0);
extern "C" void Condition_LowerListDays(Unk584D9C *arg0);
extern "C" void ConditionRules_PickReturnForm(C57DE20 *self, s32 id);
extern "C" void ConditionMap_CreateSnapshot(void *); extern "C" void ConditionMap_GetFirst(void *, void *); extern "C" void ConditionMap_GetEnd(void *, void *);
extern "C" int ConditionMap_ArePositionsDifferent(void *, void *); extern "C" int ConditionMap_GetEntryAtPosition(int *); extern "C" int *ConditionMap_AdvancePosition(int *);
extern "C" void *ConditionMap_Destroy(void *, int); extern "C" s32 Condition_GetInjuryDays(void *); extern "C" void Player_SetAbsence(void *, void *);
extern "C" void *ConditionRules_Get(); extern "C" u32 Condition_GetListDays(void *);
struct F584B1C { u32 a : 4; u32 b : 4; u32 c : 8; u32 d : 2; u32 e : 14; };
struct O584B1C { u32 x; struct F584B1C f; };
struct E584B1C { u16 id; u16 pad; struct O584B1C *obj; };
class S584B1C { public: virtual void v08(); virtual void v0C(u16, O584B1C *); virtual void v10(u16, O584B1C *); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(u16); };
#define E ((struct E584B1C *)ConditionMap_GetEntryAtPosition(&it))
void *lbl_1_data_14BFA8[232] = {
    (void *)0x640064, (void *)0x82006e, (void *)0x820078, (void *)0x690069, (void *)0x6e0082, (void *)0x78007d,
    (void *)0x6e0069, (void *)0x690073, (void *)0x7300a0, (void *)0x7d006e, (void *)0x6e0078, (void *)0x6e006e,
    (void *)0x78007d, (void *)0x780078, (void *)0x780000, 0, (void *)0x13, 0, (void *)0x12, 0, (void *)0x14, 0,
    (void *)0x24, 0, (void *)0x1, (void *)0x5, (void *)0x84, 0, (void *)0x1, (void *)0x4, (void *)0x84, 0,
    (void *)0x25, 0, (void *)0x2, (void *)0x5, (void *)0x1e, 0, (void *)0x1c, 0, (void *)0x4b, 0, (void *)0x4c, 0,
    (void *)0x84, 0, (void *)0x2, (void *)0x4, (void *)0x1d, 0, (void *)0x16, 0, (void *)0x17, 0, (void *)0x15, 0,
    (void *)0x26, 0, (void *)0x18, 0, (void *)0x19, 0, (void *)0x84, 0, (void *)0x2, (void *)0x1, (void *)0x1f, 0,
    (void *)0x1, (void *)0x1, (void *)0x84, 0, (void *)0x2, (void *)0x2, (void *)0x1, (void *)0x2, (void *)0x84, 0,
    (void *)0x33, 0, (void *)0x84, 0, (void *)0x32, 0, (void *)0x3, (void *)0x5, (void *)0x3, (void *)0x4,
    (void *)0x27, 0, (void *)0x84, 0, (void *)0x28, 0, (void *)0x2c, 0, (void *)0x31, 0, (void *)0x2b, 0,
    (void *)0x84, 0, (void *)0x3, (void *)0x1, (void *)0x84, 0, (void *)0x2a, 0, (void *)0x7, (void *)0x2,
    (void *)0x3, (void *)0x2, (void *)0x84, 0, (void *)0x1b, 0, (void *)0x84, 0, (void *)0x1a, 0, (void *)0x5,
    (void *)0x4, (void *)0x84, 0, (void *)0x6, (void *)0x4, (void *)0x4f, 0, (void *)0x84, 0, (void *)0x50, 0,
    (void *)0x84, 0, (void *)0x3d, 0, (void *)0x46, 0, (void *)0x47, 0, (void *)0x84, 0, (void *)0xf, (void *)0x4,
    (void *)0xe, (void *)0x4, (void *)0x37, 0, (void *)0x3b, 0, (void *)0x84, 0, (void *)0x35, 0, (void *)0x10,
    (void *)0x4, (void *)0x3f, 0, (void *)0x84, 0, (void *)0x44, 0, (void *)0x3e, 0, (void *)0x9, (void *)0x4,
    (void *)0x9, (void *)0x2, (void *)0xa, (void *)0x4, (void *)0x41, 0, (void *)0x53, 0, (void *)0x54, 0,
    (void *)0x55, 0, (void *)0x40, 0, (void *)0x11, (void *)0x4, (void *)0x84, 0, (void *)0x36, 0, (void *)0xf,
    (void *)0x2, (void *)0xe, (void *)0x2, (void *)0x3a, 0, (void *)0x84, 0, (void *)0x38, 0, (void *)0x45, 0,
    (void *)0x48, 0, (void *)0x11, (void *)0x2, (void *)0x10, (void *)0x2, (void *)0x42, 0, (void *)0x84, 0,
    (void *)0x56, 0, (void *)0x84, 0, (void *)0x57, 0, (void *)0x84, 0, (void *)0x2f, 0, (void *)0x2e, 0,
    (void *)0x84, 0, (void *)0x4, (void *)0x2, (void *)0x58, 0, (void *)0x84, 0, 0, 0, (void *)fn_1_583C54, 0
};

extern "C" void Injury_PassDay(S584B1C *self) {
    u8 map[12];
    int it;
    int end;
    s32 i;
    s32 n;
    ConditionMap_CreateSnapshot(map);
    for (ConditionMap_GetFirst(&it, map); ConditionMap_ArePositionsDifferent(&it, (ConditionMap_GetEnd(&end, map), &end)); ConditionMap_AdvancePosition(&it)) {
        { u16 id = E->id; n = self->v3C(id); }
        for (i = 0; i < n; i++) {
            if ((u32)Condition_GetInjuryDays((u8 *)E->obj + 4) <= 1) break;
            Condition_LowerInjuryDays((Unk584D80 *)((u8 *)E->obj + 4));
            Condition_LowerListDays((Unk584D9C *)((u8 *)E->obj + 4));
        }
        if ((u32)Condition_GetInjuryDays((u8 *)E->obj + 4) == 1) {
            ((void (*)(u16, const s32 &))Player_SetAbsence)(E->id, 0);
            n = E->id;
            ((void (*)(void *, u16))ConditionRules_PickReturnForm)(((void *(*)(void))ConditionRules_Get)(), n);
            {
                struct E584B1C *e = E;
                { u16 id = E->id; self->v0C(id, e->obj); }
            }
        }
        if (((u32 (*)(void *))Condition_GetListDays)((u8 *)E->obj + 4) == 1) {
            struct E584B1C *e = E;
            { u16 id = E->id; self->v10(id, e->obj); }
        }
        if ((u32)Condition_GetInjuryDays((u8 *)E->obj + 4) == 1) {
            E->obj->f.a = 0;
            E->obj->f.b = 0;
        }
        if (((u32 (*)(void *))Condition_GetListDays)((u8 *)E->obj + 4) == 1) {
            E->obj->f.d = 0;
        }
        Condition_LowerInjuryDays((Unk584D80 *)((u8 *)E->obj + 4));
        Condition_LowerListDays((Unk584D9C *)((u8 *)E->obj + 4));
    }
    ConditionMap_Destroy(map, -1);
}
#undef E
#pragma cplusplus reset


void Condition_LowerInjuryDays(Unk584D80 *arg0) {
    if (arg0->unk0_8 != 0) {
        arg0->unk0_8 -= 1;
    }
}

extern void TeamNews_LowerInjuryDays();
extern void *Season_GetMode(void);
extern u32 Condition_IsMoveLocked(void *);
u8 *Player_GetConditionData(u32 arg0);
void Condition_LowerListDays(Unk584D9C *arg0) {
    if (arg0->unk0_18 != 0) {
        arg0->unk0_18 -= 1;
    }
}
#pragma cplusplus on
extern "C" s32 Condition_GetInjuryDays(void *);
extern "C" u32 Player_IsConditionLocked(u32 arg0);
extern "C" s32 Roster_RefreshTeam(...);
extern "C" void Player_SetAbsence(void *, void *);
typedef struct Obj585154 Obj585154;
extern "C" s32 Injury_RollPlayed(Obj585154 *self, u32 id, u8 *arg2);
extern "C" s32 Injury_RollUnused(void *self, u32 id, u8 *info);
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
extern s32 lbl_1_data_14C34C[];
typedef struct S584DB8 { u8 b[0x2C]; } S584DB8;

void Injury_RollAfterMatch(u8 *self, u8 *arg1) {
    void *team;
    u32 count;
    s32 left;
    s32 a;
    s32 b;
    s32 big;
    u8 small;
    u32 k;
    u32 i;
    u32 j;

    if (F24_584DB8(self) != 0) {
        team = ((void *(*)(void *))MatchTeam_GetSeasonTeam)(arg1);
        left = 0;
        count = ((s32 (*)(void *))Roster_CountPlayers)(team);
        for (i = 0; i < count; i++) {
            u16 id;
            if (left >= 3) {
                break;
            }
            id = ((s32 (*)(void *, u32, s32))Roster_GetPlayerIdAt)(team, i, 1);
            if (id != 0) {
                u8 *p = Player_GetConditionData(id);
                if (p != 0 && Condition_IsMoveLocked(p) == 0 && ((s32 (*)(s32))Condition_GetInjuryDays)((s32)(p)) == 0) {
                    left++;
                }
            }
        }
        a = 0;
        b = 0;
        big = 0;
        small = 0;
        for (k = 0; k < count; k++) {
            s32 id = ((s32 (*)(void *, u32, s32))Roster_GetPlayerIdAt)(team, k, 1);
            Player_GetConditionData((u16)id);
            if (((s32 (*)(u16))Roster_IsPlayerInMajors)(id) != 0) {
                if (PlayerTable_IsFielder(id) != 0) {
                    if (((s32 (*)(u16))fn_1_591B18)(id) == 0) {
                        big++;
                    }
                } else if (((s32 (*)(u16))fn_1_591B18)(id) == 0) {
                    small++;
                }
            }
        }
        if ((u8)big > 9) {
            a = (u8)(big - 9);
        }
        if (small > 1) {
            b = (u8)(small - 1);
        }
        for (j = 0; j < 0x28; j++) {
            s32 id;
            u8 *p;
            s32 kind;
            if (left <= 0) {
                break;
            }
            id = ((s32 (*)(void *, u32))MatchTeam_GetPlayerId)(arg1, j);
            if ((u16)id == 0) {
                continue;
            }
            if (PlayerTable_IsFielder(id) != 0) {
                if (a == 0) {
                    continue;
                }
            } else if (b == 0) {
                continue;
            }
            if (((s32 (*)(u16))fn_1_591B18)(id) != 0) {
                continue;
            }
            if (**(u8 **)(arg1 + j * 0x2C + 0x10C) == 0) {
                if (((s32 (*)(void *, u16, void *))Injury_RollUnused)(self, id, arg1 + 0xF8 + j * 0x2C) == 0) {
                    continue;
                }
            } else if (((s32 (*)(void *, u16, void *))Injury_RollPlayed)(self, id, arg1 + 0xF8 + j * 0x2C) == 0) {
                continue;
            }
            p = Player_GetConditionData((u16)id);
            if (p == 0 || ((*(u32 *)p >> 24) & 0xF) == 0) {
                continue;
            }
            ((void (*)(u16, void *))Player_SetAbsence)(id, ((u8 *)lbl_1_data_14C34C));
            kind = PlayerTable_IsFielder(id);
            if (kind != 0) {
                a = (u8)(a - 1);
            }
            if (kind == 0) {
                b = (u8)(b - 1);
            }
            if (Player_IsConditionLocked((u16)id) != 0) {
                void *q = ((void *(*)(void *, u32))Roster_GetSlot)(team, j);
                if (q != 0) {
                    F38_584DB8(((void *(*)(void *))Season_GetMode)(q), id, 2, 1);
                }
            }
            F14_584DB8(self, p, id, team);
            left--;
        }
        ((void (*)(s32, void *))Roster_RefreshTeam)(3, team);
    }
}
#pragma dont_inline reset
#pragma inline_depth reset


void Injury_LowerNewsDays(void) {
    TeamNews_LowerInjuryDays();
}

#pragma cplusplus on
/* Gives what is kept about a player's condition: form, rest and injury. */
extern "C" u8 *Player_GetConditionData(u32 arg0) {
    u8 *p = (u8 *)Player_FindConditionEntry(arg0);
    if (p == 0) {
        ((VObj_5850B4 *)Season_GetMode())->vf24(arg0);
        return 0;
    }
    if (*(u16 *)p != arg0) {
        return 0;
    }
    return p + 4;
}
#pragma cplusplus reset

u32 Player_IsConditionLocked(u32 arg0) {
    u8 *p = Player_GetConditionData(arg0);
    if (p != NULL) {
        return Condition_IsMoveLocked(p);
    }
    return 0;
}
#pragma cplusplus on
extern "C" u32 Condition_GetLayoffDays(void *arg0);
extern "C" s32 Injury_Start(void *self, u32 id, u32 flags, u8 kind);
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
/* What an injury is: cause and part of the body. */
typedef struct Injury585784 {
    u8 cause;
    u8 part;
} Injury585784;
extern const Injury585784 injuries[];
/* Chance of an injury, by how tired the man is. */
extern const s32 tiredChance[11] ;

s32 Injury_RollPlayed(Obj585154 *self, u32 id, u8 *arg2) {
    u8 *p = Player_GetConditionData(id);
    s32 n;
    void *q;
    s32 limit;
    s32 score;
    if (p == 0) {
        return 0;
    }
    if (Condition_IsMoveLocked(p) != 0) {
        return 0;
    }
    if (((u8 (*)(void *))Condition_GetInjury)(p)) {
        return 0;
    }
    if (C28_585154(self) == 0) {
        return 0;
    }
    if (C20_585154(self, id) == 0) {
        return 0;
    }
    n = **(u8 **)(arg2 + 0x14);
    if (n <= 0) {
        return 0;
    }
    q = PlayerTable_GetById(id);
    if (q == 0) {
        return 0;
    }
    limit = C34_585154(self, id);
    score = tiredChance[n] * 3;
    if (((u8 (*)(void *))Condition_GetInjury)(p)) {
        score += 0x14;
    }
    if (C10_585154((Other585154 *)Season_GetMode(), q) >= 0x19) {
        score += 5;
    }
    {
        s8 k = ((s8 (*)(void *))PackedPlayer_GetInjuryTrait)(q);
        if (k > 0) {
            score >>= 1;
        } else if (k < 0) {
            score <<= 1;
        }
    }
    if (C2C_585154(self) != 0) {
        score += Condition_GetLayoffDays(p);
    }
    C38_585154(self, id, &score);
    if (score >= 100) {
        score = 100;
    }
    if (score <= limit) {
        return 0;
    }
    {
        u8 a = ((u8 (*)(void *))MatchInjury_GetPartFlags)(arg2);
        u8 b = ((u8 (*)(void *))MatchInjury_RollCause)(arg2);
        if (a == 0) {
            return 0;
        }
        return ((s32 (*)(Obj585154 *, u32, u8, u8))Injury_Start)(self, id, a, b);
    }
}
#pragma dont_inline reset


u32 Condition_GetLayoffDays(void *arg0) {
    struct { u32 a : 24; u32 b : 8; } *p = arg0;
    return p->b;
}
#pragma cplusplus on
extern "C" int Injury_PutOnList(void *arg0, void *arg1, void *arg2, void *arg3);
extern "C" void Injury_AddNews(void *arg0, void *arg1);
extern "C" void Condition_SetListDays(void *, s32);
extern "C" void Condition_SetMoveLock(void *arg0, int arg1);
extern "C" void fn_1_585648(void);
extern "C" void Condition_SetInjuryDays(void *arg0, int arg1);
extern "C" void Condition_SetInjuryType(Unk4D8540 *arg0, u32 arg1);
extern "C" void Condition_SetInjury(Unk4D8540 *arg0, u32 arg1);
/* The rules of the injuries: one class for each mode of the game. */
class InjuryRules5853B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual s32 canHurt(u32 id); virtual void v24(); virtual s32 active(); virtual void v2C(); virtual s32 shortOnly();
    virtual void v34(); virtual void addChance(u32 id, s32 *chance);
};
class Roster5853B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 isKept(u32 id);
};
class Season5853B0 {
public:
    virtual void v08(); virtual void v0C(); virtual s32 age(void *man);
};
/* Shortest number of days out, by cause. */
extern const s32 baseDays[];
#pragma dont_inline on
/* Injures a player and decides for how many days. */
extern "C" s32 Injury_Start(void *self_, u32 id, u32 part, u8 cause) {
    InjuryRules5853B0 *self = (InjuryRules5853B0 *)self_;
    s32 cut;
    u32 base;
    u8 *injury;
    s32 days;
    s32 done;
    if (self->active() == 0) {
        return 0;
    }
    injury = Player_GetConditionData(id);
    Condition_SetInjury((Unk4D8540 *)injury, part);
    Condition_SetInjuryType((Unk4D8540 *)injury, cause);
    base = baseDays[cause];
    days = base + 1;
    days += Random_GetBelow(4);
    done = 0;
    if (((Roster5853B0 *)PlayerFilter_Get())->isKept(id) == 0 && days > 8) {
        if ((part & 0x18) == 0 && days >= 0xd) {
            Condition_SetInjuryType((Unk4D8540 *)injury, 1);
        }
        done = 1;
        days = 8 - Random_GetBelow(2);
    }
    if (Random_GetBelow(1) != 0 && base < 3) {
        done = 1;
        days = Random_GetBelow(2) + 2;
    }
    if (done != 0) {
        Condition_SetInjuryDays(injury, days);
        ((void (*)(void *, s32))fn_1_585648)(injury, 1);
        Condition_SetMoveLock(injury, 0);
        Condition_SetListDays(injury, 0);
        Injury_AddNews((void *)id, injury);
        return 1;
    }
    s32 step = Random_GetBelow(1) * 30; cut = days / 100 * step;
    if (cut <= days) {
        days -= cut;
        if (self->shortOnly() != 0 && days - 1 >= 0xf) {
            days = 0x10;
            if ((part & 0x18) == 0) {
                Condition_SetInjuryType((Unk4D8540 *)injury, 1);
                days = Random_GetBelow(3) + 8;
            }
        }
        Condition_SetInjuryDays(injury, days);
    }
    Injury_PutOnList(self, (void *)id, injury, (void *)1);
    Injury_AddNews((void *)id, injury);
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset


int Math_LimitRange(int lo, int hi, int v);
void fn_1_57DFAC(void *arg0, int arg1);

void Condition_SetInjury(Unk4D8540 *arg0, u32 arg1) {
    arg0->unk0_0 = arg1;
}

void Condition_SetInjuryType(Unk4D8540 *arg0, u32 arg1) {
    arg0->unk0_4 = arg1;
}

void Condition_SetInjuryDays(void *arg0, int arg1) {
    struct { u32 a : 8; u32 b : 8; u32 rest : 16; } *p = arg0;
    p->b = Math_LimitRange(0, arg1, 255);
    fn_1_57DFAC(arg0, Math_LimitRange(0, arg1 - 1, 250));
}

void fn_1_585648(void) {
}

void Condition_SetMoveLock(void *arg0, int arg1) {
    struct { u32 a : 16; u32 b : 2; u32 rest : 14; } *p = arg0;
    p->b = arg1;
}

#pragma cplusplus on
#pragma dont_inline on
/* Puts an injured player on the injured list, short or long, by his days. */
extern "C" int Injury_PutOnList(void *arg0, void *arg1, void *arg2, void *arg3) {
    extern s32 Condition_GetInjuryDays(void *);
    extern void Condition_SetListDays(void *, s32);
    extern void Player_SetAbsence(void *, void *);
    extern s32 lbl_1_data_14C350[];
    extern s32 lbl_1_data_14C354[];
    s32 n = Condition_GetInjuryDays(arg2) + 1;
    if (n >= 11 && n <= 41) {
        ((void (*)(void *, int))fn_1_585648)(arg2, 1);
        Condition_SetMoveLock(arg2, 1);
        Condition_SetListDays(arg2, 0x10);
        Player_SetAbsence(arg1, ((u8 *)lbl_1_data_14C350));
        ((VCls18_58565C *)arg0)->vf18(arg2, arg1, arg3);
        return 1;
    }
    if (n >= 42) {
        ((void (*)(void *, int))fn_1_585648)(arg2, 1);
        Condition_SetMoveLock(arg2, 2);
        Condition_SetListDays(arg2, 0x3D);
        Player_SetAbsence(arg1, ((u8 *)lbl_1_data_14C354));
        ((VCls18_58565C *)arg0)->vf1C(arg2, arg1, arg3);
        return 1;
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int Random_GetBelowSafe(...);
#pragma legacy_struct_alignment on
extern "C" s32 Injury_RollUnused(void *self, u32 id, u8 *info) {
    u8 *injury = Player_GetConditionData(id);
    void *man;
    s32 roll;
    s32 chance;
    s32 extra;
    s32 hurt;
    s32 age;
    if (injury == 0) {
        return 0;
    }
    if (Condition_IsMoveLocked(injury) != 0) {
        return 0;
    }
    if (((InjuryRules5853B0 *)self)->active() == 0) {
        return 0;
    }
    if (((InjuryRules5853B0 *)self)->canHurt(id) == 0) {
        return 0;
    }
    man = ((void *(*)(u32))PlayerTable_GetById)(id);
    if (man == 0) {
        return 0;
    }
    chance = 0;
    {
        s8 body = ((s8 (*)(void *))PackedPlayer_GetInjuryTrait)(man);
        if (body > 0) {
            chance = -3;
        } else if (body < 0) {
            chance = 3;
        }
    }
    age = ((Season5853B0 *)Season_GetMode())->age(man);
    if (age < 25) {
        chance += 1;
    } else if (25 <= age && age < 30) {
        chance += 2;
    } else if (30 <= age && age < 35) {
        chance += 3;
    } else {
        chance += 4;
    }
    switch (info[3]) {
    case 0:
        return 0;
    case 1:
        chance += 1;
        break;
    case 2:
        chance += 2;
        break;
    case 3:
        chance += 3;
        break;
    case 4:
        chance += 4;
        break;
    }
    hurt = 0;
    roll = Random_GetBelow(5000);
    extra = 0;
    ((InjuryRules5853B0 *)self)->addChance(id, &extra);
    if (extra > 0) {
        extra *= 50;
        chance += extra;
    }
    if (roll < chance) {
        if (roll % 2 == 0) {
            return 0;
        }
        hurt = 1;
    }
    if (hurt != 0) {
        Injury585784 kind = injuries[(u8)((u32 (*)(s32))Random_GetBelowSafe)(21)];
        Condition_SetInjury((Unk4D8540 *)injury, kind.part);
        Condition_SetInjuryType((Unk4D8540 *)injury, kind.cause);
        Condition_SetInjuryDays(injury, roll % 3 + 4);
        Condition_SetMoveLock(injury, 0);
        Condition_SetListDays(injury, 0);
        Injury_AddNews((void *)id, injury);
        return 1;
    }
    return 0;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Injury_AddNews(void *arg0, void *arg1) {
    u8 buf[0x28];
    VCls24_585A28 *obj;
    void *r;
    InjuryRecord_Init(buf);
    obj = (VCls24_585A28 *)Season_GetMode();
    r = obj->vf24(arg0);
    AwardEntry_LoadPlayerClubDetails(buf, arg0);
    memcpy(buf + 0x24, arg1, 4);
    TeamNews_AddInjury(r, buf);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int MatchPlayerRecordCache_ClearRecordList(void *arg0) {
    fn_1_58119C_cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_58119C_cls **)((char *)arg0 + 0x14);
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

#pragma cplusplus on

const s16 gWorthByAge[7][4] = {
    { 0, 18, 125, 125 },
    { 18, 25, 120, 110 },
    { 25, 30, 110, 100 },
    { 30, 33, 100, 100 },
    { 33, 40, 100, 95 },
    { 40, 45, 95, 90 },
    { 45, 55, 90, 85 }
};
const Injury585784 injuries[22] = {
    { 1, 1 },
    { 1, 2 },
    { 2, 1 },
    { 2, 1 },
    { 2, 1 },
    { 5, 16 },
    { 5, 16 },
    { 5, 16 },
    { 3, 2 },
    { 3, 2 },
    { 4, 2 },
    { 4, 2 },
    { 6, 4 },
    { 6, 4 },
    { 7, 8 },
    { 7, 8 },
    { 8, 1 },
    { 8, 1 },
    { 9, 1 },
    { 1, 4 },
    { 1, 8 },
    { 0, 0 }
};
const s32 tiredChance[11] = { 0, 3, 2, 8, 6, 4, 4, 6, 6, 2, 3 };
const s32 baseDays[16] = { 0, 2, 2, 5, 5, 2, 14, 14, 16, 20, 180, 20, 30, 200, 5, 0 };
s32 lbl_1_data_14C34C[1] = { 1 };
s32 lbl_1_data_14C350[1] = { 1 };
s32 lbl_1_data_14C354[1] = { 1 };
