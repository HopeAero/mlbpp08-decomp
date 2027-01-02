/* SeasonMatchBonus, SeasonTravelDayAdvance and SeasonMatchBonusMap. Code from 0x69B08C to 0x69D844 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/team_mark.h"
#include "game/roster/player_table.h"
#include "game/season/decline.h"
#include "game/season/finance_display.h"
#include "game/season/menu/custom_league_menu.h"
#include "game/season/season_data_base.h"
#include "game/season/season_practice_data.h"
#include "game/season/ui/roster_panel.h"
#include "game/season/ui/season_division_panel.h"
#include "game/season/ui/season_practice_panels.h"
#include "game/season/team_growth_sources.h"

/* Season Match Bonus Map: 0x18 bytes. */
typedef struct SeasonMatchBonusMap {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ void *unkC;
    /* 10 */ void *unk10;
    /* 14 */ void *unk14;
} SeasonMatchBonusMap;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void PostMatchIncome_CalcMatchRewards(void *, s32, s32, s32);
s32 PostMatchIncome_GetBonusEntry(void *, s32);
void *PostMatchIncome_GetBreakdown(void);
s32 PostMatchIncome_GetCategoryEntry(void *, s32);
void *SeasonMatchBonus_Init(void *);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
#else
#endif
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
extern void *Season_GetCalendar(void);
extern int Season_IsWinterBreak(void);
extern void *TeamGrowth_Get(void);
extern void TeamGrowth_Free(void *);
extern void TeamGrowth_New(void *);
extern int TeamGrowth_HasSaved(void *);
extern void TeamGrowth_AddSource(void *, s32, void *);
void fn_1_69CD74(int *, int);
typedef struct { u8 pad0[4]; u16 pitches; u8 pad6[6]; u8 xC; u8 xD; u8 xE; u8 xF; u8 x10; u8 x11; } Field_69B1EC;
typedef struct { u8 pad0[7]; u8 x7; u8 x8; u8 x9; u8 xA; u8 padB[6]; u8 x11; u8 x12; u8 pad13[3]; u8 x16; u8 pad17[2]; u8 x19; } Bat_69B1EC;
typedef struct { u8 pad0[2]; u8 id; u8 pad3[0x11]; const Bat_69B1EC *bat; const Field_69B1EC *field; u8 pad1C[0x10]; } Player_69B1EC;
typedef struct { u8 pad0[0xF8]; Player_69B1EC players[40]; u8 pad7D8[0x2B]; u8 score; u8 hits; u8 pad805; u8 innings[0x80]; u8 pitchers; } Team_69B1EC;
extern void *PostMatchIncome_SummarizeMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
void SeasonMatchBonus_CollectMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
void SeasonMatchBonus_CollectMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
void SeasonMatchBonus_CollectMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
struct L69B618_State;
int fn_1_69B610(int *);
void SeasonMatchBonus_UpdateBonusLevel(void *, struct L69B618_State *, s32, s32);
s32 SeasonMatchBonus_HasEventFlag(void *, s32);
void SeasonMatchBonusMap_FindCursor(void *, void *, void *);
void *memset(void *, int, unsigned long);
void *DayAdvance_CreateLong(void *);
void SeasonMatchBonusMap_InitEntry(void *, s32 *, s32 *);
void *SeasonTravelDayAdvance_Init(void *);
void DayAdvance_Start(void);
void DayAdvance_StepNextDay(void);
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
void *Season_GetChangeFlags(void);
void DayEvents_Clear(void);
s32 DayAdvance_StepUpdateLeaders(void *);
extern void *lbl_1_data_15F8E0[];

#pragma cplusplus on
struct V69D520 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20();
};
#pragma cplusplus reset

/* Retrieves the current breakdown of earnings. */

/* Finds a game income category in the earnings breakdown. */

/* Finds a supplemental reward in the earnings breakdown. */

#pragma use_lmw_stmw on

#pragma dont_inline on

extern __declspec(section ".rodata") s32 gBalanceTierThresholds[];

#pragma dont_inline reset

extern void *lbl_1_data_15F8C8[];
void *SeasonMatchBonusMap_Init(void *);
void *fn_1_69CD20(void *arg0);
void *SeasonMatchBonusMap_Destroy(void *arg0, int arg1);
typedef struct L69B17C_Obj { void *vtbl; int list[8]; } L69B17C_Obj;

void *SeasonMatchBonus_Init(void *);
void *gPostMatchIncomeContext[1];
/* Prepares the calculator for match earnings. */
void *PostMatchIncome_CreateCalculationContext(void) {
    if (gPostMatchIncomeContext[0] == NULL) {
        void *p = Memory_New(0x20);
        if (p != NULL) {
            p = SeasonMatchBonus_Init(p);
        }
        gPostMatchIncomeContext[0] = p;
        if (p == NULL) {
            return NULL;
        }
    }
    return gPostMatchIncomeContext[0];
}

#pragma cplusplus on
/* Releases the game earnings calculator. */
extern "C" void PostMatchIncome_DestroyCalculationContext(void) {
    V69F32C *p = *(V69F32C **)gPostMatchIncomeContext;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gPostMatchIncomeContext[0] = 0;
    }
}
#pragma cplusplus reset

typedef struct SeasonMatchBonus {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x10];
    /* 0014 */ u32 unk14;
    /* 0018 */ u32 unk18;
    /* 001C */ u32 unk1C;
} SeasonMatchBonus;
/* Initializes the match bonus object and its value map. */
void *SeasonMatchBonus_Init(void *arg0) {
    ((SeasonMatchBonus *)arg0)->vtable = ((u8 *)lbl_1_data_15F8C8);
    SeasonMatchBonusMap_Init(((SeasonMatchBonus *)arg0)->obj4);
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
extern void DayAdvance_MoveDate(u8 *);
extern s32 DayAdvance_StepBattingRecords(u8 *);
extern s32 DayAdvance_StepBegin(void *);
extern s32 DayAdvance_StepEndDay(void *);
extern s32 DayAdvance_StepPitchingRecords(u8 *);
extern s32 DayAdvance_StepRestPitchers(u8 *);
extern s32 DayAdvance_StepWaitDay(void *);
extern s32 DayAdvance_StepWaitNight(void *);
extern s32 DayAdvance_StepWaitTeams(void *);
extern void SeasonTravelDayAdvance_AttachCalendarAndDayWork(void *arg0);
extern s32 SeasonTravelDayAdvance_Destroy(s32 arg0, int arg1);
extern void SeasonTravelDayAdvance_ResetRecordCursors(void *arg0);
extern int SeasonTravelDayAdvance_StepBattingRecords(void *arg0);
extern int SeasonTravelDayAdvance_StepNextDay(u8 *arg0);
extern int SeasonTravelDayAdvance_StepPitchingRecords(void *arg0);
extern int SeasonTravelDayAdvance_StepUpdateLeaders(void *arg0);
extern void SeasonTravelDayAdvance_StepWinterGrowth(void);
extern void DayAdvance_StartJumpTo(u8 *, s32);
extern s32 DayAdvance_StepIdle(void);
extern s32 DayAdvance_StartTeamDecisions(void *);
extern s32 DayAdvance_StepFinish(u8 *);
extern void SeasonTravelDayAdvance_Setup(void);
extern void SeasonTravelDayAdvance_Update(void);
extern void SeasonTravelDayAdvance_Release(void);
extern void SeasonTravelDayAdvance_Start(void);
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
void SeasonMatchBonus_CalcAmountBelow(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcAmountAtMost(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SeasonMatchBonus_CalcAmountAtLeast(void *arg0, s32 arg1, s32 arg2, s32 arg3);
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
    *(s32 *)&((SeasonMatchBonus *)arg0)->unk14 = 0;
    *(s32 *)&((SeasonMatchBonus *)arg0)->unk18 = 0;
    *(s32 *)&((SeasonMatchBonus *)arg0)->unk1C = 0;
}

/* Marks an eligible match bonus event. */
void SeasonMatchBonus_SetEventFlag(void *arg0, s32 arg1) {
    u32 *flags;
    if (arg1 >= 0) {
        flags = &((SeasonMatchBonus *)arg0)->unk14;
        if (arg1 <= 19) {
            *flags |= 1 << arg1;
            return;
        }
    }
    if (arg1 >= 20) {
        flags = &((SeasonMatchBonus *)arg0)->unk18;
        if (arg1 <= 30) {
            *flags |= 1 << (arg1 - 20);
            return;
        }
    }
    if (arg1 >= 31) {
        flags = &((SeasonMatchBonus *)arg0)->unk1C;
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
        flags = &((SeasonMatchBonus *)arg0)->unk14;
        if (arg1 <= 19) {
            *flags &= ~(1 << arg1);
            return;
        }
    }
    if (arg1 >= 20) {
        flags = &((SeasonMatchBonus *)arg0)->unk18;
        if (arg1 <= 30) {
            *flags &= ~(1 << (arg1 - 20));
            return;
        }
    }
    if (arg1 >= 31) {
        flags = &((SeasonMatchBonus *)arg0)->unk1C;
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
    ((SeasonMatchBonusMap *)arg0)->unk0 = 0;
    ((SeasonMatchBonusMap *)arg0)->unk4 = 0;
}

/* Releases the bonus tree entries and optionally frees storage. */
s32 SeasonMatchBonusMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMatchBonusMap_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int SeasonMatchBonusMap_KeyLess(void *, void *, void *);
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
s32 DayAdvance_StepRecordsDone(u8 *);
s32 DayAdvance_StepCheckStop(u8 *);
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
    ((SeasonMatchBonusMap *)arg0)->unk8 = arg3;
    ((SeasonMatchBonusMap *)arg0)->unkC = arg4;
    ((SeasonMatchBonusMap *)arg0)->unk10 = arg5;
    ((SeasonMatchBonusMap *)arg0)->unk14 = arg6;
    return arg0;
}

/* Stores the category key and its value. */
void SeasonMatchBonusMap_InitEntry(void *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    ((SeasonMatchBonusMap *)arg0)->unk0 = *arg1;
    ((SeasonMatchBonusMap *)arg0)->unk4 = *arg2;
}

#pragma use_lmw_stmw reset

/* Compares two bonus category keys as signed integers. */
int SeasonMatchBonusMap_KeyLess(void *arg0, void *arg1, void *arg2) {
    return *(s32 *)arg1 < *(s32 *)arg2;
}

typedef struct SeasonTravelDayAdvance {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ void *unk38;
    /* 003C */ void *unk3C;
    /* 0040 */ u8 pad40[0x10];
    /* 0050 */ u8 unk50;
    /* 0051 */ u8 pad51[0x27];
    /* 0078 */ s32 unk78;
    /* 007C */ s32 unk7C;
} SeasonTravelDayAdvance;
/* Initializes the long day advance with record processing counters. */
void *SeasonTravelDayAdvance_Init(void *arg0) {
    DayAdvance_CreateLong(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15F8E0);
    ((SeasonTravelDayAdvance *)arg0)->unk78 = 0;
    ((SeasonTravelDayAdvance *)arg0)->unk7C = 0;
    return arg0;
}

extern void DayAdvance_DestroyLong(void *, int);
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
/* Creates the calendar and day-work objects used during travel. */
void SeasonTravelDayAdvance_AttachCalendarAndDayWork(void *arg0) {
    ((SeasonTravelDayAdvance *)arg0)->unk38 = SeasonRosterWork_New();
    ((SeasonTravelDayAdvance *)arg0)->unk3C = SeasonDayTasks_New(arg0);
}

void DayAdvanceLong_Update(void);
void SeasonTravelDayAdvance_Update(void) {
    DayAdvanceLong_Update();
}

void DayAdvanceLong_Release(void);
void SeasonTravelDayAdvance_Release(void) {
    DayAdvanceLong_Release();
    fn_1_6CC6CC();
    fn_1_6AD408();
}

void DayAdvance_ResetRecordSteps(s32 *);
/* Resets the travel step and both record cursors. */
void SeasonTravelDayAdvance_ResetRecordCursors(void *arg0) {
    DayAdvance_ResetRecordSteps(arg0);
    ((SeasonTravelDayAdvance *)arg0)->unk78 = 0;
    ((SeasonTravelDayAdvance *)arg0)->unk7C = 0;
}

/* Processes one batting record category and advances when the batting pass is complete. */
int SeasonTravelDayAdvance_StepBattingRecords(void *arg0) {
    ((SeasonTravelDayAdvance *)arg0)->unk50 = 1;
    Record_UpdateCareerBatting(((SeasonTravelDayAdvance *)arg0)->unk78);
    if (++((SeasonTravelDayAdvance *)arg0)->unk78 > 18) {
        DayAdvance_StepRecordsDone(arg0);
    }
    return 1;
}

/* Processes one pitching record category and advances when the pitching pass is complete. */
int SeasonTravelDayAdvance_StepPitchingRecords(void *arg0) {
    ((SeasonTravelDayAdvance *)arg0)->unk50 = 1;
    Record_UpdateCareerPitching(((SeasonTravelDayAdvance *)arg0)->unk7C);
    if (++((SeasonTravelDayAdvance *)arg0)->unk7C > 14) {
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

void SeasonTravelDayAdvance_Start(void) {
    DayAdvance_Start();
}

#pragma dont_inline reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling off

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

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma cplusplus on

/* Initializes an options row and clears its display fields. */

#pragma pool_data on
/* Builds the labels and value graphics for an options row. */
#pragma pool_data reset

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

#pragma cplusplus reset

#pragma dont_inline reset
