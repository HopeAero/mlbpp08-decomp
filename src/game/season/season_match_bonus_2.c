/* Functions from 0x00699E74 to 0x0069FDB8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#ifdef __cplusplus
#else
#endif
extern void SeasonSetup_RebuildTeamLists(void *);
extern __declspec(section ".rodata") s32 lbl_1_rodata_421E8[];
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


extern void fn_1_60456C(void);
extern int SeasonOptions_IsImprovementOn(void);
extern void Season_GetCalendar(void);
extern int Season_IsWinterBreak(void);
extern void *TeamGrowth_Get(void);
extern void TeamGrowth_Free(void *);
extern void TeamGrowth_New(void *);
extern int TeamGrowth_HasSaved(void *);
extern int TeamGrowth_HasSource(void *, int);
extern void TeamGrowth_AddSource(void *, int, int);
void fn_1_69CD74(int *, int);
void *SeasonSetup_GetTeamEntry();
typedef struct { s32 a; s32 pad; s32 b; s32 c; s32 d; s32 pad2[3]; s32 e; } EB30Dst;
void SeasonTeamSetupList_CursorClear(void *arg0);
void SeasonTeamSetupList_CopySearchCursor(void *arg0, void *arg1);
void SeasonTeamSetupList_CursorBegin(void *arg0, s32 arg1);
void SeasonTeamSetupList_CursorEnd(void *arg0, int *arg1);
int SeasonTeamSetupList_CursorNotEqual();
void *SeasonTeamSetupList_CursorGet();
void SeasonTeamSetupList_CursorAdvance(s32 *arg0);
void *SeasonTeamSetupList_CursorCopy(void *arg0, void *arg1);
void CustomLeagueMenu_AssignTeamEntry(void *, void *);
extern void* gSeasonSetup[];
void *Memory_New(u32);
void *Finance_GetBonusLevelRule(s32);
typedef struct { u8 pad0[4]; u16 pitches; u8 pad6[6]; u8 xC; u8 xD; u8 xE; u8 xF; u8 x10; u8 x11; } Field_69B1EC;
typedef struct { u8 pad0[7]; u8 x7; u8 x8; u8 x9; u8 xA; u8 padB[6]; u8 x11; u8 x12; u8 pad13[3]; u8 x16; u8 pad17[2]; u8 x19; } Bat_69B1EC;
typedef struct { u8 pad0[2]; u8 id; u8 pad3[0x11]; const Bat_69B1EC *bat; const Field_69B1EC *field; u8 pad1C[0x10]; } Player_69B1EC;
typedef struct { u8 pad0[0xF8]; Player_69B1EC players[40]; u8 pad7D8[0x2B]; u8 score; u8 hits; u8 pad805; u8 innings[0x80]; u8 pitchers; } Team_69B1EC;
extern void *PostMatchIncome_SummarizeMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
void SeasonMatchBonus_CollectMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
void SeasonMatchBonus_CollectMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
void SeasonMatchBonus_CollectMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
extern void PostMatchIncome_CalcMatchRewards(void *, s32, s32, s32);
struct L69B618_State;
int fn_1_69B610(int *);
void SeasonMatchBonus_UpdateBonusLevel(void *, struct L69B618_State *, s32, s32);
s32 SeasonMatchBonus_HasEventFlag(void *, s32);
void SeasonMatchBonusMap_FindCursor(void *, void *, void *);
s32 Finance_CalcEventBonusAmount(void *, s32);
void Finance_SetEventBonusEarned(s32, s32);
void Memory_Delete(void *);
extern int Roster_CountTeamPlayers(int);
extern int Roster_GetTeamPlayerIdAt(int, int);
extern unsigned short *ModeData_GetDefaultContract(int);
void SeasonTeamSetupSort_SortKeys(void *, void *);
void SeasonTeamSetupSort_QuickSortKeys(s32 *, s32 *, void *);
void *memset(void *, int, unsigned long);
extern void *lbl_1_data_15F95C[];
extern void *lbl_1_data_15F968[];
void *SeasonTeamSetupList_Init(void *);
void *SeasonTeamSetupList_InitStorage(void *);
void *SeasonTeamSetupList_Assign(void *, void *);
void *fn_1_5FF3A0(void);
void SeasonSetup_RestoreArrangeTeams(u8 *arg0, s32 arg1, void *arg2);
void SeasonSetup_WriteTeamEntry(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void Task_Start(void *, void *, s32);
void DayAdvance_CreateLong(void *);
void SeasonMatchBonusMap_InitEntry(void *, s32 *, s32 *);
void *SeasonTravelDayAdvance_Init(void *);
void *SeasonSetup_Init(void *);
void DayAdvance_Start(void);
void DayAdvance_StepNextDay(void);
void SeasonCheer_RollDay(void);
#pragma cplusplus on
struct V69D7E0Obj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(int);
};
extern "C" V69D7E0Obj *DayWork_GetManager(void);
#pragma cplusplus reset
void Season_GetChangeFlags(void);
void DayEvents_Clear(void);
void SeasonShopItem_SpendDay(void);
void DayAdvance_StepUpdateLeaders(void *);
extern void *lbl_1_data_15F8E0[];

#pragma cplusplus on
struct V69D520 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20();
};
struct V69F32C {
    virtual void vf08(int);
};
struct V69F5D0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual V69F5D0 *vf20(void *, int);
};
#pragma cplusplus reset

/* Retrieves the current breakdown of earnings. */
void* PostMatchIncome_GetBreakdown(void);

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

/* Finds a game income category in the earnings breakdown. */
s32 PostMatchIncome_GetCategoryEntry(void *arg0, s32 arg1);

/* Finds a supplemental reward in the earnings breakdown. */
s32 PostMatchIncome_GetBonusEntry(void *arg0, s32 arg1);


extern void *Finance_GetEventBonusRule(void *);
#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset


#pragma cplusplus reset


extern void* PostMatchIncome_GetBreakdown(void);
extern s32 PostMatchIncome_GetCategoryEntry(void*, s32);
#pragma dont_inline on

extern s32 PostMatchIncome_GetBonusEntry(void*, s32);


extern __declspec(section ".rodata") s32 gBalanceTierThresholds[];


#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

extern void *lbl_1_data_15F8C8[];
void *SeasonMatchBonus_Init(void *);
void *SeasonMatchBonusMap_Init(void *);
void *fn_1_69CD20(void *arg0);
void *SeasonMatchBonusMap_Destroy(void *arg0, int arg1);
typedef struct L69B17C_Obj { void *vtbl; int list[8]; } L69B17C_Obj;


/* Initializes the match bonus object and its value map. */
void *SeasonMatchBonus_Init(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15F8C8);
    SeasonMatchBonusMap_Init((char *)arg0 + 4);
    return arg0;
}

/* Destroys the match bonus object and its value map. */
L69B17C_Obj *SeasonMatchBonus_Destroy(L69B17C_Obj *arg0, int arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_15F8C8);
        fn_1_69CD20(arg0->list);
        SeasonMatchBonusMap_Destroy(arg0->list, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
void SeasonMatchBonusMap_InsertCursor(void *arg0, void *arg1, void *arg2, void *arg3);
void SeasonMatchBonusMap_EndCursor(void *);
typedef struct { void *vtable; u8 totals[0x10]; } Scene_69B1EC;
#pragma use_lmw_stmw off
/* Adds up the batting, pitching and fielding events for the earnings calculation. */
void *PostMatchIncome_SummarizeMatchEvents(void *self_, const Team_69B1EC *ours, const Team_69B1EC *theirs) {
    Scene_69B1EC *self = (Scene_69B1EC *)self_;
    s32 sums[17];
    s32 i;
    u32 n;
    fn_1_69CD20(self->totals);
    memset(sums, 0, sizeof(sums));
    for (i = 0; i < 40; i++) {
        const Bat_69B1EC *bat = ours->players[i].bat;
        const Field_69B1EC *field = ours->players[i].field;
        sums[0] += bat->x7;
        sums[1] += bat->x8;
        sums[2] += bat->x9;
        sums[3] += bat->xA;
        sums[4] += bat->x11;
        sums[5] += bat->x16;
        sums[6] += bat->x12;
        sums[7] += field->x10;
        sums[8] += field->xC;
        sums[9] += field->xD;
        sums[10] += field->xE;
        sums[11] += field->xF;
        sums[12] += field->pitches;
        sums[13] += bat->x19;
    }
    for (i = 0; i < 40; i++) {
        const Bat_69B1EC *bat = theirs->players[i].bat;
        sums[14] += bat->x12;
    }
    sums[15] = ours->score;
    sums[16] = theirs->score;
    fn_1_69CD20(self->totals);
    for (n = 0; n < 17; n++) {
        s32 it;
        s32 key = n;
        s32 end;
        SeasonMatchBonusMap_FindCursor(&it, self->totals, &key);
        ((void (*)(void *, void *))SeasonMatchBonusMap_EndCursor)(&end, self->totals);
        if (SeasonMatchBonus_CursorEqual(&it, &end)) {
            s32 added;
            s32 newKey = n;
            SeasonMatchBonusMap_InsertCursor(&added, self->totals, &newKey, &sums[n]);
        }
    }
}
#pragma use_lmw_stmw reset


int SeasonMatchBonus_CursorEqual(void *, void *);
/* Compares two cursors into the match bonus value map. */
int SeasonMatchBonus_CursorEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
/* Calculates the amount earned in each category and for additional rewards. */
void PostMatchIncome_CalcMatchRewards(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *mgr = PostMatchIncome_GetBreakdown();
    u32 i;
    struct L69B618_State *state;
    u32 j;
    for (i = 0; i < 17; i++) {
        s32 value;
        s32 key = i;
        int it;
        state = (struct L69B618_State *)PostMatchIncome_GetCategoryEntry(mgr, i);
        SeasonMatchBonusMap_FindCursor(&it, (u8 *)arg0 + 4, &key);
        value = ((s32 *)fn_1_69B610(&it))[1];
        SeasonMatchBonus_UpdateBonusLevel(arg0, state, i, value);
    }
    SeasonMatchBonus_CollectMatchEvents(arg0, (const Team_69B1EC *)arg1, (const Team_69B1EC *)arg2);
    for (j = 0; j < 36; j++) {
        u8 *p = (u8 *)PostMatchIncome_GetBonusEntry(mgr, j);
        if (SeasonMatchBonus_HasEventFlag(arg0, j) != 0) {
            p[0] = 1;
            *(s32 *)(p + 4) += Finance_CalcEventBonusAmount(Finance_GetEventBonusRule((void *)j), 1);
            Finance_SetEventBonusEarned(j, 1);
        } else {
            p[0] = 0;
        }
    }
}
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

/* 1 when bonus number `bonus` was earned: 20, 11 and 5 of them in three words of flags */
typedef struct { u8 pad0[0x14]; s32 flags[3]; } Bonuses_69B57C;
#pragma dont_inline on
s32 SeasonMatchBonus_HasEventFlag(void *arg0, s32 bonus) {
    Bonuses_69B57C *self = (Bonuses_69B57C *)arg0;
    if (0 <= bonus && bonus <= 19) {
        if (self->flags[0] & (1 << bonus)) {
            return 1;
        }
    } else if (20 <= bonus && bonus <= 30) {
        if (self->flags[1] & (1 << (bonus - 20))) {
            return 1;
        }
    } else if (31 <= bonus && bonus <= 35) {
        if (self->flags[2] & (1 << (bonus - 31))) {
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset

void *Finance_GetBonusLevelRule(s32);
void SeasonMatchBonus_CalcAmountBelow(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcAmountAtMost(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcAmountAtLeast(void *arg0, s32 arg1, s32 arg2, s32 arg3);

/* A level and its experience points (SeasonMatchBonus_UpdateBonusLevel). */
typedef struct L69B618_State {
    u8 active;
    s32 value;
    u8 pad8[4];
    s32 level;
    s32 points;
    s32 result;
    s32 gain;
} L69B618_State;

int fn_1_69B610(int* arg0) { return *arg0; }

/* Updates a bonus category's points, level, and resulting amount. */
void SeasonMatchBonus_UpdateBonusLevel(void *arg0, L69B618_State *state, s32 arg2, s32 arg3) {
    s32 n;
    void SeasonMatchBonus_CalcLevelPoints(void *arg0, s32 arg1, s32 arg2, s32 arg3);
    n = ((s32 (*)(void *, s32, s32, s32))SeasonMatchBonus_CalcLevelPoints)(arg0, arg2, state->value, arg3);
    if (state->active == 0) {
        if (n > 0) {
            state->value = 0;
            state->level = 1;
            state->active = 1;
        } else {
            state->value = 0;
            state->level = 0;
            state->points = 0;
            state->active = 0;
        }
    }
    if (state->active != 0) {
        state->gain = n;
        state->points += n;
        if (state->points >= 99) {
            if (state->value < 5) {
                state->points = 1;
                state->level++;
            }
        } else if (state->points <= 0) {
            if (state->value >= 2) {
                state->points = 98;
                state->level--;
            } else {
                state->level = 1;
                state->points = 0;
            }
        }
        if (state->points < 0) {
            state->points = 0;
        }
        if (state->points > 99) {
            state->points = 99;
        }
    }
    if (state->points > 0) {
        void SeasonMatchBonus_CalcLevelAmount(void *arg0, s32 arg1, s32 arg2, s32 arg3);
        state->result = ((s32 (*)(void *, s32, s32, s32))SeasonMatchBonus_CalcLevelAmount)(arg0, arg2, state->value, arg3);
        if (state->result < 0) {
            state->result = 0;
        }
    } else {
        state->result = 0;
    }
}
extern void DayAdvance_MoveDate(void);
extern void DayAdvance_StepBattingRecords(void);
extern void DayAdvance_StepBegin(void);
extern void DayAdvance_StepEndDay(void);
extern void DayAdvance_StepPitchingRecords(void);
extern void DayAdvance_StepRestPitchers(void);
extern void DayAdvance_StepWaitDay(void);
extern void DayAdvance_StepWaitNight(void);
extern void DayAdvance_StepWaitTeams(void);
extern void *SeasonSetup_Destroy(void *arg0, int arg1);
extern void *SeasonTeamSetupList_Destroy(void *, int);
extern void *SeasonTeamSetupList_DestroyBlockChain(void *, s32);
extern void *SeasonTeamSetupList_DestroyStorage(register void *arg0, register int arg1);
extern void SeasonTravelDayAdvance_AttachCalendarAndDayWork(void *arg0);
extern s32 SeasonTravelDayAdvance_Destroy(s32 arg0, int arg1);
extern void SeasonTravelDayAdvance_ResetRecordCursors(void *arg0);
extern int SeasonTravelDayAdvance_StepBattingRecords(void *arg0);
extern int SeasonTravelDayAdvance_StepNextDay(u8 *arg0);
extern int SeasonTravelDayAdvance_StepPitchingRecords(void *arg0);
extern int SeasonTravelDayAdvance_StepUpdateLeaders(void *arg0);
extern void SeasonTravelDayAdvance_StepWinterGrowth(void);
extern void DayAdvance_StartJumpTo(void);
extern void DayAdvance_StepIdle(void);
extern void DayAdvance_StartTeamDecisions(void);
extern void DayAdvance_StepFinish(void);
extern void SeasonTravelDayAdvance_Setup(void);
extern void SeasonTravelDayAdvance_Update(void);
extern void SeasonTravelDayAdvance_Release(void);
extern void SeasonTravelDayAdvance_Start(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern s32 lbl_1_rodata_421E8[4];
extern s32 gBalanceTierThresholds[4];


f32 SeasonMatchBonus_CalcMarginBelow(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    f32 rate = 0.0f;
    if (*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA) == 0) {
        rate = -(f32)(arg3 + 1);
    } else {
        rate = ((f32)*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA) - (f32)(arg3 + 1)) / (f32)*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA);
    }
    return rate;
}

f32 SeasonMatchBonus_CalcMarginAtMost(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    if (*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA) == 0) {
        return -(f32)arg3;
    }
    return ((f32)*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA) - (f32)arg3) / (f32)*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA);
}

f32 SeasonMatchBonus_CalcMarginAtLeast(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    if (*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA) == 0) {
        return (f32)arg3;
    }
    return ((f32)arg3 - (f32)*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA)) / (f32)*(arg2 + (s32)Finance_GetBonusLevelRule(arg1) + 0xA);
}

void SeasonMatchBonus_CalcLevelAmount(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (*(s32 *)((char *)Finance_GetBonusLevelRule(arg1) + 0x10)) {
    case 0:
        SeasonMatchBonus_CalcAmountAtMost(arg0, arg1, arg2, arg3);
        break;
    case 1:
        SeasonMatchBonus_CalcAmountAtLeast(arg0, arg1, arg2, arg3);
        break;
    case 2:
        SeasonMatchBonus_CalcAmountBelow(arg0, arg1, arg2, arg3);
        break;
    default:
        SeasonMatchBonus_CalcAmountAtMost(arg0, arg1, arg2, arg3);
        break;
    }
}

f32 SeasonMatchBonus_CalcMarginBelow(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);
void *Finance_GetBonusLevelRule(s32);
void SeasonMatchBonus_CalcAmountBelow(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcAmountAtMost(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcAmountAtLeast(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 Finance_CalcLevelBonusAmount(void *, s32, s32);
f32 Finance_GetBonusCapRate(s32);
s32 SeasonMatchBonus_RoundAmount(f32);
#pragma fp_contract off
void SeasonMatchBonus_CalcAmountBelow(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 a = ((f32 (*)(void *))SeasonMatchBonus_CalcMarginBelow)(arg0);
    f32 n = Finance_CalcLevelBonusAmount(Finance_GetBonusLevelRule(arg1), arg2, 1);
    f32 b = Finance_GetBonusCapRate(1);
    f32 v = n + n * a;
    f32 hi = n * b;
    if (hi < v) {
        v = hi;
    }
    if (v < 0.0f) {
        v = 0.0f;
    }
    SeasonMatchBonus_RoundAmount(v);
}
/* Rounds a signed floating-point bonus amount to an integer. */
s32 SeasonMatchBonus_RoundAmount(f32 arg0) {
    s32 sign = (arg0 < 0.0f) ? -1 : 1;
    return (s32)(arg0 + 0.5f * (f32)sign);
}

void SeasonMatchBonus_CalcAmountAtMost(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 a = ((f32 (*)(void *))SeasonMatchBonus_CalcMarginAtMost)(arg0);
    f32 n = Finance_CalcLevelBonusAmount(Finance_GetBonusLevelRule(arg1), arg2, 1);
    f32 b = Finance_GetBonusCapRate(1);
    f32 v = n + n * a;
    f32 hi = n * b;
    if (hi < v) {
        v = hi;
    }
    if (v < 0.0f) {
        v = 0.0f;
    }
    ((void (*)(f32))SeasonMatchBonus_RoundAmount)(v);
}

void SeasonMatchBonus_CalcAmountAtLeast(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 a = ((f32 (*)(void *))SeasonMatchBonus_CalcMarginAtLeast)(arg0);
    f32 n = Finance_CalcLevelBonusAmount(Finance_GetBonusLevelRule(arg1), arg2, 1);
    f32 b = Finance_GetBonusCapRate(1);
    f32 v = n + n * a;
    f32 hi = n * b;
    if (hi < v) {
        v = hi;
    }
    if (v < 0.0f) {
        v = 0.0f;
    }
    ((void (*)(f32))SeasonMatchBonus_RoundAmount)(v);
}

void SeasonMatchBonus_CalcPointsBelow(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcPointsAtMost(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcPointsAtLeast(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcLevelPoints(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (*(s32 *)((char *)Finance_GetBonusLevelRule(arg1) + 0x10)) {
    case 0:
        SeasonMatchBonus_CalcPointsAtMost(arg0, arg1, arg2, arg3);
        break;
    case 1:
        SeasonMatchBonus_CalcPointsAtLeast(arg0, arg1, arg2, arg3);
        break;
    case 2:
        SeasonMatchBonus_CalcPointsBelow(arg0, arg1, arg2, arg3);
        break;
    default:
        SeasonMatchBonus_CalcPointsAtMost(arg0, arg1, arg2, arg3);
        break;
    }
}

void SeasonMatchBonus_CalcPointsBelow(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 a = ((f32 (*)(void *))SeasonMatchBonus_CalcMarginBelow)(arg0);
    f32 v, hi, lo, x;
    if (*((u8 *)Finance_GetBonusLevelRule(arg1) + arg2 + 0xA) <= arg3) {
        x = (f32)*((u8 *)Finance_GetBonusLevelRule(arg1) + 0x15);
        lo = 2.0f * -x;
        hi = 0.0f;
        v = a * x;
    } else {
        x = (f32)*((u8 *)Finance_GetBonusLevelRule(arg1) + 0x14);
        hi = 1.5f * x;
        lo = 0.0f;
        v = x + a * x;
    }
    if (hi < v) {
        v = hi;
    }
    if (v < lo) {
        v = lo;
    }
    ((void (*)(f32))SeasonMatchBonus_RoundAmount)(v);
}

void SeasonMatchBonus_CalcPointsAtMost(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 a = ((f32 (*)(void *))SeasonMatchBonus_CalcMarginAtMost)(arg0);
    f32 v, hi, lo, x;
    if (*((u8 *)Finance_GetBonusLevelRule(arg1) + arg2 + 0xA) < arg3) {
        x = (f32)*((u8 *)Finance_GetBonusLevelRule(arg1) + 0x15);
        lo = 2.0f * -x;
        hi = 0.0f;
        v = a * x;
    } else {
        x = (f32)*((u8 *)Finance_GetBonusLevelRule(arg1) + 0x14);
        hi = 1.5f * x;
        lo = 0.0f;
        v = x + a * x;
    }
    if (hi < v) {
        v = hi;
    }
    if (v < lo) {
        v = lo;
    }
    ((void (*)(f32))SeasonMatchBonus_RoundAmount)(v);
}

void SeasonMatchBonus_CalcPointsAtLeast(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 a = ((f32 (*)(void *))SeasonMatchBonus_CalcMarginAtLeast)(arg0);
    f32 v, hi, lo, x;
    if (arg3 < *((u8 *)Finance_GetBonusLevelRule(arg1) + arg2 + 0xA)) {
        x = (f32)*((u8 *)Finance_GetBonusLevelRule(arg1) + 0x15);
        lo = 2.0f * -x;
        hi = 0.0f;
        v = a * x;
    } else {
        x = (f32)*((u8 *)Finance_GetBonusLevelRule(arg1) + 0x14);
        hi = 1.5f * x;
        lo = 0.0f;
        v = x + a * x;
    }
    if (hi < v) {
        v = hi;
    }
    if (v < lo) {
        v = lo;
    }
    ((void (*)(f32))SeasonMatchBonus_RoundAmount)(v);
}
typedef struct { u8 pad0[7]; u8 x7, x8, x9, xa, xb, xc, xd, xe, xf, x10; u8 pad1[0x22]; u8 b7:1, b6:1, b5:1, b4:1, b3:1, b2:1, b1:1, b0:1; u8 x34; } PA69C22C;
typedef struct { u8 pad0; u8 c7:1, c6:1, c5:1, c4:1, c3:1, c2:1, c1:1, c0:1; u8 d7:1, d6:7; u8 pad1[8]; u8 xb, xc; u8 pad2[3]; u8 x10; u8 pad3[0x14]; u8 x25; } PB69C22C;
typedef struct { s32 v[4]; } Tb69C22C;
__declspec(section ".rodata") static Tb69C22C levelLimits_69C22C = {{9, 1, 3, 6}};
#pragma dont_inline off
static inline s32 isWin_69C22C(const Team_69B1EC *ours, const Team_69B1EC *theirs) {
    s32 won = theirs->score - ours->score < 0;
    return won;
}
extern u8 gMatch[];
extern u8 gGameState[];
void SeasonMatchBonus_ClearEventFlags(void *arg0);
void SeasonMatchBonus_SetEventFlag(void *arg0, s32 arg1);
void SeasonMatchBonus_RemoveOverlappingEvents(void *arg0);
/* Sets bonus event flags from the batting, pitching and team results. */
void SeasonMatchBonus_CollectMatchEvents(void *self, const Team_69B1EC *ours, const Team_69B1EC *theirs) {
    s32 won;
    s32 n1;
    s32 n2;
    u32 k;
    u32 i;
    u32 m;
    SeasonMatchBonus_ClearEventFlags(self);
    won = isWin_69C22C(ours, theirs);
    n1 = 0;
    n2 = 0;
    for (i = 0; i < 40; i++) {
        if (theirs->players[i].id != 0xFF) {
            n2 += theirs->players[i].bat->x12;
        }
    }
    for (k = 0; k < 40; k++) {
        if (ours->players[k].id != 0xff) {
            PA69C22C *bat = (PA69C22C *)ours->players[k].bat;
            PB69C22C *field = (PB69C22C *)ours->players[k].field;
            if (won && field->c3 && field->c1 && field->xb == 0 && field->xc == 0) {
                if (theirs->pitchers == 0) SeasonMatchBonus_SetEventFlag(self, 0x1d);
                else SeasonMatchBonus_SetEventFlag(self, 0x1c);
            }
            if (won && field->c0) SeasonMatchBonus_SetEventFlag(self, 0x1b);
            if (won && field->c1) SeasonMatchBonus_SetEventFlag(self, 0x1a);
            if (field->d7) SeasonMatchBonus_SetEventFlag(self, 0x1e);
            if (field->x25 >= 3) SeasonMatchBonus_SetEventFlag(self, 0x17);
            if (field->x25 >= 5) SeasonMatchBonus_SetEventFlag(self, 0x18);
            if (field->x25 >= 10) SeasonMatchBonus_SetEventFlag(self, 0x19);
            n1 += field->x10;
            if (((u8 *)bat)[0x2f]) SeasonMatchBonus_SetEventFlag(self, 3);
            if (((u8 *)bat)[0x2e]) SeasonMatchBonus_SetEventFlag(self, 0xc);
            if (bat->x34 & 4) SeasonMatchBonus_SetEventFlag(self, 6);
            if (bat->x34 & 0x80) SeasonMatchBonus_SetEventFlag(self, 5);
            if (bat->x34 & 8) {
                SeasonMatchBonus_SetEventFlag(self, 7);
                SeasonMatchBonus_SetEventFlag(self, 6);
            }
            if (bat->x34 & 0x20) {
                SeasonMatchBonus_SetEventFlag(self, 8);
                SeasonMatchBonus_SetEventFlag(self, 6);
            }
            if (bat->x34 & 0x40) {
                SeasonMatchBonus_SetEventFlag(self, 5);
                SeasonMatchBonus_SetEventFlag(self, 9);
                SeasonMatchBonus_SetEventFlag(self, 7);
                SeasonMatchBonus_SetEventFlag(self, 6);
            }
            if (bat->b3) SeasonMatchBonus_SetEventFlag(self, 0xe);
            if (bat->b5) SeasonMatchBonus_SetEventFlag(self, 4);
            if (bat->b6) SeasonMatchBonus_SetEventFlag(self, 0xd);
            if ((bat->x34 & 1) && (bat->x34 & 2)) SeasonMatchBonus_SetEventFlag(self, 0xa);
            if (bat->b7) SeasonMatchBonus_SetEventFlag(self, 0xb);
            if ((u8)(bat->x7 - (bat->x8 + bat->x9 + bat->xa)) && bat->x8 && bat->x9 && bat->xa) SeasonMatchBonus_SetEventFlag(self, 0xf);
            if (bat->x10) SeasonMatchBonus_SetEventFlag(self, 0x10);
            if (bat->xf) SeasonMatchBonus_SetEventFlag(self, 0x11);
            if (bat->xd) SeasonMatchBonus_SetEventFlag(self, 0x12);
            if (bat->xe) SeasonMatchBonus_SetEventFlag(self, 0x13);
        }
    }
    if (n1 >= 10) SeasonMatchBonus_SetEventFlag(self, 0x14);
    if (n1 >= 15) SeasonMatchBonus_SetEventFlag(self, 0x15);
    if (n1 >= 20) SeasonMatchBonus_SetEventFlag(self, 0x16);
    if (ours->hits >= 0x14) SeasonMatchBonus_SetEventFlag(self, 0);
    if (ours->hits >= 0x1e) SeasonMatchBonus_SetEventFlag(self, 1);
    if (ours->hits >= 0x32) SeasonMatchBonus_SetEventFlag(self, 2);
    if (ours->score >= 10) SeasonMatchBonus_SetEventFlag(self, 0x21);
    if (ours->score >= 15) SeasonMatchBonus_SetEventFlag(self, 0x22);
    if (ours->score >= 10) {
        u32 j;
        for (j = 0; j < 0x15; j++) {
            if (ours->innings[j] >= 10) SeasonMatchBonus_SetEventFlag(self, 0x20);
        }
    }
    if (n2 >= 5) SeasonMatchBonus_SetEventFlag(self, 0x1f);
    {
        u32 ourRuns = 0;
        u32 theirRuns = 0;
        Tb69C22C limits;
        for (m = 1; m <= 9; m++) {
            ourRuns += ours->innings[m];
            theirRuns += theirs->innings[m];
        }
        limits = levelLimits_69C22C;
        if (ourRuns == theirRuns) {
            if (**(u8 **)gMatch > limits.v[(*(u32 *)(*(u8 **)gGameState + 0x14c) >> 27) & 3]) SeasonMatchBonus_SetEventFlag(self, 0x23);
        }
    }
    SeasonMatchBonus_RemoveOverlappingEvents(self);
}


/* Clears the three grouped masks of match bonus events. */
void SeasonMatchBonus_ClearEventFlags(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

/* Marks an eligible match bonus event. */
void SeasonMatchBonus_SetEventFlag(void *arg0, s32 arg1) {
    u32 *flags;
    if (arg1 >= 0) {
        flags = &M2C_FIELD(arg0, u32 *, 0x14);
        if (arg1 <= 19) {
            *flags |= 1 << arg1;
            return;
        }
    }
    if (arg1 >= 20) {
        flags = &M2C_FIELD(arg0, u32 *, 0x18);
        if (arg1 <= 30) {
            *flags |= 1 << (arg1 - 20);
            return;
        }
    }
    if (arg1 >= 31) {
        flags = &M2C_FIELD(arg0, u32 *, 0x1C);
        if (arg1 <= 35) {
            *flags |= 1 << (arg1 - 31);
        }
    }
}

void SeasonMatchBonus_ClearEventFlag(void *arg0, s32 arg1);
/* Clears lower-priority bonus events when overlapping events qualify. */
void SeasonMatchBonus_RemoveOverlappingEvents(void *arg0) {
    if (SeasonMatchBonus_HasEventFlag(arg0, 2) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 1);
        SeasonMatchBonus_ClearEventFlag(arg0, 0);
    } else if (SeasonMatchBonus_HasEventFlag(arg0, 1) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 0);
    }
    if (SeasonMatchBonus_HasEventFlag(arg0, 9) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 8);
        SeasonMatchBonus_ClearEventFlag(arg0, 5);
        SeasonMatchBonus_ClearEventFlag(arg0, 4);
        SeasonMatchBonus_ClearEventFlag(arg0, 13);
    } else if (SeasonMatchBonus_HasEventFlag(arg0, 8) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 5);
        SeasonMatchBonus_ClearEventFlag(arg0, 4);
        SeasonMatchBonus_ClearEventFlag(arg0, 13);
    } else if (SeasonMatchBonus_HasEventFlag(arg0, 5) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 4);
        SeasonMatchBonus_ClearEventFlag(arg0, 13);
    } else if (SeasonMatchBonus_HasEventFlag(arg0, 4) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 13);
    }
    if (SeasonMatchBonus_HasEventFlag(arg0, 22) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 21);
        SeasonMatchBonus_ClearEventFlag(arg0, 20);
    } else if (SeasonMatchBonus_HasEventFlag(arg0, 21) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 20);
    }
    if (SeasonMatchBonus_HasEventFlag(arg0, 25) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 24);
        SeasonMatchBonus_ClearEventFlag(arg0, 23);
    } else if (SeasonMatchBonus_HasEventFlag(arg0, 24) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 23);
    }
    if (SeasonMatchBonus_HasEventFlag(arg0, 29) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 28);
        SeasonMatchBonus_ClearEventFlag(arg0, 27);
        SeasonMatchBonus_ClearEventFlag(arg0, 26);
    } else if (SeasonMatchBonus_HasEventFlag(arg0, 28) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 27);
        SeasonMatchBonus_ClearEventFlag(arg0, 26);
    } else if (SeasonMatchBonus_HasEventFlag(arg0, 27) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 26);
    }
    if (SeasonMatchBonus_HasEventFlag(arg0, 34) != 0) {
        SeasonMatchBonus_ClearEventFlag(arg0, 33);
    }
}

#pragma optimize_for_size reset
/* Removes one eligible event from the grouped bonus flags. */
void SeasonMatchBonus_ClearEventFlag(void *arg0, s32 arg1) {
    u32 *flags;
    if (arg1 >= 0) {
        flags = &M2C_FIELD(arg0, u32 *, 0x14);
        if (arg1 <= 19) {
            *flags &= ~(1 << arg1);
            return;
        }
    }
    if (arg1 >= 20) {
        flags = &M2C_FIELD(arg0, u32 *, 0x18);
        if (arg1 <= 30) {
            *flags &= ~(1 << (arg1 - 20));
            return;
        }
    }
    if (arg1 >= 31) {
        flags = &M2C_FIELD(arg0, u32 *, 0x1C);
        if (arg1 <= 35) {
            *flags &= ~(1 << (arg1 - 31));
        }
    }
}
#pragma optimization_level reset
extern void *lbl_1_data_15F8D4[];
void SeasonMatchBonusMap_InitTree(void *arg0);
void *fn_1_69CD20(void *arg0);
s32 SeasonMatchBonusMap_DestroyTree(s32 arg0, int arg1);
/* Initializes the map and its tree. */
void *SeasonMatchBonusMap_Init(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15F8D4);
    SeasonMatchBonusMap_InitTree((char *)arg0 + 4);
    return arg0;
}

/* Destroys the match bonus map and releases its entries. */
void *SeasonMatchBonusMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15F8D4);
        fn_1_69CD20(arg0);
        SeasonMatchBonusMap_DestroyTree((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *SeasonMatchBonusMap_InsertUnique(D8008_Tree *, void *, void *);
/* Returns a cursor for a newly inserted category. */
void SeasonMatchBonusMap_InsertCursor(void *arg0, void *arg1, void *arg2, void *arg3) {
    fn_1_69CD74((int *)arg0, (int)SeasonMatchBonusMap_InsertUnique((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

void *SeasonMatchBonusMap_Clear(void *);
void *fn_1_69CD20(void *arg0) { extern void *SeasonMatchBonusMap_Clear(void *); return SeasonMatchBonusMap_Clear((char *)arg0 + 4); }

void fn_1_69CD74(int *, int);
void SeasonMatchBonusMap_EndCursor(void *arg0) {
    fn_1_69CD74(arg0, 0);
}

D8008_Node *SeasonMatchBonusMap_FindNode(D8008_Tree *, void *);
/* Looks up the cursor for a bonus category. */
void SeasonMatchBonusMap_FindCursor(void *arg0, void *arg1, void *arg2) {
    fn_1_69CD74((int *)arg0, (int)SeasonMatchBonusMap_FindNode((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void fn_1_69CD74(int* arg0, int arg1) { *arg0 = arg1; }

/* Clears the root and count for an empty tree. */
void SeasonMatchBonusMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void Memory_Delete(void *);
/* Releases the bonus tree entries and optionally frees storage. */
s32 SeasonMatchBonusMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMatchBonusMap_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int SeasonMatchBonusMap_KeyLess(void *, void *, void *);
void *Memory_NewInHeap(s32, s32);
void *SeasonMatchBonusMap_InitNode(void *, s32 *, s32 *, s32, void *, void *, void *);
void SeasonMatchBonusMap_RecolorAfterInsert(D8008_Tree *tree, D8008_Node *node);
void SeasonMatchBonusMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
#pragma use_lmw_stmw on
/* Inserts a category and value when the key is absent. */
void *SeasonMatchBonusMap_InsertUnique(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (SeasonMatchBonusMap_KeyLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (SeasonMatchBonusMap_KeyLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = SeasonMatchBonusMap_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (SeasonMatchBonusMap_KeyLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            SeasonMatchBonusMap_RecolorAfterInsert(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonMatchBonusMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            SeasonMatchBonusMap_RecolorAfterInsert(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonMatchBonusMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void SeasonMatchBonusMap_DestroySubtree(D8008_Tree *tree, D8008_Node *node);
/* Destroys the bonus tree and resets its root and count. */
void *SeasonMatchBonusMap_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        SeasonMatchBonusMap_DestroySubtree(arg0, (D8008_Node *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}

/* Locates the entry for a bonus category key. */
D8008_Node *SeasonMatchBonusMap_FindNode(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (SeasonMatchBonusMap_KeyLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (SeasonMatchBonusMap_KeyLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

/* Recolors the parent and children during bonus insertion. */
void SeasonMatchBonusMap_RecolorAfterInsert(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            SeasonMatchBonusMap_RebalanceAfterInsert(tree, node);
        }
    }
}


/* Rotates and recolors the bonus tree after insertion. */
void SeasonMatchBonusMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node)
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
        SeasonMatchBonusMap_RebalanceAfterInsert(tree, a[1]);
    }
}

void Record_UpdateCareerBatting(int);
void Record_UpdateCareerPitching(int);
void DayAdvance_StepRecordsDone(void *);
void DayAdvance_StepCheckStop(void *);
#pragma dont_inline on
/* Recursively destroys a branch of the bonus tree. */
void SeasonMatchBonusMap_DestroySubtree(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        SeasonMatchBonusMap_DestroySubtree(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        SeasonMatchBonusMap_DestroySubtree(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
/* Initializes a bonus entry with its pair, color and links. */
void *SeasonMatchBonusMap_InitNode(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6) {
    SeasonMatchBonusMap_InitEntry(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, void **, 0xC) = arg4;
    M2C_FIELD(arg0, void **, 0x10) = arg5;
    M2C_FIELD(arg0, void **, 0x14) = arg6;
    return arg0;
}

/* Stores the category key and its value. */
void SeasonMatchBonusMap_InitEntry(void *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    ((D7CF0_Pair *)arg0)->unk0 = *arg1;
    ((D7CF0_Pair *)arg0)->unk4 = *arg2;
}

#pragma use_lmw_stmw reset

/* Compares two bonus category keys as signed integers. */
int SeasonMatchBonusMap_KeyLess(void *arg0, void *arg1, void *arg2) {
    return *(s32 *)arg1 < *(s32 *)arg2;
}

/* Initializes the long day advance with record processing counters. */
void *SeasonTravelDayAdvance_Init(void *arg0) {
    DayAdvance_CreateLong(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15F8E0);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return arg0;
}

extern void DayAdvance_DestroyLong(void *, int);
extern void Memory_Delete(void *);
/* Destroys the long day advance used during travel. */
s32 SeasonTravelDayAdvance_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayAdvance_DestroyLong((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
/* Creates the travel day advance and attaches it to its owner. */
extern "C" V69D520 *SeasonTravelDayAdvance_Create(void *arg0) {
    V69D520 *p = (V69D520 *)Memory_New(0x80);
    if (p != NULL) {
        p = (V69D520 *)SeasonTravelDayAdvance_Init(p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        p->vf20();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset

void DayAdvanceLong_Setup(void);
void SeasonTravelDayAdvance_Setup(void) {
    DayAdvanceLong_Setup();
}

extern void *SeasonRosterWork_New(void);
extern void *SeasonDayTasks_New(void *);
/* Creates the calendar and day-work objects used during travel. */
void SeasonTravelDayAdvance_AttachCalendarAndDayWork(void *arg0) {
    M2C_FIELD(arg0, void **, 0x38) = SeasonRosterWork_New();
    M2C_FIELD(arg0, void **, 0x3C) = SeasonDayTasks_New(arg0);
}

void DayAdvanceLong_Update(void);
void SeasonTravelDayAdvance_Update(void) {
    DayAdvanceLong_Update();
}

void DayAdvanceLong_Release(void);
void fn_1_6CC6CC(void);
void fn_1_6AD408(void);
void SeasonTravelDayAdvance_Release(void) {
    DayAdvanceLong_Release();
    fn_1_6CC6CC();
    fn_1_6AD408();
}

void DayAdvance_ResetRecordSteps(void *);
/* Resets the travel step and both record cursors. */
void SeasonTravelDayAdvance_ResetRecordCursors(void *arg0) {
    DayAdvance_ResetRecordSteps(arg0);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}

/* Processes one batting record category and advances when the batting pass is complete. */
int SeasonTravelDayAdvance_StepBattingRecords(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x50) = 1;
    Record_UpdateCareerBatting(M2C_FIELD(arg0, s32 *, 0x78));
    if (++M2C_FIELD(arg0, s32 *, 0x78) > 18) {
        DayAdvance_StepRecordsDone(arg0);
    }
    return 1;
}

/* Processes one pitching record category and advances when the pitching pass is complete. */
int SeasonTravelDayAdvance_StepPitchingRecords(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x50) = 1;
    Record_UpdateCareerPitching(M2C_FIELD(arg0, s32 *, 0x7C));
    if (++M2C_FIELD(arg0, s32 *, 0x7C) > 14) {
        DayAdvance_StepCheckStop(arg0);
    }
    return 1;
}

#pragma cplusplus on
struct V69D6F0 { virtual void vf08(); virtual void vf0C(); };
/* Runs the travel step and starts winter growth when enabled. */
extern "C" void SeasonTravelDayAdvance_StepWinterGrowth(void) {
    void *p;
    fn_1_60456C();
    if (SeasonOptions_IsImprovementOn() != 0) {
        Season_GetCalendar();
        if (Season_IsWinterBreak() != 0) {
            p = TeamGrowth_Get();
            if (p != 0) {
                TeamGrowth_Free(p);
            }
        } else {
            p = TeamGrowth_Get();
            if (p == 0) {
                TeamGrowth_New(p);
            }
            if (TeamGrowth_HasSource(TeamGrowth_Get(), 2) == 0) {
                TeamGrowth_AddSource(TeamGrowth_Get(), 2, 0);
            }
            if (TeamGrowth_HasSaved(TeamGrowth_Get()) == 0) {
                ((V69D6F0 *)TeamGrowth_Get())->vf0C();
            }
            p = TeamGrowth_Get();
            if (p != 0) {
                TeamGrowth_Free(p);
            }
        }
    }
}
#pragma cplusplus reset

/* Refreshes league leaders during fast-forward. */
int SeasonTravelDayAdvance_StepUpdateLeaders(void *arg0) {
    SeasonShopItem_SpendDay();
    DayAdvance_StepUpdateLeaders(arg0);
    return 1;
}

#pragma cplusplus on
/* Advances to the next day and refreshes day work. */
extern "C" int SeasonTravelDayAdvance_StepNextDay(u8 *arg0) {
    DayAdvance_StepNextDay();
    SeasonCheer_RollDay();
    DayWork_GetManager()->vf20(0);
    if (arg0[0x4F] == 0) {
        Season_GetChangeFlags();
        DayEvents_Clear();
    }
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
struct V69D87C { virtual void vf08(int); };
/* Destroys and clears the shared season setup object. */
extern "C" void SeasonSetup_Close(void) {
    V69D87C *p = *(V69D87C **)gSeasonSetup;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonSetup[0] = 0;
    }
}
#pragma cplusplus reset
void SeasonTravelDayAdvance_Start(void) {
    DayAdvance_Start();
}

/* Creates the shared season setup object. */
void SeasonSetup_Create(void) {
    void *p = Memory_New(0x1C7C);
    if (p != 0) {
        p = SeasonSetup_Init(p);
    }
    gSeasonSetup[0] = p;
}

void* SeasonSetup_Get(void);
extern void* gSeasonSetup[];
/* Gives the season being prepared: its teams, leagues and options. */
void* SeasonSetup_Get(void) { return gSeasonSetup[0]; }

/* Initializes season setup and its three team lists. */
void *SeasonSetup_Init(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15F95C);
    *(u32 *)((u8 *)arg0 + 0x104) = 0;
    *(u32 *)((u8 *)arg0 + 0x108) = 0;
    *(u32 *)((u8 *)arg0 + 0x10C) = 0;
    *((u8 *)arg0 + 0x110) = 0;
    *((u8 *)arg0 + 0x111) = 0;
    *((u8 *)arg0 + 0x112) = 0;
    *((u8 *)arg0 + 0x114) = 0;
    SeasonTeamSetupList_InitStorage((u8 *)arg0 + 0x11C);
    SeasonTeamSetupList_InitStorage((u8 *)arg0 + 0xA3C);
    SeasonTeamSetupList_InitStorage((u8 *)arg0 + 0x135C);
    memset((u8 *)arg0 + 4, 0, 0x80);
    return arg0;
}

/* Initializes the list and its team row storage. */
void *SeasonTeamSetupList_InitStorage(void *arg0) {
    *(void **)((u8 *)arg0 + 0x91C) = ((u8 *)lbl_1_data_15F968);
    SeasonTeamSetupList_Init(arg0);
    return arg0;
}

void *SeasonTeamSetupList_Destroy(void *, int);
#pragma dont_inline on
/* Destroys the list and owned row storage. */
void *SeasonTeamSetupList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonTeamSetupList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Destroys the three team lists owned by season setup. */
void *SeasonSetup_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonTeamSetupList_DestroyStorage((u8 *)arg0 + 0x135c, -1);
        SeasonTeamSetupList_DestroyStorage((u8 *)arg0 + 0xa3c, -1);
        SeasonTeamSetupList_DestroyStorage((u8 *)arg0 + 0x11c, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Stores the expansion options and rebuilds the setup lists. */
void SeasonSetup_SetExpansionOptions(u8 *arg0, u8 arg1, u8 arg2) {
    arg0[0x110] = arg2;
    arg0[0x113] = arg1;
    SeasonSetup_RebuildTeamLists(arg0);
}

extern int fn_1_69DB6C(void *);
extern void SeasonSetup_LoadDivisionClubs(u8 *, s32, s32);
extern void SeasonSetup_StageExpansionTeam(void *, s32, s32, s32, s32);
/* Rebuilds the working and saved team lists from divisions and expansion settings. */
void SeasonSetup_RebuildTeamLists(void *arg0) {
    u8 *p = arg0;
    fn_1_69DB6C(p + 0x11C);
    fn_1_69DB6C(p + 0xA3C);
    fn_1_69DB6C(p + 0x135C);
    *(s32 *)(p + 0x104) = p[0x113] ? 0x20 : 0x1E;
    SeasonSetup_LoadDivisionClubs(p, 0, 0);
    SeasonSetup_LoadDivisionClubs(p, 0, 1);
    if (p[0x113]) {
        SeasonSetup_StageExpansionTeam(p, 0x41, 0x1E, 0, 1);
    }
    SeasonSetup_LoadDivisionClubs(p, 0, 2);
    if (p[0x113]) {
        SeasonSetup_StageExpansionTeam(p, 0x42, 0x1F, 0, 2);
    }
    SeasonSetup_LoadDivisionClubs(p, 1, 0);
    SeasonSetup_LoadDivisionClubs(p, 1, 1);
    SeasonSetup_LoadDivisionClubs(p, 1, 2);
}

extern int SeasonTeamSetupList_ClearRows(void *);
extern void SeasonSetup_RebuildTeamLists(void *);
extern int Season_GetDivisionSize(s32, s32);
extern s32 *Season_GetDivisionClubs(s32, s32);
extern void SeasonTeamEntry_Init(void *);
extern int SeasonTeamSetupList_AddRow(void *, void *);
extern int Season_GetPlaceRecord();
extern s32 fn_1_2B9FAC();
int fn_1_69DB6C(void *arg0) { return SeasonTeamSetupList_ClearRows(arg0); }

/* Loads the clubs assigned to a division for setup. */
void SeasonSetup_LoadDivisionClubs(u8 *arg0, s32 arg1, s32 arg2) {
    s32 buf[9];
    int n = Season_GetDivisionSize(arg1, arg2);
    s32 *p = Season_GetDivisionClubs(arg1, arg2);
    int i;
    for (i = 0; i < n; p++, i++) {
        SeasonTeamEntry_Init(buf);
        buf[0] = *p;
        buf[2] = arg1;
        buf[3] = arg2;
        buf[8] = *(s32 *)(arg0 + *p * 4);
        SeasonTeamSetupList_AddRow(arg0 + 0x11C, buf);
        SeasonTeamSetupList_AddRow(arg0 + 0xA3C, buf);
        SeasonTeamSetupList_AddRow(arg0 + 0x135C, buf);
    }
}

#pragma dont_inline reset
int SeasonTeamSetupList_AddRow(void *arg0, void *arg1) {
    return SeasonTeamSetupList_AppendRow(arg0, arg1);
}

/* Builds an expansion team entry and adds it to the three setup lists. */
void SeasonSetup_StageExpansionTeam(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 buf[9];
    SeasonTeamEntry_Init(buf);
    buf[0] = arg1;
    buf[1] = 0x41;
    buf[2] = arg3;
    buf[3] = arg4;
    Season_GetPlaceRecord(arg2);
    buf[4] = fn_1_2B9FAC();
    SeasonTeamSetupList_AddRow((u8 *)arg0 + 0x11C, buf);
    SeasonTeamSetupList_AddRow((u8 *)arg0 + 0xA3C, buf);
    SeasonTeamSetupList_AddRow((u8 *)arg0 + 0x135C, buf);
}

void SeasonSetup_CalcTeamPayrolls(u8 *arg0) {
    int *p;
    int i;
    int j;
    int n;
    if (arg0[0x114] == 0) {
        p = (int *)(arg0 + 4);
        for (i = 1; i <= 30; i++) {
            n = Roster_CountTeamPlayers((u8)i);
            for (j = 0; j < n; j++) {
                int v = Roster_GetTeamPlayerIdAt((u8)i, (short)j);
                unsigned short *e = ModeData_GetDefaultContract(v & 0xFFFF);
                int s = *p + e[1];
                *p = s;
                p[0x20] = s;
            }
            p++;
        }
        SeasonTeamSetupSort_SortKeys(arg0 + 0x84, arg0 + 0xfc);
        arg0[0x114] = 1;
    }
}

int SeasonTeamSetupList_AppendRow(void *arg0, void *arg1);
extern int Roster_CountTeamPlayers(int);
extern int Roster_GetTeamPlayerIdAt(int, int);
extern unsigned short *ModeData_GetDefaultContract(int);
void SeasonTeamSetupSort_SortKeys(void *, void *);
void SeasonTeamSetupSort_QuickSortKeys(s32 *, s32 *, void *);
/* Sorts the team setup key range. */
void SeasonTeamSetupSort_SortKeys(void *arg0, void *arg1) {
    int buf[2];
    SeasonTeamSetupSort_QuickSortKeys(arg0, arg1, buf);
}

s32 *SeasonTeamSetupSort_FindMinimumKey(s32 *, s32 *, void *);
typedef struct {
    u8 pad0[0x11C];
    s32 teams;
    u8 pad120[0x135C - 0x120];
    s32 savedTeams;
} fn_1_69E2D0_Obj;
#pragma ppc_iro_level 0
extern s32 lbl_1_data_15F958;
void SeasonTeamSetupSort_SwapKeys(void *arg0, void *arg1);
void SeasonTeamSetupSort_OrderPivotKeys(void *a, void *b, void *c, void *comp);
void SeasonTeamSetupSort_SelectionSortKeys(s32 *first, s32 *last, void *comp);
int SeasonTeamSetupSort_KeyLess(void *arg0, void *arg1, void *arg2);
/* Partitions and sorts signed team setup keys. */
void SeasonTeamSetupSort_QuickSortKeys(s32 *first, s32 *last, void *comp) {
    s32 *low;
    s32 *high;
    s32 *pivot;
    s32 *a;
    s32 *b;
    s32 len;
    s32 step;
    while (1) {
        len = last - first;
        if (len <= 1) return;
        if (len <= 20) {
            SeasonTeamSetupSort_SelectionSortKeys(first, last, comp);
            return;
        }
        step = len / 4;
        a = first + (step + lbl_1_data_15F958 % 5);
        lbl_1_data_15F958++;
        if (lbl_1_data_15F958 >= 5) lbl_1_data_15F958 = -4;
        step = len * 3 / 4;
        b = first + (step + lbl_1_data_15F958 % 5);
        if (++lbl_1_data_15F958 >= 5) lbl_1_data_15F958 = -4;
        pivot = last - 1;
        SeasonTeamSetupSort_OrderPivotKeys(a, b, pivot, comp);
        low = first;
        high = pivot;
        while (SeasonTeamSetupSort_KeyLess(comp, low, pivot)) ++low;
        while (low != --high && !SeasonTeamSetupSort_KeyLess(comp, high, pivot)) {}
        if (low < high) {
            SeasonTeamSetupSort_SwapKeys(low, high);
            ++low;
            while (1) {
                while (SeasonTeamSetupSort_KeyLess(comp, low, pivot)) ++low;
                while (!SeasonTeamSetupSort_KeyLess(comp, --high, pivot)) {}
                if (low >= high) break;
                SeasonTeamSetupSort_SwapKeys(low, high);
                ++low;
            }
        }
        if (low == first) {
            SeasonTeamSetupSort_SwapKeys(low, pivot);
            high = last - 1;
            ++low;
            if (!SeasonTeamSetupSort_KeyLess(comp, first, high)) {
                while (low != last && !SeasonTeamSetupSort_KeyLess(comp, first, low)) ++low;
                if (low < high) SeasonTeamSetupSort_SwapKeys(low, high);
            }
            if (low < high) {
                while (1) {
                    while (!SeasonTeamSetupSort_KeyLess(comp, first, low)) ++low;
                    while (SeasonTeamSetupSort_KeyLess(comp, first, --high)) {}
                    if (low >= high) break;
                    SeasonTeamSetupSort_SwapKeys(low, high);
                    ++low;
                }
            }
            first = low;
        } else {
            if (low - first < last - low) {
                SeasonTeamSetupSort_QuickSortKeys(first, low, comp);
                first = low;
            } else {
                SeasonTeamSetupSort_QuickSortKeys(low, last, comp);
                last = low;
            }
        }
    }
}
#pragma ppc_iro_level reset

extern s32 *SeasonTeamSetupSort_MoveKey(s32 *);
#pragma dont_inline on
/* Exchanges two team setup keys. */
void SeasonTeamSetupSort_SwapKeys(void *arg0, void *arg1) {
    s32 tmp = *SeasonTeamSetupSort_MoveKey(arg0);
    *(s32 *)arg0 = *SeasonTeamSetupSort_MoveKey(arg1);
    *(s32 *)arg1 = *SeasonTeamSetupSort_MoveKey(&tmp);
}

s32 *SeasonTeamSetupSort_MoveKey(s32 *arg0) {
    return arg0;
}

/* Orders the candidate keys used to select the pivot. */
void SeasonTeamSetupSort_OrderPivotKeys(void *a, void *b, void *c, void *comp) {
    int x = !SeasonTeamSetupSort_KeyLess(comp, c, a);
    int y = !SeasonTeamSetupSort_KeyLess(comp, b, c);
    if (x && y) {
        return;
    }
    if (!x && !y) {
        SeasonTeamSetupSort_SwapKeys(a, b);
        return;
    }
    if (SeasonTeamSetupSort_KeyLess(comp, b, a)) {
        SeasonTeamSetupSort_SwapKeys(a, b);
    }
    if (x) {
        SeasonTeamSetupSort_SwapKeys(b, c);
    } else {
        SeasonTeamSetupSort_SwapKeys(a, c);
    }
}

#pragma dont_inline reset
int SeasonTeamSetupSort_KeyLess(void *, void *, void *);
void SeasonTeamSetupList_CursorBegin(void *arg0, s32 arg1);
void SeasonTeamSetupList_CursorEnd(void *arg0, int *arg1);
void SeasonTeamSetupList_CopyRange(void *arg0, void *arg1, void *arg2, void *arg3);
/* Selection-sorts a small range of team setup keys. */
void SeasonTeamSetupSort_SelectionSortKeys(s32 *first, s32 *last, void *comp) {
    if (first != last) {
        s32 *end = last - 1;
        for (; first != end; first++) {
            s32 *p = SeasonTeamSetupSort_FindMinimumKey(first, last, comp);
            if (p != first) {
                SeasonTeamSetupSort_SwapKeys(p, first);
            }
        }
    }
}

/* Finds the smallest key in the requested range. */
s32 *SeasonTeamSetupSort_FindMinimumKey(s32 *first, s32 *last, void *comp) {
    s32 *result = first;
    if (first != last) {
        for (first++; first != last; first++) {
            if (SeasonTeamSetupSort_KeyLess(comp, first, result)) {
                result = first;
            }
        }
    }
    return result;
}

/* Compares two team setup keys as signed integers. */
int SeasonTeamSetupSort_KeyLess(void *arg0, void *arg1, void *arg2) {
    return *(s32 *)arg1 < *(s32 *)arg2;
}

/* Restores the saved team layout into the working setup list. */
void SeasonSetup_LoadSavedTeamList(fn_1_69E2D0_Obj *arg0) {
    D7CF0_Pair res;
    D7CF0_Pair c;
    D7CF0_Pair b;
    D7CF0_Pair a;
    SeasonTeamSetupList_CursorBegin(&a, (s32)&arg0->teams);
    SeasonTeamSetupList_CursorEnd(&b, (int *)&arg0->savedTeams);
    SeasonTeamSetupList_CursorBegin(&c, (s32)&arg0->savedTeams);
    SeasonTeamSetupList_CopyRange(&res, &c, &b, &a);
}

#pragma use_lmw_stmw on
/* Copies a range of team rows into a destination cursor. */
void SeasonTeamSetupList_CopyRange(void *arg0, void *arg1, void *arg2, void *arg3) {
    while (SeasonTeamSetupList_CursorNotEqual(arg1, arg2)) {
        void *src = SeasonTeamSetupList_CursorGet(arg1);
        CustomLeagueMenu_AssignTeamEntry(SeasonTeamSetupList_CursorGet(arg3), src);
        SeasonTeamSetupList_CursorAdvance(arg1);
        SeasonTeamSetupList_CursorAdvance(arg3);
    }
    SeasonTeamSetupList_CursorCopy(arg0, arg3);
}
#pragma use_lmw_stmw reset
#pragma dont_inline on
/* Tests whether two cursors refer to different team rows. */
int SeasonTeamSetupList_CursorNotEqual(void) {
    return !SeasonTeamSetupList_CursorEqual();
}
#pragma dont_inline reset

/* Compares the owner and position of two team row cursors. */
int SeasonTeamSetupList_CursorEqual(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *SeasonTeamSetupList_GetRow(void *, u32);
void *SeasonTeamSetupList_CursorGet();
#pragma dont_inline on
/* Resolves the team row at the cursor's current position. */
void *SeasonTeamSetupList_CursorGet(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register u32 value = *(u32 *)base;
    return SeasonTeamSetupList_GetRow(field, value);
}
#pragma dont_inline reset

#pragma dont_inline on
/* Advances the cursor to the next team row. */
void SeasonTeamSetupList_CursorAdvance(s32 *arg0) {
    *arg0 += 1;
}
#pragma dont_inline reset

#pragma scheduling off
#pragma dont_inline on
/* Copies a team row cursor. */
void *SeasonTeamSetupList_CursorCopy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
    return arg0;
}
#pragma dont_inline reset

int SeasonTeamSetupList_CursorNotEqual();
void SeasonTeamSetupList_CursorAdvance(s32 *arg0);
void *SeasonTeamSetupList_CursorCopy(void *arg0, void *arg1);
void SeasonTeamSetupList_CursorSet(void *arg0, s32 arg1, s32 arg2);
extern void CustomLeagueMenu_AssignTeamEntry(void *, void *);
int SeasonTeamSetupList_GetSize(int *arg0);
int fn_1_69F324(int *arg0);
#pragma dont_inline on
/* Initializes a cursor at the first team row. */
void SeasonTeamSetupList_CursorBegin(void *arg0, s32 arg1) {
    SeasonTeamSetupList_CursorSet(arg0, 0, arg1);
}
#pragma dont_inline reset

#pragma scheduling reset

/* Initializes a team row cursor at a given index. */
void SeasonTeamSetupList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma dont_inline on
/* Initializes a cursor one past the last team row. */
void SeasonTeamSetupList_CursorEnd(void *arg0, int *arg1) {
    SeasonTeamSetupList_CursorSet(arg0, SeasonTeamSetupList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SeasonTeamSetupList_GetSize(int *arg0) {
    return fn_1_69F324(arg0);
}

#pragma dont_inline on
void fn_1_69E4A8(u8 *arg0) {
    u8 buf[0x920];
    D7CF0_Pair it;
    D7CF0_Pair end;
    s32 *p;
    s32 count;
    s32 i;
    SeasonTeamSetupList_InitStorage(buf);
    SeasonTeamSetupList_Assign(buf, arg0 + 0x11C);
    count = 0;
    p = (s32 *)((u8 *)fn_1_5FF3A0() + 0x7C);
    for (i = 31; i >= 0; i--, p--) {
        for (SeasonTeamSetupList_CursorBegin(&it, (s32)buf); (SeasonTeamSetupList_CursorEnd(&end, (int *)buf), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
            if (*p == *(s32 *)SeasonTeamSetupList_CursorGet(&it)) {
                SeasonSetup_WriteTeamEntry(arg0, count, *(s32 *)SeasonTeamSetupList_CursorGet(&it), ((s32 *)SeasonTeamSetupList_CursorGet(&it))[2], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[3]);
                count++;
                break;
            }
        }
    }
    SeasonSetup_RestoreArrangeTeams(arg0, count, buf);
    SeasonTeamSetupList_DestroyStorage(buf, -1);
}
void *SeasonTeamSetupList_CopyRows(void *, void *);
/* Replaces a team's setup list with a copy of another list. */
void *SeasonTeamSetupList_Assign(void *arg0, void *arg1) {
    SeasonTeamSetupList_CopyRows(arg0, arg1);
    return arg0;
}

extern s32 Team_GetOverallRank(s32);
void SeasonSetup_RestoreArrangeTeams(u8 *arg0, s32 arg1, void *arg2);
void SeasonSetup_WriteTeamEntry(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma dont_inline on
/* Orders the setup teams by overall strength. */
void SeasonSetup_RankSetupTeams(u8 *arg0) {
    u8 buf[0x920];
    D7CF0_Pair it;
    D7CF0_Pair end;
    s32 count;
    s32 i;
    SeasonTeamSetupList_InitStorage(buf);
    SeasonTeamSetupList_Assign(buf, arg0 + 0x11C);
    count = 0;
    for (i = 0; i < 32; i++) {
        for (SeasonTeamSetupList_CursorBegin(&it, (s32)buf); (SeasonTeamSetupList_CursorEnd(&end, (int *)buf), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
            if (i == (u16)Team_GetOverallRank(*(s32 *)SeasonTeamSetupList_CursorGet(&it))) {
                SeasonSetup_WriteTeamEntry(arg0, count, *(s32 *)SeasonTeamSetupList_CursorGet(&it), ((s32 *)SeasonTeamSetupList_CursorGet(&it))[2], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[3]);
                count++;
                break;
            }
        }
    }
    SeasonSetup_RestoreArrangeTeams(arg0, count, buf);
    SeasonTeamSetupList_DestroyStorage(buf, -1);
}

void SeasonSetup_SortTeamsByPayroll(u8 *arg0) {
    u8 buf[0x920];
    D7CF0_Pair it;
    D7CF0_Pair end;
    s32 *p;
    s32 count;
    s32 i;
    SeasonTeamSetupList_InitStorage(buf);
    SeasonTeamSetupList_Assign(buf, arg0 + 0x11C);
    p = (s32 *)(arg0 + 0x7C);
    count = 0;
    for (i = 31; i >= 0; i--, p--) {
        for (SeasonTeamSetupList_CursorBegin(&it, (s32)buf); (SeasonTeamSetupList_CursorEnd(&end, (int *)buf), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
            if (*(s32 *)SeasonTeamSetupList_CursorGet(&it) < 0x20 && p[0x21] == ((s32 *)SeasonTeamSetupList_CursorGet(&it))[8]) {
                SeasonSetup_WriteTeamEntry(arg0, count, *(s32 *)SeasonTeamSetupList_CursorGet(&it), ((s32 *)SeasonTeamSetupList_CursorGet(&it))[2], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[3]);
                count++;
                break;
            }
        }
    }
    SeasonSetup_RestoreArrangeTeams(arg0, count, buf);
    SeasonTeamSetupList_DestroyStorage(buf, -1);
}

void SeasonSetup_SetArrangeTeam(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6);
/* Restores Arrange and expansion team entries after reordering the setup list. */
void SeasonSetup_RestoreArrangeTeams(u8 *arg0, s32 arg1, void *arg2) {
    D7CF0_Pair it;
    D7CF0_Pair end;
    for (SeasonTeamSetupList_CursorBegin(&it, (s32)arg2); (SeasonTeamSetupList_CursorEnd(&end, (int *)arg2), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
        if ((*(s32 *)SeasonTeamSetupList_CursorGet(&it) >= 0x21 && *(s32 *)SeasonTeamSetupList_CursorGet(&it) <= 0x40) ||
            (*(s32 *)SeasonTeamSetupList_CursorGet(&it) >= 0x41 && *(s32 *)SeasonTeamSetupList_CursorGet(&it) <= 0x42)) {
            SeasonSetup_WriteTeamEntry(arg0, arg1, *(s32 *)SeasonTeamSetupList_CursorGet(&it), ((s32 *)SeasonTeamSetupList_CursorGet(&it))[2], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[3]);
            SeasonSetup_SetArrangeTeam(arg0, (void *)arg1, ((s32 *)SeasonTeamSetupList_CursorGet(&it))[4], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[1],
                        ((s32 *)SeasonTeamSetupList_CursorGet(&it))[5], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[6], ((u8 *)SeasonTeamSetupList_CursorGet(&it))[0x1C]);
            arg1++;
        }
    }
}

#pragma dont_inline reset
/* Checks whether two team setup rows specify the same settings. */
int SeasonTeamSetupList_RowsMatch(s32 *a, s32 *b) {
    if (a[0] != b[0] || a[2] != b[2] || a[3] != b[3] || (u32)a[4] != (u32)b[4]) {
        return 0;
    }
    return 1;
}

int SeasonTeamSetupList_RangeMatchesRows(void *it, void *end, s32 *arg2);
#pragma dont_inline on
/* Compares a proposed team layout with the season setup baseline. */
int SeasonSetup_MatchesBaselineTeams(u8 *arg0, s32 *arg1) {
    D7CF0_Pair begin;
    D7CF0_Pair end;
    SeasonTeamSetupList_CursorEnd(&end, (int *)(arg0 + 0xA3C));
    SeasonTeamSetupList_CursorBegin(&begin, (s32)(arg0 + 0xA3C));
    return SeasonTeamSetupList_RangeMatchesRows(&begin, &end, arg1);
}

/* Compares a range of setup records with a second sequence row by row. */
int SeasonTeamSetupList_RangeMatchesRows(void *it, void *end, s32 *arg2) {
    while (SeasonTeamSetupList_CursorNotEqual(it, end)) {
        if (SeasonTeamSetupList_RowsMatch(SeasonTeamSetupList_CursorGet(it), arg2) == 0) {
            return 0;
        }
        SeasonTeamSetupList_CursorAdvance(it);
        arg2 += 9;
    }
    return 1;
}

/* Copies the current team setup list to its saved layout. */
void SeasonSetup_SaveWorkingTeamList(fn_1_69E2D0_Obj *arg0) {
    D7CF0_Pair res;
    D7CF0_Pair c;
    D7CF0_Pair b;
    D7CF0_Pair a;
    SeasonTeamSetupList_CursorBegin(&a, (s32)&arg0->savedTeams);
    SeasonTeamSetupList_CursorEnd(&b, (int *)&arg0->teams);
    SeasonTeamSetupList_CursorBegin(&c, (s32)&arg0->teams);
    SeasonTeamSetupList_CopyRange(&res, &c, &b, &a);
}

/* Copies the baseline team layout into the working list. */
void SeasonSetup_RestoreDefaultTeamList(u8 *arg0) {
    D7CF0_Pair res;
    D7CF0_Pair c;
    D7CF0_Pair b;
    D7CF0_Pair a;
    SeasonTeamSetupList_CursorBegin(&a, (s32)(arg0 + 0x11C));
    SeasonTeamSetupList_CursorEnd(&b, (int *)(arg0 + 0xA3C));
    SeasonTeamSetupList_CursorBegin(&c, (s32)(arg0 + 0xA3C));
    SeasonTeamSetupList_CopyRange(&res, &c, &b, &a);
}
#pragma dont_inline reset

/* Writes a club and its settings into a working team setup entry. */
void SeasonSetup_WriteTeamEntry(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    EB30Dst *p = (EB30Dst *)SeasonSetup_GetTeamEntry(arg0);
    p->a = arg2;
    p->b = arg3;
    p->c = arg4;
    p->d = 0;
    if ((u32)(arg2 - 1) <= 29) {
        p->e = *(s32 *)(arg0 + (arg2 - 1) * 4 + 4);
    }
}

/* Notes that an Arrange team takes a place of the season being prepared. */
void SeasonSetup_SetArrangeTeam(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    u8 *r = (u8 *)SeasonSetup_GetTeamEntry();
    *(s32 *)(r + 0x10) = arg2;
    *(s32 *)(r + 4) = arg3;
    *(s32 *)(r + 0x18) = arg5;
    *(s32 *)(r + 0x14) = arg4;
    *(u8 *)(r + 0x1C) = arg6;
}

s32 Arrange_IsTeamUnedited(u8 *);
/* Tells whose logo to show for a place: the Arrange team, or its base club if it was never edited. */
void *SeasonSetup_GetShownTeam(void *arg0, const u8 *arg1) {
    if (*(void **)(arg1 + 0x10) != 0 && Arrange_IsTeamUnedited(*(u8 **)(arg1 + 0x10)) != 0) {
        return *(void **)(arg1 + 4);
    }
    return *(void **)arg1;
}

/* Gives one of the teams of the season being prepared. */
void SeasonSetup_GetTeam() {
    SeasonSetup_GetTeamEntry();
}

/* Searches the current setup list for a given team code. */
void *SeasonSetup_FindTeamEntryByCode(u8 *arg0, s32 arg1) {
    D7CF0_Pair it;
    D7CF0_Pair begin;
    D7CF0_Pair end;
    SeasonTeamSetupList_CursorClear(&it);
    SeasonTeamSetupList_CursorBegin(&begin, (s32)(arg0 + 0x11C));
    SeasonTeamSetupList_CopySearchCursor(&it, &begin);
    for (; (SeasonTeamSetupList_CursorEnd(&end, (int *)(arg0 + 0x11C)), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
        if (arg1 == *(s32 *)SeasonTeamSetupList_CursorGet(&it)) break;
    }
    return SeasonTeamSetupList_CursorGet(&it);
}

/* Clears both words of a team setup search cursor. */
void SeasonTeamSetupList_CursorClear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma scheduling off
/* Copies the team setup search cursor. */
void SeasonTeamSetupList_CopySearchCursor(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

void *SeasonTeamSetupList_RowAt(void *arg0, u32 arg1);
#pragma dont_inline on
void *SeasonSetup_GetTeamEntry(u8 *arg0, u32 arg1) {
    return SeasonTeamSetupList_RowAt(arg0 + 0x11c, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void *SeasonTeamSetupList_RowAt(void *arg0, u32 arg1) {
    return SeasonTeamSetupList_GetRow(arg0, arg1);
}
#pragma dont_inline reset

void *SeasonSetup_GetUserTeamEntry(u8 *arg0) {
    return SeasonSetup_GetTeamEntry(arg0, *(u32 *)(arg0 + 0x108));
}

#pragma scheduling on
/* One team of the new season (list at +0x11C): code (0x41 / 0x42 = expansion), league, division. */
typedef struct SeasonTeamEntry {
    s32 team;                    /* +0x00 */
    u8 unk4[4];
    s32 league;                  /* +0x08 */
    s32 division;                /* +0x0C */
    u8 unk10[4];
    s32 unk14;                   /* +0x14 */
} SeasonTeamEntry;
void SeasonSetup_MoveTeamToEnd();
void *SeasonSetup_GetExpansionCode();
void Season_PlaceTeam();
void ExpansionTeams_StartImport();
void Season_ImportArrangeTeams();
void Season_SetUserTeam();
void Season_RebuildDivisions();
/* Creates the season: puts every team in its league and division. */
void Season_PlaceTeams(u8 *arg0) {
    D7CF0_Pair it;
    D7CF0_Pair copy1;
    D7CF0_Pair copy2;
    D7CF0_Pair end;
    s32 n;
    s32 team;
    s32 slot;
    SeasonTeamEntry *a;
    SeasonTeamEntry *b;
    SeasonTeamEntry *c;
    s32 season;

    if (arg0[0x113] != 0) {
        SeasonSetup_MoveTeamToEnd(arg0, 0x41, 0x1E);
        SeasonSetup_MoveTeamToEnd(arg0, 0x42, 0x1F);
    }
    ExpansionTeams_New();
    ExpansionTeams_StartImport(ExpansionTeams_Get());
    n = 0;
    SeasonTeamSetupList_CursorBegin(&it, (s32)(arg0 + 0x11C));
    while (SeasonTeamSetupList_CursorEnd(&end, (int *)(arg0 + 0x11C)), SeasonTeamSetupList_CursorNotEqual(&it, &end)) {
        if (((SeasonTeamEntry *)SeasonTeamSetupList_CursorGet(&it))->team == 0x41) {
            team = (s32)SeasonSetup_GetExpansionCode(arg0, SeasonTeamSetupList_CursorCopy(&copy1, &it));
            slot = 0x1E;
        } else if (((SeasonTeamEntry *)SeasonTeamSetupList_CursorGet(&it))->team == 0x42) {
            team = (s32)SeasonSetup_GetExpansionCode(arg0, SeasonTeamSetupList_CursorCopy(&copy2, &it));
            slot = 0x1F;
        } else {
            team = ((SeasonTeamEntry *)SeasonTeamSetupList_CursorGet(&it))->team;
            slot = n++;
        }
        a = SeasonTeamSetupList_CursorGet(&it);
        b = SeasonTeamSetupList_CursorGet(&it);
        c = SeasonTeamSetupList_CursorGet(&it);
        Season_PlaceTeam(ExpansionTeams_Get(), slot, team, c->league, b->division, a->unk14);
        SeasonTeamSetupList_CursorAdvance((s32 *)&it);
    }
    Season_ImportArrangeTeams(ExpansionTeams_Get());
    season = *(s32 *)(arg0 + 0x108);
    Season_SetUserTeam(season);
    Season_SetUserLeague(Team_GetLeague(season));
    Season_SetUserDivision(Team_GetDivision(season));
    Season_RebuildDivisions(ExpansionTeams_Get());
    ExpansionTeams_Free();
}
#pragma scheduling off

void SeasonTeamSetupList_EraseRow(void *arg0, void *arg1, void *arg2);
#pragma scheduling on
#pragma dont_inline on
/* Moves a team to the end of the list of the season being prepared; used with the two expansion teams. */
void SeasonSetup_MoveTeamToEnd(u8 *arg0, s32 arg1) {
    s32 buf[9];
    D7CF0_Pair it;
    D7CF0_Pair ret;
    D7CF0_Pair cpy;
    int i;
    SeasonTeamEntry_Init(buf);
    SeasonTeamSetupList_CursorBegin(&it, (s32)(arg0 + 0x11C));
    for (i = 0; i < *(s32 *)(arg0 + 0x104); i++) {
        if (arg1 == *(s32 *)SeasonTeamSetupList_CursorGet(&it)) {
            CustomLeagueMenu_AssignTeamEntry(buf, SeasonTeamSetupList_CursorGet(&it));
            SeasonTeamSetupList_EraseRow(&ret, arg0 + 0x11C, ((void *(*)(void *, void *))SeasonTeamSetupList_CursorCopy)(&cpy, &it));
            break;
        }
        SeasonTeamSetupList_CursorAdvance((s32 *)&it);
    }
    SeasonTeamSetupList_AddRow(arg0 + 0x11C, buf);
}
#pragma dont_inline reset
#pragma scheduling off
#pragma scheduling 750
/* Erases a team setup row and shifts later rows toward the gap. */
void SeasonTeamSetupList_EraseRow(void *arg0, void *arg1, void *arg2) {
    u32 a; u32 i;
    a = fn_1_69F324((int *)arg1);
    i = fn_1_69F030((int *)arg2);
    if (fn_1_69F324((int *)arg1) != 0) {
        for (; i < a - 1; i++) {
            CustomLeagueMenu_AssignTeamEntry(SeasonTeamSetupList_RowAt(arg1, i), SeasonTeamSetupList_RowAt(arg1, i + 1));
        }
        SeasonTeamSetupList_RemoveLastRow(arg1);
        SeasonTeamSetupList_CursorCopy(arg0, arg2);
    } else {
        SeasonTeamSetupList_CursorEnd(arg0, (int *)arg1);
    }
}
#pragma scheduling reset

#pragma scheduling reset

int fn_1_69F030(int* arg0) { return *arg0; }

int SeasonTeamSetupList_RemoveLastRow(void *arg0) {
    return SeasonTeamSetupList_PopRow(arg0);
}

/* Tells which team really plays in an expansion place: the game's own or an Arrange one. */
void *SeasonSetup_GetExpansionCode(void *arg0, void *arg1) {
    if (*(s32 *)((u8 *)SeasonTeamSetupList_CursorGet(arg1) + 4) == 0x41 && *(u8 *)((u8 *)SeasonTeamSetupList_CursorGet(arg1) + 0x1C) == 0) {
        return *(void **)SeasonTeamSetupList_CursorGet(arg1);
    }
    return (u8 *)*(void **)((u8 *)SeasonTeamSetupList_CursorGet(arg1) + 0x18) + 0x20;
}

extern void *lbl_1_data_15F974[];
void *SeasonTeamSetupList_Init(void *);
void *SeasonTeamSetupList_InitBlock(void *);
/* Initializes an empty segmented team setup list. */
void *SeasonTeamSetupList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15F974);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonTeamSetupList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SeasonTeamSetupList_ClearRows(void *);
void *SeasonTeamSetupList_DestroyBlockChain(void *, s32);
/* Clears team setup list storage and optionally frees the list. */
void *SeasonTeamSetupList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15F974);
        SeasonTeamSetupList_ClearRows(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonTeamSetupList_DestroyBlockChain((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonTeamSetupList_AddBlock(void *arg0);
/* Appends a team setup row, growing the list when necessary. */
int SeasonTeamSetupList_AppendRow(void *arg0, void *arg1) {
    CustomLeagueMenu_AssignTeamEntry((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x24 + 12, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        SeasonTeamSetupList_AddBlock(arg0);
    }
    return 1;
}

int SeasonTeamSetupList_DropLastBlock(void *);
#pragma cplusplus on
struct VNode69F438 {
    virtual void vf08(int);
};
#pragma cplusplus reset
typedef struct DLNode69F438 { void *vt; struct DLNode69F438 *next; struct DLNode69F438 *prev; } DLNode69F438;
/* Removes the last team setup row and trims empty storage. */
int SeasonTeamSetupList_PopRow(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        SeasonTeamSetupList_DropLastBlock(arg0);
    }
    return 1;
}

/* Finds a team setup row by index in the segmented list. */
void *SeasonTeamSetupList_GetRow(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x24 + 12;
}

void *SeasonTeamSetupList_RowAt_69F5CC(void *, u32);
#pragma dont_inline on
/* Clears the destination and copies all rows from another setup list. */
void *SeasonTeamSetupList_CopyRows(void *arg0, void *arg1) {
    u32 i;
    SeasonTeamSetupList_ClearRows(arg0);
    for (i = 0; i < fn_1_69F324(arg1); i++) {
        SeasonTeamSetupList_AppendRow(arg0, SeasonTeamSetupList_RowAt_69F5CC(arg1, i));
    }
    return arg0;
}
#pragma dont_inline reset
int fn_1_69F324(int* arg0) { return arg0[1]; }

extern void *lbl_1_data_15F980[];
void SeasonTeamEntry_Init(void *);
void *OptionsRow_Init(void *);
void OptionsRow_Build(void *);
#pragma cplusplus on
/* Releases the blocks of team setup rows and resets the list. */
extern "C" int SeasonTeamSetupList_ClearRows(void *arg0) {
    V69F32C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(V69F32C **)((char *)arg0 + 0x14);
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

/* Allocates and links the next block of team setup rows. */
int SeasonTeamSetupList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x90c, 1);
    if (node != 0) {
        node = SeasonTeamSetupList_InitBlock(node);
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

#pragma cplusplus on
/* Unlinks and frees the last block of team setup rows. */
int SeasonTeamSetupList_DropLastBlock(void *arg0) {
    DLNode69F438 *node = *(DLNode69F438 **)((u8 *)arg0 + 0x18);
    if ((u8 *)node == (u8 *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        ((VNode69F438 *)node)->vf08(1);
    }
    *(s32 *)((u8 *)arg0 + 0xC) = 0x3F;
    *(s32 *)((u8 *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

/* Initializes a linked block of 64 team setup records. */
void *SeasonTeamSetupList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x90c;
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((u8 *)lbl_1_data_15F980);
    do {
        SeasonTeamEntry_Init(p);
        p += 0x24;
    } while (p < end);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
/* Destroys a chain of blocks owned by the team setup list. */
extern "C" void *SeasonTeamSetupList_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V69F32C *obj = *(V69F32C **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_15F980);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(V69F32C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline on
void *SeasonTeamSetupList_RowAt_69F5CC(void *arg0, u32 arg1) {
    return SeasonTeamSetupList_GetRow(arg0, arg1);
}

#pragma cplusplus on
/* Makes a row of the OPTIONS screen. */
extern "C" void *OptionRow_New(void *arg0) {
    V69F5D0 *p;
    void *obj = Memory_New(0x110);
    if (obj != 0) {
        obj = OptionsRow_Init(obj);
    }
    p = (V69F5D0 *)obj;
    if (p != 0) {
        p = p->vf20(arg0, -1);
        if (p != 0) {
            OptionsRow_Build(p);
        }
    }
    return p;
}

/* Initializes an options row and clears its display fields. */
void *OptionsRow_Init(void *arg0);


#pragma pool_data on
/* Builds the labels and value graphics for an options row. */
extern "C" void OptionsRow_Build(void *p);
#pragma pool_data reset
int SeasonTeamSetupList_PopRow(void *);


void *lbl_1_data_15F8C8[3] = { 0, 0, (void *)SeasonMatchBonus_Destroy };
void *lbl_1_data_15F8D4[3] = { 0, 0, (void *)SeasonMatchBonusMap_Destroy };
void *lbl_1_data_15F8E0[30] = {
    0, 0, (void *)SeasonTravelDayAdvance_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonTravelDayAdvance_Update,
    (void *)SeasonTravelDayAdvance_Release, (void *)SeasonTravelDayAdvance_Start, (void *)SeasonTravelDayAdvance_Setup,
    (void *)SeasonTravelDayAdvance_AttachCalendarAndDayWork, (void *)DayAdvance_StepIdle,
    (void *)SeasonTravelDayAdvance_ResetRecordCursors, (void *)DayAdvance_MoveDate,
    (void *)SeasonTravelDayAdvance_StepWinterGrowth, (void *)DayAdvance_StepBegin,
    (void *)DayAdvance_StepBattingRecords, (void *)DayAdvance_StepPitchingRecords,
    (void *)SeasonTravelDayAdvance_StepBattingRecords, (void *)SeasonTravelDayAdvance_StepPitchingRecords,
    (void *)DayAdvance_StepRestPitchers, (void *)DayAdvance_StepEndDay, (void *)DayAdvance_StepWaitTeams,
    (void *)SeasonTravelDayAdvance_StepUpdateLeaders, (void *)DayAdvance_StartTeamDecisions,
    (void *)SeasonTravelDayAdvance_StepNextDay, (void *)DayAdvance_StepWaitNight, (void *)DayAdvance_StepWaitDay,
    (void *)DayAdvance_StepFinish, (void *)DayAdvance_StartJumpTo, 0
};
s32 lbl_1_data_15F958 = -4;
void *lbl_1_data_15F95C[3] = { 0, 0, (void *)SeasonSetup_Destroy };
void *lbl_1_data_15F968[3] = { 0, 0, (void *)SeasonTeamSetupList_DestroyStorage };
void *lbl_1_data_15F974[3] = { 0, 0, (void *)SeasonTeamSetupList_Destroy };
void *lbl_1_data_15F980[4] = { 0, 0, (void *)SeasonTeamSetupList_DestroyBlockChain, 0 };


#pragma cplusplus reset

#pragma dont_inline reset
extern void * gSeasonSetup[4];

extern void * gSeasonSetup[4];

void * gSeasonSetup[4];
