/* Functions from 0x005C6D04 to 0x005E5DE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
s32 AwardScore_CalcRookie(void *arg0, void *arg1);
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
extern void SeasonScreen_Init(void *);
typedef struct { u32 a, b, c; } Pmf5C9D58;
extern s32 Season_GetCalendar(void);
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
class VObj5D1604 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32, s32);
};
#pragma cplusplus reset
typedef struct { u8 d[0x2370]; } Obj5CB9E0Body;
typedef struct { u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0Data;
static inline void copyData5CB9E0(Obj5CB9E0Data *dst, const Obj5CB9E0Data *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->body = src->body;
}
s32 Season_GetYearIndex(void);

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
static inline void fn_1_5D454C_set(fn_1_1B812C_vec *dst, fn_1_1B812C_vec *src) { *dst = *src; }
extern void Memory_Delete(void *);

static inline f32 fn_1_5D4A7C_min(f32 a, f32 b) {
    return (a > b) ? b : a;
}
extern void *Screen_GetLayer(void *, int);
extern const u8 lbl_1_rodata_3D108[8]; /* 90, 95, 100, 105, 110 */
extern const u8 lbl_1_rodata_3D110[6]; /* 110, 105, 100, 95, 90 */
extern s32 Player_GetTeam(s32);
void *Scene_GetManager(void);
extern void *SeasonScreen_FinishWithSound(void *, int, u32);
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

typedef struct { s32 a, b, c; } Unk5DD540_vec;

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

extern void *Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
enum Filter5D9AF0 { FILTER_NONE_5D9AF0 = 0, FILTER_REST_5D9AF0 = 0xB };

#pragma cplusplus reset
enum Filter5D9BFC { FILTER_FIRST_5D9BFC = 0x19, FILTER_SECOND_5D9BFC = 0x1A };

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
#pragma dont_inline on

#pragma dont_inline reset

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

#define C5DB2F4(f) ((s32 (*)(void))f)
#define set_5DB2F4(k, m) { self->x2ba8 = k; self->x2bb0 = m; }

#undef C5DB2F4
#undef set_5DB2F4

extern void SeasonScreen_Refresh(void *);
extern void SeasonScreen_UpdateSceneAudio(void *);
extern s32 Input_IsAcceptPressed(s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj5DBC58 {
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
    virtual void vfE8(); virtual void vfEC(); virtual u32 vfF0(); virtual void vfF4(int);
};
extern "C" void SeasonScreen_Refresh(void *);
extern "C" void SeasonScreen_UpdateSceneAudio(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
class Obj5DBED8 {
public:
    virtual ~Obj5DBED8();
};
#pragma cplusplus reset

extern void *fn_1_14340(void *);
extern void *fn_1_14330(void *);
extern void SlideGroup_Add(void *, void *);
extern void CalendarBaseMenu_ShowGamesPicture(void *, s32);
#pragma cplusplus on
class VObj5DF48C { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
#pragma cplusplus reset

void SeasonScreen_RequestCommonFiles(void *);

void Screen_ClearHelpBar(void *);
void SeasonScreen_FinishPictureBuild(void *);

void Screen_FinishHelpBar(void *);

#pragma cplusplus on
extern "C" void CalendarBaseMenu_ShowGamesPane(void *arg0, int unused);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void fn_1_DA864(void *, void *);

extern s32 Input_IsAcceptPressed(s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus reset

void SeasonScreen_Refresh(void *);

#pragma cplusplus on
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Season_GetSkipTarget(void);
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

extern void SlideGroup_Create(void *);
extern void SlideGroup_Destroy(void *, int);
extern void *CalendarBaseMenu_Create(void *);
extern s32 CalendarBaseMenu_Destroy(s32, int);
extern void *lbl_1_data_151A18[];

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj5DBC58;
class Obj5DE6C4;
extern "C" void CalendarMenu_UpdateMonthView(u8 *self);
extern "C" void CalendarMenu_WaitDayGamesClose(Obj5DBC58 *arg0);
extern "C" void CalendarMenu_WaitMonthSkipAnswer(Obj5DE6C4 *arg0);
extern "C" void CalendarMenu_WaitMonthMessage(void *arg0);
extern "C" void CalendarMenu_SlideToListView(u8 *arg0);
extern "C" void CalendarMenu_WaitDayAdvance(u8 *arg0);
extern "C" void CalendarMenu_UpdateListView(u8 *self);
extern "C" void CalendarMenu_WaitListSkipAnswer(Obj5DE6C4 *arg0);
extern "C" void CalendarMenu_WaitListMessage(u8 *arg0);
extern "C" void CalendarMenu_SlideToMonthView(u8 *arg0);
/* The next step of the screen, one record for each change (method pointers). Nothing reads 15197C. */
Unk5DD540_vec state151940 = { 0, -1, (s32)CalendarMenu_UpdateMonthView };
Unk5DD540_vec state15194C = { 0, -1, (s32)CalendarMenu_WaitDayGamesClose };
Unk5DD540_vec state151958 = { 0, -1, (s32)CalendarMenu_WaitMonthSkipAnswer };
Unk5DD540_vec state151964 = { 0, -1, (s32)CalendarMenu_WaitMonthMessage };
Unk5DD540_vec state151970 = { 0, -1, (s32)CalendarMenu_SlideToListView };
Unk5DD540_vec state15197C = { 0, -1, (s32)CalendarMenu_WaitDayAdvance };
Unk5DD540_vec state151988 = { 0, -1, (s32)CalendarMenu_UpdateListView };
Unk5DD540_vec state151994 = { 0, -1, (s32)CalendarMenu_UpdateMonthView };
Unk5DD540_vec state1519A0 = { 0, -1, (s32)CalendarMenu_WaitListSkipAnswer };
Unk5DD540_vec state1519AC = { 0, -1, (s32)CalendarMenu_WaitListMessage };
Unk5DD540_vec state1519B8 = { 0, -1, (s32)CalendarMenu_SlideToMonthView };
extern void *lbl_1_data_1519C4[];
extern void *lbl_1_data_1519D0[];
extern void *lbl_1_data_1519DC[];
extern void *lbl_1_data_1519E8[];
extern void *lbl_1_data_1519F4[];
extern void *lbl_1_data_151A00[];
extern void *lbl_1_data_151A0C[];
#pragma cplusplus reset

/* Starts the calendar screen on which days are skipped. */
void *CalendarMenu_Create(void *arg0) {
    u8 *p = arg0;
    CalendarBaseMenu_Create(p);
    *(void **)p = ((u32 *)lbl_1_data_151A18);
    *(Unk5DD540_vec *)(p + 0x2BA4) = state151940;
    *(s32 *)(p + 0x2BB0) = 0;
    *(s32 *)(p + 0x2BB4) = 0;
    *(s32 *)(p + 0x2BB8) = 0;
    *(s32 *)(p + 0x2BBC) = 0;
    *(s32 *)(p + 0x2BC0) = 0;
    SlideGroup_Create(p + 0x2BC4);
    *(s32 *)(p + 0x2BE0) = 0;
    return arg0;
}

void *CalendarMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SlideGroup_Destroy((u8 *)arg0 + 0x2BC4, -1);
        CalendarBaseMenu_Destroy((s32)arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void CalendarBaseMenu_Release(void *arg0);
extern "C" void CalendarMenu_Release(void *arg0) {
    Obj5DBED8 *p;
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2BC0);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2BC0) = 0;
    }
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2BBC);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2BBC) = 0;
    }
    p = *(Obj5DBED8 **)((u8 *)arg0 + 0x2BB8);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2BB8) = 0;
    }
    CalendarBaseMenu_Release(arg0);
}

extern "C" void CalendarBaseMenu_RequestFiles(void *arg0);
struct Rod20c { u32 a, b, c, d, e; };
__declspec(section ".rodata") static Rod20c lbl_1_rodata_3D540 = { 4153, 41, 1696, 2783, 0 };   // size 24 but this is 20
extern "C" void CalendarMenu_RequestFiles(void *arg0) {
    Rod20c s = lbl_1_rodata_3D540;
    CalendarBaseMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
    SeasonScreen_RequestCommonFiles(arg0);
}

class Obj5DE6C4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    virtual void *vfF4(); virtual s32 vfF8(); virtual s32 vfFC();
    virtual s32 vf100(); virtual s32 vf104();

    u8 pad4[0x2BB0 - 4];
    void *calendarList;
    void *calendarMonth;
    void *monthPane;
    void *yesNoWindow;
    void *messageWindow;
    u8 slide[0x2BE0 - 0x2BC4];
    void *dayAdvance;
};
extern "C" void CalendarBaseMenu_Build(void *);
extern "C" void *CalendarMonth_New(void *, void *);
extern "C" void CalendarMonth_SetMonthRange(void *, s32, s32);
extern "C" void *CalendarList_New(void *, void *);
extern "C" void CalendarList_SetVisible(void *, s32);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" void *MessageWindow_New(void *, s32, s32);
extern "C" void CalendarMenu_Build(Obj5DE6C4 *arg0) {
    void *p;
    CalendarBaseMenu_Build(arg0);
    p = Memory_New(0xE0);
    if (p != 0) {
        p = Pane_Create(p);
    }
    arg0->monthPane = p;
    Screen_AttachNode(arg0->monthPane, Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0->monthPane, 0);
    arg0->calendarMonth = CalendarMonth_New(arg0, arg0->monthPane);
    CalendarMonth_SetMonthRange(arg0->calendarMonth, arg0->vfF8(), arg0->vfFC());
    arg0->calendarList = CalendarList_New(arg0, Screen_GetLayer(arg0, 0xB));
    CalendarList_SetVisible(arg0->calendarList, 0);
    SlideGroup_Add(arg0->slide, ScrollListBase_GetLayerNode(arg0->calendarList, 0));
    arg0->yesNoWindow = YesNoWindow_Add(Screen_GetLayer(arg0, 0xC), 1, 5, 0, 0);
    fn_1_4C488(arg0->yesNoWindow, 0);
    arg0->messageWindow = MessageWindow_New(Screen_GetLayer(arg0, 0xC), 1, 5);
    Pane_SetRoot(arg0->messageWindow, 0);
    arg0->dayAdvance = arg0->vfF4();
}

extern "C" void GlyphText_Create(void *);
extern "C" void *Text_GetSeasonText(s32, s32);
extern "C" void GlyphText_AppendString(void *, void *);
extern "C" void GlyphText_AppendNumber(void *, s32, s32);
extern "C" void *fn_1_55BD60(void *);
extern "C" void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern "C" void GlyphText_Destroy(void *, s32);
extern "C" s32 Season_GetMonthAt(Obj5D64D4 *arg0, u32 arg1);
extern "C" s32 Season_GetDayOfMonthAt(Obj5D64D4 *arg0, u32 arg1);
extern "C" void CalendarMenu_SetSkipQuestion(void *arg0, s32 arg1) {
    u8 buf[0x1B8];
    s32 a = Season_GetMonthAt((Obj5D64D4 *)Season_GetCalendar(), arg1);
    s32 b = Season_GetDayOfMonthAt((Obj5D64D4 *)Season_GetCalendar(), arg1);
    GlyphText_Create(buf);
    GlyphText_AppendString(buf, Text_GetSeasonText(2, 2));
    GlyphText_AppendNumber(buf, a, 0);
    GlyphText_AppendString(buf, Text_GetSeasonText(2, 0));
    GlyphText_AppendNumber(buf, b, 0);
    GlyphText_AppendString(buf, Text_GetSeasonText(2, 1));
    YesNoWindow_SetText(*(void **)((u8 *)arg0 + 0x2BBC), fn_1_55BD60(buf), 1, 0, 0x19);
    GlyphText_Destroy(buf, -1);
}

#pragma cplusplus reset

#pragma cplusplus on
class Obj5DE91C {
public:
    u8 pad0[0x2BA4];
    void (Obj5DE91C::*pmf)();
    u8 pad1[0x2BBC - 0x2BB0];
    void *yesNoWindow;
};
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void CalendarBaseMenu_Update(void *);
extern "C" void CalendarMenu_Update(Obj5DE91C *arg0) {
    (arg0->*(arg0->pmf))();
    if (YesNoWindow_IsWaiting(arg0->yesNoWindow) == 0 && Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
    CalendarBaseMenu_Update(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
struct Obj5DECAC {
    char pad[0x2ba4];
    void (Obj5DECAC::*pmf)();
};
typedef void (Obj5DECAC::*Obj5DECAC_PMF)();
extern "C" {
    void SlideGroup_Update(void *);
    s32 SlideGroup_IsOver(void *);
    void CalendarList_SetVisible(void *, s32);
    s32 Window_IsMoving(void *);
    void CalendarMonth_SetActive(void *, s32);
    void ScrollList_SetCursorStill(void *, s32);
}
#pragma cplusplus on
class Btn5DE97C {
public:
    virtual void v0();
    virtual void v1();
    virtual void q10(s32);
};
class Self5DE97C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual s32 q108();
    virtual s32 q10C();
};
extern "C" {
void *Text_GetSeasonText(s32, s32);
void MessageWindow_SetText(void *, void *, s32);
void MessageWindow_Open(void *, s32, s32);
s32 CalendarMonth_CanSkipToChosenDay(void *);
s32 CalendarMonth_IsCursorOnDay(void *, s32);
s32 CalendarMonth_GetChosenDate(void *);
s32 Input_IsDeletePressed(s32);
s32 CalendarList_GetChosenDay(void *);
void CalendarMenu_SetSkipQuestion(void *, s32);
void YesNoWindow_Open(void *, s32, s32);
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
s32 Input_IsPressed(s32, s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}

extern "C" void CalendarMenu_SetStep(Obj5DECAC *arg0, Obj5DECAC_PMF arg1);
extern "C" void CalendarBaseMenu_ShowGamesHelp(void *arg0);
extern "C" void CalendarBaseMenu_FillDayGames(void *arg0);
/* Handles the buttons of the calendar while it shows a month. */
extern "C" void CalendarMenu_UpdateMonthView(u8 *self) {
    CalendarBaseMenu_Update(self);
    if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 0, 1);
    } else if (Input_IsDeletePressed(0) != 0) {
        if (CalendarMonth_IsCursorOnDay(*(void **)(self + 0x2BB4), 0) != 0) {
            (*(Btn5DE97C **)(self + 0x2BB8))->q10(0);
            CalendarMonth_SetActive(*(void **)(self + 0x2BB4), 0);
            ((void (*)(void *, s32))CalendarBaseMenu_ShowGamesPane)(self, 1);
            ((void (*)(void *, s32))CalendarBaseMenu_FillDayGames)(self, CalendarMonth_GetChosenDate(*(void **)(self + 0x2BB4)));
            CalendarBaseMenu_ShowGamesHelp(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            CalendarMenu_SetStep((Obj5DECAC *)self, *(Obj5DECAC_PMF *)&state15194C);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
            s32 done = 0;
            if (((Self5DE97C *)self)->q108() != 0) {
                MessageWindow_SetText(*(void **)(self + 0x2BC0), Text_GetSeasonText(2, 5), 1);
                done = 1;
            } else if (((Self5DE97C *)self)->q10C() == 0) {
                MessageWindow_SetText(*(void **)(self + 0x2BC0), Text_GetSeasonText(2, 4), 1);
                done = 1;
            } else if (Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0x1D, Season_GetToday()) == 0) {
                MessageWindow_SetText(*(void **)(self + 0x2BC0), Text_GetSeasonText(2, 3), 1);
                done = 1;
            } else if (CalendarMonth_CanSkipToChosenDay(*(void **)(self + 0x2BB4)) != 0) {
                CalendarMenu_SetSkipQuestion(self, CalendarMonth_GetChosenDate(*(void **)(self + 0x2BB4)));
                YesNoWindow_Open(*(void **)(self + 0x2BBC), 1, 1);
                CalendarMonth_SetActive(*(void **)(self + 0x2BB4), 0);
                CalendarMenu_SetStep((Obj5DECAC *)self, *(Obj5DECAC_PMF *)&state151958);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            if (done != 0) {
                MessageWindow_Open(*(void **)(self + 0x2BC0), 1, 1);
                CalendarMonth_SetActive(*(void **)(self + 0x2BB4), 0);
                CalendarMenu_SetStep((Obj5DECAC *)self, *(Obj5DECAC_PMF *)&state151964);
            }
    } else if (Input_IsPressed(0, 0xC) != 0) {
        CalendarMonth_SetActive(*(void **)(self + 0x2BB4), 0);
        CalendarList_SetVisible(*(void **)(self + 0x2BB0), 1);
        SlideGroup_StartAll(self + 0x2BC4, 1, 3, 0, 5);
        Sound_PlayEffect(Engine_GetSound(), 0x100D);
        CalendarMenu_SetStep((Obj5DECAC *)self, *(Obj5DECAC_PMF *)&state151970);
    }
}
#pragma cplusplus reset

#pragma dont_inline on
extern "C" void CalendarMenu_SetStep(Obj5DECAC *arg0, Obj5DECAC_PMF arg1) {
    arg0->pmf = arg1;
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 CalendarMenu_IsDebutDay(void) { return 0; }

int CalendarMenu_CanSkipFrom(void) { return 1; }

void CalendarMenu_WaitDayAdvance(u8 *arg0) {
    s32 DayAdvance_IsActive(void *);
    extern void *SeasonScreen_FinishWithSound(void *, int, u32);
    if (DayAdvance_IsActive(*(void **)(arg0 + 0x2BE0)) == 0) {
        SeasonScreen_FinishWithSound(arg0, 1, 0);
    }
}

#pragma cplusplus on
extern "C" void CalendarMenu_SlideToListView(u8 *arg0) {
    SlideGroup_Update(arg0 + 0x2BC4);
    if (SlideGroup_IsOver(arg0 + 0x2BC4)) {
        CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&state151988);
    }
}

extern "C" void CalendarMenu_SlideToMonthView(u8 *arg0) {
    SlideGroup_Update(arg0 + 0x2BC4);
    if (SlideGroup_IsOver(arg0 + 0x2BC4)) {
        CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&state151994);
        CalendarList_SetVisible(*(void **)(arg0 + 0x2BB0), 0);
    }
}
#pragma cplusplus on
class Win5DEDFC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual s32 q3C();
};
class Btn5DEDFC {
public:
    virtual void v0();
    virtual void v1();
    virtual void q10(s32);
};
class Self5DEDFC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual s32 q108();
    virtual s32 q10C();
};
extern "C" {
void *Text_GetSeasonText(s32, s32);
s32 CalendarList_IsChosenAhead(void *);
s32 CalendarList_GetChosenDay(void *);
void CalendarMenu_SetSkipQuestion(void *, s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}

/* Handles the buttons of the calendar while it shows the list of matches. */
extern "C" void CalendarMenu_UpdateListView(u8 *self) {
    if ((*(Win5DEDFC **)(self + 0x2BB0))->q3C() == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            s32 done = 0;
            if (((Self5DEDFC *)self)->q108() != 0) {
                MessageWindow_SetText(*(void **)(self + 0x2BC0), Text_GetSeasonText(2, 5), 1);
                done = 1;
            } else if (((Self5DEDFC *)self)->q10C() == 0) {
                MessageWindow_SetText(*(void **)(self + 0x2BC0), Text_GetSeasonText(2, 4), 1);
                done = 1;
            } else if (Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0x1D, Season_GetToday()) == 0) {
                MessageWindow_SetText(*(void **)(self + 0x2BC0), Text_GetSeasonText(2, 3), 1);
                done = 1;
            } else if (CalendarList_IsChosenAhead(*(void **)(self + 0x2BB0)) != 0) {
                CalendarMenu_SetSkipQuestion(self, CalendarList_GetChosenDay(*(void **)(self + 0x2BB0)));
                YesNoWindow_Open(*(void **)(self + 0x2BBC), 1, 1);
                ScrollList_SetCursorStill(*(void **)(self + 0x2BB0), 1);
                CalendarMenu_SetStep((Obj5DECAC *)self, *(Obj5DECAC_PMF *)&state1519A0);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            if (done != 0) {
                MessageWindow_Open(*(void **)(self + 0x2BC0), 1, 1);
                ScrollList_SetCursorStill(*(void **)(self + 0x2BB0), 1);
                CalendarMenu_SetStep((Obj5DECAC *)self, *(Obj5DECAC_PMF *)&state1519AC);
            }
        } else if (Input_IsCancelPressed(0) != 0 || Input_IsPressed(0, 0xA) != 0) {
            (*(Btn5DEDFC **)(self + 0x2BB8))->q10(1);
            CalendarMonth_SetActive(*(void **)(self + 0x2BB4), 1);
            SlideGroup_StartAll(self + 0x2BC4, 2, 2, 0, 5);
            CalendarMenu_SetStep((Obj5DECAC *)self, *(Obj5DECAC_PMF *)&state1519B8);
            Sound_PlayEffect(Engine_GetSound(), 0x100D);
        }
    }
}
#pragma cplusplus reset

extern "C" s32 YesNoWindow_ReadAnswer(void *);
extern "C" s32 CalendarList_GetChosenDay(void *);
extern "C" void SkipTarget_Set(void *, s32, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void CalendarMenu_WaitListSkipAnswer(Obj5DE6C4 *arg0) {
    if (YesNoWindow_IsWaiting(arg0->yesNoWindow) == 0) {
        if (YesNoWindow_ReadAnswer(arg0->yesNoWindow) != 0) {
            if (Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0xE, Season_GetToday()) != 0) {
                arg0->vfC0(arg0->vf104(), 0);
                SkipTarget_Set(Season_GetSkipTarget(), Season_GetYearIndex(), CalendarList_GetChosenDay(arg0->calendarList));
            } else {
                arg0->vfC0(arg0->vf100(), 0);
                SkipTarget_Set(Season_GetSkipTarget(), Season_GetYearIndex(), CalendarList_GetChosenDay(arg0->calendarList));
            }
            Screen_SetState(arg0, 7);
            CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&(*(Unk5DD540_vec *)lbl_1_data_1519C4));
        } else {
            ScrollList_SetCursorStill(arg0->calendarList, 0);
            CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&(*(Unk5DD540_vec *)lbl_1_data_1519D0));
        }
    }
}

#pragma cplusplus on
extern "C" void CalendarMenu_WaitMonthSkipAnswer(Obj5DE6C4 *arg0) {
    extern s32 YesNoWindow_IsWaiting(void *);
    extern s32 YesNoWindow_ReadAnswer(void *);
    extern u32 Season_GetToday(void);
    extern s32 Season_GetYearIndex(void);
    extern s32 CalendarMonth_GetChosenDate(void *);
    extern void *Season_GetSkipTarget(void);
    extern void SkipTarget_Set(void *, s32, s32);
    if (YesNoWindow_IsWaiting(arg0->yesNoWindow) == 0) {
        if (YesNoWindow_ReadAnswer(arg0->yesNoWindow) != 0) {
            if (Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0xE, Season_GetToday()) != 0) {
                arg0->vfC0(arg0->vf104(), 0);
                SkipTarget_Set(Season_GetSkipTarget(), Season_GetYearIndex(), CalendarMonth_GetChosenDate(arg0->calendarMonth));
            } else {
                arg0->vfC0(arg0->vf100(), 0);
                SkipTarget_Set(Season_GetSkipTarget(), Season_GetYearIndex(), CalendarMonth_GetChosenDate(arg0->calendarMonth));
            }
            Screen_SetState(arg0, 7);
            CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&(*(Unk5DD540_vec *)lbl_1_data_1519DC));
        } else {
            CalendarMonth_SetActive(arg0->calendarMonth, 1);
            CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&(*(Unk5DD540_vec *)lbl_1_data_1519E8));
        }
    }
}
#pragma cplusplus reset

extern "C" void CalendarMenu_WaitMonthMessage(void *arg0) {
    if (Window_IsMoving(*(void **)((u8 *)arg0 + 0x2BC0)) == 0) {
        CalendarMonth_SetActive(*(void **)((u8 *)arg0 + 0x2BB4), 1);
        CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&(*(Unk5DD540_vec *)lbl_1_data_1519F4));
    }
}

extern "C" void CalendarMenu_WaitListMessage(u8 *arg0) {
    if (Window_IsMoving(*(void **)(arg0 + 0x2BC0)) == 0) {
        ScrollList_SetCursorStill(*(void **)(arg0 + 0x2BB0), 0);
        CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&(*(Unk5DD540_vec *)lbl_1_data_151A00));
    }
}

extern "C" void CalendarMenu_WaitDayGamesClose(Obj5DBC58 *arg0) {
    extern s32 Input_IsCancelPressed(s32);
    extern s32 Input_IsDeletePressed(s32);
    if (Input_IsCancelPressed(0) != 0 || Input_IsDeletePressed(0) != 0) {
        (*(VObj5DF48C **)((u8 *)arg0 + 0x2BB8))->vf10(1);
        CalendarMonth_SetActive(*(void **)((u8 *)arg0 + 0x2BB4), 1);
        CalendarBaseMenu_ShowGamesPane(arg0, 0);
        arg0->vfF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        CalendarMenu_SetStep((Obj5DECAC *)arg0, *(Obj5DECAC_PMF *)&(*(Unk5DD540_vec *)lbl_1_data_151A0C));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CalendarMenu_BuildHelpBar(Obj5DBC58 *arg0) {
    Screen_ClearHelpBar(arg0);
    arg0->vfE4();
    Screen_FinishHelpBar(arg0);
    CalendarBaseMenu_ShowGamesPicture(arg0, 0);
}
#pragma cplusplus reset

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
void *lbl_1_data_1519C4[3] = { 0, (void *)0xffffffff, (void *)CalendarMenu_UpdateMonthView };
void *lbl_1_data_1519D0[3] = { 0, (void *)0xffffffff, (void *)CalendarMenu_UpdateListView };
void *lbl_1_data_1519DC[3] = { 0, (void *)0xffffffff, (void *)CalendarMenu_UpdateMonthView };
void *lbl_1_data_1519E8[3] = { 0, (void *)0xffffffff, (void *)CalendarMenu_UpdateMonthView };
void *lbl_1_data_1519F4[3] = { 0, (void *)0xffffffff, (void *)CalendarMenu_UpdateMonthView };
void *lbl_1_data_151A00[3] = { 0, (void *)0xffffffff, (void *)CalendarMenu_UpdateListView };
void *lbl_1_data_151A0C[3] = { 0, (void *)0xffffffff, (void *)CalendarMenu_UpdateMonthView };
void *lbl_1_data_151A18[86] = {
    0, 0, (void *)CalendarMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)CalendarMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)CalendarMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CalendarMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CalendarMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)CalendarMenu_BuildHelpBar, 0, 0, 0, 0, 0, (void *)CalendarMenu_IsDebutDay, (void *)CalendarMenu_CanSkipFrom, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
