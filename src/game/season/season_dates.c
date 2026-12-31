/* Functions from 0x005C6D04 to 0x005E5DE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
extern s32 lbl_1_data_150528[2] ;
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
struct CObj53EA30 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(s32); virtual s32 vf14(u16); };
#pragma cplusplus reset
typedef struct { u32 a, b, c; } Pmf5C9D58;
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
struct Obj5D5060 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 *vf38(s32);
};
struct Obj5D4DD4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual s32 *vf30(s32);
    virtual void vf34();
    virtual s32 *vf38(s32);
};
extern "C" s32 Season_GetLastSpringDay(void);
#pragma cplusplus reset
#pragma cplusplus on
class VObj5D1604 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32, s32);
};
#pragma cplusplus reset
extern s32 Season_CalcOffsetDate(s32, s32);
extern s32 Season_IsEventDay(s32, s32, u32);
typedef struct { u8 d[0x2370]; } Obj5CB9E0Body;
typedef struct { u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0Data;
static inline void copyData5CB9E0(Obj5CB9E0Data *dst, const Obj5CB9E0Data *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->body = src->body;
}
s32 Season_GetYearIndex(void);
extern s32 lbl_1_bss_2096C;
extern const s32 lbl_1_rodata_3D398[];
extern const u32 lbl_1_rodata_3D378[];
#pragma cplusplus on
extern "C" s32 Season_GetNextDay(void *, u32);
extern "C" void Season_SetToday(s32);
class VObj_5D8524 {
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
    virtual s32 *vf34(s32);
};
#pragma cplusplus reset

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
static inline void fn_1_5D454C_set(fn_1_1B812C_vec *dst, fn_1_1B812C_vec *src) { *dst = *src; }
extern void Memory_Delete(void *);

static inline f32 fn_1_5D4A7C_min(f32 a, f32 b) {
    return (a > b) ? b : a;
}
extern const u8 lbl_1_rodata_3D108[8]; /* 90, 95, 100, 105, 110 */
extern const u8 lbl_1_rodata_3D110[6]; /* 110, 105, 100, 95, 90 */
extern s32 Player_GetTeam(s32);
#pragma cplusplus on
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
/* When a day off falls: the nth such weekday of a month. */
typedef struct DayRule5D5890 { s32 month; s32 week; s32 weekday; } DayRule5D5890;
/* A day counted from one of those: so many days and weeks later, then moved to a weekday (7 for any). */
typedef struct DayOffset5D5C6C { s32 rule; s32 days; s32 weeks; s32 weekday; } DayOffset5D5C6C;
class Obj5D64D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual DayRule5D5890 *vf28(s32); virtual DayOffset5D5C6C *vf2C(s32);
    virtual u32 *vf30(s32);
    virtual u32 *vf34();
    virtual u32 *vf38();
};
extern "C" s32 Season_IsRegularSeason(Obj5D64D4 *);
extern "C" s32 Season_IsOffSeason(Obj5D64D4 *);
extern "C" int Season_IsTiebreakerTime(Obj5D64D4 *);
extern "C" int Season_IsDivisionSeriesTime(Obj5D64D4 *);
extern "C" int Season_IsChampionshipTime(Obj5D64D4 *);
extern "C" int Season_IsPostseason(Obj5D64D4 *);
#pragma cplusplus reset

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
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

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
static inline void refresh5CACD0(void *self) { ((VObj5D1604 *)self)->vf10(); }
static inline s32 wantsTeam5CACD0(s32 team) { return ((CObj53EA30 *)PlayerFilter_Get())->vf10(team); }
#pragma cplusplus reset
/* The list helpers are only declared, not defined, ahead of this function. */
extern void FreeAgentMarket_PlanTeamOffers(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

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
extern "C" int Season_IsWorldSeriesTime(Obj5D64D4 *);

extern "C" int Season_IsCampTime(Obj5D64D4 *);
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

void **Calendar_Create(void **arg0) {
    extern void *lbl_1_data_150A68[];
    *arg0 = ((unsigned char *)lbl_1_data_150A68);
    return arg0;
}

int Calendar_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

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

s32 Calendar_SetToday(s32 arg0, s32 arg1) {
    void Season_SetToday(s32);
    Season_SetToday(arg1);
    return 1;
}

#pragma cplusplus on
/* Tells which day comes before a date; in winter only the days with something to do count. */
extern "C" u32 Season_GetPreviousDay(Obj5D64D4 *p, u32 a1) {
    s32 i;
    s32 m;
    s32 n;
    s32 arg1 = a1;
    Obj5D4DD4 *arg0 = (Obj5D4DD4 *)p;
    n = arg0->vf30(0x1A)[1];
    m = Season_GetLastSpringDay();
    if (arg1 <= n && arg1 > m) {
        return arg1 - 1;
    }
    {
        s32 x = *arg0->vf38(0x13);
        if (arg1 == m) {
            return x;
        }
    }
    for (i = 0x13; i >= 0; i--) {
        s32 v = *arg0->vf38(i);
        if (v == arg1) {
            n = (i == 0) ? n : *arg0->vf38(i - 1);
            return n;
        }
    }
    return arg1;
}

/* Tells which day comes after a date; in winter only the days with something to do count. */
extern "C" s32 Season_GetNextDay(void *p0, u32 arg0) {
    s32 hi;
    s32 lo;
    s32 arg = arg0;
    s32 i;
    s32 first;
    hi = ((Obj5D4DD4 *)p0)->vf30(0x1a)[1];
    lo = Season_GetLastSpringDay();
    if (arg < hi && arg >= lo) {
        return arg + 1;
    }
    first = *((Obj5D4DD4 *)p0)->vf38(0);
    if (arg == hi) {
        return first;
    }
    for (i = 0; i < 20; i++) {
        s32 v = *((Obj5D4DD4 *)p0)->vf38(i);
        if (v == arg) {
            lo = (i + 1 == 20) ? lo : *((Obj5D4DD4 *)p0)->vf38(i + 1);
            return lo;
        }
    }
    return arg;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Passes to the next day and tells whether the year ended. */
extern "C" s32 Season_AdvanceDay(VObj_5D8524 *arg0) {
    u32 v = Season_GetToday();
    bool eq = (v == *arg0->vf34(0x38));
    Season_SetToday(Season_GetNextDay(arg0, Season_GetToday()));
    return eq;
}

/* Tells whether a day is one of the twenty stops of the winter calendar. */
extern "C" s32 Season_IsEventStop(Obj5D5060 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 20; i++) {
        s32 *p = arg0->vf38(i);
        if (*p != arg1) {
            continue;
        }
        return 1;
    }
    return 0;
}

/* Tells the year of the season being played, or of the last one while it is winter. */
extern "C" s32 Season_GetLastSeasonYear(Obj5D64D4 *arg0) {
    s32 a = (Obj5D64D4_findIdx(arg0, Season_GetToday()) <= 3) ? Season_GetYearIndex() + 0x7D7 : Season_GetYearIndex() + 0x7D8;
    return (a > 0x7D8) ? a : 0x7D8;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);
/* Tells the number of the season being played, or of the last one while it is winter. */
extern "C" s32 Season_GetLastSeasonIndex(Obj5D64D4 *arg0) {
    u32 v;
    s32 i;
    s32 r;
    s32 a;
    a = Season_GetYearIndex();
    v = Season_GetToday();
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(arg0->vf30(i + 0x10), v) != 0) {
            r = i;
            goto done;
        }
    }
    r = 12;
done:
    if (r <= 3) {
        a--;
    }
    return (a > 0) ? a : 0;
}
#pragma cplusplus reset

/* Tells the present year. */
void *Season_GetYear(void) {
    return (char *)Season_GetYearIndex() + 0x7D8;
}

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
/* Turns a month and a day into a date of the season. */
extern "C" u32 Season_GetDateOf(Obj5D64D4 *arg0, s32 arg1, u32 arg2) {
    return arg2 + *arg0->vf30(arg1 + 0x10) - 1;
}

#pragma cplusplus on
static inline s32 dayOfMonth5D52A0(Obj5D64D4 *calendar, u32 date) {
    s32 month = Obj5D64D4_find12(calendar, date);
    return date - *calendar->vf30(month + 0x10) + 1;
}
/* Tells the day of the month. */
extern "C" s32 Season_GetDayOfMonth(Obj5D64D4 *arg0) {
    return dayOfMonth5D52A0(arg0, Season_GetToday());
}

/* Tells the day of the month of a date. */
extern "C" s32 Season_GetDayOfMonthAt(Obj5D64D4 *arg0, u32 arg1) {
    s32 i = Obj5D64D4_findIdx(arg0, arg1);
    return arg1 - *arg0->vf30(i + 0x10) + 1;
}

/* Tells the present month. */
extern "C" s32 Season_GetMonth(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    s32 i;
    s32 r;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(arg0->vf30(i + 0x10), v) != 0) {
            r = i;
            goto done;
        }
    }
    r = 12;
done:
    return r;
}

/* Tells the month of a date. */
extern "C" s32 Season_GetMonthAt(Obj5D64D4 *arg0, u32 arg1) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(arg0->vf30(i + 0x10), arg1) != 0) {
            return i;
        }
    }
    return 12;
}

/* Tells whether today is in a month. */
extern "C" s32 Season_IsMonth(Obj5D64D4 *arg0, s32 arg1) {
    u32 v = Season_GetToday();
    s32 i;
    s32 r;
    for (i = 1; i <= 12; i++) {
        if (Season_IsDayInRange(arg0->vf30(i + 0x10), v) != 0) {
            r = i;
            goto done;
        }
    }
    r = 12;
done:
    return arg1 == r;
}

/* Works out the day of the week of any date. */
extern "C" u32 Season_CalcWeekday(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern const s32 lbl_1_rodata_3D398[];
    extern const u32 lbl_1_rodata_3D378[];
    s32 y = arg1 + 2000;
    s32 n;
    if (arg2 < 3) {
        y--;
    }
    n = y + y / 4 - y / 100 + y / 400 + lbl_1_rodata_3D398[arg2 - 1] + arg3;
    return lbl_1_rodata_3D378[n % 7];
}

/* Tells how many days a month has, leap years included. */
extern "C" s32 Season_GetDaysInMonth(s32 arg0, s32 year, s32 month) {
    extern const s32 lbl_1_rodata_3D3C8[];
    if (month == 2) {
        s32 y = year + 2000;
        s32 leap;
        if (y % 4 == 0) {
            if (y % 100 == 0 && y % 400 != 0) {
                leap = 0;
            } else {
                leap = 1;
            }
        } else {
            leap = 0;
        }
        if (leap != 0) {
            return 29;
        }
    }
    return lbl_1_rodata_3D3C8[month - 1];
}
/* The day of a leap year, counted from the first of January. */
extern "C" s32 Season_CalcDayOfYear(s32 arg0, s32 month, s32 day) {
    extern const s32 lbl_1_rodata_3D3F8[];
    s32 days = 0;
    int i;
    for (i = 1; i < month; i++) days += lbl_1_rodata_3D3F8[i];
    return days + day - 1;
}

/* Gives the day of the month of a fixed event. */
extern "C" s32 Season_GetEventDayOfMonth(Obj5D64D4 *arg0) {
    s32 i;
    u32 v = *arg0->vf34();
    i = Obj5D64D4_find12(arg0, v);
    return v - *arg0->vf30(i + 0x10) + 1;
}
#pragma opt_propagation off
extern "C" s32 Season_GetShortYear(void);
/* Which day of the week a date is; the year counts from 2000. */
static inline s32 weekday5D5890(s32 year, s32 month, s32 day) {
    s32 y = year + 2000;
    s32 n;
    if (month < 3) {
        y--;
    }
    n = y + y / 4 - y / 100 + y / 400 + lbl_1_rodata_3D398[month - 1] + day;
    return lbl_1_rodata_3D378[n % 7];
}
/* The day of the month of the nth such weekday. */
static inline s32 nthWeekday5D5890(s32 year, s32 month, s32 week, s32 weekday) {
    s32 days;
    s32 weeks;
    s32 day;
    s32 rest;
    days = weekday - weekday5D5890(year, month, 1);
    if (days < 0) {
        days += 7;
    }
    weeks = week - 1;
    day = weeks * 7;
    rest = days + 1;
    return day + rest;
}
/* The day of the month a rule falls on. The game's calendar only goes from 2008 to 2028. */
static inline s32 ruleDay5D5890(const DayRule5D5890 *rule, s32 year) {
    year = year > 28 ? 28 : year;
    year = year > 8 ? year : 8;
    return nthWeekday5D5890(year, rule->month, rule->week, rule->weekday);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_propagation off
/* Which day of the week a date is; the year counts from 2000. */
static inline s32 weekday5D5890_EG(s32 year, s32 month, s32 day) {
    s32 y = year + 2000;
    s32 n;
    if (month < 3) {
        y--;
    }
    n = y + y / 4 - y / 100 + y / 400 + lbl_1_rodata_3D398[month - 1] + day;
    return lbl_1_rodata_3D378[n % 7];
}
/* The day of the month of the nth such weekday. */
static inline s32 nthWeekday5D5890_EG(s32 year, s32 month, s32 week, s32 weekday) {
    s32 days = weekday - weekday5D5890_EG(year, month, 1);
    if (days < 0) {
        days += 7;
    }
    s32 weeks = (week - 1) * 7;
    const s32 &first = days + 1;
    return weeks + first;
}
/* The day of the month a rule falls on. The game's calendar only goes from 2008 to 2028. */
static inline s32 ruleDay5D5890_EG(const DayRule5D5890 *rule, s32 year) {
    year = year > 28 ? 28 : year;
    year = year > 8 ? year : 8;
    return nthWeekday5D5890_EG(year, rule->month, rule->week, rule->weekday);
}
/* Works out the day of the month a calendar event falls on in a year. */
extern "C" s32 Season_CalcEventDay(Obj5D64D4 *arg0, s32 rule, s32 year) {
    DayRule5D5890 *r = arg0->vf28(rule);
    if (year == -1) {
        year = Season_GetShortYear();
    }
    return ruleDay5D5890_EG(r, year);
}

#pragma opt_propagation reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the day of the month of one of the stops of the winter calendar. */
extern "C" s32 Season_GetStopDayOfMonth(Obj5D64D4 *arg0) {
    return dayOfMonth5D52A0(arg0, *arg0->vf38());
}

/* Gives the date of a fixed event of the year: playoff days, end of trades, first of each month and others. */
extern "C" u32 Season_GetEventDate(Obj5D64D4 *arg0, s32 arg1) {
    return *arg0->vf34();
}
/* The date of a day of the month a rule falls in. */
static inline s32 dateInMonth5D5AA8(Obj5D64D4 *calendar, s32 rule, s32 day) {
    DayRule5D5890 *r = calendar->vf28(rule);
    return day + *calendar->vf30(r->month + 0x10) - 1;
}
static inline s32 ruleDayNow5D5C6C(Obj5D64D4 *calendar, s32 rule) {
    DayRule5D5890 *r = calendar->vf28(rule);
    return ruleDay5D5890(r, Season_GetShortYear());
}
/* The date a rule falls on this year. */
static inline s32 ruleDate5D5AA8(Obj5D64D4 *calendar, s32 rule) {
    DayRule5D5890 *r = calendar->vf28(rule);
    s32 day = ruleDay5D5890(r, Season_GetShortYear());
    return dateInMonth5D5AA8(calendar, rule, day);
}
/* Works out the date of a calendar event in a year. */
extern "C" s32 Season_CalcEventDate(Obj5D64D4 *arg0, s32 rule, s32 year) {
    s32 day = Season_CalcEventDay(arg0, rule, year);
    return dateInMonth5D5AA8(arg0, rule, day);
}

/* Gives the date of one of the twenty stops of the winter calendar. */
extern "C" u32 Season_GetStopDate(Obj5D64D4 *arg0) {
    return *arg0->vf38();
}
/* The date of a day counted from a rule: moved to the weekday that is asked for, if any. */
static inline s32 offsetDate5D5C6C(Obj5D64D4 *calendar, s32 which) {
    DayOffset5D5C6C *offset = calendar->vf2C(which);
    s32 date = ruleDate5D5AA8(calendar, offset->rule);
    date = date + offset->days + offset->weeks * 7;
    if (offset->weekday < 7) {
        s32 month = Season_GetMonthAt(calendar, date);
        s32 day = Season_GetDayOfMonthAt(calendar, date);
        date += offset->weekday - Season_CalcWeekday((s32)calendar, Season_GetShortYear(), month, day);
    }
    return date;
}
/* The date of a day counted from a rule: moved to the weekday that is asked for, if any. */
static inline s32 offsetDate_5D5C6C(Obj5D64D4 *calendar, s32 which) {
    DayOffset5D5C6C *offset;
    s32 rule;
    s32 month;
    s32 day;
    s32 date;
    s32 dayOf;
    DayRule5D5890 *r;
    offset = calendar->vf2C(which);
    rule = offset->rule;
    r = calendar->vf28(rule);
    day = ruleDay5D5890(r, Season_GetShortYear());
    date = day;
    r = calendar->vf28(rule);
    date = date + *calendar->vf30(r->month + 0x10) - 1;
    date = date + offset->days + offset->weeks * 7;
    if (offset->weekday < 7) {
        month = Season_GetMonthAt(calendar, date);
        dayOf = Season_GetDayOfMonthAt(calendar, date);
        date += offset->weekday - Season_CalcWeekday((s32)calendar, Season_GetShortYear(), month, dayOf);
    }
    return date;
}
/* Works out the date of an event counted from another: the weeks and days before the All-Star Game. */
extern "C" s32 Season_CalcOffsetDate(s32 arg0, s32 which) {
    return offsetDate_5D5C6C((Obj5D64D4 *)arg0, which);
}

#pragma dont_inline on
/* Tells whether a day is that of a fixed event. */
extern "C" s32 Season_IsEventDay(s32 arg0, s32 unused, u32 arg2) {
    return *((Obj5D64D4 *)arg0)->vf34() == arg2;
}
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
/* Tells whether a day is that of an event by rule, like the second Tuesday of June for the draft. */
extern "C" s32 Season_IsRuleDay(s32 arg0, s32 rule, u32 date) {
    return date - ruleDate5D5AA8((Obj5D64D4 *)arg0, rule) == 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* The date of a day counted from a rule: moved to the weekday that is asked for, if any. */
static inline s32 offsetDate_5D6144(Obj5D64D4 *calendar, s32 which) {
    DayOffset5D5C6C *offset = calendar->vf2C(which);
    s32 rule = offset->rule;
    DayRule5D5890 *r = calendar->vf28(rule);
    s32 day = ruleDay5D5890(r, Season_GetShortYear());
    s32 month;
    s32 dayOf;
    r = calendar->vf28(rule);
    s32 date = day + *calendar->vf30(r->month + 0x10) - 1;
    date = date + offset->days + offset->weeks * 7;
    if (offset->weekday < 7) {
        month = Season_GetMonthAt(calendar, date);
        dayOf = Season_GetDayOfMonthAt(calendar, date);
        date += offset->weekday - Season_CalcWeekday((s32)calendar, Season_GetShortYear(), month, dayOf);
    }
    return date;
}
/* Tells whether a day is that of an event counted from the All-Star Game. */
extern "C" s32 Season_IsOffsetDay(Obj5D64D4 *arg0, s32 which, s32 date) {
    return offsetDate_5D6144(arg0, which) == date;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Tells whether a day is one given stop of the winter calendar. */
extern "C" s32 Season_IsStopDay(Obj5D644C *arg0, s32 unused, u32 arg2) {
    return *arg0->vf38() == arg2;
}

/* Tells if a date falls in one of the periods of the year. */
extern "C" s32 Season_IsInPeriod(Obj5D644C *arg0, s32 unused, u32 arg2) {
    return Season_IsDayInRange(arg0->vf30(), arg2);
}

/* Tells which part of the year a date is in: season, one of the playoff rounds, winter or spring. */
extern "C" s32 Season_GetPhaseAt(Obj5D64D4 *arg0, u32 arg1) {
    s32 i;
    for (i = 0; i < 30; i++) {
        if (Season_IsDayInRange(arg0->vf30(i), arg1) != 0) {
            return i;
        }
    }
    return 30;
}

extern "C" u32 Season_GetPreviousDay(Obj5D64D4 *, u32);
/* Gives the date of the first day of a month. */
extern "C" u32 Season_GetMonthStart(Obj5D64D4 *arg0, s32 arg1) {
    return *arg0->vf30(arg1 + 0x10);
}

#pragma use_lmw_stmw on
/* Tells if a month starts on a date. */
extern "C" s32 Season_IsStartOfMonth(s32 p, s32 arg1, s32 arg2) {
    u32 id = Season_GetPreviousDay((Obj5D64D4 *)p, arg2);
    s32 a = Obj5D64D4_find12((Obj5D64D4 *)p, id);
    s32 b = Obj5D64D4_find12((Obj5D64D4 *)p, arg2);
    s32 n;
    if (b == a) {
        return 0;
    }
    n = a + 1;
    if (n > 12) {
        n = 1;
    }
    return arg1 == n;
}
#pragma optimize_for_size reset
extern "C" u32 Season_GetMonthEnd(Obj5D64D4 *arg0, s32 arg1) {
    return arg0->vf30(arg1 + 0x10)[1];
}

#pragma optimize_for_size on
/* Tells whether a day is the last of a month. */
extern "C" s32 Season_IsEndOfMonth(Obj5D64D4 *arg0, s32 arg1, u32 arg2) {
    u32 id = Season_GetNextDay(arg0, arg2);
    s32 a = Obj5D64D4_find12(arg0, id);
    s32 b = Obj5D64D4_find12(arg0, arg2);
    s32 n;
    if (b == a) {
        return 0;
    }
    n = arg1 + 1;
    if (n > 12) {
        n = 1;
    }
    return a == n;
}

#pragma optimize_for_size reset
#pragma use_lmw_stmw off
/* Tells whether a day is in September or in the off-season. */
extern "C" int Season_IsSeptemberOrWinter(Obj5D64D4 *arg0, u32 arg1) {
    s32 is9;
    u32 v;
    if (Obj5D64D4_findIdx(arg0, arg1) == 9) {
        is9 = 1;
    } else {
        is9 = 0;
    }
    int ret = is9 || ((v = Season_GetToday()), (v >= *arg0->vf30(5) || v <= arg0->vf30(7)[1]));
    return ret != 0;
}
#pragma use_lmw_stmw on

#pragma optimize_for_size reset
/* Tells how many days are left to a fixed event. */
extern "C" s32 Season_GetDaysToEvent(Obj5D64D4 *arg0) {
    return *arg0->vf34() - Season_GetToday();
}
#pragma cplusplus on
/* Tells how many days are left to an event by rule (0 the draft, 1 the All-Star Game). */
extern "C" s32 Season_GetDaysToRule(s32 arg0, s32 rule) {
    return ruleDate5D5AA8((Obj5D64D4 *)arg0, rule) - Season_GetToday();
}
#pragma cplusplus reset
#pragma cplusplus on
/* The date of a day counted from a rule: moved to the weekday that is asked for, if any. */
static inline s32 offsetDate_5D6A58(Obj5D64D4 *calendar, s32 which) {
    DayOffset5D5C6C *offset = calendar->vf2C(which);
    s32 rule = offset->rule;
    DayRule5D5890 *r = calendar->vf28(rule);
    s32 day = ruleDay5D5890(r, Season_GetShortYear());
    s32 month;
    s32 dayOf;
    r = calendar->vf28(rule);
    s32 date = day + *calendar->vf30(r->month + 0x10) - 1;
    date = date + offset->days + offset->weeks * 7;
    if (offset->weekday < 7) {
        month = Season_GetMonthAt(calendar, date);
        dayOf = Season_GetDayOfMonthAt(calendar, date);
        date += offset->weekday - Season_CalcWeekday((s32)calendar, Season_GetShortYear(), month, dayOf);
    }
    return date;
}
/* Tells how many days are left to an event counted from the All-Star Game. */
extern "C" s32 Season_GetDaysToOffset(Obj5D64D4 *arg0, s32 which) {
    return offsetDate_5D6A58(arg0, which) - Season_GetToday();
}
#pragma cplusplus reset

extern "C" s32 Season_IsLastDayOf(u32 *, u32);
extern "C" s32 Season_IsFirstDayOf(u32 *, u32);
extern "C" u32 Season_GetToday(void);
#pragma dont_inline on
/* Tells whether a day is the last of a period of the calendar. */
extern "C" s32 Season_IsPeriodEnd(Obj5D644C *arg0, s32 unused, u32 arg2) {
    return Season_IsLastDayOf(arg0->vf30(), arg2);
}
#pragma dont_inline reset

/* Tells whether a day is the first of a period of the calendar. */
extern "C" s32 Season_IsPeriodStart(Obj5D644C *arg0, s32 unused, u32 arg2) {
    return Season_IsFirstDayOf(arg0->vf30(), arg2);
}

extern "C" u32 Season_GetRegularSeasonEnd(Obj5D64D4 *arg0) {
    return arg0->vf30(0)[1];
}

/* Tells if today is in the regular season. */
extern "C" s32 Season_IsRegularSeason(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(0), v);
}

/* Tells whether today is in the winter, from 1 November to 14 February. */
extern "C" s32 Season_IsWinter(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(5), v);
}

/* Tells whether today is out of the season, from 1 November to the end of spring training. */
extern "C" s32 Season_IsOffSeason(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return v >= *arg0->vf30(5) || v <= arg0->vf30(7)[1];
}

/* Tells whether a day is out of the season, from 1 November to the end of spring training. */
extern "C" s32 Season_IsOffSeasonAt(Obj5D64D4 *arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 >= *arg0->vf30(5) || arg1 <= arg0->vf30(7)[1]) {
        r = 1;
    }
    return r;
}

/* Tells if today is one of the days kept for tiebreaker matches. */
extern "C" int Season_IsTiebreakerTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(1), v);
}

/* Tells whether today is in the first round of the postseason. */
extern "C" int Season_IsDivisionSeriesTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(2), v);
}

/* Tells whether today is in the league championships. */
extern "C" int Season_IsChampionshipTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(3), v);
}

/* Tells whether today is in the World Series. */
extern "C" int Season_IsWorldSeriesTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(4), v);
}

/* Tells if today is in the playoffs or the World Series. */
extern "C" int Season_IsPostseason(Obj5D64D4 *arg0) {
    int ret = 1;
    int t = 1;
    if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
            t = 0;
        }
    }
    if (t == 0) {
        if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}
#pragma cplusplus on
/* Tells if today is the day of the All-Star Game. */
extern "C" s32 Season_IsAllStarDay(Obj5D64D4 *arg0) {
    u32 today = Season_GetToday();
    return today - ruleDate5D5AA8(arg0, 1) == 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Tells on which day the All-Star Game is played. */
extern "C" s32 Season_GetAllStarDay(Obj5D64D4 *arg0) {
    return ruleDate5D5AA8(arg0, 1);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Tells whether today is the day of the draft. */
extern "C" s32 Season_IsDraftDay(Obj5D64D4 *arg0) {
    u32 today = Season_GetToday();
    return today - ruleDate5D5AA8(arg0, 0) == 0;
}
#pragma cplusplus reset

/* Tells whether today is in the training camp, before the spring games. */
extern "C" int Season_IsCampTime(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(6), v);
}

/* Tells if today is in spring training. */
extern "C" s32 Season_IsSpringTraining(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(7), v);
}

#pragma dont_inline on
/* Tells if a date is in spring training. */
extern "C" s32 Season_IsSpringTrainingAt(Obj5D64D4 *arg0, u32 arg1) {
    return Season_IsDayInRange(arg0->vf30(7), arg1);
}
#pragma dont_inline reset

#pragma cplusplus on
/* Tells whether today players can be traded or let go: 8 January to 31 July. */
extern "C" s32 Season_IsTradeTime(Obj5D64D4 *arg0) {
    s32 ret = 1;
    if (Season_IsDayInRange(arg0->vf30(9), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(10), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}
#pragma cplusplus reset

/* Tells whether today the options of the off-season can be changed: 8 January to 18 March. */
extern "C" s32 Season_CanChangeOptions(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(10), v);
}

/* Tells whether today is 31 August, the day before the large rosters. */
extern "C" s32 Season_IsLastDayOfAugust(VObj_5D8524 *arg0) {
    u32 v = Season_GetToday();
    return *arg0->vf34(0x15) == v;
}

/* Tells whether today players without a club can be signed: 8 January to 31 July. */
extern "C" s32 Season_IsSigningTime(Obj5D64D4 *arg0) {
    s32 ret = 1;
    if (Season_IsDayInRange(arg0->vf30(9), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(10), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells whether today is in September or the tiebreakers, outside the postseason. */
extern "C" s32 Season_IsLateSeason(Obj5D64D4 *arg0) {
    s32 ret = 0;
    s32 a = 1;
    s32 c = 1;
    if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
            c = 0;
        }
    }
    if (c == 0) {
        if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        s32 b = 1;
        if (Season_IsDayInRange(arg0->vf30(11), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(1), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            ret = 1;
        }
    }
    return ret;
}

#pragma use_lmw_stmw on
/* Tells whether today is in the regular season, the tiebreakers or the postseason. */
extern "C" s32 Season_HasGamesNow(Obj5D64D4 *arg0) {
    s32 ret = 1;
    s32 a = 1;
    if (Season_IsDayInRange(arg0->vf30(0), Season_GetToday()) == 0) {
        s32 b = 1;
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        if (Season_IsDayInRange(arg0->vf30(1), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells whether today there is nothing to play: neither camp, spring, season nor postseason. */
extern "C" s32 Season_IsWinterBreak(Obj5D64D4 *arg0) {
    s32 ret = 1;
    s32 a = 1;
    s32 d = 1;
    if (Season_IsDayInRange(arg0->vf30(0), Season_GetToday()) == 0) {
        s32 b = 1;
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            d = 0;
        }
    }
    if (d == 0) {
        if (Season_IsDayInRange(arg0->vf30(1), Season_GetToday()) == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(6), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(7), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            ret = 0;
        }
    }
    return ret == 0;
}

/* Tells whether today is in the regular season, the tiebreakers or the postseason, for the office menu. */
extern "C" s32 Season_IsOfficialTime(Obj5D64D4 *arg0) {
    s32 ret = 1;
    s32 a = 1;
    if (Season_IsDayInRange(arg0->vf30(0), Season_GetToday()) == 0) {
        s32 b = 1;
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        if (Season_IsDayInRange(arg0->vf30(1), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells whether today is in the training camp or the spring games. */
extern "C" s32 Season_IsPreseason(Obj5D64D4 *arg0) {
    s32 ret = 1;
    if (Season_IsDayInRange(arg0->vf30(6), Season_GetToday()) == 0) {
        if (Season_IsDayInRange(arg0->vf30(7), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells if today is in the month in which the teams may have more players. */
extern "C" s32 Season_IsSeptember(Obj5D64D4 *arg0) {
    u32 v = Season_GetToday();
    return Season_IsDayInRange(arg0->vf30(11), v);
}

/* Tells whether today teams can carry more players: September, tiebreakers and the off-season. */
extern "C" int Season_HasLargeRosters(Obj5D64D4 *arg0) {
    int ret = 1;
    u32 v;
    int t = 1;
    v = Season_GetToday();
    if (Season_IsDayInRange(arg0->vf30(11), v) == 0) {
        v = Season_GetToday();
        if (Season_IsDayInRange(arg0->vf30(1), v) == 0) {
            t = 0;
        }
    }
    if (t == 0) {
        v = Season_GetToday();
        if ((v >= *arg0->vf30(5) || v <= arg0->vf30(7)[1]) == 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Tells whether today is a time with games, spring included, except the tiebreakers. */
extern "C" s32 Season_IsPlayingTime(Obj5D64D4 *arg0) {
    s32 ret = 1;
    s32 a = 1;
    if (Season_IsDayInRange(arg0->vf30(7), Season_GetToday()) == 0) {
        s32 b = 1;
        s32 c = 1;
        if (Season_IsDayInRange(arg0->vf30(2), Season_GetToday()) == 0) {
            if (Season_IsDayInRange(arg0->vf30(3), Season_GetToday()) == 0) {
                c = 0;
            }
        }
        if (c == 0) {
            if (Season_IsDayInRange(arg0->vf30(4), Season_GetToday()) == 0) {
                b = 0;
            }
        }
        if (b == 0) {
            a = 0;
        }
    }
    if (a == 0) {
        if (Season_IsDayInRange(arg0->vf30(0), Season_GetToday()) == 0) {
            ret = 0;
        }
    }
    return ret;
}

#pragma cplusplus reset
#pragma cplusplus on
/* Tells the day of the week. */
extern "C" s32 Season_GetWeekday(Obj5D64D4 *arg0) {
    s32 month = Obj5D64D4_find12(arg0, Season_GetToday());
    u32 today = Season_GetToday();
    s32 day = today - *arg0->vf30(Obj5D64D4_find12(arg0, today) + 0x10) + 1;
    return Season_CalcWeekday((s32)arg0, Season_GetShortYear(), month, day);
}
#pragma cplusplus reset
#pragma opt_propagation reset

/* Works out on which day of the week a month starts. */
u32 Season_CalcFirstWeekday(s32 arg0, s32 arg1, s32 arg2) {
    s32 y = arg1 + 2000;
    s32 n;
    if (arg2 < 3) {
        y--;
    }
    n = y + y / 4 - y / 100 + y / 400 + lbl_1_rodata_3D398[arg2 - 1] + 1;
    return lbl_1_rodata_3D378[n % 7];
}

#pragma cplusplus on
/* Tells if a date is the day the last season of the mode is over. */
extern "C" int Season_IsFinalDay(void *arg0, s32 arg1) {
    VObj_5D8524 *obj = (VObj_5D8524 *)arg0;
    s32 id = Season_GetYearIndex();
    bool eq = (obj->vf34(0x39)[0] == arg1);
    if (eq && id >= lbl_1_bss_2096C - 1) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

void fn_1_5D85B4(void) {
}

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void fn_1_40AC2C(void);
extern void fn_1_40AC34(void);
const u32 lbl_1_rodata_3D378[8] = { 0, 1, 2, 3, 4, 5, 6, 0 };
const s32 lbl_1_rodata_3D398[12] = { 0, 3, 2, 5, 0, 3, 5, 1, 4, 6, 2, 4 };
const s32 lbl_1_rodata_3D3C8[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
const s32 lbl_1_rodata_3D3F8[14] = { 0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31, 0 };
void *lbl_1_data_150A68[16] = {
    0, 0, (void *)Season_AdvanceDay, (void *)Calendar_SetToday, (void *)fn_1_40AC34, (void *)Season_IsFinalDay,
    (void *)fn_1_40AC2C, 0, (void *)fn_1_5D85B4, (void *)Calendar_Destroy, 0, 0, 0, 0, 0, 0
};
