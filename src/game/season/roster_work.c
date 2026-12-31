/* Functions from 0x005D3C20 to 0x005D4B68 of ovl_main. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
extern s32 LeagueBests_GetValue(s32, s32);
extern s32 PerformanceScore_CalcPoints(s32, s32, s32, s32);
#pragma cplusplus on
struct CObj53EA30 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(s32); virtual s32 vf14(u16); };
#pragma cplusplus reset
struct Obj5C7114;
extern void RosterWork_ListByDraftOrder(struct Obj5C7114 *);
extern void RosterWork_ListShuffled(struct Obj5C7114 *);
extern s32 Season_GetCalendar(void);
extern void RosterWork_PlanPostseason(void *);
extern void RosterWork_PlanSeries(void *, int);
extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;
#pragma cplusplus on
struct Obj5DAE4C {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void *vf174();
    virtual void *vf178(); virtual void *vf17C(); virtual void *vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual s32 vf19C(); virtual void vf1A0();
    char pad4[0x2B94]; void *m2B98; void *m2B9C; void *m2BA0; void *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0; void *m2BB4;
};
typedef void (Obj5DAE4C::*Obj5DAE4CFn)();
#pragma cplusplus reset
extern s32 Season_IsEventDay(s32, s32, u32);
#pragma cplusplus on
extern "C" s32 Season_GetNextDay(void *, u32);
#pragma cplusplus reset

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
extern void *lbl_1_data_1509F0[];
extern void Memory_Delete(void *);
extern void UpdateTask_Create(void *);
extern void TeamIdList_Create(void *);
extern void TeamIdListIter_Init(void *);

extern void Memory_Delete(void *);
extern u32 *TeamIdStore_GetAt(void *, int);
extern u32 TeamIdList_GetCount(void *);
static inline f32 fn_1_5D4A7C_min(f32 a, f32 b) {
    return (a > b) ? b : a;
}
extern void FrameBudget_Start(void *);
extern void FrameBudget_Measure(void *);
extern float FrameBudget_GetSpent(u8 *);
extern int FrameBudget_IsSpent(void *);
extern int RosterWork_IsBusy(void *);
#pragma cplusplus on
class Obj5E0628 {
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
class Obj5D3D7C;
typedef void (Obj5D3D7C::*Obj5D3D7CFn)();
class Obj5D3D7C {
public:
    char pad[0x38];
    Obj5D3D7CFn pmf;
    char pad2[0x16C - 0x38 - 12];
    char sub[4];
};
#pragma cplusplus reset

#pragma cplusplus on
class Obj5D64D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30(s32);
    virtual u32 *vf34();
    virtual u32 *vf38();
};
extern "C" s32 Season_IsRegularSeason(Obj5D64D4 *);
extern "C" int Season_IsTiebreakerTime(Obj5D64D4 *);
extern "C" int Season_IsDivisionSeriesTime(Obj5D64D4 *);
extern "C" int Season_IsChampionshipTime(Obj5D64D4 *);
extern "C" int Season_IsPostseason(Obj5D64D4 *);
#pragma cplusplus reset

typedef struct Obj5C7114 {
    u8 pad0[0x38];
    fn_1_1B812C_vec vec38;
    u8 list44[0x120];
    u8 teamIter[8];
    u8 running;
} Obj5C7114;


extern void Memory_Delete(void *);
extern void TeamIdList_Empty(void *);
extern s32 Season_CountTeams(void);
extern void TeamIdList_Add(void *, s32 *);
extern void TeamIdList_Begin(void *, void *);
extern void TeamIdListIter_Assign(void *, void *);
extern void *CpuTrade_Get(void);
extern void CpuTrade_StartDay(void);
extern s32 *Draft_GetOrder(void);
extern void Season_CollectTeams(void *, s32);
extern int Random_GetRange(s32, s32);
extern void TeamIdList_Swap(void *, int, int);
extern void TeamIdList_SwapEntries(void *, int, int);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void TeamIdList_Create(void *);
extern void TeamIdListIter_Init(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void fn_1_32EB0(void *);
void UpdateTask_End_4B1C(void *);
extern void *RosterPlan_GetShared(void);
extern void *TeamIdListIter_GetItem(void *);
extern void RosterPlan_LoadTeam(void *, s32, s32);
extern void *lbl_1_data_15099C[];
extern void *lbl_1_data_1509A8[];
extern void TeamIdList_End(void *, void *);
extern void *TeamIdListIter_Next(void *);
extern void RosterPlan_DestroyShared(void);
extern void TeamRoles_ApplyPlan();
extern void Roster_RefreshTeam(int, int);
extern void MajorsPicker_Create(void *);
extern void MajorsPicker_Run(void *);
extern void *MajorsPicker_Destroy(void *, s32);
#pragma dont_inline on

extern void fn_1_32EB0(void *);
extern void *TeamIdListIter_GetItem(void *);
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_LoadTeam(void *, s32, s32);


#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset


/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;

#pragma dont_inline on

#pragma dont_inline reset


#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)

#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#undef A
#undef D0
#undef D1

#undef A
#undef D0
#undef D1
#undef A
#undef D0
#undef D1


#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma opt_propagation off
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma cplusplus on
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma opt_propagation reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling off


#pragma scheduling reset

#pragma dont_inline on


#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *PlayerFilter_Get(void);
#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma dont_inline reset


/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *RosterPlan_GetShared(void);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);
#define W(i) ((s32 (*)(void *, s32))LeagueBests_GetValue)(self, i)
#define A ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPoints)
#define B ((u32 (*)(s32, s32, u32, s32))PerformanceScore_CalcPointsLowerBetter)


#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset


#pragma dont_inline on


#pragma dont_inline reset
extern u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);

#pragma dont_inline on


#pragma dont_inline reset
int Random_GetBelow();


#pragma dont_inline on

#pragma dont_inline reset

extern s32 LeagueBests_GetValue(s32, s32);
extern s32 PerformanceScore_CalcPoints(s32, s32, s32, s32);

extern u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);


#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

#pragma dont_inline reset


#pragma inline_depth(0)

#pragma inline_depth(1000)


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void *PlayerFilter_Get(void);
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on
#pragma scheduling 7400

#pragma use_lmw_stmw reset
#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


u32 Season_GetToday(void);
int Random_GetBelow();
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


void FrameBudget_Create(u32 *);
void *fn_1_5D98F8(void *);
typedef struct { s32 a, b, c; } V5D3C20;
typedef struct { s32 a, b; f32 c; u8 d, e, f; } T5D3C20;
extern void *lbl_1_data_1509F0[];

typedef struct { s32 delta; s32 index; void (*run)(); } Step5D3C;
extern void fn_1_5D3E34(void);
extern void RosterWork_StepBegin(void *);
extern void RosterWork_StepTeam(Obj5C7114 *);
extern void RosterWork_StepTrade(Obj5C7114 *);
extern void RosterWork_StepReleaseExtra(u8 *);
extern void RosterWork_StepSignFreeAgents(Obj5C7114 *);
extern void RosterWork_StepNextTeam(Obj5C7114 *);
extern void RosterWork_StepCheckRoster(Obj5C7114 *);
extern void RosterWork_StepChooseMajors(void *);
extern void RosterWork_StepStore(Obj5C7114 *);
extern void RosterWork_StepNextRoster(Obj5C7114 *);
extern void RosterWork_StepFinish(Obj5C7114 *);
Step5D3C next5D3C20_1 = { 0, -1, (void (*)())fn_1_5D3E34 };
Step5D3C next5D3ED8_1 = { 0, -1, (void (*)())RosterWork_StepFinish };
Step5D3C next5D4148_1 = { 0, -1, (void (*)())RosterWork_StepTeam };
Step5D3C next5D41FC_1 = { 0, -1, (void (*)())RosterWork_StepTeam };
static Step5D3C next5D42C0_1 = { 0, -1, (void (*)())RosterWork_StepNextTeam };
static Step5D3C next5D42C0_2 = { 0, -1, (void (*)())RosterWork_StepTrade };
static Step5D3C next5D42C0_3 = { 0, -1, (void (*)())RosterWork_StepNextTeam };
Step5D3C next5D43C4_1 = { 0, -1, (void (*)())RosterWork_StepReleaseExtra };
Step5D3C next5D43C4_2 = { 0, -1, (void (*)())RosterWork_StepNextTeam };
Step5D3C next5D446C_1 = { 0, -1, (void (*)())RosterWork_StepSignFreeAgents };
Step5D3C next5D446C_2 = { 0, -1, (void (*)())RosterWork_StepNextTeam };
Step5D3C next5D44E4_1 = { 0, -1, (void (*)())RosterWork_StepNextTeam };
static Step5D3C next5D454C_1 = { 0, -1, (void (*)())RosterWork_StepFinish };
static Step5D3C next5D454C_2 = { 0, -1, (void (*)())RosterWork_StepCheckRoster };
static Step5D3C next5D454C_3 = { 0, -1, (void (*)())RosterWork_StepTeam };
extern Step5D3C next5D462C_1;
extern Step5D3C next5D462C_2;


extern Step5D3C next5D487C_1;
extern Step5D3C next5D48C4_1;
extern Step5D3C next5D48C4_2;
extern Step5D3C next5D4974_1;

extern int FrameBudget_Destroy(int, int);
Step5D3C next5D462C_1 = { 0, -1, (void (*)())RosterWork_StepChooseMajors };
Step5D3C next5D462C_2 = { 0, -1, (void (*)())RosterWork_StepNextRoster };
void *lbl_1_data_15099C[3] = { 0, (void *)0xffffffff, (void *)RosterWork_StepStore };
void *lbl_1_data_1509A8[3] = { 0, (void *)0xffffffff, (void *)RosterWork_StepStore };
Step5D3C next5D487C_1 = { 0, -1, (void (*)())RosterWork_StepNextRoster };
Step5D3C next5D48C4_1 = { 0, -1, (void (*)())RosterWork_StepFinish };
Step5D3C next5D48C4_2 = { 0, -1, (void (*)())RosterWork_StepCheckRoster };
Step5D3C next5D4974_1 = { 0, -1, (void (*)())fn_1_5D3E34 };
Step5D3C next5D49F4_1 = { 0, -1, (void (*)())RosterWork_StepBegin };
void *RosterWork_Create(void *arg0) {
    T5D3C20 *t;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1509F0);
    *(V5D3C20 *)((u8 *)arg0 + 0x38) = *(V5D3C20 *)&next5D3C20_1;
    TeamIdList_Create((u8 *)arg0 + 0x44);
    TeamIdListIter_Init((u8 *)arg0 + 0x164);
    FrameBudget_Create((u32 *)((u8 *)arg0 + 0x16c));
    fn_1_5D98F8((u8 *)arg0 + 0x17c);
    t = (T5D3C20 *)((u8 *)arg0 + 0x1c5c);
    t->b = t->a = 0;
    t->c = 0.0f;
    t->f = t->e = t->d = 0;
    return arg0;
}

extern void CpuTrade_New(void);
extern void *fn_1_5D9930(void *, int);
extern int FrameBudget_Destroy(int, int);
u8 *RosterWork_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_5D9930(arg0 + 0x17C, -1);
        FrameBudget_Destroy((int)(arg0 + 0x16C), -1);
        TeamIdList_Destroy(arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void RosterWork_Init(Obj5E0628 *arg0) {
    RosterPlan_GetShared();
    arg0->vf24();
}

#pragma cplusplus on
extern "C" void RosterWork_Update(Obj5D3D7C *arg0) {
    fn_1_32EB0(arg0);
    FrameBudget_Start(&arg0->sub);
    while (!FrameBudget_IsSpent(&arg0->sub) && RosterWork_IsBusy(arg0))
    {
        (arg0->*(arg0->pmf))();
        FrameBudget_Measure(&arg0->sub);
        FrameBudget_GetSpent((u8 *)&arg0->sub);
        FrameBudget_GetSpent((u8 *)&arg0->sub);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void UpdateTask_End_4B1C(void *);
void CpuTrade_Free(void *);
void RosterWork_End(void *arg0) {
    CpuTrade_Free(arg0);
    UpdateTask_End_4B1C(arg0);
}

void RosterWork_CreateTrade(void) { CpuTrade_New(); }

void fn_1_5D3E34(void) {
}

#pragma dont_inline on
void RosterWork_MarkTeam(u8 *arg0, s32 arg1) {
    *(u32 *)(arg0 + 0x1C60) |= 1 << arg1;
}
#pragma dont_inline reset

s32 RosterWork_IsTeamMarked(u8 *arg0, s32 arg1) {
    return (*(u32 *)(arg0 + 0x1C60) & (1 << arg1)) != 0;
}

void Roster_ReplanTeam(s32 arg0) {
    u8 buf[0x1B90];
    RosterPlan_LoadTeam(RosterPlan_GetShared(), arg0, 1);
    MajorsPicker_Create(buf);
    MajorsPicker_Run(buf);
    TeamRoles_ApplyPlan();
    Roster_RefreshTeam(1, arg0);
    RosterPlan_DestroyShared();
    MajorsPicker_Destroy(buf, -1);
}

#pragma dont_inline on
void RosterWork_StepBegin(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x1c60) = 0;
    if (Season_IsRegularSeason((void *)Season_GetCalendar()) != 0) {
        RosterWork_ListShuffled(arg0);
    } else if (Season_IsPostseason((void *)Season_GetCalendar()) != 0 || Season_IsTiebreakerTime((void *)Season_GetCalendar()) != 0) {
        RosterWork_PlanPostseason(arg0);
        *(fn_1_1B812C_vec *)((u8 *)arg0 + 0x38) = *(fn_1_1B812C_vec *)&next5D3ED8_1;
    } else {
        RosterWork_ListByDraftOrder(arg0);
    }
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" s32 Season_IsDayInRange(u32 *, u32);
extern "C" int Season_IsWorldSeriesTime(Obj5D64D4 *);

#pragma cplusplus reset
void RosterWork_PlanPostseason(void *arg0) {
    s32 i;
    if (Season_IsDivisionSeriesTime((void *)Season_GetCalendar()) != 0) {
        for (i = 0; i < 4; i++) {
            RosterWork_PlanSeries(arg0, i);
        }
    } else if (Season_IsChampionshipTime((void *)Season_GetCalendar()) != 0) {
        for (i = 0; i < 2; i++) {
            RosterWork_PlanSeries(arg0, i + 4);
        }
    } else if (Season_IsWorldSeriesTime((void *)Season_GetCalendar()) != 0) {
        RosterWork_PlanSeries(arg0, 6);
    } else {
        Season_IsTiebreakerTime((void *)Season_GetCalendar());
    }
    RosterPlan_DestroyShared();
}

extern int *Postseason_GetSeries(int);
extern int Postseason_CheckSeriesWinner(int);
extern int Season_IsTeamPlace(int);
extern void *PlayerFilter_Get(void);
extern int CpuTeam_SignFreeAgents(void);
extern void CpuTeam_ReleaseExtra(void *);
extern void RosterWork_PlanTeam(void *, int);

void RosterWork_PlanSeries(void *arg0, int arg1) {
    int *r31 = Postseason_GetSeries(arg1);
    int r3 = Postseason_CheckSeriesWinner(arg1);
    if (r3 != 2) {
        if (arg1 != 6) {
            RosterWork_PlanTeam(arg0, *(int *)((u8 *)r31 + r3 * 4 + 8));
        }
    } else {
        RosterWork_PlanTeam(arg0, r31[2]);
        RosterWork_PlanTeam(arg0, r31[3]);
    }
}

void RosterWork_PlanTeam(void *arg0, int arg1) {
    u8 buf[0x1B90];
    if (Season_IsTeamPlace(arg1) != 0) {
        if (((struct CObj53EA30 *)PlayerFilter_Get())->vf10(arg1) != 0) {
            RosterPlan_LoadTeam(RosterPlan_GetShared(), arg1, 0);
            MajorsPicker_Create(buf);
            MajorsPicker_Run(buf);
            TeamRoles_ApplyPlan();
            MajorsPicker_Destroy(buf, -1);
        }
    }
}

#pragma dont_inline reset

void RosterWork_ListByDraftOrder(Obj5C7114 *arg0) {
    s32 *p;
    u32 i;
    s32 tmp[2];
    TeamIdList_Empty(arg0->list44);
    *(u32 *)((u8 *)arg0 + 0x1C5C) = Season_CountTeams();
    p = Draft_GetOrder();
    for (i = 0; i < *(u32 *)((u8 *)arg0 + 0x1C5C); i++) {
        TeamIdList_Add(arg0->list44, p);
        p++;
    }
    TeamIdList_Begin(tmp, arg0->list44);
    TeamIdListIter_Assign(arg0->teamIter, tmp);
    CpuTrade_Get();
    CpuTrade_StartDay();
    arg0->vec38 = *(fn_1_1B812C_vec *)&next5D4148_1;
}

void RosterWork_ListShuffled(Obj5C7114 *arg0) {
    u32 i;
    s32 tmp[2];
    TeamIdList_Empty(arg0->list44);
    Season_CollectTeams(arg0->list44, 0);
    *(u32 *)((u8 *)arg0 + 0x1C5C) = TeamIdList_GetCount(arg0->list44);
    for (i = 1; i < *(u32 *)((u8 *)arg0 + 0x1C5C); i++) {
        TeamIdList_Swap(arg0->list44, i, Random_GetRange(0, i));
    }
    TeamIdList_Begin(tmp, arg0->list44);
    TeamIdListIter_Assign(arg0->teamIter, tmp);
    CpuTrade_Get();
    CpuTrade_StartDay();
    arg0->vec38 = *(fn_1_1B812C_vec *)&next5D41FC_1;
}

void TeamIdList_Swap(void *arg0, int a, int b) {
    TeamIdList_SwapEntries(arg0, a, b);
}

extern void Roster_FixIfInvalid(s32);
#pragma cplusplus on
class CObj634520 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual int vf24();
};
extern "C" void RosterWork_StepTeam(Obj5C7114 *arg0) {
    s32 id = *(s32 *)TeamIdListIter_GetItem(arg0->teamIter);
    Roster_FixIfInvalid(id);
    if (((CObj634520 *)CpuTrade_Get())->vf24() == 0) {
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D42C0_1;
    } else if (((struct CObj53EA30 *)PlayerFilter_Get())->vf10(id) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1C69) = 0;
        RosterPlan_LoadTeam(RosterPlan_GetShared(), id, 0);
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D42C0_2;
    } else {
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D42C0_3;
    }
}

struct Loaded5D43C4 { s32 a, b; u8 c; Loaded5D43C4() {} };
class Src5D43C4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual Loaded5D43C4 get();
};
extern "C" void RosterWork_StepTrade(Obj5C7114 *arg0) {
    Loaded5D43C4 r = ((Src5D43C4 *)CpuTrade_Get())->get();
    u8 c = r.c;
    M2C_FIELD(arg0, u8 *, 0x1C69) = c;
    if (c == 0) {
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D43C4_1;
    } else {
        RosterWork_MarkTeam((u8 *)arg0, r.a);
        RosterWork_MarkTeam((u8 *)arg0, r.b);
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D43C4_2;
    }
}

void RosterWork_PlanTeam(void *arg0, int arg1);
extern "C" void RosterWork_StepReleaseExtra(u8 *arg0) {
    CpuTeam_ReleaseExtra(arg0 + 0x17C);
    if (arg0[0x1C69] == 0) {
        *(fn_1_1B812C_vec *)(arg0 + 0x38) = *(fn_1_1B812C_vec *)&next5D446C_1;
    } else {
        *(fn_1_1B812C_vec *)(arg0 + 0x38) = *(fn_1_1B812C_vec *)&next5D446C_2;
    }
}

#pragma cplusplus reset
void RosterWork_StepSignFreeAgents(Obj5C7114 *arg0) {
    if (CpuTeam_SignFreeAgents() != 0) {
        RosterWork_MarkTeam((u8 *)arg0, *(s32 *)TeamIdListIter_GetItem(arg0->teamIter));
    }
    arg0->vec38 = *(fn_1_1B812C_vec *)&next5D44E4_1;
}

extern void RosterWork_GoToFirstTeam(Obj5C7114 *);
void RosterWork_StepNextTeam(Obj5C7114 *arg0) {
    extern int TeamIdListIter_IsSame(void *, void *);
    extern void RosterWork_AddProgress(u8 *);
    extern s32 Season_IsWinter(void *);
    s32 tmp[4];
    TeamIdListIter_Next(arg0->teamIter);
    RosterWork_AddProgress((u8 *)arg0);
    TeamIdList_End(tmp, arg0->list44);
    if (TeamIdListIter_IsSame(arg0->teamIter, tmp)) {
        RosterWork_GoToFirstTeam(arg0);
        if (Season_IsWinter((void *)Season_GetCalendar())) {
            RosterPlan_DestroyShared();
            arg0->vec38 = *(fn_1_1B812C_vec *)&next5D454C_1;
        } else {
            arg0->vec38 = *(fn_1_1B812C_vec *)&next5D454C_2;
        }
    } else {
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D454C_3;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void RosterWork_StepCheckRoster(Obj5C7114 *arg0) {
    extern s32 Roster_CheckValidity(s32);
    s32 id = *(s32 *)TeamIdListIter_GetItem(arg0->teamIter);
    PlayerFilter_Get();
    s32 flag = Roster_CheckValidity(id);
    s32 ret = ((struct CObj53EA30 *)PlayerFilter_Get())->vf10(id);
    if (flag != 0) {
        ret = 1;
    }
    if (ret != 0) {
        if (flag == 0 && RosterWork_IsTeamMarked((u8 *)arg0, id) == 0) {
            ret = 0;
        }
        u32 v = Season_GetToday();
        s32 n = Season_GetNextDay((void *)Season_GetCalendar(), v);
        if (Season_IsEventDay(Season_GetCalendar(), 0x3a, n) != 0 || Season_IsEventDay(Season_GetCalendar(), 0x3a, v) != 0) {
            ret = 1;
        }
        if (((struct CObj53EA30 *)PlayerFilter_Get())->vf10(id) != 0 && Random_GetBelow(10) == 0) {
            ret = 1;
        }
    }
    if (ret != 0) {
        RosterPlan_LoadTeam(RosterPlan_GetShared(), id, 1);
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D462C_1;
    } else {
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D462C_2;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void RosterWork_StepChooseMajors(void *arg0) {
    extern s32 Season_IsInPeriod(void *, s32, s32);
    u8 buf[0x1B90];
    if (Season_IsInPeriod((void *)Season_GetCalendar(), 0xE, Season_GetToday()) != 0
        || Season_IsInPeriod((void *)Season_GetCalendar(), 5, Season_GetToday()) != 0
        || Season_IsInPeriod((void *)Season_GetCalendar(), 6, Season_GetToday()) != 0) {
        *(fn_1_1B812C_vec *)((u8 *)arg0 + 0x38) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_15099C);
    } else {
        MajorsPicker_Create(buf);
        MajorsPicker_Run(buf);
        *(fn_1_1B812C_vec *)((u8 *)arg0 + 0x38) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1509A8);
        MajorsPicker_Destroy(buf, -1);
    }
}

void RosterWork_StepStore(Obj5C7114 *arg0) {
    extern void TeamRoles_ApplyPlan(void *);
    TeamRoles_ApplyPlan(arg0);
    arg0->vec38 = *(fn_1_1B812C_vec *)&next5D487C_1;
}

void RosterWork_StepNextRoster(Obj5C7114 *arg0) {
    extern void Roster_RefreshTeam(int, int);
    extern int TeamIdListIter_IsSame(void *, void *);
    extern void RosterWork_AddProgress(u8 *);
    s32 tmp[4];
    Roster_RefreshTeam(3, *(s32 *)TeamIdListIter_GetItem(arg0->teamIter));
    TeamIdListIter_Next(arg0->teamIter);
    RosterWork_AddProgress((u8 *)arg0);
    TeamIdList_End(tmp, arg0->list44);
    if (TeamIdListIter_IsSame(arg0->teamIter, tmp)) {
        RosterPlan_DestroyShared();
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D48C4_1;
    } else {
        arg0->vec38 = *(fn_1_1B812C_vec *)&next5D48C4_2;
    }
}

void RosterWork_StepFinish(Obj5C7114 *arg0) {
    M2C_FIELD(arg0, u8 *, 0x1C68) = 0;
    arg0->vec38 = *(fn_1_1B812C_vec *)&next5D4974_1;
    M2C_FIELD(arg0, f32 *, 0x1C64) = 1.0f;
}

#pragma dont_inline on
void RosterWork_GoToFirstTeam(Obj5C7114 *arg0) {
    s32 tmp[4];
    TeamIdList_Begin(tmp, arg0->list44);
    TeamIdListIter_Assign(arg0->teamIter, tmp);
    M2C_FIELD(arg0, u8 *, 0x1C69) = 0;
    M2C_FIELD(arg0, u8 *, 0x1C6A) = 0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_propagation off
void RosterWork_StartDay(Obj5C7114 *arg0) {
    TeamIdList_Empty(arg0->list44);
    RosterWork_GoToFirstTeam(arg0);
    *(u8 *)((u8 *)arg0 + 0x1C68) = 1;
    arg0->vec38 = *(fn_1_1B812C_vec *)&next5D49F4_1; *(f32 *)((u8 *)arg0 + 0x1C64) = 0.0f;
}
#pragma opt_propagation reset
#pragma dont_inline reset

int RosterWork_IsBusy(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x1C68);
}

f32 RosterWork_GetProgress(u8 *arg0) {
    return *(f32 *)(arg0 + 0x1C64);
}

void RosterWork_ResetProgress(u8 *arg0) {
    *(f32 *)(arg0 + 0x1C64) = 0.0f;
}

void RosterWork_AddProgress(u8 *arg0) {
    f32 *p = (f32 *)(arg0 + 0x1C64);
    *p += 0.5f / (f32)TeamIdList_GetCount(arg0 + 0x44);
    *p = fn_1_5D4A7C_min(*p, 1.0f);
}

void fn_1_5D4AFC(void) {
}

#pragma use_lmw_stmw on
void TeamIdList_SwapEntries(void *arg0, int a, int b) {
    u32 y, x;
    x = *TeamIdStore_GetAt(arg0, a);
    y = *TeamIdStore_GetAt(arg0, b);
    *TeamIdStore_GetAt(arg0, a) = y;
    *TeamIdStore_GetAt(arg0, b) = x;
}
#pragma use_lmw_stmw reset
void FrameBudget_Create(u32 *arg0);

int FrameBudget_Destroy(int arg0, int arg1);

void FrameBudget_Start(void *p);

void FrameBudget_Measure(void *p);

#pragma peephole off
int FrameBudget_IsSpent(void *p);
#pragma peephole reset
float FrameBudget_GetSpent(u8 *arg0);

#pragma dont_inline on
/* Is day `arg1` inside the tramo {first, last} (days of the year, gSeasonPeriods)? A tramo with
 * first >= last wraps the new year: first..Dec 31 and Jan 1..last. */
s32 Season_IsDayInRange(u32 *arg0, u32 arg1) {
    if (arg0[0] < arg0[1]) {
        return arg0[0] <= arg1 && arg1 <= arg0[1];
    }
    return arg0[0] <= arg1 || arg1 <= arg0[1];
}
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_1509F0[26] = {
    0, 0, (void *)RosterWork_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)RosterWork_Update, (void *)RosterWork_End,
    (void *)RosterWork_StartDay, (void *)fn_1_5D4AFC, (void *)RosterWork_CreateTrade, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
