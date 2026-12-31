/* Functions from 0x0057C428 to 0x00587F4C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
/* Pictures and places of the page (pack 0xC1E). */
static s32 pagePictures[2] = { 0x400206B8, 0x40020700 };
s32 titlePicture_14C360[1] = { 0x40020D3C };
s32 kindPictures_14C368[2] = { 0x40020858, 0x400208A0 };
s32 markPictures_14C370[2] = { 0x40021030, 0x40021078 };
s32 barPicture_14C378[1] = { 0x40020FF4 };
s32 iconPlaces_14C37C[3] = { 0x40020784, 0x40020788, 0 };
s32 scrollPlaces_14C388[3] = { 0x400205F0, 0x400205EC, 0x400205F4 };
s32 numberPlaces_14C394[5] = { 0x40020D94, 0x40020D98, 0x40020D9C, 0x40020DA0, 0x40020DA4 };
static s32 notePlace[1] = { 0x40020DA8 };
static s32 refreshPlaces[2] = { 0x40020780, 0x40020D90 }; /* kind picture, mark picture */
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
extern void *lbl_1_data_14C514[];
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
extern void *lbl_1_data_14C3B8[];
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

extern "C" void *TeamPlayerInfoList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1200);
    VCls40_585B30 *obj = (VCls40_585B30 *)(p ? TeamPlayerInfoList_Create(p) : p);
    if (obj != 0) {
        obj = (VCls40_585B30 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus reset

void *TeamPlayerInfoList_Create(void *arg0) {
    char *p = (char *)arg0;
    StatsRowList_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_14C3B8);
    *(s32 *)(p + 0xF58) = 0;
    memset(p + 0x1014, 0, 0x2C);
    memset(p + 0x1040, 0, 0x2C);
    memset(p + 0x100C, 0, 8);
    memset(p + 0x106C, 0, 0x2C);
    memset(p + 0x1098, 0, 0xDC);
    memset(p + 0x1174, 0, 0x58);
    memset(p + 0x11CC, 0, 0x2C);
    return arg0;
}
#pragma cplusplus on
extern "C" void StatsRowList_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
class Part585C70 {
public:
    virtual ~Part585C70();
};
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *TeamPlayerInfoList_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    if (arg0 != 0) {
        u8 *self = (u8 *)arg0;
        *(void **)self = ((u8 *)lbl_1_data_14C3B8);
        for (i = 0, off = 0; i < 11; i++, off += 4) {
            u8 *slot = self + off;
            Part585C70 *p = *(Part585C70 **)(slot + 0x1014);
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part585C70 **)(slot + 0x1014) = 0;
            }
            p = *(Part585C70 **)(slot + 0x1040);
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part585C70 **)(slot + 0x1040) = 0;
            }
            p = *(Part585C70 **)(slot + 0x106C);
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part585C70 **)(slot + 0x106C) = 0;
            }
            p = *(Part585C70 **)(slot + 0x11CC);
            if (p != 0) {
                delete p;
                *(Part585C70 **)(self + off + 0x11CC) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 22; i++, off += 4) {
            Part585C70 *p = *(Part585C70 **)(self + off + 0x1174);
            if (p != 0) {
                delete p;
                *(Part585C70 **)(self + off + 0x1174) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 55; i++, off += 4) {
            Part585C70 *p = *(Part585C70 **)(self + off + 0x1098);
            if (p != 0) {
                delete p;
                *(Part585C70 **)(self + off + 0x1098) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            Part585C70 *p = *(Part585C70 **)(self + off + 0x100C);
            if (p != 0) {
                delete p;
                *(Part585C70 **)(self + off + 0x100C) = 0;
            }
        }
        StatsRowList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 v[4] __attribute__((aligned(16))); } V585E84;
typedef struct {
    s32 n0;
    s32 n1;
    s32 n2;
    s32 n3;
    u8 list[0x240];
    s32 x250;
    s32 x254;
    s32 x258;
    s32 x25C;
    V585E84 pos260;
    s32 x270;
    s32 x274;
    V585E84 pos280;
} Cfg585E84;
typedef struct {
    u8 pad[0x100C];
    void *x100C;
    void *x1010;
    void *a1014[11];
    void *a1040[11];
    void *a106C[11];
    void *a1098[55];
    s32 x1174[22];
    void *a11CC[11];
} Self585E84;
extern const s32 columnEdges_3AB88[8] ;
extern "C" {
void StatsListDisplay_CreatePositionedList(void *);
void StatsListDisplay_Destroy(void *, s32);
s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
void ColumnWidthList_Add(void *, f32 *);
void SeasonLayout_GetIntegerBounds(V585E84 *, s32, s32, s32);
s32 Rect_GetHeight(V585E84 *);
s32 Rect_GetWidth(V585E84 *);
void Math_CopyVec4_F118(V585E84 *, V585E84 *);
void StatsRowList_SetDisplay(void *, void *);
void StatsRowList_BuildColumns(void *, void *);
void *StatsRowList_GetHeaderStrip(void *, s32);
void Window_SetImmediateDraw(void *, s32);
void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
void Window_FlushBatch(void *);
void Window_AddText(void *, s32, s32, s32, s32);
void *StatsRowList_GetRowWidget(void *, s32, s32);
s32 Picture_AddEmpty(void *);
void *FormIcon_New(void *, void *);
void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void *SeasonEnergyBar_New(void *);
void ScrollListBase_ShowPageCounter(void *, s32, void *);
}
extern "C" void Screen_AttachNodeAt(void);
extern "C" void ScrollListBase_ClearCustomSteps(void);
extern "C" void ScrollListBase_Init(void);
extern "C" void ScrollListBase_InitClip(void);
extern "C" void ScrollListBase_IsActive(void);
extern "C" void ScrollListBase_SetPosition(void);
extern "C" void ScrollListBase_SetVisible(void);
extern "C" void ScrollList_IsCursorActive(void);
extern "C" void ScrollList_IsFocusedObject(void);
extern "C" void ScrollList_Relayout(void);
extern "C" void ScrollList_SetCursorActive(void);
extern "C" void ScrollList_SetPageCurrent(void);
extern "C" void ScrollList_SetPageTotal(void);
extern "C" void TabbedScrollList_GetEvent(void);
extern "C" void TabbedScrollList_IsBusy(void);
extern "C" void TabbedScrollList_SetEnabled(void);
extern "C" void fn_1_5449E4(void);
extern "C" void GridScrollList_IsSliding(void);
extern "C" void GridScrollList_ShowHeaderCursor(void);
extern "C" void GridScrollList_EnterHeader(void);
extern "C" void GridScrollList_WaitEnterHeader(void);
extern "C" void GridScrollList_SetPosition(void);
extern "C" void GridScrollList_SetVisible(void);
extern "C" void TeamPlayerInfoList_BuildColumns(Self585E84 *self, void *arg1);
extern "C" void TeamPlayerInfoList_DrawVisibleRows(Obj58631C *arg0);
extern "C" void TeamPlayerInfoList_ClearPlayerRows(u8 *arg0);
extern "C" void *PlayerPool_Destroy(void *arg0, int arg1);
extern "C" void *PlayerNameCard_Destroy(void *arg0, s32 arg1);
extern "C" void PlayerNameCard_Build(void *arg0);
extern "C" void StatsRowList_Release(void);
extern "C" void StatsRowList_Update(void);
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
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
extern const u8 lbl_1_rodata_3ABB0[784];
extern const u8 lbl_1_rodata_3AEC0[980];
extern const u8 lbl_1_rodata_3B294[196];
extern const u8 lbl_1_rodata_3B358[476];
extern const u8 lbl_1_rodata_3B534[420];
extern const u8 lbl_1_rodata_3B6D8[252];
extern const u8 lbl_1_rodata_3B7D4[364];
extern const u8 lbl_1_rodata_3B940[252];
extern const u8 lbl_1_rodata_3BA3C[364];
extern const u8 lbl_1_rodata_3BBA8[168];
extern const u8 lbl_1_rodata_3BC50[312];
const s32 columnEdges_3AB88[8] = {
    0x40020960, 0x40020964, 0x40020968, 0x4002096c, 0x40020970, 0x40020974, 0x40020978, 0x4002097c
};

extern "C" void TeamPlayerInfoList_BuildColumns(Self585E84 *self, void *arg1) {
    V585E84 a;
    V585E84 b;
    V585E84 c;
    V585E84 d;
    Cfg585E84 cfg;
    void *obj;
    int i;
    int k;
    StatsListDisplay_CreatePositionedList(&cfg);
    cfg.n0 = 3;
    cfg.n1 = 7;
    cfg.n2 = 0x2C;
    cfg.n3 = 0xB;
    cfg.x270 = 6;
    cfg.x254 = SeasonLayout_GetMarkerHeight(0xC1E, 0x40020960, 0x40020914);
    cfg.x250 = SeasonLayout_GetMarkerHeight(0xC1E, 0x40020914, 0x40020918);
    cfg.x25C = 2;
    {
        f32 v = SeasonLayout_GetMarkerWidth(0xC1E, 0x400205E0, 0x400205E4);
        ColumnWidthList_Add(cfg.list, &v);
    }
    {
        f32 v = SeasonLayout_GetMarkerWidth(0xC1E, 0x400205E4, 0x400205E8);
        ColumnWidthList_Add(cfg.list, &v);
    }
    for (i = 0; i < 7; i++) {
        f32 v = SeasonLayout_GetMarkerWidth(0xC1E, columnEdges_3AB88[i], columnEdges_3AB88[i + 1]);
        ColumnWidthList_Add(cfg.list, &v);
    }
    SeasonLayout_GetIntegerBounds(&a, 0xC1E, 0x40020928, 0x4002092C);
    cfg.x258 = Rect_GetHeight(&a);
    SeasonLayout_GetPicturePosition(&b, 0xC1E, 0x40020928);
    Math_CopyVec4_F118(&cfg.pos260, &b);
    SeasonLayout_GetIntegerBounds(&c, 0xC1E, 0x40020930, 0x40020934);
    cfg.x274 = Rect_GetWidth(&c);
    SeasonLayout_GetPicturePosition(&d, 0xC1E, 0x40020930);
    Math_CopyVec4_F118(&cfg.pos280, &d);
    StatsRowList_SetDisplay(self, &cfg);
    StatsRowList_BuildColumns(self, arg1);
    self->x100C = Window_New(StatsRowList_GetHeaderStrip(self, 0));
    Pane_SetRoot(self->x100C, 0);
    Window_SetImmediateDraw(self->x100C, 0);
    Window_AddPictureArray(self->x100C, 0xC1E, pagePictures, 2, 0, 0);
    Window_FlushBatch(self->x100C);
    self->x1010 = Window_New(StatsRowList_GetHeaderStrip(self, 1));
    Pane_SetRoot(self->x1010, 0);
    Window_SetImmediateDraw(self->x1010, 0);
    Window_AddText(self->x1010, 0xC1E, titlePicture_14C360[0], 0, 0);
    Window_FlushBatch(self->x1010);
    for (int i = 0; i < 11; i++) {
        V585E84 e;
        V585E84 f;
        V585E84 g;
        V585E84 h;
        obj = StatsRowList_GetRowWidget(self, 0, i);
        Pane_SetRoot(obj, 0);
        self->x1174[i * 2] = Picture_AddEmpty(obj);
        self->a1014[i] = SeasonRosterNameRow_New(obj, 1);
        Pane_SetRoot(self->a1014[i], 0);
        SeasonLayout_GetPicturePosition(&e, 0xC1E, iconPlaces_14C37C[0]);
        Pane_SetPos(self->a1014[i], &e);
        self->a1040[i] = FormIcon_New(obj, self);
        Pane_SetRoot(self->a1040[i], 0);
        SeasonLayout_GetPicturePosition(&f, 0xC1E, iconPlaces_14C37C[1]);
        Pane_SetPos(self->a1040[i], &f);
        obj = StatsRowList_GetRowWidget(self, 1, i);
        Pane_SetRoot(obj, 0);
        self->a106C[i] = Window_New(obj);
        Pane_SetRoot(self->a106C[i], 0);
        Window_SetImmediateDraw(self->a106C[i], 0);
        Window_AddTextArray(self->a106C[i], 0xC1E, barPicture_14C378, 1, 0, 0);
        Window_FlushBatch(self->a106C[i]);
        for (int j = 0; j < 5; j++) {
            k = i * 5 + j;
            self->a1098[k] = NumberText_Create(obj, 0, 0x10);
            Pane_SetRoot(self->a1098[k], 0);
            NumberText_SetAlign(self->a1098[k], 1);
            SeasonLayout_GetPicturePosition(&g, 0xC1E, numberPlaces_14C394[j]);
            Pane_SetPos(self->a1098[k], &g);
        }
        self->x1174[i * 2 + 1] = Picture_AddEmpty(obj);
        self->a11CC[i] = SeasonEnergyBar_New(obj);
        Pane_SetRoot(self->a11CC[i], 0);
        SeasonLayout_GetPicturePosition(&h, 0xC1E, notePlace[0]);
        Pane_SetPos(self->a11CC[i], &h);
    }
    ScrollListBase_ShowPageCounter(self, 0xC1E, scrollPlaces_14C388);
    StatsListDisplay_Destroy(&cfg, -1);
}
#pragma cplusplus reset



#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void TeamPlayerInfoList_DrawVisibleRows(Obj58631C *arg0) {
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos;
    if (Node_IsVisible(GridScrollList_GetNode(arg0)) != 0) {
        StatsRowList_DrawVisibleRows(arg0);
        if (arg0->count != 0) {
            void *list = ScrollList_BuildVisibleRange(arg0);
            s32 it[2];
            s32 end[2];
            for (ScrollRangeList_Begin(it, list); ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end); ScrollRangeListIter_Next(it)) {
                Pos kindPos;
                Pos markPos;
                s32 row = ScrollRangeListIter_Deref(it)[1];
                Rec58631C *rec = arg0->recs[ScrollRangeListIter_Deref(it)[0]];
                Picture_Load(arg0->icons[row][0], 0xC1E, kindPictures_14C368[rec->kind]);
                SeasonLayout_GetPicturePosition(&kindPos, 0xC1E, refreshPlaces[0]);
                Pane_SetPos(arg0->icons[row][0], &kindPos);
                arg0->names[row]->vf48(rec->name);
                FormIcon_SetForm(arg0->unk1040[row], rec->unk4);
                SeasonEnergyBar_SetEnergy(arg0->unk11CC[row], rec->unkC);
                NumberText_SetValue(arg0->numbers[row][0], rec->values[0], 1, 0);
                NumberText_SetValue(arg0->numbers[row][1], rec->values[1], 1, 0);
                NumberText_SetValue(arg0->numbers[row][2], rec->values[2], 1, 0);
                NumberText_SetValue(arg0->numbers[row][3], rec->values[3], 1, 0);
                NumberText_SetValue(arg0->numbers[row][4], rec->values[4], 1, 0);
                Picture_Load(arg0->icons[row][1], 0xC1E, markPictures_14C370[rec->mark]);
                SeasonLayout_GetPicturePosition(&markPos, 0xC1E, refreshPlaces[1]);
                Pane_SetPos(arg0->icons[row][1], &markPos);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void TeamPlayerInfoList_AppendPlayerRow(u8 *arg0, void *arg1) {
    ((void **)(arg0 + 0xF5C))[*(s32 *)(arg0 + 0xF58)] = arg1;
    (*(s32 *)(arg0 + 0xF58))++;
}

u16 TeamPlayerInfoList_GetSelectedPlayer(u8 *arg0) {
    s32 ScrollListBase_GetIndex(void);
    return *(u16 *)(*(u8 **)(arg0 + ScrollListBase_GetIndex() * 4 + 0xF5C) + 2);
}

extern void *IdList_Destroy(void *, int);
extern void Memory_Delete(void *);

void TeamPlayerInfoList_ClearPlayerRows(u8 *arg0) {
    *(s32 *)(arg0 + 0xF58) = 0;
}

void *PlayerPool_Create(u32 *arg0) {
    arg0[0] = (u32)((u32 *)lbl_1_data_14C514);
    arg0[1] = 0;
    arg0[2] = 2;
    arg0[3] = 3;
    arg0[4] = 0x2c;
    *(u8 *)&arg0[5] = 0;
    IdList_Create(arg0 + 6);
    return arg0;
}

void *PlayerPool_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        IdList_Destroy((char *)arg0 + 0x18, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern int Match_IsSeasonMode();
extern int Match_IsLifeMode();
extern int Match_IsLeagueMode();
extern void PlayerPool_FillSeason(void *);
extern void PlayerPool_FillLeagueMode(void *);
void PlayerPool_Fill(s32 *arg0);
void PlayerPool_SetLeague(s32 *arg0, s32 arg1) {
    arg0[1] = 1;
    arg0[2] = arg1;
    arg0[3] = 3;
    arg0[4] = 0x2C;
    ((u8 *)arg0)[0x14] = 0;
    PlayerPool_Fill(arg0);
}

void PlayerPool_SetAll(s32 *arg0) {
    arg0[1] = 0;
    arg0[2] = 2;
    arg0[3] = 3;
    arg0[4] = 0x2C;
    ((u8 *)arg0)[0x14] = 0;
    PlayerPool_Fill(arg0);
}

void PlayerPool_Fill(s32 *arg0) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        PlayerPool_FillSeason(arg0);
    } else if (Match_IsLeagueMode() != 0) {
        PlayerPool_FillLeagueMode(arg0);
    }
}

extern void *TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Add(void *, void *);
extern void Season_CollectTeams(void *, s32);
extern void Season_CollectLeagueTeams(void *, s32);
extern void Season_CollectDivisionTeams(void *, s32, s32);
extern void PlayerPool_AddTeams(u8 *, void *);
extern s32 lbl_1_data_14C510;
void PlayerPool_FillSeason(void *arg0) {
    u8 buf[0x120];
    TeamIdList_Create(buf);
    switch (((s32 *)arg0)[1]) {
    case 0:
        Season_CollectTeams(buf, 0);
        if (((u8 *)arg0)[0x14] != 0) {
            TeamIdList_Add(buf, &lbl_1_data_14C510);
        }
        PlayerPool_AddTeams(arg0, buf);
        break;
    case 1:
        Season_CollectLeagueTeams(buf, ((s32 *)arg0)[2]);
        PlayerPool_AddTeams(arg0, buf);
        break;
    case 2:
        Season_CollectDivisionTeams(buf, ((s32 *)arg0)[2], ((s32 *)arg0)[3]);
        PlayerPool_AddTeams(arg0, buf);
        break;
    case 3:
        TeamIdList_Add(buf, (s32 *)arg0 + 4);
        PlayerPool_AddTeams(arg0, buf);
        break;
    }
    TeamIdList_Destroy(buf, -1);
}

void PlayerPool_FillLeagueMode(void *arg0) {
    if (((s32 *)arg0)[1] == 3) {
        PlayerPool_AddLeagueModeTeams(arg0, 1);
    } else {
        PlayerPool_AddLeagueModeTeams(arg0, League_GetTeamCount());
    }
}

void PlayerPool_AddTeams(u8 *arg0, void *arg1) {
    s32 it[2];
    s32 end[2];
    s16 val;
    void *obj;
    u32 n;
    u32 i;
    fn_1_86644(arg0 + 0x18);
    for (TeamIdList_Begin(it, arg1); TeamIdList_End(end, arg1), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        obj = *(void **)TeamIdListIter_GetItem(it);
        n = Roster_GetTeamSize(obj, 0x2c);
        for (i = 0; i < n; i++) {
            val = fn_1_107A00(obj, i, 0x2c);
            List_AddPlayerId(arg0 + 0x18, &val);
        }
    }
}

extern s16 Roster_GetPlayerIdAt();
void PlayerPool_AddLeagueModeTeams(s32 *a0, s32 a1) {
    u8 *arg0 = (u8 *)a0;
    u32 arg1 = a1;
    u32 n;
    u32 i;
    u32 j;
    fn_1_86644(arg0 + 0x18);
    if (arg1 == 1) {
        s16 val;
        n = Roster_CountPlayers(*(void **)(arg0 + 0x10));
        for (i = 0; i < n; i++) {
            val = Roster_GetPlayerIdAt(*(void **)(arg0 + 0x10), i, 1);
            List_AddPlayerId(arg0 + 0x18, &val);
        }
    } else {
        s16 val;
        for (i = 0; i < arg1; i++) {
            n = Roster_CountPlayers(i);
            for (j = 0; j < n; j++) {
                val = Roster_GetPlayerIdAt(i, j, 1);
                List_AddPlayerId(arg0 + 0x18, &val);
            }
        }
    }
}

extern void *lbl_1_data_14C520[];
extern void *PlayerNameCard_Create(O3A *);
extern void Pane_Create(void *);
void *PlayerNameCard_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_14C520);
    arg0->f_dc = 0;
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *PlayerNameCard_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    VC586B94 *o;
    if (arg0 != 0) {
        *(void **)arg0 = ((u32 *)lbl_1_data_14C520);
        o = *(VC586B94 **)(p + 0xE8);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            *(s32 *)(p + 0xE8) = 0;
        }
        o = *(VC586B94 **)(p + 0xE4);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            *(s32 *)(p + 0xE4) = 0;
        }
        o = *(VC586B94 **)(p + 0xE0);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            *(s32 *)(p + 0xE0) = 0;
        }
        o = *(VC586B94 **)(p + 0xDC);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            *(s32 *)(p + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
void *PlayerNameCard_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = PlayerNameCard_Create((O3A *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj586B1C *)p)->vf13();
    }
    return p;
}

extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void *SeasonRosterNameRow_New(void *, s32);
extern void *SeasonTeamCell_New(void *, s32, s32);
extern void *PositionBadge_New(void *);
extern "C" void PlayerNameCard_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    VC586B94 *o;
    Pane_SetRoot(arg0, 0);
    o = (VC586B94 *)Window_New(arg0);
    *(VC586B94 **)(p + 0xE8) = o;
    Pane_SetRoot(o, 0);
    o = *(VC586B94 **)(p + 0xE8);
    o->v10(0);
    o = (VC586B94 *)SeasonRosterNameRow_New(arg0, 1);
    *(VC586B94 **)(p + 0xDC) = o;
    Pane_SetRoot(o, 0);
    o = *(VC586B94 **)(p + 0xDC);
    o->v10(0);
    o = (VC586B94 *)SeasonTeamCell_New(arg0, 0, 0);
    *(VC586B94 **)(p + 0xE0) = o;
    Pane_SetRoot(o, 0);
    o = *(VC586B94 **)(p + 0xE0);
    o->v10(0);
    o = (VC586B94 *)PositionBadge_New(arg0);
    *(VC586B94 **)(p + 0xE4) = o;
    Pane_SetRoot(o, 0);
    o = *(VC586B94 **)(p + 0xE4);
    o->v10(0);
}

#pragma cplusplus reset
s32 PlayerNameCard_GetWindow(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8);
}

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
extern "C" void PlayerNameCard_PlaceParts(u8 *self, s32 pack, s32 *pictures) {
    if (pictures[0] != 0) {
        f32 pos[4] __attribute__((aligned(16)));
        (*(VObj586D98 **)((u8 *)self + 0xDC))->vf10(1);
        SeasonLayout_GetPicturePosition(pos, pack, pictures[0]);
        Pane_SetPos(*(void **)((u8 *)self + 0xDC), pos);
    }
    if (pictures[1] != 0) {
        f32 pos[4] __attribute__((aligned(16)));
        (*(VObj586D98 **)((u8 *)self + 0xE0))->vf10(1);
        SeasonLayout_GetPicturePosition(pos, pack, pictures[1]);
        Pane_SetPos(*(void **)((u8 *)self + 0xE0), pos);
    }
    if (pictures[2] != 0) {
        f32 pos[4] __attribute__((aligned(16)));
        (*(VObj586D98 **)((u8 *)self + 0xE4))->vf10(1);
        SeasonLayout_GetPicturePosition(pos, pack, pictures[2]);
        Pane_SetPos(*(void **)((u8 *)self + 0xE4), pos);
    }
}
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerNameCard_PlacePartsAt(void *arg0, u8 *arg1, u8 *arg2) {
    u8 *self = (u8 *)arg0;
    if (arg1[0] != 0) {
        (*(VObj586D98 **)(self + 0xDC))->vf10(1);
        Pane_SetPos(*(void **)(self + 0xDC), arg2);
    }
    if (arg1[1] != 0) {
        (*(VObj586D98 **)(self + 0xE0))->vf10(1);
        Pane_SetPos(*(void **)(self + 0xE0), arg2 + 0x10);
    }
    if (arg1[2] != 0) {
        (*(VObj586D98 **)(self + 0xE4))->vf10(1);
        Pane_SetPos(*(void **)(self + 0xE4), arg2 + 0x20);
    }
}
#pragma cplusplus reset

extern void PositionBadge_SetPosition(void *, u8);
extern void RecordPlayerFace_ShowPlayer(void *);
extern void SeasonTeamCell_ShowRecordTeam(void *, void *);
void PlayerNameCard_ShowRecord(u8 *arg0, void *arg1);
void PlayerNameCard_ShowRecordWithPosition(u8 *arg0, u8 *arg1) {
    PlayerNameCard_ShowRecord(arg0, arg1);
    PositionBadge_SetPosition(*(void **)(arg0 + 0xe4), arg1[0x26]);
}

void PlayerNameCard_ShowRecord(u8 *arg0, void *arg1) {
    RecordPlayerFace_ShowPlayer(*(void **)(arg0 + 0xdc));
    SeasonTeamCell_ShowRecordTeam(*(void **)(arg0 + 0xe0), arg1);
}

#pragma cplusplus on
extern "C" void PlayerNameCard_ShowPlayer(u8 *arg0, void *arg1) {
    void *p = PlayerTable_GetById(arg1);
    void *v = ((VCls24_585A28 *)Season_GetMode())->vf24(arg1);
    (*(VObj_58393C **)(arg0 + 0xdc))->vf48(p);
    SeasonTeamCell_SetTeam(*(void **)(arg0 + 0xe0), (s32)v, 2, 0);
    PositionBadge_SetPosition(*(void **)(arg0 + 0xe4), PackedPlayer_GetMainPosition(p));
}

extern "C" void PlayerNameCard_ShowTeam(u8 *arg0, s32 arg1) {
    if (arg1 == 0x2c) {
        (*(Obj586F9C **)(arg0 + 0xe0))->vf2(0);
    } else {
        SeasonTeamCell_SetTeam(*(void **)(arg0 + 0xe0), arg1, 2, 0);
        (*(Obj586F9C **)(arg0 + 0xe0))->vf2(1);
    }
}
#pragma cplusplus reset

extern void SeasonRosterNameRow_ShowEmptyRow(s32);
void PlayerNameCard_ShowEmpty(u8 *arg0) {
    SeasonRosterNameRow_ShowEmptyRow(*(s32 *)(arg0 + 0xdc));
}

extern void PlayerPlate_SetMarkVisible(s32);
void PlayerNameCard_SetMarkVisible(u8 *arg0) {
    PlayerPlate_SetMarkVisible(*(s32 *)(arg0 + 0xdc));
}

extern void PlayerPlate_IsMarkVisible(s32);
void PlayerNameCard_IsMarkVisible(u8 *arg0) {
    PlayerPlate_IsMarkVisible(*(s32 *)(arg0 + 0xdc));
}

void RankingColumn_SetBestAndWorst(s32 i, s32 j, s32 a, s32 b) {
    s32 *p = (s32 *)(gRankingColumns[i] + j * 0x1c);
    p[5] = a;
    p[6] = b;
}

u8 *RankingColumn_Get(s32 i, s32 j) {
    return gRankingColumns[i] + j * 0x1c;
}

extern void *gRankingColumnCounts[];
void *RankingColumn_GetCount(s32 arg0) {
    return gRankingColumnCounts[arg0];
}

void *PlayerRankingList_Create(void *arg0, s32 *arg1);
#pragma cplusplus on

const u8 lbl_1_rodata_3ABB0[784] = {
    0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 43, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 0,
    64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 44, 128, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    5, 0, 0, 0, 5, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0,
    3, 0, 0, 0, 0, 64, 1, 45, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 38,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 48, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 38, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    10, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 38, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 11, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 35, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 12, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 34, 240,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 13, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 34, 168, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 20, 0, 0, 0, 14, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 35, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0,
    0, 15, 0, 0, 0, 4, 0, 0, 0, 5, 64, 1, 39, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 38, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 39, 40,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 18, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 39, 112, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 14, 0, 0, 0, 19, 0, 0, 0, 4, 0, 0, 0, 6, 64, 1, 34, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0,
    0, 20, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 35, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 21, 0, 0, 0, 4, 0,
    0, 0, 0, 64, 1, 36, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 22, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 36, 88,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 23, 0, 0, 0, 4, 0, 0, 0, 1, 64, 1, 36, 160, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 25, 0, 0, 0, 24, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 36, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0,
    0, 25, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 44, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 26, 0, 0, 0, 4, 0,
    0, 0, 2, 64, 1, 31, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 27, 0, 0, 0, 4, 0, 0, 0, 4, 64, 1, 43,
    240, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3AEC0[980] = {
    0, 0, 0, 35, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0,
    29, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 30, 0, 0, 0, 4, 0, 0,
    0, 8, 64, 1, 41, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 31, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 104,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 32, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 32, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 40, 0, 0, 0, 33, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0,
    34, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0, 35, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 27, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 36, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 37, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 104, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 38, 0, 0, 0, 38, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0,
    0, 39, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 40, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 29, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 41, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 28, 192,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 42, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 34, 24, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 60, 0, 0, 0, 43, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 27, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0,
    44, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 45, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 33, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 208,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 47, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 216, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 43, 0, 0, 0, 48, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0,
    0, 49, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 50, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 30, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 51, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 30,
    112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 52, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 30, 184, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 56, 0, 0, 0, 53, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0,
    0, 54, 0, 0, 0, 3, 0, 0, 0, 2, 64, 1, 31, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 55, 0, 0, 0, 3, 0,
    0, 0, 2, 64, 1, 31, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 56, 0, 0, 0, 3, 0, 0, 0, 1, 64, 1, 26,
    200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 57, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 27, 88, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 62, 0, 0, 0, 58, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 36, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0,
    0, 0, 59, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 40, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 60, 0, 0, 0, 3,
    0, 0, 0, 2, 64, 1, 27, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 61, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 28,
    48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 62, 0, 0, 0, 3, 0, 0, 0, 1, 64, 1, 40, 216, 0, 0, 0, 0, 0, 0,
    0, 0
};
const u8 lbl_1_rodata_3B294[196] = {
    0, 0, 0, 74, 0, 0, 0, 63, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0,
    64, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 65, 0, 0, 0, 3, 0, 0,
    0, 1, 64, 1, 43, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 66, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 42, 208,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 67, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 28, 120, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 81, 0, 0, 0, 68, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 42, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0,
    0, 69, 0, 0, 0, 3, 0, 0, 0, 2, 64, 1, 42, 64, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3B358[476] = {
    0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 43, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 5, 0, 0, 0, 0,
    64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 44, 128, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 37, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    5, 0, 0, 0, 5, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 37, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0,
    4, 0, 0, 0, 0, 64, 1, 45, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 224, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0,
    0, 11, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 35, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 12, 0, 0, 0, 4, 0,
    0, 0, 0, 64, 1, 34, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 13, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 34,
    168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 15, 0, 0, 0, 4, 0, 0, 0, 5, 64, 1, 39, 184, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 11, 0, 0, 0, 17, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 39, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0,
    0, 0, 19, 0, 0, 0, 4, 0, 0, 0, 6, 64, 1, 34, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 27, 0, 0, 0, 4,
    0, 0, 0, 4, 64, 1, 43, 240, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3B534[420] = {
    0, 0, 0, 35, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0,
    29, 0, 0, 0, 4, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 30, 0, 0, 0, 4, 0, 0,
    0, 8, 64, 1, 41, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 31, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 41, 104,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 32, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 41, 32, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 40, 0, 0, 0, 33, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0,
    36, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 37, 0, 0, 0, 4, 0, 0,
    0, 0, 64, 1, 32, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 38, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 32, 32,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 39, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 29, 80, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 48, 0, 0, 0, 40, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 29, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0,
    42, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 34, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 45, 0, 0, 0, 4, 0, 0,
    0, 0, 64, 1, 33, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 33, 208,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3B6D8[252] = {
    0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 43, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 2,
    0, 0, 0, 5, 0, 0, 0, 0, 64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0,
    64, 1, 44, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 6, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 45, 16, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    92, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 15, 0, 0,
    0, 4, 0, 0, 0, 5, 64, 1, 39, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 17, 0, 0, 0, 4, 0, 0, 0, 0, 64,
    1, 39, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 48, 0, 0, 0, 0,
    0, 0, 0, 0
};
const u8 lbl_1_rodata_3B7D4[364] = {
    0, 0, 0, 100, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0,
    29, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 31, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 41, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 32, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 32,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 33, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 105, 0, 0, 0, 34, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0,
    0, 36, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 39, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 29, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 0, 0, 40, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 8,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 41, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 28, 192, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 94, 0, 0, 0, 46, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0,
    0, 47, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 48, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3B940[252] = {
    0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 43, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 2,
    0, 0, 0, 5, 0, 0, 0, 0, 64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0,
    64, 1, 44, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 6, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 45, 16, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    92, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 15, 0, 0,
    0, 4, 0, 0, 0, 5, 64, 1, 39, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 17, 0, 0, 0, 4, 0, 0, 0, 0, 64,
    1, 39, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 48, 0, 0, 0, 0,
    0, 0, 0, 0
};
const u8 lbl_1_rodata_3BA3C[364] = {
    0, 0, 0, 100, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0,
    29, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 31, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 41, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 32, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 32,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 33, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 105, 0, 0, 0, 34, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0,
    0, 36, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 39, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 29, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 0, 0, 40, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 8,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 41, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 28, 192, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 94, 0, 0, 0, 46, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0,
    0, 47, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 48, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3BBA8[168] = {
    0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 3,
    0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 44, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0, 3, 0, 0, 0, 0,
    64, 1, 45, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 38, 8, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 39, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    21, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 35, 200, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3BC50[312] = {
    0, 0, 0, 33, 0, 0, 0, 31, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0,
    32, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 36, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 47, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 216,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 33, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 43, 0, 0, 0, 48, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0,
    0, 42, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 34, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 40, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 29, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 39, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0, 29, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 35, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_14C3B8[86] = {
    0, 0, (void *)TeamPlayerInfoList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)StatsRowList_Update, (void *)StatsRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding, (void *)TeamPlayerInfoList_BuildColumns,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)TeamPlayerInfoList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition, (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader,
    (void *)TeamPlayerInfoList_ClearPlayerRows, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_14C510 = 32;
void *lbl_1_data_14C514[3] = { 0, 0, (void *)PlayerPool_Destroy };
void *lbl_1_data_14C520[16] = {
    0, 0, (void *)PlayerNameCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PlayerNameCard_Build
};
u8 * gRankingColumns[11] = {
    (u8 *)&lbl_1_rodata_3ABB0, (u8 *)&lbl_1_rodata_3AEC0, (u8 *)&lbl_1_rodata_3B294, (u8 *)&lbl_1_rodata_3B358,
    (u8 *)&lbl_1_rodata_3B534, (u8 *)&lbl_1_rodata_3B6D8, (u8 *)&lbl_1_rodata_3B7D4, (u8 *)&lbl_1_rodata_3B940,
    (u8 *)&lbl_1_rodata_3BA3C, (u8 *)&lbl_1_rodata_3BBA8, (u8 *)&lbl_1_rodata_3BC50
};
void * gRankingColumnCounts[11] = {
    (void *)0x1c, (void *)0x23, (void *)0x7, (void *)0x11, (void *)0xf, (void *)0x9, (void *)0xd, (void *)0x9,
    (void *)0xd, (void *)0x6, (void *)0xb
};
