/* Functions from 0x005C6D04 to 0x005E5DE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
struct Unk12 { s32 a; s32 b; s32 c; };

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
extern s32 lbl_1_data_150528[2] ;

extern s32 DayAdvance_DestroyLong(s32 arg0, int arg1);
extern void DayAdvance_MoveDate(u8 *arg0);
extern void DayAdvance_Start(void);
extern void DayAdvance_StepBattingRecords(void);
extern void DayAdvance_StepBegin(void);
extern void DayAdvance_StepCheckStop(void);
extern void DayAdvance_StepEndDay(void);
extern void DayAdvance_StepNextDay(void);
extern void DayAdvance_StepPitchingRecords(void);
extern void DayAdvance_StepRestPitchers(void);
extern void DayAdvance_StepUpdateLeaders(void);
extern void DayAdvance_StepWaitDay(void);
extern void DayAdvance_StepWaitNight(void);
extern void DayAdvance_StepWaitTeams(void);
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
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Refresh(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void DayAdvanceLong_Setup(void);
extern void DayAdvanceLong_Update(void *arg0);
extern void DayAdvanceLong_Release(void *arg0);
extern void DayAdvance_StartJumpTo(u8 *arg0, s32 arg1);
extern s32 fn_1_5D9D30(s32 arg0, int arg1);
extern void fn_1_5D9DF0(void);
extern void AllStarTeamMenu_RequestFiles(void);
extern void AllStarTeamMenu_Build(void);
extern void AllStarTeamMenu_Update(void);
extern void AllStarTeamMenu_CreatePanel(void);
extern void AllStarTeamMenu_GetVoteStage(void);
extern void AllStarTeamMenu_GetVotePhase(void);
extern void AllStarTeamMenu_HasExtraText(void);
extern void AllStarVoteMenu_Init(void);
extern void DayAdvance_StepIdle(void);
extern void DayAdvance_ResetRecordSteps(void);
extern void DayAdvance_StepRecordsDone(void);
extern void DayAdvance_StartTeamDecisions(void);
extern void fn_1_60456C(void);
extern void DayAdvance_StepFinish(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 lbl_1_data_150AA8[2] = { 32, 0 };

#pragma cplusplus on
struct fn_1_5D89EC_Obj;
extern "C" void *DayWork_ClosePeriods(fn_1_5D89EC_Obj *arg0, s32 arg1);
#pragma cplusplus reset
extern void *DayWork_Destroy(void *arg0, s32 arg1);
extern void DayWork_EndRegularDay(void *arg0);
#pragma cplusplus on
struct VObj_5D8664;
extern "C" void DayWork_ProcessDay(VObj_5D8664 *arg0);
#pragma cplusplus reset
extern s32 DayWork_ProcessWeekEnd(void);
extern void ModeData_CopyToGame(void *arg0);
extern s32 Season_CloseYear(void);
extern s32 Season_OpenSeason(void);
extern s32 Season_ProcessMonthEnd(void *arg0);
extern s32 Season_ProcessMonthStart(void);
extern void Season_StepDay(void *arg0);
extern void fn_1_40B160(void);
extern void fn_1_40B22C(void);
extern void DayWork_SetPostseason(void *arg0, s32 arg1);
extern void DayWork_EndSpringDay(void *arg0);
extern void DayWork_FinishDay(void);
extern void fn_1_5D8FBC(void);
extern void fn_1_5D91DC(void);
extern int ModeData_Destroy(int arg0, int arg1);
extern int ModeData_IsPlayerCopied(void);
extern void ModeData_CopyPlayerContract(void *arg0, u16 arg1, void *arg2);
#pragma cplusplus on
struct Obj5D9854;
extern "C" void fn_1_5D9854(Obj5D9854 *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
void *lbl_1_data_150AB0[18] = {
    0, 0, (void *)DayWork_SetPostseason, (void *)fn_1_5D8FBC, (void *)DayWork_ProcessDay, (void *)DayWork_FinishDay,
    (void *)fn_1_5D91DC, (void *)DayWork_ClosePeriods, (void *)fn_1_40B160, (void *)DayWork_Destroy,
    (void *)DayWork_EndRegularDay, (void *)DayWork_EndSpringDay, (void *)Season_StepDay, (void *)Season_ProcessMonthStart,
    (void *)Season_OpenSeason, (void *)DayWork_ProcessWeekEnd, (void *)Season_ProcessMonthEnd,
    (void *)Season_CloseYear
};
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
extern void PlayerList_SortByKey(void *, s32, s32);
#pragma cplusplus on
struct CObj5D9BFC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual s32 vf18(u16); };
struct CObj5D1410 { virtual void vf08(); virtual void vf0C(); };
struct CObj53EA30 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(s32); virtual s32 vf14(u16); };
#pragma cplusplus reset
extern void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern void PlayerSearch_RemoveCandidate(void *, int);
extern int PlayerRanking_Create();
extern void *PlayerRanking_Destroy(void *, int);
typedef struct { u32 a, b, c; } Pmf5C9D58;
extern s32 Season_GetCalendar(void);
extern u32 fn_1_5D9AE0(void *);
extern s32 fn_1_5D9AE8(void *);
extern s32 LastSeason_GetManager(void);
extern void AllStar_ClearVotes(void);
extern void *SeasonMessage_GetQueue(void);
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
#pragma cplusplus on
class Obj5D9854 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void *vf20(s32);
};
#pragma cplusplus reset
extern void fn_1_63AB90();
extern void *fn_1_63AB9C(void);
extern s32 ModeData_GetPlayerIndex(void *, void *);
extern s32 ModeData_GetSourceIndex(void *, void *);
extern u8 *ModeData_GetFileLastSeasonStats(void *);
extern void *memcpy(void *, const void *, u32);
extern u8 *ModeData_GetDefaultContracts(void);
extern u8 *ModeData_GetFileCareerStats(void);
extern u16 gSeasonFirstPlayerId;
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern s32 Season_IsEventDay(s32, s32, u32);
typedef struct { u8 d[0x2370]; } Obj5CB9E0Body;
typedef struct { u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0Data;
static inline void copyData5CB9E0(Obj5CB9E0Data *dst, const Obj5CB9E0Data *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->body = src->body;
}
s32 Season_GetYearIndex(void);
extern void *lbl_1_data_150AB0[];
#pragma cplusplus on
class VObj_5D85D0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(s32);
};
class VObj_5D8664 {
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
    VObj_5D85D0 *m4;
};
#pragma cplusplus reset
#pragma cplusplus on
class Cls5D928C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int, int); };
class Cls5D92B0 { public: virtual void vf08(); virtual void vf0C(s32); };
#pragma cplusplus reset
typedef struct {
    void **vtable;
    void **unk4;
} Obj5C25EC;

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
static inline void fn_1_5D454C_set(fn_1_1B812C_vec *dst, fn_1_1B812C_vec *src) { *dst = *src; }
extern void Memory_Delete(void *);
extern void TeamIdList_Create(void *);
void PlayerSearch_SetPositionFilter(void *, int);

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

extern s32 Schedule_IsGameState(void *, s32);

extern void *lbl_1_data_150BB0[];
extern Unk8003E330* AllStarVoteMenu_Create(Unk8003E330*);

extern void TeamIdList_Empty(void *);
extern s32 Season_CountTeams(void);
extern void TeamIdList_Add(void *, s32 *);
extern void TeamIdList_Begin(void *, void *);
extern void Season_CollectTeams(void *, s32);
extern void Task_Start(void *, s32, s32);
extern void *TeamIdList_Destroy(void *, int);
extern void *RosterPlan_GetShared(void);
extern void *TeamIdListIter_GetItem(void *);
extern void TeamIdList_End(void *, void *);
extern void *TeamIdListIter_Next(void *);
extern int TeamIdListIter_AreDifferent(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Raise boost when crossing 3 (x1.75) or 6 (x1.20) years of service, then
   scale it by the current-salary band table (gSalaryRaises). */
extern u16 Contract_GetPastServiceTime(void *);

extern void PlayerTable_GetById();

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
extern s32 Roster_GetTeamSize(s32, s32);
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
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 RosterPlan_GetImportance(void *, u16);
extern "C" void* RosterPlan_GetTeam(void) ;

#pragma cplusplus reset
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

extern s32 fn_1_591B18(u16);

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
extern s32 Roster_CountFielders(s32);
extern u8 Roster_CountPitchers(s32);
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
extern "C" u8 PackedPlayer_GetProYears(void);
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

void *fn_1_5D98F8(void *);

extern void *fn_1_5D9930(void *, int);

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
extern void CpuTeam_ReleaseExtra(void *);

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

void DayWork_Create(void *);

void DayWork_Create(void *self) {
    Obj5C25EC *arg0 = self;
    arg0->vtable = (void **)((u8 *)lbl_1_data_150AB0);
    arg0->unk4 = 0;
}

#pragma cplusplus on
/* Puts away the part that does each day's work. */
extern "C" void *DayWork_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj_5D85D0 *obj = *(VObj_5D85D0 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_150AB0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf28(1);
            }
            *(VObj_5D85D0 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void DayWork_SetPostseason(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Postseason_StartFirstRound(void *);
extern "C" void Postseason_StartChampionships(void *);
extern "C" void Postseason_StartWorldSeries(void *);
extern "C" void DayWork_EndCampDay(void *);
extern "C" s32 Season_IsRuleDay(s32, s32, u32);
extern "C" void *Schedule_GetGame(u32, s32);
extern "C" s32 Schedule_IsGameState(void *, s32);
extern "C" s32 Schedule_IsWinnerTeam(void *, s32);
extern "C" void AllStar_SetWinningLeague(s32);
extern "C" void Standings_Update(void);
extern "C" void Standings_UpdateMagicNumbers(void);
extern "C" void Postseason_CheckClinches(s32);
extern "C" void Contract_AddDaysToAll(void *, s32);
class MsgMgr5D8794 {
public:
    virtual void vf08(s32, s32);
};
extern "C" s32 Season_GetPhaseAt(Obj5D64D4 *arg0, u32 arg1);
/* Does the work of a day that ends by the time of year: standings, tiebreakers and rounds of the postseason. */
extern "C" void DayWork_ProcessDay(VObj_5D8664 *arg0) {
    switch (Season_GetPhaseAt((Obj5D64D4 *)Season_GetCalendar(), Season_GetToday())) {
    case 0:
        arg0->vf28();
        break;
    case 1:
        arg0->m4->vf18();
        Postseason_StartFirstRound(arg0->m4);
        break;
    case 2:
        arg0->m4->vf1C();
        Postseason_StartChampionships(arg0->m4);
        break;
    case 3:
        arg0->m4->vf20();
        Postseason_StartWorldSeries(arg0->m4);
        break;
    case 4:
        arg0->m4->vf24();
        break;
    case 7:
        arg0->vf2C();
        break;
    case 6:
        DayWork_EndCampDay(arg0);
        break;
    }
}

/* Ends a day of the regular season: standings, magic numbers, titles and service days; or the result of the All-
   Star Game. */
extern "C" void DayWork_EndRegularDay(void *arg0) {
    u32 v = Season_GetToday();
    if (Season_IsRuleDay(Season_GetCalendar(), 1, v) != 0) {
        void *team = Schedule_GetGame(Season_GetToday(), 0);
        if (Schedule_IsGameState(team, 0) == 0) {
            s32 cur = Season_GetUserLeague();
            s32 kind = 2;
            Season_GetYearIndex();
            if (Schedule_IsWinnerTeam(team, 0x21) != 0) {
                kind = 0;
            } else if (Schedule_IsWinnerTeam(team, 0x25) != 0) {
                kind = 1;
            }
            if (cur == kind) {
                ((MsgMgr5D8794 *)SeasonMessage_GetQueue())->vf08(0x59, 0);
            } else {
                ((MsgMgr5D8794 *)SeasonMessage_GetQueue())->vf08(0x5A, 0);
            }
            AllStar_SetWinningLeague(kind);
        }
    } else {
        Standings_Update();
        Standings_UpdateMagicNumbers();
        Postseason_CheckClinches(M2C_FIELD(arg0, s32 *, 4));
    }
    Contract_AddDaysToAll(arg0, 1);
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
class fn_1_5D89EC_Obj {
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
    virtual int vf3C();
    virtual int vf40();
    virtual void vf44();
};
#pragma cplusplus reset
void Roster_RefreshCurrentTeam(s32);
void DayWork_EndCampDay(void *);
void Condition_ClearAllFatigue();
void DayWork_EndSpringDay(void *arg0) {
    Condition_ClearAllFatigue(arg0);
    DayWork_EndCampDay(arg0);
}

void DayWork_EndCampDay(void *arg0) {
    Roster_RefreshCurrentTeam(3);
}

void InjuryRules_Get(void);
void Injury_PassDay(void);
void Injury_LowerNewsDays(void);
void ConditionRules_Get(void);
void ConditionRules_UpdateDay(void);
void Season_LowerConditionCounters(void);
s32 Season_GetWeekday(void);
s32 WeeklyAward_IsToday(void);
void WeeklyAward_RunWeek(void);
void DayWork_FinishDay(void) {
    InjuryRules_Get();
    Injury_PassDay();
    Injury_LowerNewsDays();
    ConditionRules_Get();
    ConditionRules_UpdateDay();
    Season_LowerConditionCounters();
}

void WeekStats_ClearAll(void);
void MonthStats_ClearAll(void);
#pragma optimize_for_size on
#pragma dont_inline on
/* Adds days with the team to every player, and of service to those in the majors. */
void Contract_AddDaysToAll(void *arg0, s32 arg1) {
    extern s32 **Season_GetTeamList();
    extern void *Roster_GetSlot(void *, s32);
    extern u16 Roster_GetSlotPlayerId(void *);
    extern void Contract_AddTeamDays(u16, s32);
    extern void Contract_AddServiceDays(u16, s32);
    extern u8 Roster_GetSlotLevel(void *);
    s32 **p = Season_GetTeamList();
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; p++, i++) {
        void *obj = *p;
        s32 cnt = Roster_CountPlayers(obj);
        s32 j;
        for (j = 0; j < cnt; j++) {
            void *a = Roster_GetSlot(obj, j);
            u16 id = Roster_GetSlotPlayerId(a);
            Contract_AddTeamDays(id, arg1);
            if (Roster_GetSlotLevel(a) == 1) {
                Contract_AddServiceDays(id, arg1);
            }
        }
    }
}
#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus on
/* Closes the week or the month: gives the awards and clears its figures. */
extern "C" void *DayWork_ClosePeriods(fn_1_5D89EC_Obj *arg0, s32 arg1) {
    if ((arg1 & 2) && arg0->vf3C() != 0) {
        LastSeason_GetManager();
        WeekStats_ClearAll();
    }
    if ((arg1 & 4) && arg0->vf40() != 0) {
        LastSeason_GetManager();
        MonthStats_ClearAll();
    }
    if (arg1 & 8) {
        arg0->vf44();
    }
}
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus reset
s32 Season_GetMonth();
s32 Season_IsStartOfMonth(s32, s32, s32);
void Season_AdvanceYear(void);
s32 Roster_GetManager(void);
void Player_RefreshConditionList();
void Roster_RefreshPlayerTeams(void);
void Schedule_Clear(void);
void Condition_ClearAllInjuries(void);
void Condition_ResetAllPlayers(void);
void Postseason_SetGamesToday(s32);
#pragma cplusplus on
class Cls5D8BD0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};
class Cls5D8D48 {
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
};
#pragma cplusplus reset
void MonthlyAward_RunMonth(void);
void Growth_GetCpuManager(void);
void Growth_ImproveCpuTeams(void);
void Awards_GiveSeasonAwards(void);
void Record_AddYearFeats(void);
void Season_ClearConditionCounters(void);
void Roster_ClearSeptemberMarks(void);
void TeamNews_ClearInjuries(void);
void TeamNews_ClearTrades(void);
void TeamNews_ClearLevelMoves(void);
void Schedule_Build(void);
void Draft_CalcOrder(void);
void Season_ClearAllCards(void);
void Contract_KeepServiceDays(void *);
/* On the day the week ends gives its awards. */
s32 DayWork_ProcessWeekEnd(void) {
    Season_GetCalendar();
    if (Season_GetWeekday() != 0) {
        return 0;
    }
    if (WeeklyAward_IsToday() != 0) {
        WeeklyAward_RunWeek();
    }
    return 1;
}

#pragma dont_inline on
#pragma opt_propagation off
/* On the last day of a month does what belongs to it: the machine's players improve, awards, next year's schedule. */
s32 Season_ProcessMonthEnd(void *arg0) {
    s32 b, a;

    a = Season_GetMonth(Season_GetCalendar());
    b = Season_GetToday();
    if (Season_IsEndOfMonth((void *)Season_GetCalendar(), a, (unsigned)b) == 0) {
        return 0;
    }
    { s32 lo = 4;
    if (a >= lo && a < 10) {
        MonthlyAward_RunMonth();
        Growth_GetCpuManager();
        Growth_ImproveCpuTeams();
    }
    }
    switch (a) {
    case 10:
        Awards_GiveSeasonAwards();
        Record_AddYearFeats();
        Condition_ClearAllFatigue();
        Condition_ClearAllInjuries();
        Season_ClearConditionCounters();
        Roster_ClearSeptemberMarks();
        TeamNews_ClearInjuries();
        TeamNews_ClearTrades();
        TeamNews_ClearLevelMoves();
        break;
    case 1:
        Schedule_Build();
        break;
    case 11:
        Draft_CalcOrder();
        break;
    case 12:
        Season_ClearAllCards();
        Contract_KeepServiceDays(arg0);
        break;
    }
    return 1;
}
#pragma opt_propagation reset
#pragma dont_inline reset
void LastSeason_StoreStats(void);
void SeasonStats_ClearAll(void);
void Season_AddProYears(void);
void Season_SetOpened(s32);
#pragma cplusplus on
extern "C" s32 Season_IsPeriodEnd(Obj5D644C *arg0, s32 unused, u32 arg2);
/* On the last day of spring training turns the season before into last season: figures kept and cleared, and one
   more year for those who played. */
extern "C" s32 Season_CloseYear(void) {
    u32 v = Season_GetToday();
    if (Season_IsPeriodEnd((Obj5D644C *)Season_GetCalendar(), 7, v) == 0) {
        return 0;
    }
    if (Season_GetYearIndex() > 0) {
        LastSeason_GetManager();
        LastSeason_StoreStats();
        LastSeason_GetManager();
        SeasonStats_ClearAll();
        Season_AddProYears();
    }
    Season_SetOpened(0);
    return 1;
}

#pragma cplusplus reset
extern s32 lbl_1_data_150AA8[];
#pragma cplusplus reset
/* Keeps the service days every player has at this moment, to compare them next year. */
void Contract_KeepServiceDays(void *arg0) {
    u8 buf[0x120];
    s32 pair[2];
    s32 end[2];
    s32 a;
    s32 n;
    s32 i;
    s32 v;
    s32 id;
    TeamIdList_Create(buf);
    Season_CollectTeams(buf, 0);
    TeamIdList_Add(buf, lbl_1_data_150AA8);
    for (TeamIdList_Begin(pair, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(pair, end); TeamIdListIter_Next(pair)) {
        a = *(s32 *)TeamIdListIter_GetItem(pair);
        n = Roster_GetTeamSize(a, 0x2c);
        for (i = 0; i < n; i++) {
            v = (s32)fn_1_107A00((void *)a, i, 0x2c);
            id = Contract_GetServiceTime((u16)v);
            Contract_SetPastServiceTime((u16)v, (u16)id);
        }
    }
    TeamIdList_Destroy(buf, -1);
}
#pragma cplusplus on

#pragma dont_inline on
/* Does the work of the first day of a month or period. */
extern "C" void DayWork_ProcessPeriodStart(Cls5D8D48 *arg0, s32 arg1) {
    s32 f = arg1 & 8;
    if (f) {
        arg0->vf38();
    }
    if (arg1 & 4) {
        arg0->vf34();
    }
    if (f) {
        arg0->vf30();
    }
}
#pragma dont_inline reset

/* Starts the calendar of a new season: makes the schedule and the work of its first day. */
extern "C" void DayWork_StartSeason(Cls5D8D48 *arg0) {
    Schedule_Build();
    ((Cls5D8BD0 *)Season_GetCalendar())->vf1C();
    DayWork_ProcessPeriodStart(arg0, 0xC);
    ((Cls5D8BD0 *)Season_GetCalendar())->vf20();
}

extern "C" s32 Season_IsInPeriod(Obj5D644C *arg0, s32 unused, u32 arg2);
#pragma dont_inline on
/* Clears last year's results when a new season opens. */
extern "C" s32 Season_OpenSeason(void) {
    extern s32 Season_IsOpened(void);
    extern s32 Schedule_CountGames(u32);
    extern void TradeOffer_ClearAll(void);
    extern void Draft_SetHeld(s32);
    extern void PostseasonData_Reset(void);
    extern void Postseason_SetRound(s32);
    extern void AllStar_ClearYear(void);
    extern void AllStar_ClearVotes(void);
    extern void Season_ClearClubRecords(s32, s32);
    extern void HeadToHead_ClearAll(void);
    extern void SeasonFeats_Clear(void);
    extern void Leaders_Clear(void);
    extern void Awards_Clear(void);
    extern void MonthlyAward_ClearAll(void);
    extern void WeeklyAward_ClearAll(void);
    extern void Standings_ClearMagicNumbers(void);
    extern void Standings_Update(void);
    extern void Standings_UpdateMagicNumbers(void);
    extern void Season_ClearPlayedMarks(void);
    extern void Season_UpdateRookies(void);
    extern void Travel_StartSeason(void);
    extern void Rotation_ResetAllTurns(void);
    u32 v;
    if (Season_IsOpened() != 0) {
        return 0;
    }
    v = Season_GetToday();
    if (Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0x10, v) != 0) {
        Postseason_SetGamesToday(Schedule_CountGames(Season_GetToday()));
    }
    TradeOffer_ClearAll();
    Draft_SetHeld(0);
    LastSeason_GetManager();
    PostseasonData_Reset();
    Postseason_SetRound(3);
    AllStar_ClearYear();
    LastSeason_GetManager();
    AllStar_ClearVotes();
    Season_ClearClubRecords(LastSeason_GetManager(), 0);
    HeadToHead_ClearAll();
    SeasonFeats_Clear();
    Leaders_Clear();
    Awards_Clear();
    MonthlyAward_ClearAll();
    WeeklyAward_ClearAll();
    Standings_ClearMagicNumbers();
    Standings_Update();
    Standings_UpdateMagicNumbers();
    Condition_ClearAllFatigue();
    Season_ClearPlayedMarks();
    Season_UpdateRookies();
    Travel_StartSeason();
    Rotation_ResetAllTurns();
    Season_SetOpened(1);
    return 1;
}
#pragma dont_inline reset

#pragma cplusplus reset

u32 Season_GetToday(void);
s32 Season_IsStartOfMonth(s32 p, s32 arg1, s32 arg2);
#pragma push
#pragma cplusplus on
#pragma dont_inline on
struct C5D8F10 { u8 pad[0x34D0]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };
/* On the first day of a month does its yearly work: in January it starts the new year. */
extern "C" s32 Season_ProcessMonthStart(void) {
    s32 b;
    s32 a;
    a = ((s32 (*)(s32))Season_GetMonth)(Season_GetCalendar());
    b = Season_GetToday();
    if (Season_IsStartOfMonth(Season_GetCalendar(), a, b) == 0) return 0;
    switch (a) {
    case 1:
        Season_AdvanceYear();
        ((void (*)(s32))Player_RefreshConditionList)(Roster_GetManager());
        ((C5D8F10 *)Roster_GetManager())->v4();
        Roster_RefreshPlayerTeams();
        Schedule_Clear();
        break;
    case 3:
        Condition_ClearAllFatigue();
        Condition_ClearAllInjuries();
        break;
    }
    return 1;
}
#pragma dont_inline reset
#pragma pop

void fn_1_5D8FBC(void) {}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Season_ClearTeamsPlayed(void);
extern "C" void Season_RollDayWeather(u32);
extern "C" void Postseason_PrepareTiebreakers(s32);
extern "C" s32 Schedule_CountGames(u32);
extern "C" void Season_RefreshCardStats(void);
extern "C" void DayWork_StartAllStarDay(void *);
extern "C" void DayWork_StartSpringDay(void *);
extern "C" void DayWork_StartCampDay(void *);
extern "C" void DayWork_StartWinterDay(void *);
extern "C" s32 Season_IsSpringTrainingAt(Obj5D64D4 *arg0, u32 arg1);
/* Gets a new day ready: weather, playoff matches and the players' figures. */
extern "C" void Season_StepDay(void *arg0) {
    ((CObj5D1410 *)arg0)->vf0C();
    Season_ClearTeamsPlayed();
    Season_RollDayWeather(Season_GetToday());
    switch (Season_GetPhaseAt((Obj5D64D4 *)Season_GetCalendar(), Season_GetToday())) {
    case 0:
        DayWork_StartAllStarDay(arg0);
        break;
    case 1:
        Postseason_PrepareTiebreakers(*(s32 *)((u8 *)arg0 + 4));
        break;
    case 7:
        DayWork_StartSpringDay(arg0);
        break;
    case 6:
        DayWork_StartCampDay(arg0);
        break;
    case 5:
        DayWork_StartWinterDay(arg0);
        break;
    }
    if (Season_IsInPeriod((Obj5D644C *)Season_GetCalendar(), 0x10, Season_GetToday()) != 0) {
        Postseason_SetGamesToday(Schedule_CountGames(Season_GetToday()));
    }
    if (Season_IsSpringTrainingAt((Obj5D64D4 *)Season_GetCalendar(), Season_GetToday()) != 0) {
        Postseason_SetGamesToday(Schedule_CountGames(Season_GetToday()));
    }
    Season_RefreshCardStats();
}
#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Season_IsRuleDay(s32, s32, u32);
/* Prepares the day of the All-Star Game: one game only. */
void DayWork_StartAllStarDay(void *arg0) {
    u32 v = Season_GetToday();
    if (Season_IsRuleDay(Season_GetCalendar(), 1, v) != 0) {
        Condition_ResetAllPlayers();
        Condition_ClearAllFatigue();
        Postseason_SetGamesToday(1);
    }
}

/* Tells on a day of March whether there is a spring game. */
void DayWork_StartSpringDay(void *arg0) {
    u32 v = Season_GetToday();
    if (Season_IsSpringTrainingAt((void *)Season_GetCalendar(), v) != 0) {
        Postseason_SetGamesToday(1);
    } else {
        Postseason_SetGamesToday(0);
    }
}

void DayWork_StartCampDay(void *arg0) {
    extern void Postseason_SetGamesToday(s32);
    Postseason_SetGamesToday(0);
}

/* Prepares a winter day: no games and, on 8 November, one year less of contract for everyone. */
void DayWork_StartWinterDay(void *arg0) {
    u32 v;
    Postseason_SetGamesToday(0);
    v = Season_GetToday();
    if (Season_IsEventDay(Season_GetCalendar(), 0x18, v) != 0) {
        Contract_TakeYearFromAll();
    }
}

extern void *DayAdvance_Create(void *);
extern void DayAdvance_Setup(void);
extern void *lbl_1_data_150AF8[];
void fn_1_5D91DC(void) {}

/* Prepares the task that lets days go by, able to jump to a date. */
void *DayAdvance_CreateLong(void *arg0) {
    DayAdvance_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_150AF8);
    *(s32 *)((u8 *)arg0 + 0x70) = 0;
    *((u8 *)arg0 + 0x74) = 0;
    return arg0;
}

extern void DayAdvance_Destroy(void *, int);
/* Puts away the task that lets days go by. */
s32 DayAdvance_DestroyLong(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayAdvance_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void DayAdvanceLong_Setup(void) {
    DayAdvance_Setup();
}

extern void DayAdvance_Update(void *);
extern void DayAdvance_Release(void *);
extern void fn_1_6046C4(void);
extern void *DayWork_GetManager(void);
extern void Contract_AddDaysToAll(void *, s32);
void DayAdvanceLong_Update(void *arg0) {
    DayAdvance_Update(arg0);
}

void DayAdvanceLong_Release(void *arg0) {
    DayAdvance_Release(arg0);
}

#pragma cplusplus on
extern "C" void DayAdvance_StartJumpTo(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x70) = arg1;
    *(u8 *)(arg0 + 0x74) = 1;
    ((Cls5D928C *)arg0)->vf1C(1, 1);
}

/* Changes the date: one day, or straight to the one asked for adding the days of service. */
extern "C" void DayAdvance_MoveDate(u8 *arg0) {
    s32 k;
    if (*(u8 *)(arg0 + 0x74) == 0) {
        fn_1_6046C4();
    } else {
        k = *(s32 *)(arg0 + 0x70) - Season_GetToday();
        Contract_AddDaysToAll(DayWork_GetManager(), k);
        ((Cls5D92B0 *)Season_GetCalendar())->vf0C(*(s32 *)(arg0 + 0x70));
    }
}
#pragma cplusplus reset

void **ModeData_Create(void **arg0) {
    extern void *lbl_1_data_150B8C[];
    *arg0 = ((unsigned char *)lbl_1_data_150B8C);
    return arg0;
}

int ModeData_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" Obj5DAE4C *Season_GetModeData(void);
extern "C" void fn_1_5D9374(void) {
    Season_GetModeData()->vf54();
}
#pragma cplusplus reset

void fn_1_5D9740(void *);
void ModeData_CopyAllContracts(void *);
void Record_CopyBook(void *);
/* Copies the players' figures and the book of records from the save to the season. */
void ModeData_CopyToGame(void *arg0) {
    ModeData_CopyAllContracts(arg0);
    fn_1_5D9740(arg0);
    Record_CopyBook(arg0);
}

void ModeData_GetFileRecordBook(void) {
    FileData_GetAddress(0xBFA, 0x40000020);
}
typedef struct { u8 b[0x30]; } B5D93F0;
typedef struct { u8 pad0[0x3EA00]; B5D93F0 a[16][10]; B5D93F0 b[16][10]; } D5D93F0;
#pragma use_lmw_stmw on
/* Copies the season records of the game's data into the mode. */
void Record_CopyBook(void *self) {
    s32 j;
    s32 i;
    s32 k = 0;
    for (i = 0; i < 16; i++, k += 10) {
        for (j = 0; j < 10; j++) {
            memcpy(&((D5D93F0 *)((void *(*)(void *))fn_1_5D9374)(self))->a[i][j], &((B5D93F0 *)((void *(*)(void *))ModeData_GetFileRecordBook)(self))[k + j], 0x30);
        }
    }
    for (j = 0; j < 16; j++, k += 10) {
        for (i = 0; i < 10; i++) {
            memcpy(&((D5D93F0 *)((void *(*)(void *))fn_1_5D9374)(self))->b[j][i], &((B5D93F0 *)((void *(*)(void *))ModeData_GetFileRecordBook)(self))[k + i], 0x30);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
u8 *ModeData_GetDefaultContracts(void) {
    FileData_GetAddress(0xBFA, 0x40026C20);
}
#pragma dont_inline reset

u8 *ModeData_GetDefaultContract(int arg0) {
    int d = arg0 - gSeasonFirstPlayerId;
    return (u8 *)ModeData_GetDefaultContracts() + d * 0x18;
}

#pragma cplusplus on
class Cls5D95DC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(void *, s32);
};
#pragma cplusplus reset

/* Lists every team of the season and the players without a club. */
void Season_ListTeamsAndFree(void *arg0, void *arg1) {
    extern s32 lbl_1_data_150B70;
    s32 n;
    s32 i;
    s32 v;
    TeamIdList_Empty(arg1);
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        v = i;
        TeamIdList_Add(arg1, &v);
    }
    TeamIdList_Add(arg1, &lbl_1_data_150B70);
}

int ModeData_IsPlayerCopied(void) { return 1; }

#pragma dont_inline on
s32 ModeData_GetPlayerIndex(void *arg0, void *arg1) {
    return (s32)arg1 - gSeasonFirstPlayerId;
}

s32 ModeData_GetSourceIndex(void *arg0, void *arg1) {
    return (s32)arg1 - 1;
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" u16 Player_GetSourceId(u16);
/* Calls a function for every player of the season that passes a test. */
extern "C" void Season_ForEachPlayer(Cls5D95DC *arg0, void (Cls5D95DC::*pmf)(u16, u16)) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    void *obj;
    s32 n;
    s32 i;
    u32 id;
    TeamIdList_Create(buf);
    Season_ListTeamsAndFree(arg0, buf);
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        obj = *(void **)TeamIdListIter_GetItem(it);
        n = Roster_CountPlayers(obj);
        for (i = 0; i < n; i++) {
            id = fn_1_107A00(obj, i, 0x2c);
            if (arg0->vf14(obj, ((s32 (*)(u16))PlayerTable_GetById)((u16)id)) != 0) {
                (arg0->*pmf)((u16)id, Player_GetSourceId((u16)id));
            }
        }
    }
    TeamIdList_Destroy(buf, -1);
}
#pragma dont_inline reset
#pragma cplusplus reset

void ModeData_CopyAllContracts(void* arg0) {
    extern struct Unk12 lbl_1_data_150B74;
    struct Unk12 s = lbl_1_data_150B74;
    ((void (*)(void *, void *))Season_ForEachPlayer)(arg0, &s);
}

u8 *ModeData_GetFileLastSeasonStats(void *arg0) {
    FileData_GetAddress(0xBFA, 0x4001DDC0);
}

void fn_1_5D9740(void* arg0) {
    extern struct Unk12 lbl_1_data_150B80;
    struct Unk12 s = lbl_1_data_150B80;
    ((void (*)(void *, void *))Season_ForEachPlayer)(arg0, &s);
}

#pragma dont_inline on
u8 *ModeData_GetFileCareerStats(void) {
    FileData_GetAddress(0xBFA, 0x40009880);
}
#pragma dont_inline reset

u8 *fn_1_5D9790(s32 arg0) {
    s32 d = arg0 - gSeasonFirstPlayerId;
    return ModeData_GetFileCareerStats() + (d << 6);
}

#pragma optimize_for_size on
void ModeData_CopyPlayerContract(void *arg0, u16 arg1, void *arg2) {
    u8 *dst;
    u32 idx;
    u8 *src;
    dst = (u8 *)fn_1_63AB9C() + ((s32 (*)(void *, u16))ModeData_GetPlayerIndex)(arg0, arg1) * 0x18;
    if (arg2 != 0) {
        idx = (u16)ModeData_GetSourceIndex(arg0, arg2);
    } else {
        idx = (u16)((s32 (*)(void *, u16))ModeData_GetPlayerIndex)(arg0, arg1);
    }
    src = ModeData_GetDefaultContracts();
    memcpy(dst, src + idx * 0x18, 0x18);
}
#pragma optimize_for_size reset
#pragma optimize_for_size off
#pragma cplusplus on
#pragma inline_depth(0)
extern "C" void fn_1_5D9854(Obj5D9854 *arg0, void *arg1, void *arg2) {
    void *src = arg2;
    void *key = arg1;
    void *dst;
    if (src != 0) {
        fn_1_63AB90();
        dst = arg0->vf20(ModeData_GetPlayerIndex(arg0, key));
        memcpy(dst, ModeData_GetFileLastSeasonStats(arg0) + ModeData_GetSourceIndex(arg0, src) * 0x1c, 0x1c);
    }
}
#pragma inline_depth(1000)
#pragma cplusplus reset
#pragma optimize_for_size reset
void fn_1_5D98F4(void) {
    fn_1_63AB90();
}

void PlayerSearch_ExcludeLifePlayer(void *arg0);
void *fn_1_5D98F8(void *arg0) {
    PlayerRanking_Create((s32)arg0);
    PlayerSearch_ExcludeLifePlayer(arg0);
    return arg0;
}

void *fn_1_5D9930(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *RosterPlan_GetTeam(void);
extern void CpuTeam_ReleasePlayers(void *, u8, s32);
extern s32 Season_GetDaysToRule(s32, s32);
/* A team of the machine lets go the players it has too many of: over 42, or over 40 the day before the draft. */
void CpuTeam_ReleaseExtra(void *arg0) {
    void *team;
    s32 save;
    team = RosterPlan_GetShared();
    save = (s32)RosterPlan_GetTeam();
    if ((s8)(Roster_GetTeamSize(save, 0x2C) - 0x2A) > 0) {
        s8 n = Roster_CountFielders(save) - fn_1_5D9AE0(team) + 1;
        s8 m;
        if (n > 0) {
            CpuTeam_ReleasePlayers(arg0, n, 1);
        }
        m = Roster_CountPitchers(save) - fn_1_5D9AE8(team) + 1;
        if (m > 0) {
            CpuTeam_ReleasePlayers(arg0, m, 0);
        }
    }
    if (Season_GetDaysToRule(Season_GetCalendar(), 0) == 1) {
        if ((s8)(Roster_GetTeamSize(save, 0x2C) - 0x28) > 0) {
            s8 n = Roster_CountFielders(save) - fn_1_5D9AE0(team);
            s8 m;
            if (n > 0) {
                CpuTeam_ReleasePlayers(arg0, n, 1);
            }
            m = Roster_CountPitchers(save) - fn_1_5D9AE8(team);
            if (m > 0) {
                CpuTeam_ReleasePlayers(arg0, m, 0);
            }
        }
    }
}

extern u32 fn_1_5D9AE0(void *);
#pragma dont_inline on
u32 fn_1_5D9AE0(void *arg0) {
    return M2C_FIELD(arg0, u32 *, 0x84);
}

s32 fn_1_5D9AE8(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x88);
}
#pragma dont_inline reset

s32 CpuTeam_PickReleased(void *, s32);
#pragma cplusplus on
enum Filter5D9AF0 { FILTER_NONE_5D9AF0 = 0, FILTER_REST_5D9AF0 = 0xB };
/* Lets go a number of batters or pitchers of a team of the machine. */
extern "C" void CpuTeam_ReleasePlayers(void *arg0, u8 arg1, s32 arg2) {
    extern void Roster_MovePlayerToTeam(s32, s32, u16);
    void *team;
    void *save;
    s32 kind;
    u32 i;
    team = RosterPlan_GetShared();
    save = RosterPlan_GetTeam();
    if (arg2) {
        fn_1_5D9AE0(team);
        Roster_CountFielders((s32)save);
        kind = 1;
    } else {
        fn_1_5D9AE8(team);
        Roster_CountPitchers((s32)save);
        kind = 2;
    }
    PlayerSearch_FillFromTeam(arg0, (s32)save, kind, 0, 1, 1);
    ((CObj5D1410 *)arg0)->vf0C();
    PlayerSearch_SetPositionFilter(arg0, arg2 ? FILTER_REST_5D9AF0 : FILTER_NONE_5D9AF0);
    ((CObj5D1410 *)arg0)->vf08();
    for (i = 0; i < arg1; i++) {
        s32 id = CpuTeam_PickReleased(arg0, arg2);
        Roster_MovePlayerToTeam(Roster_GetManager(), 0x20, (u16)id);
        PlayerSearch_RemoveCandidate(arg0, (u16)id);
    }
}
#pragma cplusplus reset
extern s32 PlayerRanking_GetRankedCount(void *);
extern s32 TradeOffer_HasPlayer(u16);
extern s32 RosterPlan_GetImportance(void *, u16);
extern u8 PackedPlayer_GetProYears(void);
enum Filter5D9BFC { FILTER_FIRST_5D9BFC = 0x19, FILTER_SECOND_5D9BFC = 0x1A };
/* Picks the player a team of the machine lets go: the first of the list that it does not need and is not in a
   trade. */
s32 CpuTeam_PickReleased(void *arg0, s32 arg1) {
    s32 id;
    s32 result;
    s32 count;
    void *obj;
    s32 i;
    result = 0;
    PlayerList_SortByKey(arg0, arg1 ? FILTER_FIRST_5D9BFC : FILTER_SECOND_5D9BFC, 1);
    count = PlayerRanking_GetRankedCount(arg0);
    obj = RosterPlan_GetShared();
    for (i = 0; i < count; i++) {
        id = PlayerRanking_GetPlayer(arg0, i);
        if (((struct CObj5D9BFC *)PlayerFilter_Get())->vf18(id) == 0) continue;
        if (TradeOffer_HasPlayer(id) != 0) continue;
        if (fn_1_591B18(id) != 0) continue;
        if (RosterPlan_GetImportance(obj, id) >= 4) continue;
        PlayerTable_GetById((u16)id);
        if ((u8)PackedPlayer_GetProYears() <= 1) return id;
        result = id;
    }
    return result;
}

void* fn_1_5D9CF4(void* arg0) {
    Unk8003E330* object = AllStarVoteMenu_Create(arg0);
    ((Unk8003E330*)arg0)->unk0 = ((u8 *)lbl_1_data_150BB0);
    return arg0;
}

extern void *AllStarVoteMenu_Destroy(void *, int);
s32 fn_1_5D9D30(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AllStarVoteMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *AllStarVoteMenu_Release();
#pragma dont_inline on
void *fn_1_5D9D88(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = fn_1_5D9CF4(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void fn_1_5D9DF0(void) { AllStarVoteMenu_Release(); }

extern void UpdateTask_OnMessage(void);
void * lbl_1_data_150AF8[30] = {
    0, 0, (void *)DayAdvance_DestroyLong, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DayAdvanceLong_Update,
    (void *)DayAdvanceLong_Release, (void *)DayAdvance_Start, (void *)DayAdvanceLong_Setup, 0, (void *)DayAdvance_StepIdle, (void *)DayAdvance_ResetRecordSteps,
    (void *)DayAdvance_MoveDate, (void *)fn_1_60456C, (void *)DayAdvance_StepBegin,
    (void *)DayAdvance_StepBattingRecords, (void *)DayAdvance_StepPitchingRecords, (void *)DayAdvance_StepRecordsDone,
    (void *)DayAdvance_StepCheckStop, (void *)DayAdvance_StepRestPitchers, (void *)DayAdvance_StepEndDay,
    (void *)DayAdvance_StepWaitTeams, (void *)DayAdvance_StepUpdateLeaders, (void *)DayAdvance_StartTeamDecisions,
    (void *)DayAdvance_StepNextDay, (void *)DayAdvance_StepWaitNight, (void *)DayAdvance_StepWaitDay,
    (void *)DayAdvance_StepFinish, (void *)DayAdvance_StartJumpTo, 0
};
s32 lbl_1_data_150B70 = 32;

struct Unk12 lbl_1_data_150B74 = { 0, 24, 0 };
struct Unk12 lbl_1_data_150B80 = { 0, 28, 0 };
void * lbl_1_data_150B8C[9] = {
    0, 0, (void *)ModeData_CopyToGame, (void *)fn_1_40B22C, (void *)ModeData_Destroy, (void *)ModeData_IsPlayerCopied,
    (void *)ModeData_CopyPlayerContract, (void *)fn_1_5D9854, 0
};
void *lbl_1_data_150BB0[64] = {
    0, 0, (void *)fn_1_5D9D30, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_5D9DF0, (void *)AllStarVoteMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)AllStarTeamMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)AllStarTeamMenu_Build, (void *)Screen_UpdateEnter,
    (void *)AllStarTeamMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
    (void *)AllStarTeamMenu_CreatePanel, (void *)AllStarTeamMenu_GetVoteStage, (void *)AllStarTeamMenu_GetVotePhase, (void *)AllStarTeamMenu_HasExtraText
};

extern void *lbl_1_data_150B8C[9] ;

