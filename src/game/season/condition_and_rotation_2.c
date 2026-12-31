/* Functions from 0x0057C428 to 0x00587F4C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
/* Which of the numbers of a player go in the columns. */
static const u8 pitcherColumns[11] = { 2, 8, 3, 9, 7, 4, 10, 5, 11, 6, 12 };
static const u8 batterColumns[11] = { 6, 12, 5, 11, 7, 4, 10, 3, 9, 2, 8 };
typedef struct Unk57E45CEntry { int unk0, unk4; } Unk57E45CEntry;
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
extern "C" {
extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void *SeasonRosterNameRow_New(void *, s32);
extern void StatsRowList_Destroy(void *, s32);
}
#pragma cplusplus reset
extern u32 lbl_1_bss_1EAD8;
extern u32 lbl_1_bss_1EADC;
extern u32 lbl_1_bss_1EAE0;
extern u32 lbl_1_bss_1EAE4;
void AbilityScore_Copy(s32 *arg0, const s32 *arg1);
extern s32 Rotation_GetCount(void *);
extern u16 Rotation_GetPitcher(void *, s32);
extern u8 Rotation_GetTurn(void *);
extern u16 Rotation_PickFillInStarter(void *);
u16 Rotation_GetStarterAt(void *arg0, s32 arg1);
extern void IdList_Create(void *);
extern void List_AddPlayerId(void *, void *);
void Pane_SetPos(void *, void *);
extern void *lbl_1_data_14B900[];
#pragma cplusplus on
extern "C" void MatchTeam_LoadFatigue(u8 *arg0);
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
#pragma cplusplus reset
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
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
typedef struct Unk57DA70 {
    s32 unk0;
    s32 unk4;
} Unk57DA70;
/* What energyBonus adds to the condition roll: the first line with a limit that is high enough counts. */

extern s32 PlayerTable_GetMainPosition(u16);
extern void PlayerTable_SetPitchSpeed(void);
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
extern void Season_GetTeamOfPlayer(void);
extern void TabbedScrollList_GetEvent(void);
extern void TabbedScrollList_IsBusy(void);
extern void TabbedScrollList_SetEnabled(void);
extern void TeamPlayerStatsMenu_IsRosterPlayerRookie(void);
extern void PlayerTable_SetMainPosition(void);
extern u8 PlayerTable_GetBattingSide(void *);
extern void PlayerTable_SetBattingSide(void);
extern u8 PlayerTable_GetThrowingHand(void *);
extern void PlayerTable_SetThrowingHand(void);
extern void PlayerTable_GetTrajectory(void);
extern void PlayerTable_SetTrajectory(void);
extern u8 PlayerTable_GetContact(void *);
extern void PlayerTable_SetContact(void);
extern u8 PlayerTable_GetPower(void *);
extern void PlayerTable_SetPower(void);
extern u8 PlayerTable_GetRunSpeed(void *);
extern void PlayerTable_SetRunSpeed(void);
extern u8 PlayerTable_GetArmStrength(void *);
extern void PlayerTable_SetArmStrength(void);
extern u8 PlayerTable_GetFielding(void *);
extern void PlayerTable_SetFielding(void);
extern u8 PlayerTable_GetErrorResistance(void *);
extern void PlayerTable_SetErrorResistance(void);
extern void PlayerTable_GetPitchSpeed(void);
extern void PlayerTable_GetControl(void);
extern void PlayerTable_SetControl(void);
extern u8 PlayerTable_GetStamina(u16);
extern void PlayerTable_SetStamina(void);
extern void PlayerTable_GetProYears(void);
extern void fn_1_434248(void);
extern void fn_1_5449E4(void);
extern void GridScrollList_IsSliding(void);
extern void GridScrollList_ShowHeaderCursor(void);
extern void GridScrollList_EnterHeader(void);
extern void GridScrollList_WaitEnterHeader(void);
extern void GridScrollList_SetPosition(void);
extern void GridScrollList_SetVisible(void);
extern void *TeamPitchList_Destroy(void *arg0, s32 arg1);
#pragma cplusplus on
struct Page57F618;
extern "C" void TeamPitchList_BuildColumns(Page57F618 *self, void *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Self57FD00;
extern "C" void TeamPitchList_DrawVisibleRows(Self57FD00 *self);
#pragma cplusplus reset
extern void TeamPitchList_ClearPlayerRows(u8 *arg0);
extern int PlayerValue_GetHandsCode(void *arg0);
extern void PlayerValue_SetPitchLevel12(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel12(void *arg0);
extern void PlayerValue_SetPitchLevel11(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel11(void *arg0);
extern void PlayerValue_SetPitchLevel10(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel10(void);
extern void PlayerValue_SetPitchLevel9(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel9(void *arg0);
extern void PlayerValue_SetPitchLevel8(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel8(void *arg0);
extern void PlayerValue_SetPitchLevel7(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel7(void *arg0);
extern void PlayerValue_SetPitchLevel6(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel6(void *arg0);
extern void PlayerValue_SetPitchLevel5(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel5(void *arg0);
extern void PlayerValue_SetPitchLevel4(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel4(void);
extern void PlayerValue_SetPitchLevel3(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel3(void *arg0);
extern void PlayerValue_SetPitchLevel2(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel2(void *arg0);
extern void PlayerValue_SetPitchLevel1(void *arg0, void *arg1);
extern u8 PlayerValue_GetPitchLevel1(void);
extern void PlayerValue_GetStars(u32 arg0);
extern void fn_1_5837BC(int arg0);
extern void fn_1_5837F0(int arg0);
extern void fn_1_583824(void *arg0);
extern void fn_1_583830(void *arg0);
extern void fn_1_58383C(void *arg0);
extern void fn_1_583848(void *arg0);
extern void fn_1_583854(void *arg0);
extern void fn_1_583860(void *arg0);
extern void fn_1_58386C(void *arg0);
extern void PlayerValue_SetRookie(void *arg0, s8 arg1);
extern void fn_1_5838B4(void);
extern s32 fn_1_5838B8(void *arg0);
extern void PlayerValue_GetYearsWithTeam(void *arg0);
extern void PlayerValue_GetSalary(void *arg0);
extern u8 fn_1_5839BC(void);
extern void PlayerTable_SumPitchLevels(void);
extern void StatsRowList_Release(void);
extern void StatsRowList_Update(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
Unk57DA70 energyBonus[8] = {
    { 30, -5 }, { 60, -2 }, { 100, -1 }, { 150, 0 }, { 200, 1 }, { 230, 2 }, { 270, 3 }, { 300, 5 },
};
/* Chances (percent) of leaving each of the five conditions: least and most, going down and going up. */
typedef struct {
    s32 leastDown;
    s32 mostDown;
    s32 leastUp;
    s32 mostUp;
} ChangeLimits;
static ChangeLimits changeLimits[5] = {
    { 0, 0, 30, 100 }, { 0, 20, 20, 100 }, { 0, 40, 0, 40 }, { 20, 100, 0, 20 }, { 30, 100, 0, 0 },
};
/* Chances by the place in the seven-day cycle. */
typedef struct {
    s32 down;
    s32 up;
} ChangeChance;
static ChangeChance cycleChances[7] = { { 1, 20 }, { 3, 15 }, { 5, 10 }, { 7, 7 }, { 10, 5 }, { 15, 3 }, { 20, 1 } };
/* How many men of a hundred start in each condition. */
static s32 startWeights[5] = { 5, 10, 70, 10, 5 };
static s32 conditions = 5;
/* Weights of the five conditions after days out, by their number. */
typedef struct E57DE20 {
    s32 limit;
    s32 w[5];
} E57DE20;
static E57DE20 returnWeights[6] = {
    { 0, { 5, 60, 30, 5, 0 } }, { 2, { 0, 5, 40, 50, 5 } }, { 5, { 0, 5, 30, 50, 15 } },
    { 8, { 0, 0, 10, 55, 35 } }, { 10, { 0, 0, 0, 30, 70 } }, { 15, { 0, 0, 0, 0, 100 } },
};
static s32 returnLines = 6;
static s32 rollSize = 100;
extern void *lbl_1_data_14B8C8[];
extern void *lbl_1_data_14B9CC[];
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
extern void *lbl_1_data_14B9B4[];
void PlayerSlotMap_InitTree(void *);
void PlayerSlotMap_Clear(void *);
s32 PlayerSlotMap_DestroyTree(s32 arg0, int arg1);
extern s32 fn_1_873A4();
extern void *Season_GetMode(void);
void IdListIter_Set(s32 *arg0, s32 arg1, s32 arg2);
void *StarterScoreList_Init(void *);
extern void *lbl_1_data_14B99C[];
extern void *lbl_1_data_14BB30[];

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
s32 PlayerValue_GetMax(s32 arg0);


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


typedef struct Unk584D9C {
    u32 unk0_0 : 18;
    u32 unk0_18 : 6;
    u32 unk0_24 : 8;
} Unk584D9C;

u8 PlayerTable_GetFielding(void *);
u8 PlayerTable_GetArmStrength(void *);
u8 PlayerTable_GetErrorResistance(void *);
u8 PlayerTable_GetRunSpeed(void *);
extern u8 PlayerTable_GetContact(void *);
extern u8 PlayerTable_GetPower(void *);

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
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void *StatsRowList_Create(void *);
extern void *memset(void *, int, unsigned long);

extern void *lbl_1_data_14B8E4[];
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


extern void Memory_Delete(void *);
void ConditionListIter_Set(int *, int);
void ConditionList_Clear(void *);
s32 ConditionListNode_Destroy(s32, int);


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Player_GetCondition(u16);


#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma inline_depth(0)
#pragma inline_depth(reset)

#pragma cplusplus on
extern "C" {
void MatchTeam_StoreFatigue(u8 *arg0);
void Rotation_AdvanceTurn(void *arg0);
}
#pragma cplusplus reset


extern void *PlayerTable_GetById();
extern u8 PackedPlayer_GetMainPosition();
extern s32 Roster_CountPlayers();
extern void Roster_GetSlot(s32, s32);
extern u16 Roster_GetSlotPlayerId();

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern s32 Roster_CountPlayers();
extern void Roster_GetSlot(s32, s32);
extern u16 Roster_GetSlotPlayerId();
extern s32 SeasonTuning_GetValue(s32, s32);


extern void *lbl_1_data_14B860[];
extern void ConditionRules_InitBase(void*);
void* ConditionRules_Create(void* arg0) {
    void* result = arg0;
    ConditionRules_InitBase(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_14B860);
    return result;
}

extern void *lbl_1_data_14B880[];
void ConditionRules_InitBase(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_14B880);
}

void *ConditionRules_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ConditionRules_DestroyBase(void *, int);
#pragma dont_inline on
s32 ConditionRules_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ConditionRules_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma optimize_for_size on
void Condition_RollStartForms(void) {
    u8 map[12];
    int it;
    int end;
    u8 *man;
    s32 roll;
    s32 i;
    s32 *weight;
    s32 sum;

    ConditionMap_CreateSnapshot(map);
    for (ConditionMap_GetFirst(&it, map); ConditionMap_ArePositionsDifferent(&it, (ConditionMap_GetEnd(&end, map), &end)); ConditionMap_AdvancePosition(&it)) {
        if (PlayerFilter_Get()->vf14(*(u16 *)ConditionMap_GetEntryAtPosition(&it))) {
            man = *(u8 **)(ConditionMap_GetEntryAtPosition(&it) + 4) + 4;
            roll = Random_GetBelow(rollSize);
            weight = startWeights;
            sum = 0;
            for (i = 0; i < conditions; weight++, i++) {
                sum += *weight;
                if (roll < sum) {
                    Condition_SetForm(man, i);
                    break;
                }
            }
        }
    }
    ConditionMap_Destroy(map, -1);
}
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
void ConditionMap_CreateSnapshot(void *arg0) {
    ConditionMap_CreateCopy(arg0, gPlayerConditions);
}

int ConditionMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !ConditionMap_ArePositionsEqual(arg0, arg1);
}

int ConditionMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int ConditionMap_GetEntryAtPosition(int* arg0) { return *arg0; }

int ConditionMap_FindSuccessor(int);
int *ConditionMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = ConditionMap_FindSuccessor(*arg0);
    }
    return arg0;
}

void Condition_ResetAllPlayers(void)
{
    u8 map[12];
    int it;
    int end;
    u16 key;
    u8 *p;

    ConditionMap_CreateSnapshot(map);
    for (ConditionMap_GetFirst(&it, map); ConditionMap_ArePositionsDifferent(&it, (ConditionMap_GetEnd(&end, map), &end)); ConditionMap_AdvancePosition(&it)) {
        key = *(u16 *)ConditionMap_GetEntryAtPosition(&it);
        if (PlayerFilter_Get()->vf14(key)) {
            p = *(u8 **)(ConditionMap_GetEntryAtPosition(&it) + 4) + 4;
            Condition_Reset(p);
            Condition_SetForm(p, Random_GetRange(0, Math_LimitTop(Condition_GetForm(p), 2) + 1));
        }
    }
    ConditionMap_Destroy(map, -1);
}

void Condition_GetCycleStep(s32 arg0, s32 arg1) {
    s32 m = SeasonTuning_GetValue(2, 0);
    s32 x = arg1 % m + arg0 % m;
    x = x % m;
    SeasonTuning_GetValue(4, x);
}

#pragma optimize_for_size on
s32 Condition_GetEnergyBonus(s32 arg0) {
    Unk57DA70 *p = energyBonus;
    s32 i;
    for (i = 0; i < 8; i++) {
        if (arg0 <= p->unk0) {
            return energyBonus[i].unk4;
        }
        p++;
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
class ConditionRules57DABC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 today(); virtual s32 downBonus(s32 id); virtual s32 upBonus(s32 id);
};
class Roster57DABC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 isKept(u16 id);
};
extern "C" s32 Condition_GetEnergy(void *);
extern "C" void Condition_AddForm(void *, s32);
extern "C" int Math_ClampIntInRange_57DCA0(int lo, int hi, int v);
extern "C" void ConditionMap_CreateSnapshot(void *);
extern "C" void ConditionMap_GetFirst(void *, void *);
extern "C" void ConditionMap_GetEnd(void *, void *);
extern "C" int ConditionMap_ArePositionsDifferent(void *, void *);
extern "C" void *ConditionMap_Destroy(void *, int);
extern "C" void ConditionRules_UpdateDay(ConditionRules57DABC *self) {
    u8 map[12];
    int it;
    int end;
    
    s32 bonus;
    s32 condition;
    s32 roll;
    s32 today;
    u16 id;
    ChangeChance *chance;
    u8 *man;
    s32 cycle;
    ConditionMap_CreateSnapshot(map);
    ConditionMap_GetFirst(&it, map);
    today = self->today();
    for (; ConditionMap_ArePositionsDifferent(&it, (ConditionMap_GetEnd(&end, map), &end)); ConditionMap_AdvancePosition(&it)) {
        id = *(u16 *)ConditionMap_GetEntryAtPosition(&it);
        if (((Roster57DABC *)((void *(*)(void))PlayerFilter_Get)())->isKept(id)) {
            man = *(u8 **)(ConditionMap_GetEntryAtPosition(&it) + 4) + 4;
            condition = ((s32 (*)(void *))Condition_GetForm)(man);
            if (condition <= 4) {
                cycle = ((s32 (*)(u16, s32))Condition_GetCycleStep)(*(u16 *)ConditionMap_GetEntryAtPosition(&it), today);
                bonus = Condition_GetEnergyBonus(Condition_GetEnergy(man));
                roll = Random_GetBelow(rollSize);
                ChangeLimits *limits = &changeLimits[condition];
                chance = &cycleChances[cycle];
                if (roll < Math_ClampIntInRange_57DCA0(limits->leastDown, chance->down + bonus + self->downBonus(*(u16 *)ConditionMap_GetEntryAtPosition(&it)), limits->mostDown) && condition >= 1 && condition <= 4) {
                    Condition_AddForm(man, -1);
                }
                if (roll >= rollSize - Math_ClampIntInRange_57DCA0(limits->leastUp, chance->up - (bonus + self->upBonus(*(u16 *)ConditionMap_GetEntryAtPosition(&it))), limits->mostUp) && condition >= 0 && condition <= 3) {
                    Condition_AddForm(man, 1);
                }
            }
        }
    }
    ConditionMap_Destroy(map, -1);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


int Math_GetLargerInt_57DCEC(int a, int b);
int Math_ClampIntInRange_57DCA0(int lo, int hi, int v) {
    return Math_GetLargerInt_57DCEC(Math_GetSmallerInt_57DCD8(v, hi), lo);
}

int Math_GetSmallerInt_57DCD8(int a, int b);
int Math_GetSmallerInt_57DCD8(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

int Math_GetLargerInt_57DCEC(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

/* Tells a player's condition today: how well he feels, or that he is resting or injured. */
s32 Player_GetCondition(u16 arg0) {
    u8 *r31 = Player_FindConditionEntry(arg0);
    if (r31 == 0) {
        return 9;
    }
    if (*(u16 *)r31 != arg0) {
        return 9;
    }
    if (Condition_GetAbsence(r31 + 4) == 1) {
        return 6;
    }
    if (Condition_GetAbsence(r31 + 4) == 2) {
        return 5;
    }
    return Condition_GetForm(r31 + 4);
}

/* Tells if a player can play today: neither injured nor resting. */
s32 Player_IsFitToPlay(u16 arg0) {
    u8 *r31 = Player_FindConditionEntry(arg0);
    if (r31 == 0) {
        return 0;
    }
    if (*(u16 *)r31 != arg0) {
        return 0;
    }
    if (Condition_GetAbsence(r31 + 4) == 1) {
        return 0;
    }
    return Condition_GetAbsence(r31 + 4) != 2;
}
#pragma cplusplus on
extern "C" void *Season_GetMode(void);
extern "C" void fn_1_57DFAC(void *arg0, int arg1);
extern "C" void Condition_SetForm(void *, s32);
extern "C" s32 Random_GetBelow(s32);
class C57DE20 { public: virtual void v08(); virtual void v0C(); virtual s32 v10(void *); };
class D57DE20 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual s32 v24(s32); virtual s32 v28(); };
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void ConditionRules_PickReturnForm(C57DE20 *self, s32 id) {
    E57DE20 *e;
    u16 *p;
    s32 c;
    s32 done;
    s32 i;
    p = (u16 *)((void *(*)(s32))Player_FindConditionEntry)(id);
    if (p != 0 && *p == (u32)id) {
        s32 a = ((D57DE20 *)Season_GetMode())->v24(id);
        if (a != ((D57DE20 *)Season_GetMode())->v28()) {
            fn_1_57DFAC((u8 *)p + 4, 0);
        }
        s32 r = self->v10(p);
        c = 4;
        done = 0;
        e = returnWeights;
        for (i = 0; i < returnLines; e++, i++) {
            if (r <= e->limit) {
                s32 x = Random_GetBelow(100);
                s32 sum = 0;
                s32 j;
                for (j = 0; j < 5; j++) {
                    sum += e->w[j];
                    if (x <= sum) {
                        c = j;
                        done = 1;
                        break;
                    }
                }
                if (done != 0) break;
            }
        }
        Condition_SetForm((u8 *)p + 4, c);
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


void fn_1_57DFAC(void *arg0, int arg1) {
    ((Unk584D9C *)arg0)->unk0_24 = Math_LimitTop(arg1, 0xFA);
}

void *ConditionMap_InsertTreeEntry(D8008_Tree *tree, void *key, void *value);
void *ConditionMap_CreateCopy(void *arg0, void *arg1) {
    u8 *self = arg0;
    int c;
    void *b;
    void *a;
    *(void **)self = ((u8 *)lbl_1_data_14B8C8);
    ConditionMap_InitTree(&self[4]);
    ConditionList_NewFromMap(&c, arg1);
    ConditionList_GetBegin(&b, (void *)ConditionListPtr_Deref(&c));
    while (ConditionList_GetEnd(&a, (void *)ConditionListPtr_Deref(&c)), ConditionListIter_NotEqual(&b, &a)) {
        u8 *p = ConditionListIter_GetValuePtr(&b);
        ConditionMap_InsertTreeEntry((D8008_Tree *)&self[4], ConditionListIter_GetValuePtr(&b), p + 4);
        ConditionListIter_Next(&b);
    }
    ConditionListPtr_Destroy(&c, -1);
    return self;
}

void *ConditionMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14B8C8);
        ConditionMap_Clear(arg0);
        ConditionMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ConditionMap_SetPosition(int *, int);
void ConditionMap_ClearTree(void *);
D8008_Node *ConditionMap_FindFirstTreeEntry(D8008_Tree *);
void *ConditionList_Create(void *);
void ConditionListPtr_Set(int *, int);
int ConditionListPtr_Get(int *);
void ConditionList_AddBranch(int, void *);
extern void *Memory_NewInHeap(u32, int);

void ConditionMap_Clear(void *arg0) {
    ConditionMap_ClearTree((char *)arg0 + 4);
}

void ConditionMap_GetFirst(void *arg0, void *arg1) {
    ConditionMap_SetPosition(arg0, (int)ConditionMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

void ConditionMap_GetEnd(void *arg0, void *arg1) {
    ConditionMap_SetPosition(arg0, 0);
}

void ConditionList_NewFromMap(int *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0x1c, 1);
    void *child;
    if (p != 0) {
        p = ConditionList_Create(p);
    }
    ConditionListPtr_Set(arg0, (int)p);
    child = *(void **)((char *)arg1 + 4);
    if (child != 0) {
        ConditionList_AddBranch(ConditionListPtr_Get(arg0), child);
    }
}

#pragma dont_inline on
void ConditionList_AddBranch(int arg0, void *arg1) {
    D8008_Node *node = (D8008_Node *)arg1;
    if (node->unk10 != 0) {
        ConditionList_AddBranch(arg0, node->unk10);
    }
    ConditionList_PushBack(arg0, (Unk57E45CEntry *)node);
    if (node->unk14 != 0) {
        ConditionList_AddBranch(arg0, node->unk14);
    }
}
#pragma dont_inline reset

int ConditionMap_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

void ConditionListPtr_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *ConditionListPtr_Destroy(int *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int ConditionListPtr_Deref(int *arg0) {
    return ConditionListPtr_Get(arg0);
}

int ConditionListPtr_Get(int* arg0) { return *arg0; }

extern void *lbl_1_data_14B88C[];
void *ConditionList_Create(void *);
void *ConditionListNode_InitSentinel(void *);
void *ConditionList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_14B88C);
    ConditionListNode_InitSentinel((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x18) = 0;
    return arg0;
}

void *ConditionList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_14B88C);
        ConditionList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        ConditionListNode_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *ConditionListNode_Create(void *arg0, const Unk57E45CEntry arg1);
void ConditionList_PushBack(int arg0, const Unk57E45CEntry *arg1) {
    void *value;
    unsigned int n;
    value = (void *)Memory_NewInHeap(0x14, 1);
    if (value != 0) {
        value = ConditionListNode_Create(value, *arg1);
    }
    *(void **)((char *)value + 4) = *(void **)(arg0 + 8);
    *(void **)((char *)value + 8) = (void *)(arg0 + 4);
    *(void **)((char *)*(void **)(arg0 + 8) + 8) = value;
    n = *(unsigned int *)(arg0 + 0x18);
    *(void **)(arg0 + 8) = value;
    *(unsigned int *)(arg0 + 0x18) = n + 1;
}

#pragma dont_inline on
int ConditionListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }
#pragma dont_inline reset

#pragma cplusplus on
class Obj57E344 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void *ConditionListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj57E344 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
class EC8BCObj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
extern "C" void *ConditionListIter_GetValuePtr(void *arg0) {
    return (*(EC8BCObj **)arg0)->vf14();
}
#pragma cplusplus reset

void ConditionList_Clear(void *);
void ConditionList_PopBack(void *);
void ConditionList_GetEnd(void *, void *);
void ConditionList_GetBegin(void *, void *);
void ConditionList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((ConditionList_GetEnd)(&end, arg0), (ConditionList_GetBegin)(&begin, arg0), ConditionListIter_NotEqual(&begin, &end))
        ConditionList_PopBack(arg0);
}

#pragma dont_inline on
void ConditionList_GetBegin(void *arg0, void *arg1) { ConditionListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void ConditionListIter_Set(int *, int);
void ConditionList_GetEnd(void *arg0, void *arg1) { ConditionListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }

void ConditionListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void ConditionList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (D6A40_Del *)node;
    }
    list[6]--;
}
#pragma cplusplus reset

extern void *lbl_1_data_14B898[];
extern s32 lbl_1_data_14B8B0[];
void ConditionListNode_InitBase(void *);
void *ConditionListNode_Create(void *, const Unk57E45CEntry);
void ConditionPair_Copy(void *, void *);
void *ConditionListNode_Create(void *arg0, const Unk57E45CEntry arg1) { ConditionListNode_InitBase(arg0); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_14B898); ConditionPair_Copy((char *)arg0 + 0xc, (void *)&arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

void ConditionListNode_InitBase(void *arg0) { *(void **)arg0 = ((u8 *)lbl_1_data_14B8B0); }

void ConditionPair_Copy(void *arg0, void *__restrict arg1) {
    *(u16 *)arg0 = *(u16 *)arg1;
    *(s32 *)((char *)arg0 + 4) = *(s32 *)((char *)arg1 + 4);
}

void ConditionPair_Clear(void *);
void *ConditionListNode_InitSentinel(void *arg0) {
    ConditionListNode_InitBase(arg0);
    *(void **)arg0 = ((unsigned int *)lbl_1_data_14B898);
    ConditionPair_Clear((char *)arg0 + 0xc);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void ConditionPair_Clear(void *arg0) {
    *(s16 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
}

extern void *ConditionListNode_DestroyBase(void *, int);
extern void ConditionListNode_Free(void *);
s32 ConditionListNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ConditionListNode_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) ConditionListNode_Free((void *)arg0);
    }
    return arg0;
}

void ConditionListNode_Free(void *arg0) { Memory_Delete(arg0); }

void ConditionMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void ConditionMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void ConditionMap_ClearTree(void *);
s32 ConditionMap_DestroyTree(s32 arg0, int arg1);
s32 ConditionMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ConditionMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void ConditionMap_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node);
void ConditionMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
void *ConditionMap_InitTreeEntry(void *arg0, u16 *arg1, s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6);
#pragma use_lmw_stmw on
void *ConditionMap_InsertTreeEntry(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = ConditionMap_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            ConditionMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            ConditionMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            ConditionMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            ConditionMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset

void ConditionMap_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node);
void ConditionMap_ClearTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        ConditionMap_FreeTreeBranch(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

D8008_Node *ConditionMap_FindFirstTreeEntry(D8008_Tree *);
D8008_Node *ConditionMap_FindFirstTreeEntry(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void ConditionMap_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            ConditionMap_RebalanceAfterInsert(tree, node);
        }
    }
}
extern void PlayerTable_GetTrajectory(void);
extern void PlayerTable_GetPitchSpeed(void);
extern void PlayerTable_GetControl(void);
extern void ConditionRules_GetFormFall(void);
extern void ConditionRules_GetFormRise(void);
extern void fn_1_3B434C(void);
extern void fn_1_4890B8(void);
extern int ConditionListNode_GetPrev(int* arg0);
extern s32 ConditionListNode_GetNext(void *arg0);
extern void *ConditionListNode_GetValuePtr(void *arg0);
extern void *FatigueRules_DestroyBase(void *arg0, int arg1);
extern s32 FatigueRules_Destroy(s32 arg0, int arg1);
extern void *Rotation_DestroyRoot(void *arg0, int arg1);
extern s32 Rotation_DestroyBase(s32 arg0, int arg1);
extern u16 Rotation_GetStarter(void *arg0, void *arg1);
extern void *StarterScoreList_Destroy(register void *arg0, register int arg1);
extern void Rotation_NoteFollowedPlayer(void);
extern void Rotation_DropFollowedPlayers(void);
extern void *PlayerSlotMap_Destroy(void *arg0, int arg1);
extern void *StarterScoreList_DestroyBase(void *, int);
extern void *StarterScoreList_DestroyBlock(void *, s32);
extern void *AbilityScoreList_Destroy(register void *arg0, register int arg1);
extern void *AbilityRank_Destroy(void *arg0, int arg1);
extern void *AbilityScoreList_DestroyBase(void *, int);
extern void *AbilityScoreList_DestroyBlock(void *, s32);


void ConditionMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        ConditionMap_RebalanceAfterInsert(tree, a[1]);
    }
}

void *ConditionMap_CopyKeyedValue(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma dont_inline on
void ConditionMap_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        ConditionMap_FreeTreeBranch(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        ConditionMap_FreeTreeBranch(tree, node->unk14);
    }
    Memory_Delete(node);
}

#pragma use_lmw_stmw on
void *ConditionMap_InitTreeEntry(void *arg0, u16 *arg1, s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6)
{
    ConditionMap_CopyKeyedValue(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, void **, 0xC) = arg4;
    M2C_FIELD(arg0, void **, 0x10) = arg5;
    M2C_FIELD(arg0, void **, 0x14) = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma dont_inline reset
void *ConditionMap_CopyKeyedValue(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    M2C_FIELD(arg0, s32 *, 4) = arg2[0];
    return arg0;
}

int ConditionListNode_GetPrev(int* arg0) { return arg0[1]; }

s32 ConditionListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *ConditionListNode_GetValuePtr(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *ConditionListNode_DestroyBase(void *arg0, int arg1)
{
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_14B8D8[];
extern Unk8003E330* FatigueRules_InitBase(Unk8003E330*);
void* FatigueRules_Create(void** arg0) {
    FatigueRules_InitBase((Unk8003E330*)arg0);
    *arg0 = ((u8 *)lbl_1_data_14B8D8);
    return arg0;
}

Unk8003E330* FatigueRules_InitBase(Unk8003E330 *arg0) {
    arg0->unk0 = ((unsigned char *)lbl_1_data_14B8E4);
    return arg0;
}

void *FatigueRules_DestroyBase(void *arg0, int arg1)
{
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *FatigueRules_DestroyBase(void *, int);
#pragma dont_inline on
s32 FatigueRules_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FatigueRules_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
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
void Condition_ClearAllFatigue(void)
{
    u8 map[12];
    int it;
    int end;

    ConditionMap_CreateSnapshot(map);
    for (ConditionMap_GetFirst(&it, map); ConditionMap_ArePositionsDifferent(&it, (ConditionMap_GetEnd(&end, map), &end)); ConditionMap_AdvancePosition(&it)) {
        Condition_SetFatigue(*(u8 **)(ConditionMap_GetEntryAtPosition(&it) + 4) + 4, 0, 0);
        if (**(u16 **)(ConditionMap_GetEntryAtPosition(&it) + 4) != 0) {
            fn_1_5C1668(*(u8 **)(ConditionMap_GetEntryAtPosition(&it) + 4) + 4, 0);
        }
    }
    ConditionMap_Destroy(map, -1);
}

extern s32 fn_1_5C1688(void *);
extern void Condition_LowerFatigue(void *, s32);
extern s32 PlayerTable_IsFielder(u16);
extern u8 PlayerTable_GetPitcherRole(u16);
extern void fn_1_5C1694(void *, int);
#pragma dont_inline on
void FatigueRules_LowerAllFatigue(void)
{
    u8 map[12];
    int it;
    int end;
    u16 key;
    u8 *p;
    s32 v;

    ConditionMap_CreateSnapshot(map);
    for (ConditionMap_GetFirst(&it, map); ConditionMap_ArePositionsDifferent(&it, (ConditionMap_GetEnd(&end, map), &end)); ConditionMap_AdvancePosition(&it)) {
        key = **(u16 **)(ConditionMap_GetEntryAtPosition(&it) + 4);
        if (key != 0) {
            p = *(u8 **)(ConditionMap_GetEntryAtPosition(&it) + 4) + 4;
            if (fn_1_5C1688(p) >= 5) {
                v = SeasonTuning_GetValue(3, 1);
            } else {
                v = SeasonTuning_GetValue(3, 0);
            }
            Condition_LowerFatigue(p, v);
            if (PlayerTable_IsFielder(key)) {
                fn_1_5C1668(p, 0);
            } else if (!PlayerTable_GetPitcherRole(key)) {
                fn_1_5C1668(p, 0);
            } else {
                fn_1_5C1694(p, 1);
            }
        }
    }
    ConditionMap_Destroy(map, -1);
}
#pragma dont_inline reset

#pragma dont_inline reset
void MatchTeam_StoreFatigue(u8 *arg0)
{
    s32 i;
    u8 *entry;
    Unk57F0AC_Info *p;

    for (i = 0; arg0[i + 0x7D8] != 0xFF; i++) {
        entry = arg0 + arg0[i + 0x7D8] * 0x2C;
        if (*(u16 *)(entry + 0xF8) != 0) {
            p = *(Unk57F0AC_Info **)(entry + 0x110);
            if (p != 0) {
                Player_SetFatigueAfterMatch(*(u16 *)(entry + 0xF8), p->unk0, p->unk1_6 != 0);
            }
        }
    }
}

void Player_SetFatigueAfterMatch(u16 arg0, u8 arg1, int arg2) {
    u8 *r31 = Player_FindConditionEntry();
    if (ConditionEntry_IsPlayer(r31, (void *)(int)arg0)) {
        Condition_SetFatigue(r31 + 4, arg1 + (s32)SeasonTuning_GetValue(3, 7), arg2);
    }
}

void MatchTeam_LoadFatigue(u8 *arg0) {
    int i;
    MatchTeam_GetSeasonTeam(arg0);
    for (i = 0; i < 40; i++, arg0 += 0x2C) {
        if (*(u16 *)(arg0 + 0xF8) != 0) {
            **(u8 **)(arg0 + 0x110) = Player_GetFatigue(*(u16 *)(arg0 + 0xF8), 1);
        }
    }
}

int Player_GetFatigue(u16 arg0, int arg1) {
    u8 *r31 = Player_FindConditionEntry();
    if (!ConditionEntry_IsPlayer(r31, (void *)(int)arg0)) {
        return 0;
    }
    if (arg1) {
        return Condition_GetFatigue_5C15BC(r31 + 4);
    }
    return Condition_GetFatigue(r31 + 4);
}

int ConditionEntry_IsPlayer(void *arg0, void *arg1) {
    if (arg0 == 0) {
        return 0;
    }
    return *(u16 *)arg0 == (u32)arg1;
}

#pragma cplusplus on
extern "C" void *TeamPitchList_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x1440);
    if (obj != 0) {
        obj = TeamPitchList_Create(obj);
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

void *TeamPitchList_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    StatsRowList_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_14B900);
    *(s32 *)(p + 0xF58) = 0;
    memset(p + 0x1014, 0, 0x2C);
    memset(p + 0x100C, 0, 8);
    memset(p + 0x1040, 0, 0x2C);
    memset(p + 0x106C, 0, 0x294);
    memset(p + 0x13B0, 0, 0x58);
    memset(p + 0x1300, 0, 0xB0);
    return arg0;
}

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
#pragma cplusplus on
extern "C" void StatsRowList_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
class Part57F3E4 {
public:
    virtual ~Part57F3E4();
};
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *TeamPitchList_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    if (arg0 != 0) {
        u8 *self = (u8 *)arg0;
        *(void **)self = ((u8 *)lbl_1_data_14B900);
        for (i = 0, off = 0; i < 44; i++, off += 4) {
            Part57F3E4 *p = *(Part57F3E4 **)(self + off + 0x1300);
            if (p != 0) {
                delete p;
                *(Part57F3E4 **)(self + off + 0x1300) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 11; i++, off += 4) {
            u8 *slot = self + off;
            Part57F3E4 *p = *(Part57F3E4 **)(slot + 0x1014);
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part57F3E4 **)(slot + 0x1014) = 0;
            }
            p = *(Part57F3E4 **)(slot + 0x1040);
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part57F3E4 **)(slot + 0x1040) = 0;
            }
            p = *(Part57F3E4 **)(slot + 0x1408);
            if (p != 0) {
                delete p;
                *(Part57F3E4 **)(self + off + 0x1408) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 22; i++, off += 4) {
            Part57F3E4 *p = *(Part57F3E4 **)(self + off + 0x13B0);
            if (p != 0) {
                delete p;
                *(Part57F3E4 **)(self + off + 0x13B0) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 165; i++, off += 4) {
            Part57F3E4 *p = *(Part57F3E4 **)(self + off + 0x106C);
            if (p != 0) {
                delete p;
                *(Part57F3E4 **)(self + off + 0x106C) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            Part57F3E4 *p = *(Part57F3E4 **)(self + off + 0x100C);
            if (p != 0) {
                delete p;
                *(Part57F3E4 **)(self + off + 0x100C) = 0;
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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Place57F618;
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
    Place57F618 rowPlace;
    s32 margin;
    s32 barWidth;
    Place57F618 barPlace;
} Layout57F618;
class Shape57F618 {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32 on);
};
typedef struct Page57F618 {
    u8 pad[0x100C];
    void *heads[2];
    void *names[11];
    void *pictures[11];
    void *numbers[165];
    void *grades[44];
    void *cursors[22];
    void *frames[11];
} Page57F618;
extern "C" {
void StatsListDisplay_CreatePositionedList(void *);
void StatsListDisplay_Destroy(void *, s32);
s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
void ColumnWidthList_Add(void *, f32 *);
void SeasonLayout_GetIntegerBounds(Place57F618 *, s32, s32, s32);
s32 Rect_GetHeight(Place57F618 *);
s32 Rect_GetWidth(Place57F618 *);
void Math_CopyVec4_F118(Place57F618 *, Place57F618 *);
void StatsRowList_SetDisplay(void *, void *);
void StatsRowList_BuildColumns(void *, void *);
void *StatsRowList_GetHeaderStrip(void *, s32);
void *StatsRowList_GetRowWidget(void *, s32, s32);
void *Window_New(void *);
void Window_SetImmediateDraw(void *, s32);
void Window_FlushBatch(void *);
void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
void Window_AddText(void *, s32, s32, s32, s32);
void *Picture_AddEmpty(void *);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *SeasonGradeIcon_New(void *);
void *SeasonRosterNameRow_New(void *, s32);
void *FormIcon_New(void *, void *);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void ScrollListBase_ShowPageCounter(void *, s32, void *);
}
struct Ids1b57F618 { s32 at[1]; };
struct Ids2b57F618 { s32 at[2]; };
struct Ids3b57F618 { s32 at[3]; };
struct Ids4b57F618 { s32 at[4]; };
struct Ids15b57F618 { s32 at[15]; };
struct Ids16b57F618 { s32 at[16]; };
extern "C" void TeamPitchList_BuildColumns(Page57F618 *self, void *arg1) {
    Layout57F618 layout;
    Ids2b57F618 headPictures = { { 0x400206B8, 0x40020700 } };
    Ids1b57F618 titlePicture = { { 0x40021974 } };
    Ids2b57F618 framePictures = { { 0x40021AC0, 0x40021B08 } };
    Ids1b57F618 framePlace = { { 0x40021A04 } };
    Ids4b57F618 corners = { { 0x40021108, 0x4002110C, 0x40021110, 0x40021114 } };
    Ids3b57F618 headEdges = { { 0x40021140, 0x400210F4, 0x400210F8 } };
    Ids3b57F618 firstEdges = { { 0x400205E0, 0x400205E4, 0x400205E8 } };
    Ids16b57F618 columnEdges = { { 0x40021140, 0x40021144, 0x40021148, 0x4002114C, 0x40021150, 0x40021154, 0x40021158, 0x4002115C, 0x40021160, 0x40021164, 0x40021168, 0x4002116C, 0x40021170, 0x40021174, 0x40021178, 0x4002117C } };
    Ids3b57F618 iconPlaces = { { 0x40020784, 0x40020788, 0 } };
    Ids3b57F618 scrollPlaces = { { 0x400205F0, 0x400205EC, 0x400205F4 } };
    Ids15b57F618 numberPlaces = { { 0x400219D0, 0x400219CC, 0x400219D0, 0x400219D4, 0x400219D8, 0x400219DC, 0x400219E0, 0x400219E4, 0x400219E8, 0x400219EC, 0x400219F0, 0x400219F4, 0x400219F8, 0x400219FC, 0x40021A00 } };
    Ids4b57F618 gradePlaces = { { 0x400219C0, 0x400219CC, 0x400219C4, 0x400219C8 } };
    void *row;
    StatsListDisplay_CreatePositionedList(&layout);
    layout.firstColumn = 2;
    layout.columns = 15;
    layout.rows = 0x2C;
    layout.shownRows = 11;
    layout.margin = 8;
    layout.headHeight = SeasonLayout_GetMarkerHeight(0xC1E, headEdges.at[0], headEdges.at[1]);
    layout.rowStep = SeasonLayout_GetMarkerHeight(0xC1E, headEdges.at[1], headEdges.at[2]);
    layout.mode = 2;
    {
        f32 v = SeasonLayout_GetMarkerWidth(0xC1E, firstEdges.at[0], firstEdges.at[1]);
        ColumnWidthList_Add(layout.widths, &v);
    }
    {
        f32 v = SeasonLayout_GetMarkerWidth(0xC1E, firstEdges.at[1], firstEdges.at[2]);
        ColumnWidthList_Add(layout.widths, &v);
    }
    for (int i = 0; i < 15; i++) {
        f32 v = SeasonLayout_GetMarkerWidth(0xC1E, columnEdges.at[i], columnEdges.at[i + 1]);
        ColumnWidthList_Add(layout.widths, &v);
    }
    {
        Place57F618 area;
        SeasonLayout_GetIntegerBounds(&area, 0xC1E, corners.at[0], corners.at[1]);
        layout.rowHeight = Rect_GetHeight(&area);
    }
    {
        Place57F618 place;
        SeasonLayout_GetPicturePosition(&place, 0xC1E, corners.at[0]);
        Math_CopyVec4_F118(&layout.rowPlace, &place);
    }
    {
        Place57F618 area;
        SeasonLayout_GetIntegerBounds(&area, 0xC1E, corners.at[2], corners.at[3]);
        layout.barWidth = Rect_GetWidth(&area);
    }
    {
        Place57F618 place;
        SeasonLayout_GetPicturePosition(&place, 0xC1E, corners.at[2]);
        Math_CopyVec4_F118(&layout.barPlace, &place);
    }
    StatsRowList_SetDisplay(self, &layout);
    StatsRowList_BuildColumns(self, arg1);
    self->heads[0] = Window_New(StatsRowList_GetHeaderStrip(self, 0));
    Pane_SetRoot(self->heads[0], 0);
    Window_SetImmediateDraw(self->heads[0], 0);
    Window_AddPictureArray(self->heads[0], 0xC1E, headPictures.at, 2, 0, 0);
    Window_FlushBatch(self->heads[0]);
    self->heads[1] = Window_New(StatsRowList_GetHeaderStrip(self, 1));
    Pane_SetRoot(self->heads[1], 0);
    Window_SetImmediateDraw(self->heads[1], 0);
    Window_AddText(self->heads[1], 0xC1E, titlePicture.at[0], 0, 0);
    Window_FlushBatch(self->heads[1]);
    for (int i = 0; i < 11; i++) {
        row = StatsRowList_GetRowWidget(self, 0, i);
        Pane_SetRoot(row, 0);
        self->cursors[i * 2] = Picture_AddEmpty(row);
        self->names[i] = SeasonRosterNameRow_New(row, 1);
        Pane_SetRoot(self->names[i], 0);
        {
            Place57F618 place;
            SeasonLayout_GetPicturePosition(&place, 0xC1E, iconPlaces.at[0]);
            Pane_SetPos(self->names[i], &place);
        }
        self->pictures[i] = FormIcon_New(row, self);
        Pane_SetRoot(self->pictures[i], 0);
        {
            Place57F618 place;
            SeasonLayout_GetPicturePosition(&place, 0xC1E, iconPlaces.at[1]);
            Pane_SetPos(self->pictures[i], &place);
        }
        row = StatsRowList_GetRowWidget(self, 1, i);
        Pane_SetRoot(row, 0);
        for (int j = 0; j < 15; j++) {
            int k = i * 15 + j;
            self->numbers[k] = NumberText_Create(row, 0, 0x10);
            Pane_SetRoot(self->numbers[k], 0);
            NumberText_SetAlign(self->numbers[k], 1);
            Place57F618 place;
            SeasonLayout_GetPicturePosition(&place, 0xC1E, numberPlaces.at[j]);
            Pane_SetPos(self->numbers[k], &place);
        }
        ((Shape57F618 *)self->numbers[(s32)i * 15])->show(0);
        self->frames[i] = Picture_AddFromFile(row, 0xC1E, framePictures.at[1], framePlace.at[0]);
        for (int j = 0; j < 4; j++) {
            int k = i * 4 + j;
            self->grades[k] = SeasonGradeIcon_New(row);
            Pane_SetRoot(self->grades[k], 0);
            Place57F618 place;
            SeasonLayout_GetPicturePosition(&place, 0xC1E, gradePlaces.at[j]);
            Pane_SetPos(self->grades[k], &place);
        }
    }
    ScrollListBase_ShowPageCounter(self, 0xC1E, scrollPlaces.at);
    StatsListDisplay_Destroy(&layout, -1);
}
#pragma cplusplus reset


extern "C" void Pane_SetPos(void *, void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" f32 lbl_1_data_14B8F0[];
extern "C" s32 lbl_1_data_14B8F8[];
extern "C" void TeamPitchList_DrawVisibleRows(Self57FD00 *self) {
    ((void (*)(void *))GridScrollList_GetNode)(self);
    if (((u32 (*)(void))Node_IsVisible)() != 0) {
        ((void (*)(void *))StatsRowList_DrawVisibleRows)(self);
        if (self->xF58 != 0) {
            void *list;
            Vec57FD00 pos;
            It57FD00 it;
            It57FD00 end;
            s32 j;
            D57FD00 *d;
            s32 k;
            list = ((void *(*)(void *))ScrollList_BuildVisibleRange)(self);
            ((void (*)(void *, void *))ScrollRangeList_Begin)(&it, list);
            while (((s32 (*)(void *, void *))ScrollRangeListIter_NotEqual)(&it, (((void (*)(void *, void *))ScrollRangeList_End)(&end, list), &end))) {
                j = ((s32 *(*)(void *))ScrollRangeListIter_Deref)(&it)[1];
                d = self->recs[((s32 *(*)(void *))ScrollRangeListIter_Deref)(&it)[0]];
                Picture_Load(self->x13B0[j].a, 0xC1E, lbl_1_data_14B8F8[d->id]);
                ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&pos, 0xC1E, (*(s32 *)lbl_1_data_14B8F0));
                Pane_SetPos(self->x13B0[j].a, &pos);
                self->x1014[j]->vf48(d->x8);
                ((void (*)(void *, s32))FormIcon_SetForm)(self->x1040[j], d->x4);
                for (k = 4; k < 15; k++) {
                    s32 v;
                    if (((u8 (*)(s32))PackedPlayer_GetThrowingHand)(d->x8) != 0) {
                        v = d->xC[pitcherColumns[k - 4]];
                    } else {
                        v = d->xC[batterColumns[k - 4]];
                    }
                    if (v != 0) {
                        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x106C[j * 15 + k], v, 1, 0);
                    } else {
                        ((void (*)(void *, s32))NumberText_SetSymbol)(self->x106C[j * 15 + k], 12);
                    }
                }
                ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((void *(*)[15])self->x106C)[j][1], ((u8 (*)(s32))Pitch_KmhToMph)(((u8 (*)(s32))PackedPlayer_GetPitchSpeed)(d->x8)), 1, 0);
                ((void (*)(void *, u16, s32, s32, void *))SeasonGradeIcon_ShowPackedValue)(self->x1300[j][0], d->x2, d->x8, 10, 0);
                ((void (*)(void *, u16, s32, s32, void *))SeasonGradeIcon_ShowPackedValue)(self->x1300[j][2], d->x2, d->x8, 6, ((void *(*)[15])self->x106C)[j][2]);
                ((void (*)(void *, u16, s32, s32, void *))SeasonGradeIcon_ShowPackedValue)(self->x1300[j][3], d->x2, d->x8, 7, ((void *(*)[15])self->x106C)[j][3]);
                ((void (*)(void *))ScrollRangeListIter_Next)(&it);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void TeamPitchList_AppendPlayerRow(u8 *arg0, void *arg1) {
    ((void **)(arg0 + 0xF5C))[*(s32 *)(arg0 + 0xF58)] = arg1;
    (*(s32 *)(arg0 + 0xF58))++;
}

u16 TeamPitchList_GetSelectedPlayer(u8 *arg0) {
    s32 ScrollListBase_GetIndex(void);
    return *(u16 *)(*(u8 **)(arg0 + ScrollListBase_GetIndex() * 4 + 0xF5C) + 2);
}

void TeamPitchList_ClearPlayerRows(u8 *arg0) {
    *(s32 *)(arg0 + 0xF58) = 0;
}

extern void *lbl_1_data_14B980[];
extern void Rotation_InitRoot(void*);
Unk8003E330* Rotation_CreateBase(register Unk8003E330* arg0) {
    register u8* table;
    Rotation_InitRoot(arg0);
    table = &((u8 *)lbl_1_data_14B980)[0];
    arg0->unk0 = table;
    return arg0;
}

extern void *lbl_1_data_14B9A8[];
void Rotation_InitRoot(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_14B9A8);
}

void *Rotation_DestroyRoot(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *Rotation_DestroyRoot(void *, int);
s32 Rotation_DestroyBase(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Rotation_DestroyRoot((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void Rotation_ResetAllTurns(void) {
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; i++) {
        Rotation_SetTurn(i, 0);
    }
}

int Roster_IsSlotInMajors(void *arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (Roster_GetSlotPlayerId() == 0) {
        return 0;
    }
    return Roster_GetSlotLevel(arg0) == 1;
}

void fn_1_58015C(void) {
    Rotation_Clear();
}

extern u8 Roster_GetSlotPitcherRole(void *);
extern void Rotation_SetPitcher(void *, u16, s32);
extern void Rotation_SetCount(void *, s32);
#pragma use_lmw_stmw on
/* Makes the order of a team's starting pitchers. */
void Rotation_Build(void *arg0) {
    s32 i;
    void *item;
    s32 total = 0;
    s32 j;
    fn_1_58015C();
    for (i = 0; i < 0x2C; i++) {
        item = ((void *(*)(void *, s32))Roster_GetSlot)(arg0, i);
        if (Roster_IsSlotInMajors(item) && Roster_GetSlotPitcherRole(item) == 0) {
            Rotation_SetPitcher(arg0, Roster_GetSlotPlayerId(item), total);
            total++;
        }
    }
    if (total == 0) {
        u16 def = Rotation_PickFillInStarter(arg0);
        for (j = 0; j < 0x2C; j++) {
            if (def == Roster_GetSlotPlayerId(((void *(*)(void *, s32))Roster_GetSlot)(arg0, j))) {
                Roster_SetSlotPitcherRole(((void *(*)(void *, s32))Roster_GetSlot)(arg0, j), 0);
                Rotation_SetPitcher(arg0, def, total);
                total++;
                break;
            }
        }
    }
    Rotation_SetCount(arg0, total);
    Rotation_SetTurn(arg0, 0);
}
void Rotation_AdvanceTurn(void *arg0) {
    s32 idx = Rotation_GetTurn(arg0);
    idx++;
    if (idx >= Rotation_GetCount(arg0)) {
        idx = 0;
    }
    Rotation_SetTurn(arg0, (u8)idx);
}

u16 Rotation_GetStarter(void *arg0, void *arg1) {
    return Rotation_GetStarterAt(arg1, Rotation_GetTurn(arg1));
}

u16 Rotation_GetStarterAt(void *arg0, s32 arg1) {
    s32 count = Rotation_GetCount(arg0);
    u16 ret;
    if (arg1 >= count) {
        arg1 -= count * (arg1 / count);
    }
    ret = Rotation_GetPitcher(arg0, arg1);
    Player_GetFatigue(ret, 0);
    if (ret == 0 || !Player_IsFitToPlay(ret)) {
        ret = Rotation_PickFillInStarter(arg0);
    }
    return ret;
}
typedef struct It580398 { s32 idx; void *list; } It580398;
typedef struct Ent580398 { u16 id; u16 pad; s32 score; } Ent580398;
typedef struct List580398 { u8 b[0x220]; } List580398;
extern s32 Random_GetBelow(s32);
s32 *StarterScoreIter_Get(void *arg0);

u16 Rotation_PickFillInStarter(void *arg0) {
    void StarterScore_AddStamina(s32 *arg0);
    void StarterScore_AddCondition(u16 *arg0);
    void StarterScore_AddAptitude(u16 *arg0);
    void StarterScore_AddFatigue(s32 *arg0);
    void StarterScoreIter_Copy(void *arg0, void *arg1);
    void StarterScoreList_End(void *arg0, void *arg1);
    void StarterScoreIter_Next(s32 *arg0);
    void StarterScoreList_Begin(void *arg0, u32 arg1);
    void *StarterScoreList_Destroy(register void *arg0, register int arg1);
    void *StarterScoreList_Create(void *arg0);
    void StarterScore_Set(u16 *arg0, u16 arg1, s32 arg2);
    int StarterScoreList_GetAt(int *arg0);
    s32 StarterScoreList_GetCount(int *arg0);
    int StarterScoreIter_NotEqual(void);
    List580398 list;
    List580398 dst;
    Ent580398 e;
    It580398 it;
    s32 i;
    s32 n;
    s32 v;
    s32 b;
    s32 k;
    StarterScoreList_Create(&list);
    n = Roster_CountPlayers(arg0);
    for (i = 0; i < n; i++) {
        v = (s32)((int (*)(void *, s32))Roster_GetSlot)(arg0, i);
        if (Roster_IsSlotInMajors((void *)v) != 0) {
            u16 id = Roster_GetSlotPlayerId((void *)v);
            if (PlayerTable_GetById(id) != 0 && PackedPlayer_GetMainPosition() == 1) {
                u8 kind;
                StarterScore_Set((u16 *)&e, id, 0);
                kind = Roster_GetSlotPitcherRole((void *)v);
                if (kind == 1) {
                    e.score = 0x28;
                } else if (kind == 2) {
                    e.score = 0xF;
                } else if (kind == 6) {
                    e.score = -0xA;
                } else if (kind == 7) {
                    e.score = -0x14;
                }
                StarterScoreList_Add(&list, &e);
            }
        }
    }
    {
        It580398 end;
        for (StarterScoreList_Begin(&it, (u32)&list);
             StarterScoreList_End(&end, &list), ((int (*)(void *, void *))StarterScoreIter_NotEqual)(&it, &end);
             StarterScoreIter_Next((s32 *)&it)) {
            StarterScore_AddFatigue(StarterScoreIter_Get(&it));
            StarterScore_AddAptitude((u16 *)StarterScoreIter_Get(&it));
            StarterScore_AddCondition((u16 *)StarterScoreIter_Get(&it));
            StarterScore_AddStamina(StarterScoreIter_Get(&it));
        }
    }
    StarterScoreList_Create(&dst);
    {
        It580398 begin;
        StarterScoreList_Begin(&begin, (u32)&list);
        StarterScoreIter_Copy(&it, &begin);
    }
    b = StarterScoreIter_Get(&it)[1];
    {
        It580398 end;
        for (;
             StarterScoreList_End(&end, &list), ((int (*)(void *, void *))StarterScoreIter_NotEqual)(&it, &end);
             StarterScoreIter_Next((s32 *)&it)) {
            if (b <= StarterScoreIter_Get(&it)[1]) {
                if (b != StarterScoreIter_Get(&it)[1]) {
                    StarterScoreList_Empty(&dst);
                }
                    b = StarterScoreIter_Get(&it)[1];
                StarterScoreList_Add(&dst, StarterScoreIter_Get(&it));
            }
        }
    }
    {
        k = 0;

        if ((u32)((s32 (*)(void *))StarterScoreList_GetCount)(&dst) > 1) {
            k = Random_GetBelow(((s32 (*)(void *))StarterScoreList_GetCount)(&dst));
        }
        n = *(u16 *)((int (*)(void *, s32))StarterScoreList_GetAt)(&dst, k);
        StarterScoreList_Destroy(&dst, -1);
        StarterScoreList_Destroy(&list, -1);
        return n;
    }
}


extern void *lbl_1_data_14B99C[];
int StarterScoreList_GetSize(int *);
int StarterScoreList_GetEntry();
void StarterScore_Set(u16 *arg0, u16 arg1, s32 arg2) {
    arg0[0] = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

int StarterScoreIter_NotEqual(void) {
    return !StarterScoreIter_Equal();
}

int StarterScoreIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void *StarterScoreList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x21C) = (u32)((u8 *)lbl_1_data_14B99C);
    StarterScoreList_Init(arg0);
    return arg0;
}

void *StarterScoreList_DestroyBase(void *, int);
void StarterScoreIter_Set(void *, s32, s32);
void *StarterScoreList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        StarterScoreList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int StarterScoreList_Append(void *arg0, void *arg1);
s32 *StarterScoreList_FindInBlocks(void *arg0, u32 arg1);
int StarterScoreList_Add(void *arg0, void *arg1) {
    return StarterScoreList_Append(arg0, arg1);
}

void StarterScoreList_Begin(void *arg0, u32 arg1) {
    StarterScoreIter_Set(arg0, 0, arg1);
}

void StarterScoreIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

s32 *StarterScoreIter_Get(void *arg0) {
    return StarterScoreList_FindInBlocks(*(void **)((u8 *)arg0 + 4), *(u32 *)arg0);
}

void StarterScoreIter_Next(s32 *arg0) {
    *arg0 += 1;
}

extern s32 StarterScoreList_GetCount();
void StarterScoreList_End(void *, void *);
void StarterScoreList_End(void *arg0, void *arg1) {
    StarterScoreIter_Set(arg0, StarterScoreList_GetCount(arg1), (s32)arg1);
}

#pragma scheduling off
void StarterScoreIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }

int StarterScoreList_Empty(void *arg0) {
    return StarterScoreList_Clear(arg0);
}

s32 StarterScoreList_GetCount(int *arg0) { return StarterScoreList_GetSize(arg0); }

int StarterScoreList_GetAt(int *arg0) { return StarterScoreList_GetEntry(arg0); }

#pragma scheduling 750
void StarterScore_AddFatigue(s32 * arg0_) {
    void * arg0 = (void *)arg0_;
    extern const s32 gStarterFatigueScores[];
    s32 v = Player_GetFatigue(*(u16 *)arg0, 0); if (v >= 3) { ((s32 *)arg0)[1] -= 3; } else { ((s32 *)arg0)[1] += gStarterFatigueScores[v]; }
}
#pragma scheduling reset

#pragma scheduling reset

void StarterScore_AddAptitude(u16 *arg0) {
    switch (PlayerTable_GetAptitude(*arg0, 1)) {
    case 4:
        *(s32 *)((char *)arg0 + 4) += 1;
        break;
    case 5:
        *(s32 *)((char *)arg0 + 4) += 2;
        break;
    case 6:
        *(s32 *)((char *)arg0 + 4) += 3;
        break;
    case 7:
        *(s32 *)((char *)arg0 + 4) += 4;
        break;
    }
}

void StarterScore_AddCondition(u16 *arg0) {
    switch (Player_GetCondition(*arg0)) {
    case 0:
        *(s32 *)((char *)arg0 + 4) += 3;
        break;
    case 1:
        *(s32 *)((char *)arg0 + 4) += 2;
        break;
    case 2:
        *(s32 *)((char *)arg0 + 4) += 1;
        break;
    case 3:
    case 4:
        *(s32 *)((char *)arg0 + 4) -= 1;
        break;
    case 6:
        *(s32 *)((char *)arg0 + 4) -= 200;
        break;
    default:
        *(s32 *)((char *)arg0 + 4) -= 100;
        break;
    }
}

void StarterScore_AddStamina(s32 *arg0) {
    u8 v = PlayerTable_GetStamina(*(u16 *)arg0);
    arg0[1] += (s32)(v * 10) / 255;
}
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
void Rotation_Refresh(Obj5809C0 *self, void *arg1) {
    List5809C0 list;
    void *player;
    It4_5809C0 found2;
    It4_5809C0 res;
    It4_5809C0 found;
    It4_5809C0 end;
    Map5809C0 map;
    u16 id;
    u8 f9;
    u8 f8;
    s32 i;
    s32 n;

    IdList_Create(&list);
    PlayerSlotMap_Create(&map);
    f9 = 1;
    f8 = 1;
    n = Roster_CountPlayers(arg1);
    for (i = 0; i < n; i++) {
        player = (void *)((int (*)(void *, s32))Roster_GetSlot)(arg1, i);
        if (Roster_IsSlotInMajors(player) != 0) {
            id = Roster_GetSlotPlayerId(player);
            if (PackedPlayer_GetMainPosition(PlayerTable_GetById(id)) == 1) {
                PlayerSlotMap_Insert(&res, &map, &id, &player);
            }
            Call14_5809C0(self, id, &f9, &f8);
        }
    }
    Call18_5809C0(self, arg1, f9, f8);
    {
        s32 cur = (u8)Rotation_GetTurn(arg1);
        u32 count = Rotation_GetCount(arg1);
        s32 j;
        s32 changed;
        for (j = 0; j < (s32)count; j++) {
            u16 id2 = Rotation_GetPitcher(arg1, j);
            ((void (*)(void *, void *))PlayerSlotMap_GetEnd)(&end, &map);
            PlayerSlotMap_Find(&found, &map, &id2);
            if (((int (*)(void *, void *))PlayerSlotMap_ArePositionsDifferent)(&found, &end)) {
                List_AddPlayerId(&list, &id2);
            }
        }
        changed = 0;
        if (count != fn_1_873A4(&list)) {
            changed = 1;
        }
        if (((int (*)(void *))IdList_IsEmpty)(&list)) {
            u16 id3 = Rotation_PickFillInStarter(arg1);
            PlayerSlotMap_Find(&found2, &map, &id3);
            List_AddPlayerId(&list, &id3);
            Roster_SetSlotPitcherRole(*(void **)((u8 *)PlayerSlotMap_GetEntryAtPosition((int *)&found2) + 4), 0);
        }
        if (changed) {
            It5809C0 it;
            It5809C0 end2;
            s32 k;
            ((void (*)(void *))fn_1_58015C)(arg1);

            for (IdList_Begin(&it, (u32)&list), k = 0;
                 IdList_End(&end2, &list), ((int (*)(void *, void *))IdListIter_NotEqual)(&it, &end2);
                 IdListIter_Next((s32 *)&it), k++) {
                Rotation_SetPitcher(arg1, *(u16 *)IdListIter_Get(&it), k);
            }
            Rotation_SetCount(arg1, fn_1_873A4(&list));
            Rotation_SetTurn(arg1, (u8)((u32)cur < (u32)fn_1_873A4(&list) ? cur : 0));
        }
        Roster_ClearNonPitcherRoles(arg1);
    }
    PlayerSlotMap_Destroy(&map, -1);
    ((s32 (*)(s32, s32))IdList_Destroy)((s32)(&list), (s32)(-1));
}
#pragma dont_inline reset
#pragma always_inline reset
#pragma dont_inline reset
#pragma auto_inline reset


void Rotation_NoteFollowedPlayer(void) {
}

void Rotation_DropFollowedPlayers(void) {
}

#pragma scheduling reset

int IdListIter_NotEqual(void) {
    return !IdListIter_Equal();
}

int IdListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

int PlayerSlotMap_ArePositionsDifferent(void) {
    return !PlayerSlotMap_ArePositionsEqual();
}

int PlayerSlotMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int IdList_IsEmpty(void) {
    return !fn_1_873A4();
}

int PlayerSlotMap_GetEntryAtPosition(int* arg0) { return *arg0; }

void IdList_Begin(void *arg0, u32 arg1) {
    IdListIter_Set(arg0, 0, arg1);
}

void IdListIter_Set(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
}

extern void *IdList_Get(void *, void *);
void *IdListIter_Get();
void *IdListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return IdList_Get(field, value);
}

void IdListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void IdList_End(void *, void *);
void IdList_End(void *arg0, void *arg1) {
    IdListIter_Set(arg0, fn_1_873A4(arg1), (s32)arg1);
}

void Roster_ClearNonPitcherRoles(void *arg0) {
    s32 i;
    s32 n = Roster_CountPlayers();
    for (i = 0; i < n; i++) {
        void *p = ((void *(*)(void *, s32))Roster_GetSlot)(arg0, i);
        if (Roster_GetSlotPlayerId() != 0) {
            if (Roster_GetSlotLevel(p) == 1) {
                if ((u8)PlayerTable_GetMainPosition(Roster_GetSlotPlayerId(p)) != 1) {
                    Roster_SetSlotPitcherRole(p, 5);
                }
            } else {
                Roster_SetSlotPitcherRole(p, 5);
            }
        }
    }
}

void *PlayerSlotMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_14B9B4);
    PlayerSlotMap_InitTree((char *)arg0 + 4);
    return arg0;
}

void *PlayerSlotMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14B9B4);
        PlayerSlotMap_Clear(arg0);
        PlayerSlotMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void PlayerSlotMap_SetPosition(int *, int);
void *PlayerSlotMap_InsertTreeEntry(void *, void *, void *);
void PlayerSlotMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    PlayerSlotMap_SetPosition((int *)arg0, (int)PlayerSlotMap_InsertTreeEntry((char *)arg1 + 4, arg2, arg3));
}

extern void PlayerSlotMap_ClearTree(void *);
void PlayerSlotMap_Clear(void *arg0) {
    PlayerSlotMap_ClearTree((char *)arg0 + 4);
}

void PlayerSlotMap_GetEnd(void *arg0) {
    PlayerSlotMap_SetPosition(arg0, 0);
}

D8008_Node *PlayerSlotMap_FindTreeEntry(D8008_Tree *tree, void *key);
void PlayerSlotMap_Find(void *arg0, void *arg1, void *arg2) {
    PlayerSlotMap_SetPosition((int *)arg0, (int)PlayerSlotMap_FindTreeEntry((D8008_Tree *)((char *)arg1 + 4), arg2));
}

extern void *lbl_1_data_14B9C0[];
void *StarterScoreList_Init(void *);
void *StarterScoreList_InitBlock(void *);
void *StarterScoreList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14B9C0);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    StarterScoreList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int StarterScoreList_Clear(void *);
void *StarterScoreList_DestroyBlock(void *, s32);
void *StarterScoreList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14B9C0);
        StarterScoreList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        StarterScoreList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void StarterScore_Copy(void *arg0, void *arg1);
int StarterScoreList_AddBlock(void *arg0);
int StarterScoreList_Append(void *arg0, void *arg1) {
    void StarterScore_Copy(void *, void *);
    int StarterScoreList_AddBlock(void *);
    StarterScore_Copy(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 8 + 0xc, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        StarterScoreList_AddBlock(arg0);
    }
    return 1;
}

s32 *StarterScoreList_FindInBlocks(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 8 + 0xc);
}

int StarterScoreList_GetEntry(void *arg0, u32 arg1) {
    return (int)StarterScoreList_FindInBlocks(arg0, arg1);
}

int StarterScoreList_GetSize(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int StarterScoreList_Clear(void *arg0) {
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
#pragma cplusplus reset

int StarterScoreList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x20c, 1);
    if (node != 0) {
        node = StarterScoreList_InitBlock(node);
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

void StarterScore_Copy(void *arg0, void *__restrict arg1) {
    *(u16 *)arg0 = *(u16 *)arg1;
    *(s32 *)((char *)arg0 + 4) = *(s32 *)((char *)arg1 + 4);
}

void *StarterScoreList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x20c;
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((u8 *)lbl_1_data_14B9CC);
    do {
        StarterScore_Init(p);
        p += 8;
    } while (p < end);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void StarterScore_Init(void *);
void StarterScore_Init(void *arg0) {
    *(s16 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
}

#pragma cplusplus on
extern "C" void *StarterScoreList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_581338_cls *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_14B9CC);
        p = *(fn_1_581338_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_581338_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void PlayerSlotMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void PlayerSlotMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void PlayerSlotMap_ClearTree(void *);
s32 PlayerSlotMap_DestroyTree(s32 arg0, int arg1);
s32 PlayerSlotMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlayerSlotMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void PlayerSlotMap_MarkNewTreeEntry(D8008_Tree *, D8008_Node *);
extern void PlayerSlotMap_RebalanceAfterInsert(D8008_Tree *, D8008_Node *);
extern void *PlayerSlotMap_InitTreeEntry(void *, const u16 *, const s32 *, void *, void *, void *, void *);
#pragma use_lmw_stmw on
void *PlayerSlotMap_InsertTreeEntry(void *arg0, void *arg1, void *arg2) {
    D8008_Node *parent = 0;
    D8008_Node *node;
    s32 *value = arg2;
    s32 *key = arg1;
    D8008_Tree *tree = arg0;
    node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = PlayerSlotMap_InitTreeEntry(node, (void *)key, (void *)value, (void *)1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            PlayerSlotMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            PlayerSlotMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            PlayerSlotMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            PlayerSlotMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset
void PlayerSlotMap_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node);
void PlayerSlotMap_ClearTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        PlayerSlotMap_FreeTreeBranch(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

int NumberTree_IsLess(void *, void *, void *);
D8008_Node *PlayerSlotMap_FindTreeEntry(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void PlayerSlotMap_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            PlayerSlotMap_RebalanceAfterInsert(tree, node);
        }
    }
}

void PlayerSlotMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        PlayerSlotMap_RebalanceAfterInsert(tree, a[1]);
    }
}

void PlayerSlotMap_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        PlayerSlotMap_FreeTreeBranch(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        PlayerSlotMap_FreeTreeBranch(tree, node->unk14);
    }
    Memory_Delete(node);
}

#pragma use_lmw_stmw on
void *PlayerSlotMap_InitTreeEntry(void *arg0, const u16 *arg1, const s32 *arg2, void *arg3, void *arg4, void *arg5, void *arg6) {
    PlayerSlotMap_CopyKeyedValue(arg0, arg1, arg2);
    ((void **)arg0)[2] = arg3;
    ((void **)arg0)[3] = arg4;
    ((void **)arg0)[4] = arg5;
    ((void **)arg0)[5] = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset
void *PlayerSlotMap_CopyKeyedValue(void *arg0, const u16 *arg1, const s32 *arg2);
void *PlayerSlotMap_CopyKeyedValue(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    M2C_FIELD(arg0, s32 *, 4) = arg2[0];
    return arg0;
}

void *AbilitySet_Create(void *);
void *AbilityScoreList_Create(void *);
void *AbilityScoreList_Empty(void *);
extern void *lbl_1_data_14BB00[];
extern void *lbl_1_data_14BB0C[];
void *AbilityRank_Create(Unk581AB0 *arg0) {
    arg0->vt = ((u8 *)lbl_1_data_14BB00);
    arg0->unk4 = 0;
    arg0->unk8 = 1;
    arg0->unkC = 0;
    AbilitySet_Create(arg0->unk10);
    AbilityScoreList_Create(arg0->unk20);
    AbilitySet_Clear(arg0->unk10);
    AbilityScoreList_Empty(arg0->unk20);
    return arg0;
}

void *AbilityScoreList_Create(void *arg0) {
    *(void **)((u8 *)arg0 + 0xCC) = ((u8 *)lbl_1_data_14BB0C);
    AbilityScoreList_Init(arg0);
    return arg0;
}

void *AbilityScoreList_DestroyBase(void *, int);
void *AbilityScoreList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        AbilityScoreList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *AbilityScoreList_Empty(void *arg0) {
    return (void *)AbilityScoreList_Clear(arg0);
}

void *AbilityRank_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        AbilityScoreList_Destroy((char *)arg0 + 0x20, -1);
        AbilitySet_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void AbilityRank_SetGroup(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

int AbilityRank_GetGroup(int* arg0) { return arg0[1]; }

extern const s32 gStarterFatigueScores[];
void AbilityRank_AddChosen(void *arg0, s32 arg1) {
    extern void AbilitySet_Insert();
    u8 out[4];
    s32 v = arg1;
    AbilitySet_Insert(out, (u8 *)arg0 + 0x10, &v, &v);
}

void AbilityRank_SetDescending(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
}

void AbilityRank_SetPlayer(void *arg0, s16 arg1) {
    *(s16 *)((char *)arg0 + 0xC) = arg1;
}

extern s32 gAbilityRankGroups[][2];
int AbilitySet_GetEntryAtPosition(int *);
int *AbilitySet_AdvancePosition(int *);
void AbilityRank_AddScore(void *, s32);
void AbilitySet_GetFirst(int *, void *);
void AbilitySet_GetEnd();
#pragma ppc_iro_level 0
void AbilityRank_FillScores(void *arg0) {
    int it;
    int last;
    int i;
    int end;
    AbilityScoreList_Empty((char *)arg0 + 0x20);
    if (*(s32 *)((char *)arg0 + 4) == 3) {
        for (AbilitySet_GetFirst(&it, (char *)arg0 + 0x10); ((void (*)(int *, char *))AbilitySet_GetEnd)(&end, (char *)arg0 + 0x10), AbilitySet_ArePositionsDifferent(&it, &end); AbilitySet_AdvancePosition(&it)) {
            AbilityRank_AddScore(arg0, ((s32 *)AbilitySet_GetEntryAtPosition(&it))[1]);
        }
    } else {
        last = gAbilityRankGroups[*(s32 *)((char *)arg0 + 4)][1];
        i = gAbilityRankGroups[*(s32 *)((char *)arg0 + 4)][0];
        for (; i <= last; i++) {
            AbilityRank_AddScore(arg0, i);
        }
    }
}
#pragma ppc_iro_level reset

int AbilitySet_ArePositionsDifferent(void *a, void *b) {
    return !AbilitySet_ArePositionsEqual(a, b);
}

int AbilitySet_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int AbilitySet_GetEntryAtPosition(int* arg0) { return *arg0; }

int AbilitySet_FindSuccessor(int);
int *AbilitySet_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = AbilitySet_FindSuccessor(*arg0);
    }
    return arg0;
}

void AbilityScore_Set(void *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw on
void AbilityRank_AddScore(void *arg0, s32 arg1) {
    s32 pair[2];
    s32 lo = gAbilityRankRanges[arg1].lo;
    s32 v = gAbilityRankRanges[arg1].fn(*(u16 *)((char *)arg0 + 0xC));
    AbilityScore_Set(pair, arg1, (v - lo) * 1000 / (gAbilityRankRanges[arg1].hi - lo + 1));
    AbilityScoreList_Add((char *)arg0 + 0x20, pair);
}
#pragma use_lmw_stmw reset
void AbilityScore_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

int AbilityScoreList_Add(void *arg0, const s32 *arg1) {
    return AbilityScoreList_Append(arg0, arg1);
}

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
typedef struct {
    s32 item;
    s32 value;
} Pair581E6C;
#pragma peephole off
void AbilityRank_Sort(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    Pair581E6C *items;
    Pair581E6C *slot;
    Pair581E6C *item;
    s32 n;
    s32 i;
    AbilityScoreList_Empty(arg0 + 0x20);
    AbilityRank_FillScores(arg0);
    n = AbilityScoreList_GetCount((s32 *)(arg0 + 0x20));
    items = __construct_new_array(Memory_NewArray(n * sizeof(Pair581E6C) + 0x10), AbilityScore_Init, NULL, sizeof(Pair581E6C), n);
    for (AbilityScoreList_Begin(it, (u32)(arg0 + 0x20)), slot = items; AbilityScoreList_End(end, arg0 + 0x20), AbilityScoreIter_NotEqual(it, end); AbilityScoreIter_Next(it), slot++) {
        AbilityScore_Copy((s32 *)slot, AbilityScoreIter_Get(it));
    }
    if (*(s32 *)(arg0 + 8) == 0) {
        AbilityScore_SortArray((s32 *)items, AbilityScoreList_GetCount((s32 *)(arg0 + 0x20)), AbilityScore_CompareUp);
    } else {
        AbilityScore_SortArray((s32 *)items, AbilityScoreList_GetCount((s32 *)(arg0 + 0x20)), AbilityScore_CompareDown);
    }
    AbilityScoreList_Empty(arg0 + 0x20);
    for (i = 0, item = items; i < n; item++, i++) {
        AbilityScoreList_Add(arg0 + 0x20, (s32 *)item);
    }
    if (items != NULL) {
        if (items != NULL) {
            Memory_DeleteArray((u8 *)items - 0x10);
        }
    }
}
#pragma peephole reset
#pragma use_lmw_stmw reset
void AbilityScore_Init(void *arg0) {
    *(s32 *)((char *)arg0 + 0) = 0x16;
    *(s32 *)((char *)arg0 + 4) = 0;
}

extern void *Memory_NewArrayInHeap(s32, s32);
extern void *__construct_new_array(void *, void *, void *, u32, u32);
extern void Memory_DeleteArray(void *);
void AbilityScore_MergeSort(s32 *a, s32 *b, u32 lo, u32 hi, s32 (*cmp)(s32 *, s32 *));
s32 AbilityScore_SortArray(s32 *arg0, u32 arg1, s32 (*arg2)(s32 *, s32 *)) {
    s32 *p;
    u32 n;
    if (arg1 < 2) {
        return 0;
    }
    n = (arg1 >> 1) + 1;
    p = __construct_new_array(Memory_NewArrayInHeap(n * 8 + 0x10, 1), AbilityScore_Init, NULL, 8, n);
    if (p == NULL) {
        return 1;
    }
    AbilityScore_MergeSort(arg0, p, 0, arg1 - 1, arg2);
    if (p != NULL) {
        Memory_DeleteArray((u8 *)p - 0x10);
    }
    return 0;
}

#pragma use_lmw_stmw on
void AbilityScore_MergeSort(s32 *a, s32 *b, u32 lo, u32 hi, s32 (*cmp)(s32 *, s32 *)) {
    u32 mid;
    if (lo < hi) {
        mid = (lo + hi) >> 1;
        AbilityScore_MergeSort(a, b, lo, mid, cmp);
        AbilityScore_MergeSort(a, b, mid + 1, hi, cmp);
        lbl_1_bss_1EAE4 = 0;
        for (lbl_1_bss_1EAD8 = lo; lbl_1_bss_1EAD8 <= mid; lbl_1_bss_1EAD8++) {
            AbilityScore_Copy(b + lbl_1_bss_1EAE4 * 2, a + lbl_1_bss_1EAD8 * 2);
            lbl_1_bss_1EAE4++;
        }
        lbl_1_bss_1EAD8 = mid + 1;
        lbl_1_bss_1EADC = 0;
        lbl_1_bss_1EAE0 = lo;
        while (lbl_1_bss_1EAD8 <= hi && lbl_1_bss_1EADC < lbl_1_bss_1EAE4) {
            if (cmp(b + lbl_1_bss_1EADC * 2, a + lbl_1_bss_1EAD8 * 2) <= 0) {
                AbilityScore_Copy(a + lbl_1_bss_1EAE0 * 2, b + lbl_1_bss_1EADC * 2);
                lbl_1_bss_1EAE0++;
                lbl_1_bss_1EADC++;
            } else {
                AbilityScore_Copy(a + lbl_1_bss_1EAE0 * 2, a + lbl_1_bss_1EAD8 * 2);
                lbl_1_bss_1EAE0++;
                lbl_1_bss_1EAD8++;
            }
        }
        while (lbl_1_bss_1EADC < lbl_1_bss_1EAE4) {
            AbilityScore_Copy(a + lbl_1_bss_1EAE0 * 2, b + lbl_1_bss_1EADC * 2);
            lbl_1_bss_1EAE0++;
            lbl_1_bss_1EADC++;
        }
    }
}

int AbilityScoreIter_Equal(void *, void *);
int AbilityScoreIter_NotEqual(void *arg0, void *arg1) {
    return !AbilityScoreIter_Equal(arg0, arg1);
}

int AbilityScoreIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

s32 AbilityScoreList_GetCount(s32 *arg0) {
    return AbilityScoreList_GetSize(arg0);
}

void AbilityScoreIter_Set(s32 *, s32, s32);
s32 AbilityScoreList_GetCount(s32 *);
int AbilityScoreList_GetSize(int *);
void AbilityScoreList_GetEntry(void *);
void AbilityScoreList_Begin(void *arg0, u32 arg1) {
    AbilityScoreIter_Set(arg0, 0, arg1);
}

void AbilityScoreIter_Set(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
}

extern void *AbilityScoreList_FindInBlocks(void *, void *);
extern u32 lbl_1_bss_1EAD8;
extern u32 lbl_1_bss_1EADC;
extern u32 lbl_1_bss_1EAE0;
extern u32 lbl_1_bss_1EAE4;
void AbilityScore_Copy(s32 *arg0, const s32 *arg1);
void *AbilityScoreIter_Get();
void *AbilityScoreIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return AbilityScoreList_FindInBlocks(field, value);
}

void AbilityScore_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

void AbilityScoreIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void AbilityScoreList_End(void *, void *);
void AbilityScoreList_End(void *arg0, void *arg1) {
    AbilityScoreIter_Set(arg0, AbilityScoreList_GetCount(arg1), (s32)arg1);
}

void AbilityScoreList_GetAt(char *arg0);
void AbilityRank_GetAt(char *arg0) {
    AbilityScoreList_GetAt(arg0 + 0x20);
}
void AbilityScoreList_GetAt(char *arg0) {
    AbilityScoreList_GetEntry(arg0);
}

s32 AbilityScore_CompareUp(s32 *arg0, s32 *arg1) {
    return arg0[1] - arg1[1];
}

extern void *lbl_1_data_14BB18[];
void AbilitySet_InitTree(void *);
void AbilitySet_Clear(void *);
int AbilityScoreList_AddBlock(void *);
void AbilityScore_Copy(s32 *arg0, const s32 *arg1);
s32 AbilityScore_CompareDown(s32 *arg0, s32 *arg1) {
    return arg1[1] - arg0[1];
}

void *AbilitySet_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_14BB18);
    AbilitySet_InitTree((char *)arg0 + 4);
    return arg0;
}

void *AbilitySet_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14BB18);
        AbilitySet_Clear(arg0);
        AbilitySet_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void AbilitySet_Insert(void *, void *, void *, void *);
void *AbilitySet_InsertTreeEntry(D8008_Tree *, s32 *, s32 *);
void AbilitySet_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    AbilitySet_SetPosition((int *)arg0, (int)AbilitySet_InsertTreeEntry((D8008_Tree *)((char *)arg1 + 4), (s32 *)arg2, (s32 *)arg3));
}

void AbilitySet_Clear(void *arg0) {
    AbilitySet_ClearTree((char *)arg0 + 4);
}

void AbilitySet_GetFirst(int *arg0, void *arg1) {
    AbilitySet_SetPosition(arg0, (int)AbilitySet_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

void AbilitySet_GetEnd(void *arg0, s32 arg1) {
    AbilitySet_SetPosition(arg0, 0);
}

int AbilitySet_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

extern void *lbl_1_data_14BB24[];
void *AbilityScoreList_Init(void *);
void *AbilityScoreList_InitBlock(void *);
void *AbilityScoreList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14BB24);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    AbilityScoreList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

#pragma cplusplus on
struct Fn5826F4Cls {
    virtual void vf08(int);
};
#pragma cplusplus reset
int AbilityScoreList_Clear(void *);
void *AbilityScoreList_DestroyBlock(void *, s32);
void *AbilityScoreList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14BB24);
        AbilityScoreList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        AbilityScoreList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int AbilityScoreList_Append(void *arg0, const s32 *arg1) {
    AbilityScore_Copy((s32 *)(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 8 + 0xc), arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x16) {
        AbilityScoreList_AddBlock(arg0);
    }
    return 1;
}

void *AbilityScoreList_FindInBlocks(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx / 0x16;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 0x16;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 8 + 0xc;
}

void AbilityScoreList_GetEntry(void *arg0) {
    ((void (*)(void *))AbilityScoreList_FindInBlocks)(arg0);
}

int AbilityScoreList_GetSize(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int AbilityScoreList_Clear(void *arg0) {
    Fn5826F4Cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Fn5826F4Cls **)((char *)arg0 + 0x14);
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

int AbilityScoreList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0xbc, 1);
    if (node != 0) {
        node = AbilityScoreList_InitBlock(node);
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

void *AbilityScoreList_InitBlock(void *arg0) {
    extern void AbilityScore_Init(void *);
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((u8 *)lbl_1_data_14BB30);
    do {
        AbilityScore_Init(p);
        p += 8;
    } while (p < (char *)arg0 + 0xbc);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *AbilityScoreList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Fn5826F4Cls *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_14BB30);
        p = *(Fn5826F4Cls **)((char *)arg0 + 4);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(Fn5826F4Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_58286C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Fn5826F4Cls *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_14BB30);
        p = *(Fn5826F4Cls **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Fn5826F4Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

void AbilitySet_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void AbilitySet_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void AbilitySet_ClearTree(void *);
s32 AbilitySet_DestroyTree(s32 arg0, int arg1);
s32 AbilitySet_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AbilitySet_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void AbilitySet_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node);
void AbilitySet_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
void *AbilitySet_InitTreeEntry(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
int AbilitySet_IsLess(void *arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw on
void *AbilitySet_InsertTreeEntry(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AbilitySet_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (AbilitySet_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = AbilitySet_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AbilitySet_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            AbilitySet_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            AbilitySet_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            AbilitySet_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk8 == 1) {
            AbilitySet_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset
D8008_Node *AbilitySet_FindFirstTreeEntry(D8008_Tree *);
D8008_Node *AbilitySet_FindFirstTreeEntry(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void AbilitySet_MarkNewTreeEntry(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            AbilitySet_RebalanceAfterInsert(tree, node);
        }
    }
}
extern u32 lbl_1_bss_1EAD8;
extern u32 lbl_1_bss_1EADC;
extern u32 lbl_1_bss_1EAE0;
extern u32 lbl_1_bss_1EAE4;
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
extern void StatsRowList_Update(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern u32 lbl_1_bss_1EAD8;
extern u32 lbl_1_bss_1EADC;
extern u32 lbl_1_bss_1EAE0;
extern u32 lbl_1_bss_1EAE4;
u32 lbl_1_bss_1EAE4;
u32 lbl_1_bss_1EAE0;
u32 lbl_1_bss_1EADC;
u32 lbl_1_bss_1EAD8;


void AbilitySet_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        AbilitySet_RebalanceAfterInsert(tree, a[1]);
    }
}

extern void AbilityScore_Init(void *);
void AbilitySet_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node);
void AbilitySet_ClearTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        AbilitySet_FreeTreeBranch(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

void AbilitySet_FreeTreeBranch(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        AbilitySet_FreeTreeBranch(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        AbilitySet_FreeTreeBranch(tree, node->unk14);
    }
    Memory_Delete(node);
}

#pragma use_lmw_stmw on
void *AbilitySet_InitTreeEntry(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    extern void *AbilitySet_CopyKeyedValue(void *, void *, void *);
    AbilitySet_CopyKeyedValue(arg0, arg1, arg2);
    *(s32 *)((char *)arg0 + 8) = arg3;
    *(s32 *)((char *)arg0 + 0xC) = arg4;
    *(s32 *)((char *)arg0 + 0x10) = arg5;
    *(s32 *)((char *)arg0 + 0x14) = arg6;
    return arg0;
}

void *AbilitySet_CopyKeyedValue(void *dst, void *__restrict a, void *__restrict b) {
    ((s32 *)dst)[0] = *(s32 *)a;
    ((s32 *)dst)[1] = *(s32 *)b;
    return dst;
}

#pragma use_lmw_stmw reset
int AbilitySet_IsLess(void *arg0, void *arg1, void *arg2)
{
    return *(s32 *)arg1 < *(s32 *)arg2;
}

int PlayerValue_GetHandsCode(void *arg0)
{
    extern u8 PlayerTable_GetThrowingHand(void *);
    extern u8 PlayerTable_GetBattingSide(void *);
    int tens = PlayerTable_GetThrowingHand(arg0) * 10;
    return tens + PlayerTable_GetBattingSide(arg0);
}

void PlayerValue_SetPitchLevel12(void *arg0, void *arg1)
{
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    extern void *PlayerTable_GetById();
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 8 : 0xc;
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), v, arg1);
}

int PlayerTable_IsLeftThrower(void *arg0) {
    extern u8 PlayerTable_GetThrowingHand(void *);
    return PlayerTable_GetThrowingHand(arg0) == 1;
}

u8 PlayerValue_GetPitchLevel12(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 8 : 0xc;
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), v);
}

void PlayerValue_SetPitchLevel11(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 9 : 11;
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), v, arg1);
}

u8 PlayerValue_GetPitchLevel11(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 9 : 0xb;
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), v);
}

void PlayerValue_SetPitchLevel10(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById(void);
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(), 0xa, arg1);
}

u8 PlayerValue_GetPitchLevel10(void) {
    extern void *PlayerTable_GetById(void);
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(), 0xa);
}

void PlayerValue_SetPitchLevel9(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 0xb : 9;
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), v, arg1);
}

u8 PlayerValue_GetPitchLevel9(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 11 : 9;
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), v);
}

void PlayerValue_SetPitchLevel8(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 12 : 8;
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), v, arg1);
}

u8 PlayerValue_GetPitchLevel8(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 0xc : 8;
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), v);
}

void PlayerValue_SetPitchLevel7(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), 7, arg1);
}

u8 PlayerValue_GetPitchLevel7(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), 7);
}

void PlayerValue_SetPitchLevel6(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 2 : 6;
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), v, arg1);
}

u8 PlayerValue_GetPitchLevel6(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 2 : 6;
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), v);
}

void PlayerValue_SetPitchLevel5(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 3 : 5;
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), v, arg1);
}

u8 PlayerValue_GetPitchLevel5(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 3 : 5;
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), v);
}

void PlayerValue_SetPitchLevel4(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(), 4, arg1);
}

u8 PlayerValue_GetPitchLevel4(void) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(), 4);
}

void PlayerValue_SetPitchLevel3(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 5 : 3;
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), v, arg1);
}

u8 PlayerValue_GetPitchLevel3(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 5 : 3;
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), v);
}

void PlayerValue_SetPitchLevel2(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 6 : 2;
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(arg0), v, arg1);
}

u8 PlayerValue_GetPitchLevel2(void *arg0) {
    extern void *PlayerTable_GetById();
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    s32 v = PlayerTable_IsLeftThrower(arg0) ? 6 : 2;
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), v);
}

void PlayerValue_SetPitchLevel1(void *arg0, void *arg1) {
    extern void *PlayerTable_GetById(void);
    extern void PackedPlayer_SetPitchLevel(void *, s32, void *);
    PackedPlayer_SetPitchLevel(PlayerTable_GetById(), 1, arg1);
}

u8 PlayerValue_GetPitchLevel1(void) {
    extern void *PlayerTable_GetById(void);
    extern u32 PackedPlayer_GetPitchLevel(void *, s32);
    return PackedPlayer_GetPitchLevel(PlayerTable_GetById(), 1);
}

#pragma cplusplus on
extern "C" void PlayerValue_GetStars(u32 arg0) {
    ((VObj_5850B4 *)Season_GetMode())->vf20(arg0);
}
#pragma cplusplus reset

extern void *PerformanceScore_Get(void);
extern void PerformanceScore_CalcPitcher(void *, int);
void fn_1_5837BC(int arg0) { PerformanceScore_CalcPitcher(PerformanceScore_Get(), arg0); }

void* PerformanceScore_Get(void);
extern void PerformanceScore_CalcBatter(void*, int);
void fn_1_5837F0(int arg0) { PerformanceScore_CalcBatter(PerformanceScore_Get(), arg0); }

extern s32 PlayerWorth_CalcPitching(void *, s32, s32);
void fn_1_583824(void *arg0) {
    PlayerWorth_CalcPitching(arg0, 0, 1);
}

extern s32 PlayerWorth_CalcRunning(void *, s32, s32);
void fn_1_583830(void *arg0) {
    PlayerWorth_CalcRunning(arg0, 0, 1);
}

extern s32 PlayerWorth_CalcDefense(void *, s32, s32);
void fn_1_58383C(void *arg0) {
    PlayerWorth_CalcDefense(arg0, 0, 1);
}

extern s32 PlayerWorth_CalcBatting(void *, s32, s32);
void fn_1_583848(void *arg0) {
    PlayerWorth_CalcBatting(arg0, 0, 1);
}

extern s32 PlayerWorth_CalcPitcher(void *, s32, s32);
void fn_1_583854(void *arg0) {
    PlayerWorth_CalcPitcher(arg0, 0, 1);
}

extern s32 PlayerWorth_CalcFielder(void *, s32, s32);
void fn_1_583860(void *arg0) {
    PlayerWorth_CalcFielder(arg0, 0, 1);
}

extern s32 PlayerWorth_Calc(void *, s32, s32);
void fn_1_58386C(void *arg0) {
    PlayerWorth_Calc(arg0, 0, 1);
}

void PlayerValue_SetRookie(void *arg0, s8 arg1) {
    extern void *PlayerTable_GetById();
    extern void PackedPlayer_SetRookie(void *, s32);
    void *p = PlayerTable_GetById(arg0);
    if (p != 0) {
        PackedPlayer_SetRookie(p, arg1);
    }
}

extern void Player_GetEnergy(void);
extern s32 PlayerTable_HasStarterAptitude(void *);
extern s32 PlayerTable_HasRelieverAptitude(void *);
extern s32 PlayerTable_HasCloserAptitude(void *);
extern s32 PlayerTable_HasStarterAndRelieverAptitude(void *);
extern void PackedPlayer_SetRookie(void *, s32);
void fn_1_5838B4(void) { Player_GetEnergy(); }

s32 fn_1_5838B8(void *arg0) {
    if (PlayerTable_HasStarterAptitude(arg0) != 0) {
        return 0;
    }
    if (PlayerTable_HasRelieverAptitude(arg0) != 0) {
        return 1;
    }
    if (PlayerTable_HasCloserAptitude(arg0) != 0) {
        return 2;
    }
    if (PlayerTable_HasStarterAndRelieverAptitude(arg0) != 0) {
        return 3;
    }
    return 5;
}

#pragma cplusplus on
extern "C" void PlayerValue_GetYearsWithTeam(void *arg0) {
    ((VObj_58393C *)Season_GetMode())->vf48(arg0);
}

#pragma cplusplus on
extern "C" void PlayerValue_GetSalary(void *arg0) {
    ((VObj_58393C *)Season_GetMode())->vf40(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset
void* PlayerTable_GetById();
u8 fn_1_5839BC(void) {
    extern void *PlayerTable_GetById();
    extern u32 fn_1_2B5F14(u32 *);
    return fn_1_2B5F14(PlayerTable_GetById());
}

s32 PlayerValue_GetGradeLetter(s32 arg0, s32 arg1) {
    return Ability_GetLetter(PlayerValue_GetGradeScale(arg0), (u16)arg1);
}

s32 PlayerValue_GetGradeScale(s32 arg0) {
    s32 r;
    if (PlayerValue_IsGraded(arg0) == 0) {
        return 5;
    }
    if (arg0 == 0x10) {
        return 3;
    }
    if (arg0 == 0x11) {
        return 4;
    }
    r = PlayerValue_GetMax(arg0);
    if (r == 0xff) {
        return 0;
    }
    if (r == 0xf) {
        return 1;
    }
    return 5;
}

static s32 Unk14BB40_GetUnk9(Unk14BB40 *entry, s32 key);
static s32 Unk14BB40_GetUnk8(Unk14BB40 *entry, s32 key);

s32 PlayerValue_IsGraded(s32 arg0) {
    return Unk14BB40_GetUnk9(&gPlayerValueKeys[arg0], arg0);
}

static s32 Unk14BB40_GetUnk9(Unk14BB40 *entry, s32 key) {
    return entry->unk9;
}

s32 fn_1_583ABC(s32 arg0) {
    return Unk14BB40_GetUnk8(&gPlayerValueKeys[arg0], arg0);
}

static s32 Unk14BB40_GetUnk8(Unk14BB40 *entry, s32 key) {
    return entry->unk8;
}

/* Defined after their callers, so they are not inlined: each caller tail-calls its helper, which is emitted right
   after it (the original keeps these helpers inside the callers' symbols). */
static s32 Unk14BB40_Call0(Unk14BB40 *entry, s32 key, s32 id);
static void Unk14BB40_Call4(Unk14BB40 *entry, s32 key, s32 arg1, u8 arg2);

/* Gives one of a player's numbers by its kind: position, salary, age, statistics and so on. */
s32 Player_GetValueByKey(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0;
    }
    return Unk14BB40_Call0(&gPlayerValueKeys[arg0], arg0, arg1);
}

static s32 Unk14BB40_Call0(Unk14BB40 *entry, s32 key, s32 id) {
    return entry->unk0(id);
}

void Player_SetValueByKey(s32 arg0, s32 arg1, s32 arg2) {
    Unk14BB40_Call4(&gPlayerValueKeys[arg0], arg0, arg1, arg2);
}

static void Unk14BB40_Call4(Unk14BB40 *entry, s32 key, s32 arg1, u8 arg2) {
    entry->unk4(arg1, arg2);
}

const u8 lbl_1_rodata_3AA50[16] = { 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0 };
const s32 gStarterFatigueScores[4] = { 3, 2, 1, 0 };
void *lbl_1_data_14B860[8] = {
    0, 0, (void *)ConditionRules_Destroy, (void *)fn_1_3B434C, 0, 0, (void *)ConditionRules_GetFormRise, (void *)ConditionRules_GetFormFall
};
void *lbl_1_data_14B880[3] = { 0, 0, (void *)ConditionRules_DestroyBase };
void *lbl_1_data_14B88C[3] = { 0, 0, (void *)ConditionList_Destroy };
void *lbl_1_data_14B898[6] = {
    0, 0, (void *)ConditionListNode_Destroy, (void *)ConditionListNode_GetPrev, (void *)ConditionListNode_GetNext, (void *)ConditionListNode_GetValuePtr
};
extern s32 lbl_1_data_14B8B0[6] ;
#pragma explicit_zero_data on
s32 lbl_1_data_14B8B0[6] = { 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_14B8C8[4] = { 0, 0, (void *)ConditionMap_Destroy, 0 };
void *lbl_1_data_14B8D8[3] = { 0, 0, (void *)FatigueRules_Destroy };
void *lbl_1_data_14B8E4[3] = { 0, 0, (void *)FatigueRules_DestroyBase };
f32 lbl_1_data_14B8F0[2] = { 2.0317078f, 0.0f };
s32 lbl_1_data_14B8F8[2] = { 0x40020858, 0x400208a0 };
void * lbl_1_data_14B900[32] = {
    0, 0, (void *)TeamPitchList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)StatsRowList_Update, (void *)StatsRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding, (void *)TeamPitchList_BuildColumns,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)TeamPitchList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition, (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader,
    (void *)TeamPitchList_ClearPlayerRows
};
void *lbl_1_data_14B980[7] = {
    0, 0, (void *)Rotation_DestroyBase, (void *)Rotation_GetStarter, (void *)fn_1_4890B8, (void *)Rotation_NoteFollowedPlayer, (void *)Rotation_DropFollowedPlayers
};
void *lbl_1_data_14B99C[3] = { 0, 0, (void *)StarterScoreList_Destroy };
void *lbl_1_data_14B9A8[3] = { 0, 0, (void *)Rotation_DestroyRoot };
void *lbl_1_data_14B9B4[3] = { 0, 0, (void *)PlayerSlotMap_Destroy };
void *lbl_1_data_14B9C0[3] = { 0, 0, (void *)StarterScoreList_DestroyBase };
void *lbl_1_data_14B9CC[3] = { 0, 0, (void *)StarterScoreList_DestroyBlock };
Range14B9D8 gAbilityRankRanges[22] = {
    { (u8 (*)(u16))PlayerTable_GetTrajectory, 0, 3 },
    { (u8 (*)(u16))PlayerTable_GetContact, 1, 15 },
    { (u8 (*)(u16))PlayerTable_GetPower, 0, 255 },
    { (u8 (*)(u16))PlayerTable_GetRunSpeed, 1, 15 },
    { (u8 (*)(u16))PlayerTable_GetArmStrength, 1, 15 },
    { (u8 (*)(u16))PlayerTable_GetFielding, 1, 15 },
    { (u8 (*)(u16))PlayerTable_GetErrorResistance, 1, 15 },
    { (u8 (*)(u16))PlayerTable_GetPitchSpeed, 80, 170 },
    { (u8 (*)(u16))PlayerTable_GetControl, 0, 255 },
    { (u8 (*)(u16))PlayerTable_GetStamina, 0, 255 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 }
};
s32 gAbilityRankGroups[4][2] = { { 0, 9 }, { 1, 6 }, { 7, 9 }, { 0, 9 } };
void *lbl_1_data_14BB00[3] = { 0, 0, (void *)AbilityRank_Destroy };
void *lbl_1_data_14BB0C[3] = { 0, 0, (void *)AbilityScoreList_Destroy };
void *lbl_1_data_14BB18[3] = { 0, 0, (void *)AbilitySet_Destroy };
void *lbl_1_data_14BB24[3] = { 0, 0, (void *)AbilityScoreList_DestroyBase };
void *lbl_1_data_14BB30[4] = { 0, 0, (void *)AbilityScoreList_DestroyBlock, 0 };

extern s32 lbl_1_data_14B8B0[6] ;
extern void *lbl_1_data_14B900[32] ;

extern void * lbl_1_data_14B900[32];

Unk14BB40 gPlayerValueKeys[47] = {
    { 0, 0, 0, 0, { 0, 0 }, 0, 255, 0 },
    { (s32 (*)(s32))fn_1_5839BC, 0, 1, 0, { 0, 0 }, 0, 0, 1 },
    { (s32 (*)(s32))PlayerTable_GetMainPosition, (void (*)(s32, u8))PlayerTable_SetMainPosition, 1, 0, { 0, 0 }, 0, 0, 2 },
    { (s32 (*)(s32))PlayerValue_GetSalary, 0, 0, 0, { 0, 0 }, 0, 0, 3 },
    { (s32 (*)(s32))fn_1_434248, 0, 0, 0, { 0, 0 }, 0, 0, 4 },
    { (s32 (*)(s32))PlayerValue_GetYearsWithTeam, 0, 0, 0, { 0, 0 }, 0, 0, 5 },
    { (s32 (*)(s32))PlayerTable_GetBattingSide, (void (*)(s32, u8))PlayerTable_SetBattingSide, 1, 0, { 0, 0 }, 0, 0, 6 },
    { (s32 (*)(s32))PlayerTable_GetTrajectory, (void (*)(s32, u8))PlayerTable_SetTrajectory, 0, 0, { 0, 0 }, 0, 3, 7 },
    { (s32 (*)(s32))PlayerTable_GetContact, (void (*)(s32, u8))PlayerTable_SetContact, 0, 1, { 0, 0 }, 1, 15, 8 },
    { (s32 (*)(s32))PlayerTable_GetPower, (void (*)(s32, u8))PlayerTable_SetPower, 0, 1, { 0, 0 }, 0, 255, 9 },
    { (s32 (*)(s32))PlayerTable_GetRunSpeed, (void (*)(s32, u8))PlayerTable_SetRunSpeed, 0, 1, { 0, 0 }, 1, 15, 10 },
    { (s32 (*)(s32))PlayerTable_GetArmStrength, (void (*)(s32, u8))PlayerTable_SetArmStrength, 0, 1, { 0, 0 }, 1, 15, 11 },
    { (s32 (*)(s32))PlayerTable_GetFielding, (void (*)(s32, u8))PlayerTable_SetFielding, 0, 1, { 0, 0 }, 1, 15, 12 },
    { (s32 (*)(s32))PlayerTable_GetErrorResistance, (void (*)(s32, u8))PlayerTable_SetErrorResistance, 0, 1, { 0, 0 }, 1, 15, 13 },
    { (s32 (*)(s32))PlayerTable_GetThrowingHand, (void (*)(s32, u8))PlayerTable_SetThrowingHand, 1, 0, { 0, 0 }, 0, 0, 14 },
    { (s32 (*)(s32))PlayerTable_GetPitchSpeed, (void (*)(s32, u8))PlayerTable_SetPitchSpeed, 0, 0, { 0, 0 }, 80, 170, 15 },
    { (s32 (*)(s32))PlayerTable_GetControl, (void (*)(s32, u8))PlayerTable_SetControl, 0, 1, { 0, 0 }, 0, 255, 16 },
    { (s32 (*)(s32))PlayerTable_GetStamina, (void (*)(s32, u8))PlayerTable_SetStamina, 0, 1, { 0, 0 }, 0, 255, 17 },
    { (s32 (*)(s32))PlayerTable_SumPitchLevels, 0, 0, 0, { 0, 0 }, 0, 0, 18 },
    { (s32 (*)(s32))fn_1_5838B8, 0, 0, 0, { 0, 0 }, 0, 0, 19 },
    { (s32 (*)(s32))PlayerTable_GetProYears, 0, 1, 0, { 0, 0 }, 0, 0, 20 },
    { (s32 (*)(s32))fn_1_5838B4, 0, 1, 0, { 0, 0 }, 0, 0, 21 },
    { (s32 (*)(s32))TeamPlayerStatsMenu_IsRosterPlayerRookie, (void (*)(s32, u8))PlayerValue_SetRookie, 0, 0, { 0, 0 }, 0, 0, 22 },
    { (s32 (*)(s32))Season_GetTeamOfPlayer, 0, 1, 0, { 0, 0 }, 0, 0, 23 },
    { (s32 (*)(s32))fn_1_58386C, 0, 0, 0, { 0, 0 }, 0, 0, 24 },
    { (s32 (*)(s32))fn_1_583860, 0, 0, 0, { 0, 0 }, 0, 0, 25 },
    { (s32 (*)(s32))fn_1_583854, 0, 0, 0, { 0, 0 }, 0, 0, 26 },
    { (s32 (*)(s32))fn_1_583848, 0, 0, 0, { 0, 0 }, 0, 0, 27 },
    { (s32 (*)(s32))fn_1_58383C, 0, 0, 0, { 0, 0 }, 0, 0, 28 },
    { (s32 (*)(s32))fn_1_583830, 0, 0, 0, { 0, 0 }, 0, 0, 29 },
    { (s32 (*)(s32))fn_1_583824, 0, 0, 0, { 0, 0 }, 0, 0, 30 },
    { (s32 (*)(s32))fn_1_5837F0, 0, 0, 0, { 0, 0 }, 0, 0, 31 },
    { (s32 (*)(s32))fn_1_5837BC, 0, 0, 0, { 0, 0 }, 0, 0, 32 },
    { (s32 (*)(s32))PlayerValue_GetStars, 0, 0, 0, { 0, 0 }, 0, 0, 33 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel1, (void (*)(s32, u8))PlayerValue_SetPitchLevel1, 0, 0, { 0, 0 }, 1, 7, 34 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel2, (void (*)(s32, u8))PlayerValue_SetPitchLevel2, 0, 0, { 0, 0 }, 1, 7, 35 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel3, (void (*)(s32, u8))PlayerValue_SetPitchLevel3, 0, 0, { 0, 0 }, 1, 7, 36 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel4, (void (*)(s32, u8))PlayerValue_SetPitchLevel4, 0, 0, { 0, 0 }, 1, 7, 37 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel5, (void (*)(s32, u8))PlayerValue_SetPitchLevel5, 0, 0, { 0, 0 }, 1, 7, 38 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel6, (void (*)(s32, u8))PlayerValue_SetPitchLevel6, 0, 0, { 0, 0 }, 1, 7, 39 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel7, (void (*)(s32, u8))PlayerValue_SetPitchLevel7, 0, 0, { 0, 0 }, 1, 3, 40 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel8, (void (*)(s32, u8))PlayerValue_SetPitchLevel8, 0, 0, { 0, 0 }, 1, 7, 41 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel9, (void (*)(s32, u8))PlayerValue_SetPitchLevel9, 0, 0, { 0, 0 }, 1, 7, 42 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel10, (void (*)(s32, u8))PlayerValue_SetPitchLevel10, 0, 0, { 0, 0 }, 1, 7, 43 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel11, (void (*)(s32, u8))PlayerValue_SetPitchLevel11, 0, 0, { 0, 0 }, 1, 7, 44 },
    { (s32 (*)(s32))PlayerValue_GetPitchLevel12, (void (*)(s32, u8))PlayerValue_SetPitchLevel12, 0, 0, { 0, 0 }, 1, 7, 45 },
    { (s32 (*)(s32))PlayerValue_GetHandsCode, 0, 1, 0, { 0, 0 }, 0, 0, 46 }
};
