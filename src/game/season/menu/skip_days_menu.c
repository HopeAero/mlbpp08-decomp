/* Functions from 0x005C6D04 to 0x005E5DE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
s32 AwardScore_CalcRookie(void *arg0, void *arg1);
extern void Screen_AddTitle(void *, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *StandingsTable_New(void *, void *);
s32 Season_GetUserDivision(void);
s32 Season_GetUserLeague(void);
/* Draft class generation (Draft_CreateProspects): what PlayerGenerator_CreatePlayer makes a prospect from. */
typedef struct DraftGen {
    int a;
    int b;
    int cat;
    unsigned char flag;
    unsigned char x;
    unsigned char r;
    unsigned char one;
} DraftGen;
#pragma cplusplus on
struct Obj5E35C8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void *vf10();
};
#pragma cplusplus reset
extern void PlayerList_SortByKey(void *, s32, s32);
#pragma cplusplus on
struct CObj53EA30 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(s32); virtual s32 vf14(u16); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
extern void PlayerSearch_RemoveCandidate(void *, int);
extern int PlayerRanking_Create();
extern void *PlayerRanking_Destroy(void *, int);
typedef struct { u32 a, b, c; } Pmf5C9D58;
extern void *Draft_Create(void *);
void Draft_Prepare(void *);
extern s32 Season_GetCalendar(void);
extern void Screen_Update(void *);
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
#pragma cplusplus on
class VObj5E0E98 { public: virtual s32 vf08(); };
#pragma cplusplus reset
extern void *lbl_1_data_151EC0[];
typedef struct Vec12_5E0B14 { s32 a, b, c; } Vec12_5E0B14;
extern void PlayerGenerator_Free(void *);
#pragma cplusplus on
class Obj5E0898 { public: virtual ~Obj5E0898(); };
#pragma cplusplus reset
#pragma cplusplus on
class VObj5D1604 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32, s32);
};
#pragma cplusplus reset
extern u32 lbl_1_bss_206C0[];
void StandingsTable_Fill();
extern s32 Season_IsEventDay(s32, s32, u32);
typedef struct { u8 d[0x2370]; } Obj5CB9E0Body;
typedef struct { void *vt; u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0;
typedef struct { u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0Data;
static inline void copyData5CB9E0(Obj5CB9E0Data *dst, const Obj5CB9E0Data *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->body = src->body;
}
s32 Season_GetYearIndex(void);
#pragma cplusplus on
class Cls5D928C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int, int); };
#pragma cplusplus reset

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
static inline void fn_1_5D454C_set(fn_1_1B812C_vec *dst, fn_1_1B812C_vec *src) { *dst = *src; }
extern void Memory_Delete(void *);
extern void UpdateTask_Create(void *);
void PlayerSearch_SetPositionFilter(void *, int);

extern void *lbl_1_data_151DA0[];
static inline f32 fn_1_5D4A7C_min(f32 a, f32 b) {
    return (a > b) ? b : a;
}
extern void *Screen_GetLayer(void *, int);
extern const u8 lbl_1_rodata_3D108[8]; /* 90, 95, 100, 105, 110 */
extern const u8 lbl_1_rodata_3D110[6]; /* 110, 105, 100, 95, 90 */
extern s32 Player_GetTeam(s32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern void *SeasonScreen_FinishWithSound(void *, int, u32);
extern void *fn_1_E4D1C(void *);
extern void fn_1_E4D14(void *, int);
extern void fn_1_16070(void *, int);
extern void fn_1_CC7C8(void *, int);
extern void SeasonScreen_Build(void *);
extern void *SeasonCelebration_New(void *);
extern void SeasonCelebration_StepLoadPark(void);
extern void *SeasonCelebrationScreen_Create(void *);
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
class Obj5D644C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void *vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30();
    virtual void vf34();
    virtual u32 *vf38();
};
class Obj5D64D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual u32 *vf30(s32);
    virtual u32 *vf34();
    virtual u32 *vf38();
};
#pragma cplusplus reset

extern void *Memory_New(s32);

#pragma cplusplus on
class Obj5DD5F0 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual s32 vf118();
};
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Unk5DD540_vec;
extern void SkipMessageWindow_SetText(s32, s32);
extern void Window_StartOpening(s32);
extern s32 *IntListIter_Get(void **);
extern int IntList_PopBack(void *);
extern int IntList_IsEmpty(void *);
extern void IntList_Last(void *, void *);
extern s32 fn_1_20F14(void *);
#pragma cplusplus on
class Obj5DDF38 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual s32 vf5C(); virtual void vf60();
};
#pragma cplusplus reset

extern s32 Season_CountTeams(void);
extern s32 *Draft_GetOrder(void);
extern void UpdateTask_Destroy(void *, s32);
extern void Task_Start(void *, s32, s32);
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_LoadTeam(void *, s32, s32);
extern void RosterPlan_DestroyShared(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Raise boost when crossing 3 (x1.75) or 6 (x1.20) years of service, then
   scale it by the current-salary band table (gSalaryRaises). */
extern u16 Contract_GetPastServiceTime(void *);

/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on

#pragma dont_inline reset

/* Pitcher raise percent: sum of the season stat grades, adjusted by
   Contract_CalcTeamRate (mirrored around 100 when the sum is negative), then
   Contract_ScaleByAtBats, bonuses, and the cap curve with rating range +-400. */
extern s8 Contract_GradeAtBats(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

/* Salary cap curve (Contract_CalcRaiseFromScore). lbl_1_data_150420 is the start of this
   code's .data; the original addresses it as one block, so the curve
   points are reached as offsets from it. */
typedef struct SalaryCurveData {
    s32 other[0x1F];    /* 0x00: lbl_1_data_150420 .. 150498[0] */
    s32 lowSalary[2];   /* 0x7C: 2000, 4000 */
    s32 highSalary[2];  /* 0x84: 4000, 12000 */
    s32 floorRate;      /* 0x8C: 40 */
} SalaryCurveData;
extern const s32 lbl_1_rodata_3D154; /* 500 */
extern const s32 lbl_1_rodata_3D158; /* 250 */
extern const s32 lbl_1_rodata_3D15C; /* 150 */
extern const s32 lbl_1_rodata_3D160; /* 100 */
extern const s32 lbl_1_rodata_3D164; /* 100 */

extern void Pane_SetRoot(void *, s32);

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

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size on
#pragma cplusplus on
/* The object BracketSegment_New allocates. */
struct Obj5C9D58 {
    void *vtbl;
    u8 pad4[0xD8];
    Pmf5C9D58 state;
    u8 padE8[8];
    f32 color[4];
    s32 unk100;
    void *items[2];
    u8 pad10C[4];
    f32 from[2];
    f32 to[2];
    f32 unk120;
    u8 unk124;
};
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_propagation off

#pragma opt_propagation reset
extern void *Node_AddChild();
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void NumberMap_Destroy(void *, int);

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
static inline void refresh5CACD0(void *self) { ((VObj5D1604 *)self)->vf10(); }
static inline s32 wantsTeam5CACD0(s32 team) { return ((CObj53EA30 *)PlayerFilter_Get())->vf10(team); }
#pragma cplusplus reset
/* The list helpers are only declared, not defined, ahead of this function. */
extern void FreeAgentMarket_PlanTeamOffers(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern int PlayerTable_IsFielder(void *);

#pragma dont_inline on

#pragma dont_inline reset
/* Start of the CPU market: clears the market and the 32 team offer tables,
   then counts, for each year y below the horizon (seasons left, at most 5),
   how many players reach free agency within y years (plus the free-agent
   pool, team 0x20, for y > 0) and keeps only the new ones per year:
   these are the per-length quotas that FreeAgentMarket_HasYearRoom compares with 500. */
extern s32 **Season_GetTeamList();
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

extern void *RosterPlan_GetTeam(void);
extern void *fn_1_5CB9D8(u8 *);
extern void *fn_1_5CB9E0(Obj5CB9E0 *, Obj5CB9E0 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
extern "C" void* RosterPlan_GetTeam(void) ;

#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

s32 Memory_NewInHeap(s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void NumberMap_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern s32 PlayerRanking_GetPlayer(void *, s32);
s32 Season_GetYearIndex(void);

#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(1000)

/* CPU re-signing of the players kept by ContractRenewal_PrepareTeam (list at +0x9588) when
   there are more than 3: sort them by valuation (key 0x18), split them into
   three groups by the percentages at lbl_1_rodata_3D338, drop one random
   player from 1..3 of the groups, and give the rest the requested salary
   and a CPU contract length (Contract_PickYears). */
extern u32 ShortBag_GetCount(void *);
extern void ShortBag_Add(void *, void *);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Team contract pass (CPU and user): each player with 0 years left gets his
   requested salary from Contract_CalcAskingSalary (others keep the current one). Players
   who become free agents are kept on a list unless the team would fall below
   1 pitcher / 9 position players (ContractRenewal_CanLosePlayer); when the mode says the team
   re-signs him, the salary is applied and the CPU length from Contract_PickYears. */
extern void ShortBag_Add(void *, void *);
extern void *PlayerFilter_Get(void);
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" s32 Season_IsDayInRange(u32 *, u32);

#pragma cplusplus reset

extern void *PlayerFilter_Get(void);

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma dont_inline on
/* Is day `arg1` inside the tramo {first, last} (days of the year, gSeasonPeriods)? A tramo with
 * first >= last wraps the new year: first..Dec 31 and Jan 1..last. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
static inline s32 Obj5D64D4_findIdx(Obj5D64D4 *obj, u32 v) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(obj->vf30(i + 0x10), v) != 0) {
            return i;
        }
    }
    return 12;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
static inline s32 Obj5D64D4_find12(Obj5D64D4 *obj, u32 v) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(obj->vf30(i + 0x10), v) != 0) {
            return i;
        }
    }
    return 12;
}

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

extern "C" u32 Season_GetToday(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Season_IsRuleDay(s32, s32, u32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

extern "C" s32 Season_IsInPeriod(Obj5D644C *arg0, s32 unused, u32 arg2);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

u32 Season_GetToday(void);
#pragma push
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma pop

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Season_IsRuleDay(s32, s32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size off
#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(1000)
#pragma cplusplus reset
#pragma optimize_for_size reset

extern void *RosterPlan_GetTeam(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
enum Filter5D9AF0 { FILTER_NONE_5D9AF0 = 0, FILTER_REST_5D9AF0 = 0xB };

#pragma cplusplus reset
enum Filter5D9BFC { FILTER_FIRST_5D9BFC = 0x19, FILTER_SECOND_5D9BFC = 0x1A };

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonScreen_Create(void *);
extern void SeasonScreen_Destroy(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
}

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonScreen_Refresh(void *);
extern void SeasonScreen_UpdateSceneAudio(void *);
extern s32 Input_IsAcceptPressed(s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);
extern "C" void SeasonScreen_UpdateSceneAudio(void *);
extern "C" void Screen_Update(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
class Obj5DBED8 {
public:
    virtual ~Obj5DBED8();
};
#pragma cplusplus reset

extern void *fn_1_14340(void *);
extern void *fn_1_14330(void *);
extern void DayGames_ShowStopMark(void *, s32);
extern void *StandingsTable_GetList(void *);
extern void *StandingsTable_GetHeading(void *);
extern void SeasonScreen_AddListTransition(void *, void *, s32);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

void SeasonScreen_RequestCommonFiles(void *);

void SeasonScreen_FinishPictureBuild(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

void *IntList_Create(void *);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

s32 Input_IsCancelPressed(s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void *IntList_InitBlock(void *);

int IntList_Clear(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SkipMessageWindow_New(void *, void *, s32, void *);
extern "C" void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern "C" void Vec_Divide(f32 *, void *, f32);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void Node_SetDrawPassTree(void *, s32);
extern "C" void DayAdvance_FlushMessages();

#pragma cplusplus reset

void SeasonScreen_Refresh(void *);

#pragma cplusplus on
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Season_GetSkipTarget(void);
extern "C" void SkipTarget_SetDay(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

extern void fn_1_62FAEC(s32);

extern s32 fn_1_62FAF8(s32);

void *Season_GetChangeFlags(void);
s32 DayEvents_HasAnyUser(void *);
void DayEvents_Clear(void *);
u8 DayEvents_ListUserMessages(void *, u8 *, void *);

#pragma cplusplus on
extern "C" s32 SkipTarget_IsPassed(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void DayAdvance_FlushMessages();

#pragma cplusplus on
struct Obj5DECAC {
    char pad[0x2ba4];
    void (Obj5DECAC::*pmf)();
};
typedef void (Obj5DECAC::*Obj5DECAC_PMF)();
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* The title and the places of the picture and of the message; nothing reads the last one. */
s32 layout5DF[4] = { 0x40000258, 0x4000006C, 0x40000070, 0x40000074 };
#pragma cplusplus on
class Obj5DD5F0;
extern "C" void SkipDaysMenu_StepBegin(void *arg0);
extern "C" void SkipDaysMenu_StepWaitBegin(void *arg0);
extern "C" void SkipDaysMenu_StepStartDay(void *arg0);
extern "C" void SkipDaysMenu_StepWaitDayAdvance(void *arg0);
extern "C" void SkipDaysMenu_StepNextMessage(u8 *arg0);
extern "C" void SkipDaysMenu_StepCheckStop(u8 *self);
extern "C" void SkipDaysMenu_StepWaitWindowOpen(void *arg0);
extern "C" void SkipDaysMenu_StepShowMessage(void *arg0);
extern "C" void SkipDaysMenu_StepWaitWindowClosed(u8 *arg0);
extern "C" void SkipDaysMenu_StepFinish(Obj5DD5F0 *arg0);
/* The next step of the screen, one record for each change (method pointers). */
Unk5DD540_vec state151B80 = { 0, -1, (s32)SkipDaysMenu_StepBegin };
Unk5DD540_vec state151B8C = { 0, -1, (s32)SkipDaysMenu_StepWaitBegin };
Unk5DD540_vec state151B98 = { 0, -1, (s32)SkipDaysMenu_StepStartDay };
Unk5DD540_vec state151BA4 = { 0, -1, (s32)SkipDaysMenu_StepWaitDayAdvance };
Unk5DD540_vec state151BB0 = { 0, -1, (s32)SkipDaysMenu_StepNextMessage };
Unk5DD540_vec state151BBC = { 0, -1, (s32)SkipDaysMenu_StepCheckStop };
Unk5DD540_vec state151BC8 = { 0, -1, (s32)SkipDaysMenu_StepCheckStop };
Unk5DD540_vec state151BD4 = { 0, -1, (s32)SkipDaysMenu_StepWaitWindowOpen };
Unk5DD540_vec state151BE0 = { 0, -1, (s32)SkipDaysMenu_StepShowMessage };
Unk5DD540_vec state151BEC = { 0, -1, (s32)SkipDaysMenu_StepWaitWindowClosed };
Unk5DD540_vec state151BF8 = { 0, -1, (s32)SkipDaysMenu_StepNextMessage };
Unk5DD540_vec state151C04 = { 0, -1, (s32)SkipDaysMenu_StepCheckStop };
#pragma cplusplus reset
void *SkipDaysMenu_Create(void *arg0) {
    u8 *p = arg0;
    extern void *lbl_1_data_151C68[];
    SeasonScreen_Create(p);
    *(void **)p = ((u32 *)lbl_1_data_151C68);
    *(Unk5DD540_vec *)(p + 0x2B98) = state151B80;
    *(s32 *)(p + 0x2BA4) = 0;
    *(s32 *)(p + 0x2BA8) = 0;
    *(s32 *)(p + 0x2BAC) = 0;
    *(s32 *)(p + 0x2BB0) = 0;
    *(s32 *)(p + 0x2BB4) = 0;
    *(s32 *)(p + 0x2BB8) = 0;
    IntList_Create(p + 0x2BBC);
    *(s32 *)(p + 0x2CDC) = 0;
    *(s32 *)(p + 0x2CE0) = 0;
    *(u8 *)(p + 0x2CE4) = 0;
    *(u8 *)(p + 0x2CE5) = 0;
    *(u8 *)(p + 0x2CE6) = 0;
    *(u8 *)(p + 0x2CE7) = 0;
    return arg0;
}

void *SkipDaysMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        IntList_Destroy((u8 *)arg0 + 0x2BBC, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SkipDaysMenu_Release(void *arg0) {
    Obj5DBED8 *p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2BB8);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2BB8) = 0;
    }
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2BB4);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2BB4) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* The screen SkipDaysMenu_Build builds: its virtual slots from 0xF0 on. */
#pragma cplusplus on
struct VObj5DF778 {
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
    virtual void vfE8(); virtual void vfEC();
    virtual void *vfF0(void *);
    virtual s32 vfF4();
    virtual s32 vfF8();
};
#pragma cplusplus reset

extern const s32 lbl_1_rodata_3D558[];
void SkipDaysMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3D558), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void fn_1_6063E4(void *, s32);
extern "C" void SkipDaysMenu_FillStandings(void *);
const s32 lbl_1_rodata_3D558[7] = { 4153, 3375, 1700, 1688, 1699, 2783, 0 };

extern "C" void SkipDaysMenu_Build(u8 *arg0) {
    s32 *t = layout5DF;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x6A3, t[0]);
    *(void **)(arg0 + 0x2BAC) = ((VObj5DF778 *)arg0)->vfF0(Screen_GetLayer(arg0, 0xC));
    *(void **)(arg0 + 0x2BB4) = Node_AddChild(Screen_GetLayer(arg0, 0));
    SeasonLayout_GetPicturePosition(a, 0x6A3, t[1]);
    Pane_SetPos(*(void **)(arg0 + 0x2BB4), a);
    Pane_SetRoot(*(void **)(arg0 + 0x2BB4), 0);
    *(void **)(arg0 + 0x2BB0) = StandingsTable_New(arg0, *(void **)(arg0 + 0x2BB4));
    fn_1_6063E4(*(void **)(arg0 + 0x2BB0), 0);
    *(s32 *)(arg0 + 0x2BA4) = ((VObj5DF778 *)arg0)->vfF4();
    *(s32 *)(arg0 + 0x2BA8) = ((VObj5DF778 *)arg0)->vfF8();
    *(void **)(arg0 + 0x2BB8) = SkipMessageWindow_New(arg0, Screen_GetLayer(arg0, 0xD), 0, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x2BB8), 0);
    SeasonLayout_GetPicturePosition(b, 0x6A3, t[2]);
    Pane_SetPos(*(void **)(arg0 + 0x2BB8), b);
    SeasonLayout_GetPictureSpanByPair(d, 0x6A3, &t[2]);
    Vec_Divide(c, d, 2.0f);
    Pane_AddPos(*(void **)(arg0 + 0x2BB8), c);
    Node_SetDrawPassTree(*(void **)(arg0 + 0x2BB8), 8);
    SkipDaysMenu_FillStandings(arg0);
    *(u32 *)(arg0 + 0x2CE0) = Season_GetToday();
}
#pragma cplusplus reset

extern void DayAdvance_FlushMessages(void *, s32);
extern void DayGames_StartDay(void *);
void SkipDaysMenu_StartEnter(void *arg0) {
    void *p;
    fn_1_14340(arg0);
    SeasonScreen_AddListTransition(arg0, StandingsTable_GetList(*(void **)((u8 *)arg0 + 0x2BB0)), 1);
    p = StandingsTable_GetHeading(*(void **)((u8 *)arg0 + 0x2BB0));
    SlideGroup_Add(Screen_GetTransitions(arg0), p);
    p = StandingsTable_GetHeading(*(void **)((u8 *)arg0 + 0x2BB0));
    SlideGroup_Start(Screen_GetTransitions(arg0), p, 1, 2, 0, 5);
}

void SkipDaysMenu_StartLeave(void *arg0) {
    void *p;
    fn_1_14330(arg0);
    SeasonScreen_AddListTransition(arg0, StandingsTable_GetList(*(void **)((u8 *)arg0 + 0x2BB0)), 2);
    p = StandingsTable_GetHeading(*(void **)((u8 *)arg0 + 0x2BB0));
    SlideGroup_Add(Screen_GetTransitions(arg0), p);
    p = StandingsTable_GetHeading(*(void **)((u8 *)arg0 + 0x2BB0));
    SlideGroup_Start(Screen_GetTransitions(arg0), p, 2, 2, 0, 5);
}

void SkipDaysMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

#pragma cplusplus on
class Obj5DFA40 {
public:
    u8 pad0[0x2B98];
    void (Obj5DFA40::*pmf)();
    u8 pad1[0x2BAC - 0x2BA4];
    void *unk2BAC;
    u8 pad2[0x2CE0 - 0x2BB0];
    s32 unk2CE0;
    u8 unk2CE4;
    u8 unk2CE5;
};
extern "C" void Screen_Update(void *);
extern "C" void DayGames_ShowStopMark(void *, s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Season_GetSkipTarget(void);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void SkipDaysMenu_Update(Obj5DFA40 *arg0) {
    Screen_Update(arg0);
    if (arg0->unk2CE5 != 0 && Input_IsCancelPressed(0) != 0 && arg0->unk2CE4 == 0) {
        SkipTarget_SetDay(Season_GetSkipTarget(), arg0->unk2CE0);
        DayGames_ShowStopMark(arg0->unk2BAC, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        arg0->unk2CE4 = 1;
    }
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SkipDaysMenu_StepBegin(void *arg0) {
    fn_1_62FAEC(*(s32 *)((char *)arg0 + 0x2BA8));
    *(Unk5DD540_vec *)((char *)arg0 + 0x2B98) = state151B8C;
}

extern s32 DayGames_IsFromDivision(void *, s32, s32);
extern s32 DayGames_IsSimulationIdle(void *);
void SkipDaysMenu_FillStandings(void *);
void SkipDaysMenu_StepWaitBegin(void *arg0) {
    if (fn_1_62FAF8(*(s32 *)((u8 *)arg0 + 0x2BA8)) == 0) {
        DayAdvance_FlushMessages(*(void **)((u8 *)arg0 + 0x2BA4), 0);
        DayGames_StartDay(*(void **)((u8 *)arg0 + 0x2BAC));
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2B98) = state151B98;
    }
}

#pragma cplusplus on
extern "C" void SkipDaysMenu_StepStartDay(void *arg0) {
    s32 a;
    s32 b;
    *((u8 *)arg0 + 0x2CE5) = 1;
    *(u32 *)((u8 *)arg0 + 0x2CE0) = Season_GetToday();
    a = Season_GetUserDivision();
    b = Season_GetUserLeague();
    if (DayGames_IsFromDivision(*(void **)((u8 *)arg0 + 0x2BAC), b, a) != 0) {
        SkipDaysMenu_FillStandings(arg0);
    }
    if (DayGames_IsSimulationIdle(*(void **)((u8 *)arg0 + 0x2BAC)) != 0) {
        ((Cls5D928C *)*(void **)((u8 *)arg0 + 0x2BA4))->vf1C(1, 1);
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2B98) = state151BA4;
    }
}

extern "C" void fn_1_6048F0(void *);
extern "C" void DayGames_SetAdvance(void *);
extern "C" s32 DayAdvance_IsActive(void *);
extern "C" s32 DayEvents_HasAnyUser(void *);
extern "C" void *Season_GetChangeFlags(void);
extern "C" void DayEvents_Clear(void *);
extern "C" u8 DayEvents_ListUserMessages(void *, u8 *, void *);
extern "C" void SkipDaysMenu_StepWaitDayAdvance(void *arg0) {
    u8 flag;
    fn_1_6048F0(*(void **)((u8 *)arg0 + 0x2BA4));
    DayGames_SetAdvance(*(void **)((u8 *)arg0 + 0x2BAC));
    if (DayAdvance_IsActive(*(void **)((u8 *)arg0 + 0x2BA4)) == 0) {
        if (DayEvents_HasAnyUser(Season_GetChangeFlags()) != 0) {
            flag = 0;
            *((u8 *)arg0 + 0x2CE6) = DayEvents_ListUserMessages(*(void **)((u8 *)arg0 + 0x2BB8), &flag, (u8 *)arg0 + 0x2BBC);
            if (flag != 0) {
                DayEvents_Clear(Season_GetChangeFlags());
                *(Unk5DD540_vec *)((u8 *)arg0 + 0x2B98) = state151BB0;
                return;
            }
        }
        *(Unk5DD540_vec *)((u8 *)arg0 + 0x2B98) = state151BBC;
    }
}

#pragma cplusplus reset
void IntList_Empty(void *);
void IntList_Add(void *, s32 *);
/* One line of the message queue: the flag of the state, the message, and whether its count is zero or not one. */
typedef struct E5DFCFC { s32 id; s32 kind; u8 none; u8 notOne; } E5DFCFC;
u8 DayEvents_ListUserMessages(void *a0, u8 *flag, void *p) {
    IntList_Empty(p);
    {
        s32 found;
        s32 i;
        s32 v;
        s32 none1;
        s32 none2;
        s32 none3;
        s32 none4;
        s32 notOne1;
        s32 notOne2;
        s32 notOne3;
        s32 notOne4;
        none1 = fn_1_605828() == 0;
        none2 = fn_1_605800() == 0;
        none3 = fn_1_605814() == 0;
        none4 = fn_1_6057EC() == 0;
        notOne1 = fn_1_605828() != 1;
        notOne2 = fn_1_605800() != 1;
        notOne3 = fn_1_605814() != 1;
        notOne4 = fn_1_6057EC() != 1;
        {
        E5DFCFC row[7] = { {8, 0}, {0x10, 1}, {4, 2}, {2, 3}, {1, 4}, {0x20, 5}, {0x40, 6} };
        row[0].none = none4; row[0].notOne = notOne4;
        row[1].none = none4; row[1].notOne = notOne4;
        row[2].none = none3; row[2].notOne = notOne3;
        row[3].none = none3; row[3].notOne = notOne3;
        row[4].none = none3 || none2;
        row[4].notOne = notOne3 || notOne2;
        row[6].none = none1; row[6].notOne = notOne1;
        *flag = found = 0;
        for (i = 0; i < 7; i++) {
            if (DayEvents_HasUserFlag(Season_GetChangeFlags(), row[i].id) != 0 && row[i].notOne != 0) {
                v = row[i].kind;
                IntList_Add(p, &v);
                *flag = 1;
                if (found == 0 && row[i].none != 0) found = 1;
            }
        }
        }
        return found;
    }
}

void IntList_Empty(void *arg0) {
    IntList_Clear(arg0);
}

typedef struct {
    int unk0[3];
    int vals[1];
} Buf5E0Elem;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    Buf5E0Elem *unk18;
} Buf5E0;

int IntList_Append();
int IntList_AddBlock(void *);

static inline void Buf5E0_Put(Buf5E0 *b, int v) {
    b->unk18->vals[b->unkC] = v;
    b->unkC++;
    b->unk4++;
}
void IntList_Add(void *arg0, s32 *arg1) {
    IntList_Append(arg0, arg1);
}

#pragma dont_inline on
void SkipDaysMenu_StepNextMessage(u8 *arg0) {
    void *it[2];
    if (IntList_IsEmpty(arg0 + 0x2BBC)) {
        *(Unk5DD540_vec *)(arg0 + 0x2B98) = state151BC8;
    } else {
        IntList_Last(it, arg0 + 0x2BBC);
        SkipMessageWindow_SetText(*(s32 *)(arg0 + 0x2BB8), *IntListIter_Get(it));
        Window_StartOpening(*(s32 *)(arg0 + 0x2BB8));
        IntList_PopBack(arg0 + 0x2BBC);
        *(Unk5DD540_vec *)(arg0 + 0x2B98) = state151BD4;
    }
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SkipDaysMenu_StepWaitWindowOpen(void *arg0) {
    if (M2C_FIELD(arg0, Obj5DDF38 **, 0x2BB8)->vf5C() != 0) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2B98) = state151BE0;
    }
}

extern "C" void SkipDaysMenu_StepShowMessage(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0 || (*(s32 *)((char *)arg0 + 0x2CDC) += 1) >= 0x78) {
        *(Unk5DD540_vec *)((char *)arg0 + 0x2B98) = state151BEC;
        *(s32 *)((char *)arg0 + 0x2CDC) = 0;
        M2C_FIELD(arg0, Obj5DDF38 **, 0x2BB8)->vf60();
    }
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
}

#pragma cplusplus reset

void SkipDaysMenu_StepWaitWindowClosed(u8 *arg0) {
    if (fn_1_20F14(*(void **)(arg0 + 0x2BB8))) {
        if (IntList_IsEmpty(arg0 + 0x2BBC) == 0) {
            *(Unk5DD540_vec *)(arg0 + 0x2B98) = state151BF8;
        } else {
            *(Unk5DD540_vec *)(arg0 + 0x2B98) = state151C04;
        }
    }
}
#pragma cplusplus on
class Cls5E00F0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual s32 q104();
    virtual s32 q108();
    virtual s32 q10C();
};
extern "C" {
u32 Season_GetToday(void);
s32 Season_GetCalendar(void);
void *Season_GetSkipTarget(void);
s32 SkipTarget_IsPassed(void *);
s32 fn_1_62DA9C(void *);
}

extern "C" void SeasonOptions_IsDraftOn(void);
Unk5DD540_vec lbl_1_data_151C10 = { 0, -1, (s32)SkipDaysMenu_StepFinish };
Unk5DD540_vec lbl_1_data_151C1C = { 0, -1, (s32)SkipDaysMenu_StepFinish };
Unk5DD540_vec lbl_1_data_151C28 = { 0, -1, (s32)SkipDaysMenu_StepFinish };
Unk5DD540_vec lbl_1_data_151C34 = { 0, -1, (s32)SkipDaysMenu_StepFinish };
Unk5DD540_vec lbl_1_data_151C40 = { 0, -1, (s32)SkipDaysMenu_StepFinish };
Unk5DD540_vec lbl_1_data_151C4C = { 0, -1, (s32)SkipDaysMenu_StepFinish };
Unk5DD540_vec lbl_1_data_151C58 = { 0, -1, (s32)SkipDaysMenu_StepBegin };
extern "C" void SkipDaysMenu_StepCheckStop(u8 *self) {
    self[0x2CE5] = 0;
    if (((s32 (*)(s32, s32, u32))Season_IsInPeriod)(Season_GetCalendar(), 1, Season_GetToday()) != 0) {
        SkipDaysMenu_FillStandings(self);
    }
    if (fn_1_62DA9C(Season_GetSkipTarget()) != 0) {
        *(Unk5DD540_vec *)(self + 0x2B98) = lbl_1_data_151C10;
    } else if (SkipTarget_IsPassed(Season_GetSkipTarget()) != 0 || self[0x2CE6] != 0) {
        *(Unk5DD540_vec *)(self + 0x2B98) = lbl_1_data_151C1C;
    } else if (((s32 (*)(s32, s32, u32))Season_IsInPeriod)(Season_GetCalendar(), 0xE, Season_GetToday()) != 0) {
        self[0x2CE7] = 1;
        *(Unk5DD540_vec *)(self + 0x2B98) = lbl_1_data_151C28;
    } else if (((Cls5E00F0 *)self)->q104() != 0) {
        *(Unk5DD540_vec *)(self + 0x2B98) = lbl_1_data_151C34;
    } else if (((Cls5E00F0 *)self)->q10C() != 0 && ((s32 (*)(s32, s32, u32))Season_IsRuleDay)(Season_GetCalendar(), 0, Season_GetToday()) != 0 &&
               ((s32 (*)(void))SeasonOptions_IsDraftOn)() != 0) {
        *(Unk5DD540_vec *)(self + 0x2B98) = lbl_1_data_151C40;
    } else if (((Cls5E00F0 *)self)->q108() != 0 && ((s32 (*)(s32, s32, u32))Season_IsEventDay)(Season_GetCalendar(), 0x15, Season_GetToday()) != 0) {
        *(Unk5DD540_vec *)(self + 0x2B98) = lbl_1_data_151C4C;
    } else {
        *(Unk5DD540_vec *)(self + 0x2B98) = lbl_1_data_151C58;
    }
}
#pragma cplusplus reset

s32 SkipDaysMenu_MustStop(void) { return 0; }

s32 DayAdvance_IsActive(void *);
void Screen_SetState(void *, s32);
#pragma cplusplus on
extern "C" void SkipDaysMenu_StepFinish(Obj5DD5F0 *arg0) {
    if (DayAdvance_IsActive(*(void **)((char *)arg0 + 0x2BA4)) == 0) {
        if (*((u8 *)arg0 + 0x2CE7) != 0) {
            arg0->vfFC();
        } else {
            arg0->vf100();
        }
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

void SkipDaysMenu_GoToPostseason(void) {
}

void SkipDaysMenu_FillStandings(void *arg0) {
    s32 a = Season_GetUserDivision();
    StandingsTable_Fill(*(void **)((char *)arg0 + 0x2BB0), Season_GetUserLeague(), a);
}

int IntList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        IntList_AddBlock(arg0);
    }
    return 1;
}

#pragma dont_inline on
int IntList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = IntList_InitBlock(node);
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
#pragma dont_inline reset

#pragma dont_inline on
void *SeasonCelebrationScreen_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_151DA0);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    return arg0;
}

s32 SeasonCelebrationScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *SeasonCelebrationScreen_New(void *arg0) {
    void *p = Memory_New(0x2BA0);
    if (p != 0) {
        p = SeasonCelebrationScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, (s32)arg0, -1);
    }
    return p;
}

void *SeasonCelebrationScreen_Release(void *arg0) { return fn_1_E4D1C(arg0); }

extern const s32 lbl_1_rodata_3D5D0[];
void SeasonCelebrationScreen_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3D5D0), 1);
}

#pragma cplusplus on
extern "C" void SeasonCelebrationScreen_Build(Obj5E0628 *arg0) {
    fn_1_E4D14(arg0->vfD0(), 0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    SeasonScreen_Build(arg0);
    *(void **)((u8 *)arg0 + 0x2B98) = SeasonCelebration_New(arg0);
    SeasonCelebration_StepLoadPark();
}

#pragma cplusplus reset

extern s32 SeasonCelebration_IsOver(s32);
extern void *lbl_1_data_151ECC[];
extern void *lbl_1_data_151E90[];
extern void *gDraft[];
#pragma cplusplus on
extern "C" void SeasonCelebrationScreen_Update(Obj5E0628 *arg0) {
    Screen_Update(arg0);
    if (SeasonCelebration_IsOver(*(s32 *)((u8 *)arg0 + 0x2B98)) != 0) {
        fn_1_E4D14(arg0->vfD0(), 1);
        SeasonScreen_FinishWithSound(arg0, 0, 0);
    }
}
#pragma cplusplus reset

void *Draft_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_151ECC);
    *(Unk5DD540_vec *)((u8 *)arg0 + 0x38) = (*(Unk5DD540_vec *)lbl_1_data_151E90);
    PlayerRanking_Create((s32)((u8 *)arg0 + 0x44));
    PlayerRanking_Create((s32)((u8 *)arg0 + 0x1B20));
    *(s32 *)((u8 *)arg0 + 0x35FC) = 0;
    *((u8 *)arg0 + 0x3600) = 0;
    *((u8 *)arg0 + 0x3601) = 0;
    *((u8 *)arg0 + 0x3602) = 0;
    return arg0;
}

void *Draft_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gDraft[0] = 0;
        PlayerRanking_Destroy((u8 *)arg0 + 0x1B20, -1);
        PlayerRanking_Destroy((u8 *)arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *Draft_New(void *arg0) {
    extern void *gDraft[];
    void *p = Memory_New(0x3604);
    if (p != 0) {
        p = Draft_Create(p);
    }
    gDraft[0] = p;
    if (p != 0) {
        Task_Start(p, (s32)arg0, -1);
        Draft_Prepare(gDraft[0]);
    }
    return gDraft[0];
}

#pragma cplusplus reset

extern void *Draft_CreateBoard(void *);
extern void PlayerGenerator_New(void *, int);
extern void RosterPlan_CreateShared(void);
void* Draft_Get(void);
void* Draft_Get(void) { return gDraft[0]; }

#pragma cplusplus on
extern "C" void Draft_Release(u8 *arg0) {
    PlayerGenerator_Free(arg0);
    RosterPlan_DestroyShared();
    if (*(Obj5E0898 **)(arg0 + 0x35FC) != 0) {
        delete *(Obj5E0898 **)(arg0 + 0x35FC);
        *(Obj5E0898 **)(arg0 + 0x35FC) = 0;
    }
}
#pragma cplusplus reset

void Draft_Kill(void) {
    extern void Task_Kill(void*);
    if (gDraft[0] != 0) {
        Task_Kill(gDraft[0]);
        gDraft[0] = 0;
    }
}

u8 *Draft_GetProspect(u8 *arg0, s32 arg1);

void Draft_Prepare(void *arg0) {
    *(void **)((u8 *)arg0 + 0x35FC) = Draft_CreateBoard(arg0);
    PlayerGenerator_New(arg0, 1);
    RosterPlan_CreateShared();
}

extern void Draft_CreateProspects(void *, s32);
extern void Draft_SplitProspects(void *);
extern void *PlayerGenerator_Get(void);
extern s32 PlayerGenerator_IsReady(void *);
extern void *lbl_1_data_151E9C[];
extern void *lbl_1_data_151EA8[];
s32 Draft_GetBoard(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x35FC);
}

#pragma cplusplus on
extern "C" void Draft_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void Draft_StepIdle(void *arg0) {
    *((u8 *)arg0 + 0x3602) = 0;
}

/* Makes this year's prospects when the draft begins, if the option is on. */
void Draft_Start(void *arg0) {
    if (PlayerGenerator_IsReady(PlayerGenerator_Get()) != 0) {
        *((u8 *)arg0 + 0x3600) = 1;
        Draft_CreateProspects(*(void **)((u8 *)arg0 + 0x35FC), Season_GetYearIndex());
        Draft_SplitProspects(arg0);
        if (*((u8 *)arg0 + 0x3601) != 0) {
            *(Unk5DD540_vec *)((u8 *)arg0 + 0x38) = (*(Unk5DD540_vec *)lbl_1_data_151E9C);
        } else {
            *(Unk5DD540_vec *)((u8 *)arg0 + 0x38) = (*(Unk5DD540_vec *)lbl_1_data_151EA8);
        }
    }
}

extern void *lbl_1_data_151EB4[];
extern void Draft_ResetPickInRound(u8 *);
extern s32 Draft_NextRound(u8 *);
extern s32 Draft_IsOver(void *);
extern s32 Draft_PickForTeam(u8 *, s32);
extern s32 Draft_CommitPick(u8 *, u16, s32);
#pragma optimize_for_size off
/* Runs the whole draft without showing it: every team picks in turn until it is over. */
void Draft_RunAutomatic(u8 *arg0) {
    s32 n = Season_CountTeams();
    while (Draft_IsOver(*(u8 **)(arg0 + 0x35fc)) == 0) {
        s32 *p;
        s32 i;
        Draft_ResetPickInRound(*(u8 **)(arg0 + 0x35fc));
        p = Draft_GetOrder();
        for (i = 0; i < n; p++, i++) {
            s32 v = *p;
            RosterPlan_LoadTeam(RosterPlan_GetShared(), v, 0);
            { s32 r = Draft_PickForTeam(arg0, v); Draft_CommitPick(*(u8 **)(arg0 + 0x35fc), r, v); }
        }
        Draft_NextRound(*(u8 **)(arg0 + 0x35fc));
    }
    *(fn_1_1B812C_vec *)(arg0 + 0x38) = (*(fn_1_1B812C_vec *)lbl_1_data_151EB4);
}
void Draft_Begin(u8 *arg0, u8 arg1) {
    arg0[0x3601] = arg1;
    arg0[0x3600] = 0;
    arg0[0x3602] = 1;
    *(Vec12_5E0B14 *)(arg0 + 0x38) = *(Vec12_5E0B14 *)((u8 *)lbl_1_data_151EC0);
}

u8 Draft_AreProspectsReady(u8 *arg0) { return arg0[0x3600]; }

u8 Draft_IsBusy(u8 *arg0) { return arg0[0x3602]; }

/* Splits the prospects into pitchers and the rest, for the machine to choose from. */
void Draft_SplitProspects(void *arg0) {
    u8 a[16];
    u8 b[16];
    u16 v;
    u8 outA[4];
    u8 outB[4];
    u32 i;
    NumberMap_Create(a);
    NumberMap_Create(b);
    i = 0;
    do {
        v = *(u16 *)Draft_GetProspect(*(u8 **)((u8 *)arg0 + 0x35FC), i);
        if (PlayerTable_IsFielder((void *)(u32)v) != 0) {
            NumberMap_Insert(outA, a, &v, &v);
        } else {
            NumberMap_Insert(outB, b, &v, &v);
        }
        i++;
    } while (i < 0x46);
    PlayerSearch_SetCandidates((u8 *)arg0 + 0x44, a, 0, 1);
    PlayerSearch_SetCandidates((u8 *)arg0 + 0x1B20, b, 0, 1);
    NumberMap_Destroy(b, -1);
    NumberMap_Destroy(a, -1);
}
#pragma cplusplus on
extern "C" void Draft_RemoveProspect(u8 *arg0, s16 arg1);
extern "C" s32 RosterPlan_GetPitcherCount(void *arg0);
extern "C" void *RosterPlan_GetFielderCount(void *arg0);
extern "C" s32 Draft_PickTopByKey(void *arg0, VObj5E0E98 *arg1, s32 arg2);
extern "C" s32 fn_1_5E0F18(void *arg0, s32 arg1);
#pragma opt_lifetimes off
class V5E0C34 { public: virtual void vf08(); virtual void vf0C(); };
extern "C" s32 Draft_NeedsBatter(void *);
extern "C" s32 RosterPlan_FilterNeededFielders(void *, void *);
extern "C" s32 RosterPlan_FilterNeededPitchers(void *, void *);
/* Chooses the prospect a team of the machine takes, by what the team lacks. */
extern "C" s32 Draft_PickForTeam(u8 *self, s32 unused) {
    s32 mode;
    s32 id;
    s32 flag;
    void *team;
    flag = 0;
    team = RosterPlan_GetShared();
    {
        s32 r = Draft_NeedsBatter(team);
        mode = 2;
        if (r) mode = 1;
    }
    if (mode == 1) {
        flag = 1;
        id = RosterPlan_FilterNeededFielders(team, self + 0x44);
    } else {
        id = RosterPlan_FilterNeededPitchers(team, self + 0x1B20);
    }
    if (fn_1_5E0F18(self, flag)) id = 0x21;
    id = Draft_PickTopByKey(self, mode == 1 ? (VObj5E0E98 *)(self + 0x44) : (VObj5E0E98 *)(self + 0x1B20), id);
    if ((u16)id == 0) {
        if (mode == 1) {
            ((V5E0C34 *)(self + 0x44))->vf0C();
            PlayerSearch_SetPositionFilter(self + 0x44, 0xB);
            id = 0x19;
            if (fn_1_5E0F18(self, 1)) id = 0x21;
            id = Draft_PickTopByKey(self, (VObj5E0E98 *)(self + 0x44), id);
        }
        if ((u16)id == 0 && (s32)RosterPlan_GetFielderCount(team) < 0x1E) {
                ((V5E0C34 *)(self + 0x1B20))->vf0C();
                id = 0x19;
                if (fn_1_5E0F18(self, 0)) id = 0x21;
                id = Draft_PickTopByKey(self, (VObj5E0E98 *)(self + 0x1B20), id);
        }
        if ((u16)id == 0 && mode == 2 && RosterPlan_GetPitcherCount(team) < 0x26) {
            ((V5E0C34 *)(self + 0x44))->vf0C();
            PlayerSearch_SetPositionFilter(self + 0x44, 0xB);
            mode = 0x19;
            if (fn_1_5E0F18(self, 0)) mode = 0x21;
            id = Draft_PickTopByKey(self, (VObj5E0E98 *)(self + 0x44), mode);
        }
    }
    if ((u16)id != 0) ((void (*)(u8 *, u16))Draft_RemoveProspect)(self, id);
    return id;
}
#pragma cplusplus reset

#pragma opt_lifetimes reset

extern void Draft_ClearBoard(void *);
extern void *lbl_1_data_151EE8[];
void *RosterPlan_GetFielderCount(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x8C);
}

s32 RosterPlan_GetPitcherCount(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x90);
}

/* Takes a chosen prospect off the machine's lists. */
void Draft_RemoveProspect(u8 *arg0, s16 arg1) {
    if (PlayerTable_IsFielder((void *)arg1)) {
        PlayerSearch_RemoveCandidate(arg0 + 0x44, arg1);
    } else {
        PlayerSearch_RemoveCandidate(arg0 + 0x1B20, arg1);
    }
}

#pragma cplusplus on
extern "C" s32 Draft_PickTopByKey(void *arg0, VObj5E0E98 *arg1, s32 arg2) {
    s32 ret = 0;
    if (arg1->vf08() != 0) {
        PlayerList_SortByKey(arg1, arg2, 0);
        ret = PlayerRanking_GetPlayer(arg1, 0);
    }
    return ret;
}

extern "C" void *RosterPlan_GetTeam(void);
extern "C" f32 Team_CalcGamesBehind(void *);
extern "C" s32 TeamRanking_IsNearTop(void *, s32, void *, s32);
extern "C" s32 TeamRanking_IsAboveAverage(void *, s32, void *);
#pragma dont_inline on
const s32 lbl_1_rodata_3D5D0[2] = { 0, 0 };

extern "C" s32 fn_1_5E0F18(void *arg0, s32 arg1) {
    s32 kind;
    Obj5CB9E0 local;
    void *team = RosterPlan_GetShared();
    void *manager = RosterPlan_GetTeam();
    Obj5E35C8 *o = (Obj5E35C8 *)Season_GetCalendar();
    if (o->vf10() != 0) {
        if (Team_CalcGamesBehind(manager) >= 20.0f) {
            return 1;
        }
        kind = 10;
        if (arg1 != 0) {
            kind = 9;
        }
        fn_1_5CB9E0(&local, (Obj5CB9E0 *)fn_1_5CB9D8((u8 *)team));
        if (TeamRanking_IsNearTop(&local, kind, manager, 0) != 0) {
            if (TeamRanking_IsAboveAverage(&local, kind, manager) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma cplusplus reset
/* Prepares an empty draft: no prospects, no picks, first round. */
void *Draft_InitBoard(u8 *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_151EE8);
    *(s32 *)(arg0 + 0x2BC) = 0;
    *(s32 *)(arg0 + 0x2C0) = 0;
    *(s32 *)(arg0 + 0x2C8) = 0;
    memset(arg0 + 0xC, 0, 0x230);
    memset(arg0 + 0x23C, 0, 0x80);
    memset(arg0 + 0x2C4, 0, 4);
    Draft_ClearBoard(arg0);
    return arg0;
}

int Draft_DestroyBoard(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Creates the object that keeps the prospects and the picks of the draft. */
void *Draft_CreateBoard(void *arg0) {
    void *p = Memory_New(0x2CC);
    if (p != 0) {
        p = Draft_InitBoard(p);
    }
    return p;
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_151C68[78] = {
    0, 0, (void *)SkipDaysMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SkipDaysMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)SkipDaysMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SkipDaysMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SkipDaysMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SkipDaysMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)SkipDaysMenu_StartEnter, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)SkipDaysMenu_StartLeave,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0,
    (void *)SkipDaysMenu_GoToPostseason, 0, (void *)SkipDaysMenu_MustStop, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_151DA0[60] = {
    0, 0, (void *)SeasonCelebrationScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonCelebrationScreen_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)SeasonCelebrationScreen_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonCelebrationScreen_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonCelebrationScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_151E90[3] = { 0, (void *)0xffffffff, (void *)Draft_StepIdle };
void *lbl_1_data_151E9C[3] = { 0, (void *)0xffffffff, (void *)Draft_RunAutomatic };
void *lbl_1_data_151EA8[3] = { 0, (void *)0xffffffff, (void *)Draft_StepIdle };
void *lbl_1_data_151EB4[3] = { 0, (void *)0xffffffff, (void *)Draft_StepIdle };
void *lbl_1_data_151EC0[3] = { 0, (void *)0xffffffff, (void *)Draft_Start };
void *lbl_1_data_151ECC[7] = {
    0, 0, (void *)Draft_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)Draft_Update, (void *)Draft_Release
};
void *lbl_1_data_151EE8[4] = { 0, 0, (void *)Draft_DestroyBoard, 0 };
u32 lbl_1_bss_206C0[8];
void * gDraft[2];
