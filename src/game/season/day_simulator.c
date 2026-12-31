/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
typedef struct RetireRule {
    s32 group;    /* 0x00: player list filter */
    s32 minAge;   /* 0x04: youngest candidate */
    s32 sortKey;  /* 0x08: list sort */
    s32 maxValue; /* 0x0C: stop once a candidate's sort value is above it */
    s32 roll1;    /* 0x10: chance (of 100) of the first roll */
    s32 roll2;    /* 0x14: second roll, for players 0x80BA0194 flags */
} RetireRule;
typedef struct CalendarEvents4 { s32 id[4]; } CalendarEvents4; /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
extern s32 Season_GetShortYear(void);
extern s32 Season_GetDaysInMonth(void *, s32, s32);

/* First and last day of a week of the season calendar. */
static inline s32 WeekStartDay(s32 week) {
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    s32 day;
    s32 base = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    s32 offset = week * 7;
    day = offset + Season_CalcEventDate(Season_GetCalendar(), 2, base) - 6;
    if (day >= Season_CalcEventDate(Season_GetCalendar(), 3, base)) {
        day += 7;
    }
    return day;
}

static inline s32 WeekEndDay(s32 week) {
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    s32 day;
    s32 base = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    s32 offset = week * 7;
    day = offset + Season_CalcEventDate(Season_GetCalendar(), 2, base) - 6;
    if (day >= Season_CalcEventDate(Season_GetCalendar(), 3, base)) {
        day += 7;
    }
    return day + 6;
}

extern u32 Season_GetToday(void);
void Schedule_FindScheduledRival(u32, void *, s32 *, s32 *);
extern void *Season_GetUserTeam(void);
s32 Team_GetLeague(void *);
extern int Match_IsLifeMode(void);

#pragma cplusplus on
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern void *LifeRoster_Create(void *);
extern void LifeRoster_Destroy(void *, s32);
void **SimMatchRoster_Create(void **arg0);
s32 SimMatchRoster_Destroy(s32 arg0, int arg1);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct ObjVt38 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
};
#pragma cplusplus reset
extern void *Season_GetUserTeam(void);
struct Bits60F0 { u32 pad : 14; u32 val : 7; u32 rest : 11; };
extern s32 Season_GetPhaseAt(void *, s32);
extern u32 Season_GetToday(void);
typedef struct {
    u16 a[7];
    s32 b[7];
    u8 c;
    u8 d;
} E62AF7C;
#pragma cplusplus on
inline void *operator new(unsigned long, void *p) { return p; }
#pragma cplusplus reset
static inline void E62AF7C_init(E62AF7C *e) {
    s32 j;
    for (j = 0; j < 7; j++) {
        e->a[j] = 0x92;
        e->b[j] = 0x2c;
    }
    e->c = 0;
    e->d = 0;
}
extern s32 Season_IsRegularSeason(void *);
extern s32 Season_IsTiebreakerTime(void *);
extern s32 Season_IsPostseason(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Memory_Delete(void *);
extern void NumberText_SetColor(void *, s32);
/* record list refreshed by RenewalPlayerList_DrawVisibleRows: ten visible rows */
extern s32 lbl_1_data_156970[3]; /* picture for values[0] above, equal to or below values[1] */
extern s32 lbl_1_data_15697C[1];
extern void Picture_Load(void *, s32, s32);
#pragma cplusplus on
struct V639788 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(void *); };
extern "C" V639788 *PlayerFilter_Get(void);
extern "C" void RosterPlan_GetShared(void);
#pragma cplusplus reset
#pragma cplusplus on
struct Obj62EAA0 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    char pad04[0x5C];
    int gameIndex;
    int gamesToday;
    int unk68;
};
extern "C" void *DaySimulator_Create(void *);
extern "C" void DaySimulator_SetState(void *, int);
class Obj63999C {
public:
    u8 pad0[0x38];
    int state;
    int prevState;
};
typedef void (Obj63999C::*Obj63999CFn)();
#pragma cplusplus reset
struct Unk62F738 { s32 a; s32 b; s32 c; };
extern void *RosterCheck_Create();
extern void RosterCheck_CreateLevelTask(void *);
extern void *lbl_1_data_1561C4[];
extern void *lbl_1_data_156200[];
extern void *lbl_1_data_1561F4[];
extern s32 LevelTask_IsBusy(void *);
extern void LevelTask_Start(void *);
extern s32 MatchTeam_GetPlayerId(void *, s32);
extern s32 Roster_FindPlayer(s32, s32);
extern void *RosterCheck_Create();
typedef struct Unk156240 { s32 a, b, c; } Unk156240;
#pragma cplusplus on
struct VCls62E8D4 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
};
struct Obj62EE90 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual int vf2C(int *, int *);
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(int, int);
    char pad04[0x40];
    int unk44;
    int unk48;
    char pad4C[0x22];
    u8 unk6E;
    char pad6F;
    void *unk70;
};
#pragma cplusplus reset
extern void *SimMatch_New(void);
extern void DaySimulator_ResetMatch(void);
extern void SimMatch_Start(void *);
extern s32 SimMatch_PlayInnings(void *);
extern void SimMatch_Delete(void);
extern void DaySimulator_GoToNextGame(void *);
extern void *lbl_1_data_1560A0[];
extern void *lbl_1_data_15624C[];
extern void *lbl_1_data_156240[];
extern void Standings_UpdateDivision(s32, s32);
extern s32 BracketLine_IsTeam(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern s32 DaySimulator_GetGameCount(void *);
extern void *UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_155190[];
extern void TeamStats_AddWinVsAmerican(s32 arg0);
extern void TeamStats_AddLossVsAmerican(s32 arg0);
extern void TeamStats_AddLossVsEast(s32 arg0);
extern void TeamStats_AddLossVsCentral(s32 arg0);
extern void TeamStats_AddLossVsWest(s32 arg0);
extern void TeamStats_AddLossVsNational(s32 arg0);
extern void TeamStats_AddWinVsEast(s32 arg0);
extern void TeamStats_AddWinVsCentral(s32 arg0);
extern void TeamStats_AddWinVsWest(s32 arg0);
extern void TeamStats_AddWinVsNational(s32 arg0);
extern void Screen_AttachNode(void *, void *);
extern void TeamList_CreateCopy(void *, void *);
extern void TeamList_Destroy(void *, int);
#pragma cplusplus on
struct VObj624D54 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
/* The table descriptor Season_ConnectPlayerTables fills in on its stack (same layout). Declared as a C++ type: its
 * assignment from a const source is member-wise, all loads before the stores (PlayerTables_SetPlaces). */
struct SeasonTableDesc {
    void *players;
    void *rosters;
    void *freeAgents;
    u32 slotsPerTeam;
    u32 capacity;
    u32 freeAgentSlots;
    u16 firstId;
    u16 lastId;
};
#pragma cplusplus reset
typedef struct L643_Ent { s32 a, b, c, d, e, f, g, h, i; } L643_Ent;
/* The league editor's team slots: 2 leagues x 3 divisions x 7, and how they were on entering the screen. */
typedef struct L643_Obj { char pad[0x2FD8]; L643_Ent ent[42]; L643_Ent saved[42]; } L643_Obj;
extern void Pane_SetPos(void *, void *);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 CalendarMonth_GetShownMonth();
extern void *Season_GetCalendar(void);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Math_ClearVec4(void *);
extern s32 Rect_GetWidth(void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern void Layout_LoadPoint(void *, s32, u32);
extern s32 Season_GetClubId(u32);
extern s32 Season_IsTeamPlace();
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern s32 MatchTeam_GetSeasonTeam();
extern void *Season_GetTodaysGameSlot();
extern void Schedule_StoreResult();
extern s32 Season_IsSpringTraining(void *);
extern void UpdateTask_End_4B1C(void *);
extern void fn_1_32EB0(void *);
extern void FrameBudget_Start(void *);
extern void FrameBudget_Measure(void *);
extern int FrameBudget_IsSpent(void *);
#pragma cplusplus on
class L62EB20_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual int vf20();
    u8 pad0[0x38];
    s32 prev;
    s32 state;
    u8 pad1[0x8];
    u8 sub[0x20];
    u8 flag;
    u8 clr1;
    u8 clr2;
};
typedef void (L62EB20_Obj::*StepL62EB20)();
extern "C" void *lbl_1_data_1560E0[];
extern "C" void fn_1_32EB0(void *);
extern "C" int DaySimulator_IsRunning(u8 *);
#pragma cplusplus reset
extern u16 gPlayerPostseasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern u8 *gPlayerPostseasonStats;
static inline void L60F_AddCap(s32 diff, s32 off, s32 add) {
    struct Bits60F0 *p;
    s32 v;
    s32 sum;
    s32 idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (struct Bits60F0 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx + off);
    v = 99;
    sum = add + (s32)p->val;
    if (sum < 99) {
        v = sum;
    }
    p->val = v;
}
extern int Stats_CalcRate(int, int);
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
extern s32 Season_IsArrangePlace();
extern s32 PlaceRecord_IsArrange(void *);
extern s32 Season_GetYearIndex(void);
extern void TeamIdList_Empty(void);
extern void TeamIdList_Add(void*, void*);
void Pane_Create(void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
#pragma cplusplus on
struct L62E_VObj {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern u32 lbl_1_data_156090[];
extern f32 lbl_1_data_156098[];
void WeekdayPicture_ShowDay(void *, s32);
void *SeasonValueDisplay_New(void);
void SeasonValueDisplay_SetLabelAndPosition(void *, s32, void *, u32);
void *Pane_Destroy(void *, int);
void Memory_Delete(void *);
extern void *lbl_1_data_156008[];
s32 Team_GetDivision(void *);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
s32* Season_GetUserInfo(void);
extern s32 *SeasonUserInfo_GetData(void);
extern s32 Roster_GetTeamSize(s32, s32);
extern s32 Roster_GetPlayerIdAt(s32, s32, s32);
void Season_SetUserLeague(s32);
void Season_SetUserDivision(s32);
void SeasonDatePanel_SetGauge(void *arg0, f32 arg1);
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
void Memory_DeleteArray(void *);
s32 Schedule_GetGameTeam(void *, s32);
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
extern void Window_AddPictureArray(void *, int, void *, int, int, int);
extern void *Window_New();
extern void *lbl_1_data_156168[];
extern void SeasonMatchRoster_Create(void*);
#include "unk8003E330.h"
#include "pair.h"

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
typedef struct Obj5C7114 {
    u8 pad0[0x38];
    fn_1_1B812C_vec vec38;
    u8 list44[0x120];
    u8 teamIter[8];
    u8 running;
} Obj5C7114;

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;

extern void Memory_Delete(void *);

extern void *Season_GetCalendar(void);
extern void *Season_GetUserTeam(void);

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern "C" s32 SeasonAwardEntry_IsForPlayer(void *, int);
extern "C" void AwardEntry_ClearPlayer(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

static inline u32 get60FB_rec2C(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x2C / 4] >> 4) & 0x7F;
}

static inline u32 get60FB_rec28(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))[0x28 / 4] >> 25;
}

extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset

/* One ranked player: id, place and value. */
typedef struct RankEntry {
    u16 id;
    s32 rank;
    s32 value;
} RankEntry;

extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma push
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_154F2C[12];

#pragma cplusplus on
extern "C" void fn_1_610A34_old(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj624D54 *obj = *(VObj624D54 **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_1_data_154F2C;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08();
            }
            *(VObj624D54 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern void Player_SetConditionCounter(void *, s32, u8);

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 Season_GetClubId(u32);

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma opt_common_subs off
#pragma opt_loop_invariants off

extern void *TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Begin(void *, void *);
extern void *TeamIdListIter_GetItem(void *);
extern void *TeamIdListIter_Next(void *);
extern void TeamIdList_End(void *, void *);

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

static inline void SetAnim_6118D8(void *widget, s32 kind, s32 variant) {
    Picture_Load(widget, gParkPictureLayouts[kind], ((s32 (*)[2])gParkPictureIds)[kind][variant]);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#define CT(t, a, b) ((void *(*)(void *, s32, s32))TodayParkEntry_Init)(t, a, b)
#define F6316(x) ((s32 (*)(void *))Season_GetTeamStadium)(x)
#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Schedule_IsGameState(void *, s32);
extern s32 Schedule_IsDayGame(void *);

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void Screen_AttachNode(void *, void *);
extern void Memory_Delete(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
class Obj614804;
typedef void (Obj614804::*Pmf614804)(int);
class Obj614804 {
public:
    char pad0[0x58];
    Pmf614804 pmf;
};

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimization_level reset
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

void BracketLine_SetLastStretch(void *, s32);
extern void *Season_GetCalendar(void);
static inline s32 FindSlot_612178(u8 *self, s32 chara) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (BracketLine_IsTeam(*(void **)(self + i * 4 + 0x38), chara) != 0) {
            return i;
        }
    }
    return 0;
}
static inline void SetLevel_612178(u8 *self, s32 chara, s32 level) {
    BracketLine_SetLastStretch(*(void **)(self + FindSlot_612178(self, chara) * 4 + 0x38), level);
}
#pragma cplusplus on
struct Obj612178 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(s32);
};
static inline void CallVf20_612178(void *obj, s32 v) {
    ((Obj612178 *)obj)->vf20(v);
}
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling on

#pragma scheduling reset
#pragma pop

extern s32 BracketLine_IsTeam(void *, s32);
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
struct L612AA0_Obj {
    virtual void v0(int);
    virtual void v1(int);
    virtual void v2(int);
};
inline void L612AA0_Call(void *o) { ((L612AA0_Obj *)o)->v2(0); }
#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

extern s32 Season_GetLastSeasonIndex(void *);
extern s32 (*fn_1_613134(void))[8];

#pragma dont_inline on

#pragma dont_inline reset

extern s32 (*fn_1_613134(void))[8];
extern s32 Season_IsTeamPlace(s32);
extern s32 Schedule_GetGame(s32, s32);

#pragma dont_inline on

extern s32 Postseason_IsDivisionSeriesSetUp(s32);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void SeasonValueDisplay_SetTargetValue(s32);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(0)
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#define DEL614A00(p) if (p) { delete p; p = 0; }
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void fn_1_5F5194(void *, int);
#pragma inline_depth(0)

#pragma push
#pragma dont_inline on

#pragma pop

#pragma inline_depth reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on
extern "C" u32 DaySimulator_AreGamesDone(u8 *arg0);
struct V6158DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); };
struct U6158DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 G6158DC(void *p) { return ((V6158DC *)p)->vf20(); }
static inline void H6158DC(void *p) { ((U6158DC *)p)->vf10(1); }
#pragma cplusplus reset

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(8)

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
extern u32 Season_GetToday(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
extern s32 Season_CountTeams(void);
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4

#pragma function_align reset

#pragma optimization_level 3

#pragma optimization_level reset

int TeamList_Create();
int TeamList_Add();
int TeamList_Clear();
u32 Season_GetToday(void);
s32 Postseason_GetQualifierNow(s32 x);
void *Postseason_BreakTie(void *arg0);
u8* Standings_GetLeagueRow(void *arg0, s32 arg1);
s32 Team_GetDivision(void *arg0);
void* Season_GetUserTeam(void);
s32 Season_IsTeamPlace();
#pragma use_lmw_stmw on
#pragma inline_depth(8)
#pragma dont_inline off
#pragma cplusplus on
struct V617C10 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a617C10(void *o) { ((V617C10 *)o)->v08(); }
static inline void b617C10(void *o, s32 x) { ((V617C10 *)o)->v10(x); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#define END() (TieList_End(&e2, &t), &e2)

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void TieList_End(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct { s32 val; s32 id; } Cand619260;
typedef struct { s32 w[6]; } List619260;

void PostseasonSeed_Copy(void *arg0, void *arg1);
void Schedule_PlaceDivisionSeries(void);
void Postseason_MarkDivisionSeriesSetUp(s32 arg0, s32 arg1);

#pragma dont_inline on
void (Postseason_SetupDivisionSeries)(s32 side)
{
    Cand619260 cand[4];
    Cand619260 out[4];
    List619260 list;
    u32 n;
    s32 a;
    s32 b;

    if (Postseason_IsDivisionSeriesSetUp(side) != 0) return;
    {
        u8 x = Postseason_GetFilledPlaces();
        if (side == 0) n = x & 0xF;
        else if (side == 1) n = x >> 4;
        else return;
    }
    if ((u8)n < 15) return;
    a = 8;
    b = 8;
    if (side == 0) {
        cand[0].id = 0; cand[0].val = Postseason_GetQualifierNow(0);
        cand[1].id = 1; cand[1].val = Postseason_GetQualifierNow(1);
        cand[2].id = 2; cand[2].val = Postseason_GetQualifierNow(2);
        cand[3].id = 3; cand[3].val = Postseason_GetQualifierNow(3);
        a = 0;
        b = 1;
    } else if (side == 1) {
        cand[0].id = 4; cand[0].val = Postseason_GetQualifierNow(4);
        cand[1].id = 5; cand[1].val = Postseason_GetQualifierNow(5);
        cand[2].id = 6; cand[2].val = Postseason_GetQualifierNow(6);
        cand[3].id = 7; cand[3].val = Postseason_GetQualifierNow(7);
        a = 2;
        b = 3;
    }
    TeamList_Create(&list);
    TeamList_Add(&list, &cand[0]);
    TeamList_Add(&list, &cand[1]);
    TeamList_Add(&list, &cand[2]);
    {
        List619260 t;
        s32 r;
        TeamList_CreateCopy(&t, &list);
        r = (s32)Postseason_BreakTie(&t);
        TeamList_Destroy(&t, -1);
        if (r == cand[0].val) {
            s32 same;
            PostseasonSeed_Copy(&out[0], &cand[0]);
            PostseasonSeed_Copy(&out[1], &cand[3]);
            TeamList_Clear(&list);
            TeamList_Add(&list, &cand[1]);
            TeamList_Add(&list, &cand[2]);
            {
                List619260 u;
                TeamList_CreateCopy(&u, &list);
                same = (s32)Postseason_BreakTie(&u) == cand[1].val;
                TeamList_Destroy(&u, -1);
            }
            if (same) {
                PostseasonSeed_Copy(&out[2], &cand[1]);
                PostseasonSeed_Copy(&out[3], &cand[2]);
            } else {
                PostseasonSeed_Copy(&out[2], &cand[2]);
                PostseasonSeed_Copy(&out[3], &cand[1]);
            }
        } else if (r == cand[1].val) {
            s32 same;
            PostseasonSeed_Copy(&out[0], &cand[1]);
            PostseasonSeed_Copy(&out[1], &cand[3]);
            TeamList_Clear(&list);
            TeamList_Add(&list, &cand[0]);
            TeamList_Add(&list, &cand[2]);
            {
                List619260 u;
                TeamList_CreateCopy(&u, &list);
                same = (s32)Postseason_BreakTie(&u) == cand[0].val;
                TeamList_Destroy(&u, -1);
            }
            if (same) {
                PostseasonSeed_Copy(&out[2], &cand[0]);
                PostseasonSeed_Copy(&out[3], &cand[2]);
            } else {
                PostseasonSeed_Copy(&out[2], &cand[2]);
                PostseasonSeed_Copy(&out[3], &cand[0]);
            }
        } else if (r == cand[2].val) {
            s32 same;
            PostseasonSeed_Copy(&out[0], &cand[2]);
            PostseasonSeed_Copy(&out[1], &cand[3]);
            TeamList_Clear(&list);
            TeamList_Add(&list, &cand[0]);
            TeamList_Add(&list, &cand[1]);
            {
                List619260 u;
                TeamList_CreateCopy(&u, &list);
                same = (s32)Postseason_BreakTie(&u) == cand[0].val;
                TeamList_Destroy(&u, -1);
            }
            if (same) {
                PostseasonSeed_Copy(&out[2], &cand[0]);
                PostseasonSeed_Copy(&out[3], &cand[1]);
            } else {
                PostseasonSeed_Copy(&out[2], &cand[1]);
                PostseasonSeed_Copy(&out[3], &cand[0]);
            }
        }
    }
    TeamList_Clear(&list);
    {
        if (Team_GetDivision((void *)out[0].val) == Team_GetDivision((void *)out[1].val)) {
            Cand619260 tmp = out[1];
            PostseasonSeed_Copy(&out[1], &out[3]);
            PostseasonSeed_Copy(&out[3], &tmp);
        }
    }
    Postseason_SetSeriesSide(a, 0, out[0].val, out[0].id);
    Postseason_SetSeriesSide(a, 1, out[1].val, out[1].id);
    Postseason_SetSeriesSide(b, 0, out[2].val, out[2].id);
    Postseason_SetSeriesSide(b, 1, out[3].val, out[3].id);
    Postseason_MarkDivisionSeriesSetUp(side, 1);
    Schedule_PlaceDivisionSeries();
    TeamList_Destroy(&list, -1);
}
#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset

#pragma peephole off
#pragma scheduling reset

#pragma scheduling off
#pragma peephole reset

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

static inline s32 currentTeam619FA8(void) {
    return (s32)Season_GetUserTeam();
}

#pragma cplusplus on
#pragma dont_inline off
extern "C" void Postseason_SetupDivisionSeries(s32 side);
extern "C" s32 Season_GetUserDivision(void);
extern "C" s32 Season_GetUserLeague(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma auto_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 *Standings_GetLeagueRow(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

#define M61B4A8(p) if (((s32 (*)(void *, s32))AwardEntry_IsPlayer)(p, id)) { fn_1_61F0A0(p); }
#define N61B4A8(p) if (SeasonAwardEntry_IsForPlayer(p, id)) { AwardEntry_ClearPlayer(p); }
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" {
void *Season_GetUserTeam(void);
}
#define B2D(p) (*(s8 *)((u8 *)(p) + 0x2d))

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *Player_FindConditionEntry(void *);
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Moves player id to team: to the free-agent pool through Roster_AddFreeAgent, otherwise into the team's
 * slot right after its last one (none when it already has 0x2C). src is the slot to copy (NULL
 * builds a new one). */
extern "C" int Roster_IsNumberFree(void *arg0, u16 arg1);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Swaps the players in teamA's slotA and teamB's slotB (the draft passes the team's count slot and
 * the prospect's free-agent slot, with arg5 = 1). */
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* After a move: level 1 (MLB) for the player if the team's MLB count is below Roster_GetMajorsLimit and the
 * groups hold at least 1 and 9, otherwise level 2 (AAA). The group test reads the moved player's
 * record (id), not the slot's, so every MLB player lands in the same group and the 1-and-9 test
 * never passes: in the shipped game a moved player always ends up in AAA. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Swaps the players in teamA/slotA and teamB/slotB: each slot takes the other's id and data (Roster_GetSlotUniformNumber
 * field), level 2, and the team the player comes from (Roster_SetSlotTeam). */
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

extern "C" void Window_AddPanelByIds(void *, s32, s32, s32, s32, s32);

#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

void Schedule_FindScheduledRival(u32 arg0, void *arg1, s32 *arg2, s32 *arg3);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void Schedule_FindScheduledRival(u32, void *, s32 *, s32 *);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

static inline s32 L627820_Part(void *arg0)
{
    s32 b;
    s32 a;
    a = CalendarMonth_GetShownMonth(arg0);
    b = Season_GetShortYear();
    return Season_GetDaysInMonth(Season_GetCalendar(), b, a);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Season_IsAnyTeamPlace(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct L62AD5C_Rec { s32 w[4]; } L62AD5C_Rec;

static inline L62AD5C_Rec *L62AD5C_GetRec(void *base, s32 row, s32 slot) {
    u8 *p = (u8 *)base + row * 0x100;
    p += slot * 0x10;
    return (L62AD5C_Rec *)(p + 0x27D0);
}

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset

/* Adds the three counts of both 0x1368-byte records (League_CountTeams adds one record's). */
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling once

#pragma pop

/* Values the current game mode reports, cached by Season_ConnectMode. Code elsewhere
 * reaches the fields from +0x34 on through their own split symbols
 * (gSeasonPlayerCount, 20968, 2096A, 2096C). */
typedef struct ModeCache {
    void *f00;
    void *f04;
    void *f08;
    void *f0C;
    void *f10;
    void *f14;
    void *f18;
    void *f1C;
    void *f20;
    void *f24;
    void *f28;
    void *f2C;
    void *f30;
    s32 capacity; /* +0x34: player-table capacity (vf6C) */
    u16 firstId;  /* +0x38: first player id (vf70) */
    u16 lastId;   /* +0x3A: last player id (vf74) */
    s32 seasons;  /* +0x3C: number of seasons (vf78) */
    u8 valid;     /* +0x40 */
} ModeCache;
/* lbl_1_bss_20930 spans 0x48 bytes (dtk): the cache plus a word nobody here uses.
 * Season_ConnectMode writes the cache through a ModeCache pointer to that member. */
typedef struct ModeGlobals {
    ModeCache cache; /* +0x00 */
    u32 unk44;       /* +0x44 */
} ModeGlobals;

#pragma cplusplus on
#define DEL62B(p) if (p) { delete p; p = 0; }
#define G (*g)

#pragma cplusplus reset

void* Season_GetCalendar(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma legacy_struct_alignment on
#pragma function_align 4

#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
class VC62DDC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual int v20(); };
static inline int VF20_62DDC4(void *g) { return ((VC62DDC4 *)g)->v20(); }
#pragma cplusplus reset

#pragma dont_inline reset

u16 AllStar_GetHostTeam(u8 arg0);

void *SeasonDatePanel_Create(void *arg0) {
    Pane_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_156008);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *SeasonDatePanel_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_156008);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off + 0xE4)) {
                delete *(VObjDel44E4D4 **)(arg0 + off + 0xE4);
                *(VObjDel44E4D4 **)(arg0 + off + 0xE4) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xF8)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xF8);
            *(VObjDel44E4D4 **)(arg0 + 0xF8) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xF4)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xF4);
            *(VObjDel44E4D4 **)(arg0 + 0xF4) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xF0)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xF0);
            *(VObjDel44E4D4 **)(arg0 + 0xF0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE0)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE0);
            *(VObjDel44E4D4 **)(arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xDC)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xDC);
            *(VObjDel44E4D4 **)(arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonDatePanel_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = SeasonDatePanel_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj624D54 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonGauge_SetValue(void *, f32);
class V62E520 { public: virtual void a(); virtual void b(); virtual void c(int); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Set62E520(void *p, int v) { ((V62E520 *)p)->c(v); }
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec62E520;
static u32 panelParts62E[2] = { 0x40028AF8, 0x40028AB0 };
static u32 cursorTex62E = 0x40028B68;
static u32 panelTex62E = 0x40028984;
static u32 panelPos62E = 0x40028988;
static u32 playerPos62E = 0x4002898C;
static u32 numberPos62E[3] = { 0x4002895C, 0x40028964, 0x40028970 };
static u32 starPos62E = 0x40028978;
static u32 gaugePos62E = 0x4002897C;
static u32 gaugeEnd62E = 0x40028980;

typedef struct { u8 p0[0xdc]; void *xdc; s32 xe0; void *xe4[3]; s32 xf0; void *xf4; s32 xf8; } S62E520;

void SeasonDatePanel_SetDate(void *, s32, s32, s32, s32);
void SeasonDatePanel_Build(void *self_) {
    u32 i;
    void *p;
    Vec62E520 v;
    Vec62E520 w;
    S62E520 *self = (S62E520 *)self_;

    Math_ClearVec4(&v);
    self->xdc = Window_New(self);
    Pane_SetRoot(self->xdc, 0);
    Window_AddPanelByIds(self->xdc, 0x6a3, panelTex62E, panelPos62E, 0, 0);
    Window_AddPictureArray(self->xdc, 0x6a3, panelParts62E, 2, 0, 0);
    self->xe0 = GameScoreLine_New(self);
    Pane_SetRoot((void *)self->xe0, 0);
    Layout_LoadPoint(&v, 0x6a3, playerPos62E);
    Pane_SetPos((void *)self->xe0, &v);
    fn_1_5F5194((void *)self->xe0, 1);
    GameScoreLine_ShowInningBox((void *)self->xe0, 1);
    fn_1_5F605C((void *)self->xe0, 1);
    for (i = 0; i < 3; i++) {
        p = self->xe4[i] = NumberText_Create(self, 0, 0x10);
        Pane_SetRoot(p, 0);
        NumberText_SetColor(p, 3);
        NumberText_SetAlign(p, 1);
        Layout_LoadPoint(&v, 0x6a3, numberPos62E[i]);
        Pane_SetPos(p, &v);
    }
    Layout_LoadPoint(&v, 0x6a3, starPos62E);
    self->xf0 = WeekdayPicture_New(self, 1);
    Screen_AttachNode((void *)self->xf0, self);
    Pane_SetRoot((void *)self->xf0, 0);
    Pane_SetPos((void *)self->xf0, &v);
    self->xf8 = SeasonGauge_New(self, 0);
    Pane_SetRoot((void *)self->xf8, 0);
    Layout_LoadPoint(&v, 0x6a3, gaugePos62E);
    Pane_SetPos((void *)self->xf8, &v);
    SeasonLayout_GetIntegerBounds(&w, 0x6a3, gaugePos62E, gaugeEnd62E);
    SeasonGauge_SetWidth(self->xf8, (f32)Rect_GetWidth(&w));
    SeasonGauge_SetValue((void *)self->xf8, 0.0f);
    self->xf4 = Picture_AddFromFile(self, 0x6a3, cursorTex62E, 0);
    Set62E520(self->xf4, 0);
    SeasonDatePanel_SetDate(self, 0x7d6, 9, 0x14, 3);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

void SeasonDatePanel_SetDate(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0xE4), arg1, 1, 0);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0xE8), arg2, 1, 0);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0xEC), arg3, 1, 0);
    WeekdayPicture_ShowDay(*(void **)((u8 *)arg0 + 0xF0), arg4);
}

void SeasonDatePanel_SetGauge(void *arg0, f32 arg1) {
    void SeasonGauge_SetValue(void *, f32);
    SeasonGauge_SetValue(M2C_FIELD(arg0, void **, 0xF8), arg1);
}

#pragma cplusplus on
extern "C" void SeasonDatePanel_ShowStopMark(void *arg0, int arg1) {
    (*(L62E_VObj **)((char *)arg0 + 0xF4))->vf10(arg1);
}
extern "C" void *SeasonValuePanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        L62E_VObj *obj = *(L62E_VObj **)((u8 *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_1560A0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *SeasonValuePanel_New(void *arg0) {
    VCls62E8D4 *p = (VCls62E8D4 *)Memory_New(0xE0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1560A0);
        *(s32 *)((u8 *)p + 0xDC) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf3C();
    }
    return p;
}

#pragma cplusplus reset
void SeasonValuePanel_Build(void *arg0) {
    *(void **)((u8 *)arg0 + 0xDC) = SeasonValueDisplay_New();
    SeasonValueDisplay_SetLabelAndPosition(*(void **)((u8 *)arg0 + 0xDC), 0x6A3, ((u8 *)lbl_1_data_156090), (*(u32 *)lbl_1_data_156098));
}

void SeasonValuePanel_SetTargetValue(u8 *arg0) {
    SeasonValueDisplay_SetTargetValue(*(s32 *)(arg0 + 0xdc));
}

extern void FrameBudget_Create(void *);
extern void FrameBudget_Destroy(void *, int);
extern void *lbl_1_data_156128[];
/* Prepares the task that plays by itself the other games of the day. */
void *DaySimulator_Create(void *arg0) {
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_156128);
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x2C;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x2C;
    FrameBudget_Create((u8 *)arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, u8 *, 0x6C) = 1;
    M2C_FIELD(arg0, u8 *, 0x6D) = 0;
    M2C_FIELD(arg0, u8 *, 0x6E) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return arg0;
}

/* Puts away the task that plays the other games. */
void *DaySimulator_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        FrameBudget_Destroy((u8 *)arg0 + 0x4C, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Creates the part that plays by itself the day's matches of the other teams. */
extern "C" void *Postseason_CreateSimulator(void *arg0) {
    Obj62EAA0 *p = (Obj62EAA0 *)Memory_New(0x74);
    if (p != 0) {
        p = (Obj62EAA0 *)DaySimulator_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p->vf1C();
    }
    return p;
}
#pragma cplusplus reset

void fn_1_62EB1C(void) {
}

#pragma cplusplus on
/* One frame of the task that plays the other games: as many steps as fit. */
extern "C" void DaySimulator_Update(L62EB20_Obj *arg0) {
    fn_1_32EB0(arg0);
    arg0->clr1 = 0;
    arg0->clr2 = 0;
    if (arg0->flag != 0) {
        arg0->prev = arg0->state;
        FrameBudget_Start(arg0->sub);
        while (!FrameBudget_IsSpent(arg0->sub) && DaySimulator_IsRunning((u8 *)arg0)) {
            (arg0->*((StepL62EB20 *)lbl_1_data_1560E0)[arg0->state])();
            FrameBudget_Measure(arg0->sub);
            if (arg0->vf20()) {
                break;
            }
        }
    }
}
#pragma cplusplus reset

void fn_1_62EBE4(void *arg0) {
    UpdateTask_End_4B1C(arg0);
}

#pragma cplusplus on
/* Starts to play the other games of the day from the first. */
extern "C" void DaySimulator_Start(Obj62EAA0 *arg0) {
    arg0->gameIndex = 0;
    arg0->unk68 = 0;
    DaySimulator_SetState(arg0, 1);
    arg0->vf20();
}

/* Changes the step of the task that plays the other games. */
extern "C" void DaySimulator_SetState(void *arg0, int arg1) {
    *(s32 *)((u8 *)arg0 + 0x3C) = *(s32 *)((u8 *)arg0 + 0x40);
    *(s32 *)((u8 *)arg0 + 0x40) = arg1;
}

extern "C" void DaySimulator_StepIdle(void) {}

extern "C" void DaySimulator_StepBegin(u8 *arg0);
extern "C" void DaySimulator_StepStart(u8 *arg0) {
    DaySimulator_StepBegin(arg0);
}

extern "C" s32 Postseason_GetGamesToday(void);
/* Looks at how many games there are today and starts, or ends if there are none. */
extern "C" void DaySimulator_StepBegin(u8 *arg0) {
    *(u32 *)(arg0 + 0x5C) = Season_GetToday();
    *(s32 *)(arg0 + 0x64) = Postseason_GetGamesToday();
    if (*(s32 *)(arg0 + 0x64) != 0) {
        DaySimulator_SetState(arg0, 3);
    } else {
        DaySimulator_SetState(arg0, 5);
    }
}
extern "C" s32 Season_IsAllStarDay(void *);
#pragma cplusplus on
extern "C" s32 DaySimulator_HasMark(void *, s32);
extern "C" s32 Season_IsAnyTeamPlace(s32);
/* Finds the next game of the day that has to be played by itself. */
extern "C" int DaySimulator_FindNextGame(void *self, s32 *a, s32 *b) {
    int ret = 1;
    while (!DaySimulator_AreGamesDone((u8 *)self)) {
        void *p = (void *)Schedule_GetGame(*(s32 *)((u8 *)self + 0x5C), DaySimulator_GetGameCount(self));
        if (p == 0) {
            break;
        }
        if (Schedule_IsGameState(p, 2)) {
            *(s32 *)((u8 *)self + 0x60) += 1;
            continue;
        }
        if (Schedule_IsGameState(p, 0)) {
            *(s32 *)((u8 *)self + 0x60) += 1;
            *(s32 *)((u8 *)self + 0x68) += 1;
            continue;
        }
        if (DaySimulator_HasMark(self, 0x20) && !Schedule_IsDayGame(p)) {
            *(s32 *)((u8 *)self + 0x60) += 1;
            continue;
        }
        *a = Schedule_GetGameTeam(p, 0);
        *b = Schedule_GetGameTeam(p, 1);
        if (!Season_IsAnyTeamPlace(*a) || !Season_IsAnyTeamPlace(*b)) {
            *(s32 *)((u8 *)self + 0x60) += 1;
            continue;
        }
        if (DaySimulator_HasMark(self, 4) || DaySimulator_HasMark(self, 8)) {
            s32 team = (s32)Season_GetUserTeam();
            if (Season_IsAllStarDay(Season_GetCalendar())) {
                s32 b = (s32)Team_GetLeague((void *)team);
                team = 0x25;
                if (!b) team = 0x21;
            }
            if (team == *a || team == *b) {
                if (DaySimulator_HasMark(self, 8)) {
                    ret = 1;
                    break;
                }
                *(s32 *)((u8 *)self + 0x60) += 1;
                continue;
            }
        }
        ret = 0;
        break;
    }
    return ret;
}
#pragma cplusplus reset

/* Starts the next game: makes the simulated match and prepares both teams. */
extern "C" void DaySimulator_StepStartGame(Obj62EE90 *arg0) {
    int a = 0x2C;
    int b = 0x2C;
    if (arg0->vf2C(&a, &b) != 0) {
        DaySimulator_SetState(arg0, 5);
    } else {
        arg0->unk70 = SimMatch_New();
        arg0->unk44 = a;
        arg0->unk48 = b;
        arg0->vf3C(a, b);
        DaySimulator_ResetMatch();
        SimMatch_Start(arg0->unk70);
        DaySimulator_SetState(arg0, 4);
    }
}

struct VObj62EF40 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf34(s32, s32, s32);
};

/* Prepares the two teams of a simulated game. */
extern "C" void DaySimulator_SetupTeams(void *arg0, s32 arg1, s32 arg2) {
    u8 objB[0x1E08];
    u8 objA[0x1E08];

    if (Match_IsLifeMode() != 0) {
        LifeRoster_Create(objB);
        ((VObj62EF40 *)objB)->vf34(arg1, arg2, DaySimulator_GetGameCount(arg0));
        LifeRoster_Destroy(objB, -1);
    } else {
        SimMatchRoster_Create((void **)objA);
        ((VObj62EF40 *)objA)->vf34(arg1, arg2, DaySimulator_GetGameCount(arg0));
        SimMatchRoster_Destroy((s32)objA, -1);
    }
}

/* Plays some innings of the simulated game and, when it ends, stores it. */
extern "C" void DaySimulator_StepPlayGame(Obj62EE90 *arg0) {
    if (SimMatch_PlayInnings(arg0->unk70) != 0) {
        arg0->vf30();
        SimMatch_Delete();
        arg0->unk70 = 0;
        arg0->unk6E = 1;
        arg0->vf34();
        DaySimulator_GoToNextGame(arg0);
    }
}
#pragma cplusplus reset

void* ModeMatch_Get(void);
extern void ModeMatch_StoreMatchResult(void*);
void fn_1_62F084(void) {
    ModeMatch_StoreMatchResult(ModeMatch_Get());
}

void DaySimulator_AdvanceGameIndex(s32 *arg0) {
    arg0[0x18] += 1;
}

/* Goes on to the next game or ends if it was the last. */
void DaySimulator_GoToNextGame(void *arg0) {
    ((struct ObjVt38 *)arg0)->vf38();
    if (DaySimulator_AreGamesDone((u8 *)arg0)) {
        DaySimulator_SetState(arg0, 5);
    } else {
        DaySimulator_SetState(arg0, 3);
    }
}

extern void Standings_UpdateMagicNumber(s32, s32);
/* Works out again the standings and magic numbers of the divisions of the two teams. */
void DaySimulator_UpdateStandings(u8 *arg0) {
    s32 a, b, c, d;
    arg0[0x6D] = 1;
    a = Team_GetLeague(*(void **)(arg0 + 0x44));
    b = Team_GetDivision(*(void **)(arg0 + 0x44));
    if (*(s32 *)(arg0 + 0x44) != 0x21 && *(s32 *)(arg0 + 0x44) != 0x25) {
        Standings_UpdateDivision(a, b);
        Standings_UpdateMagicNumber(a, b);
        c = Team_GetLeague(*(void **)(arg0 + 0x48));
        d = Team_GetDivision(*(void **)(arg0 + 0x48));
        if (a != c || b != d) {
            Standings_UpdateDivision(c, d);
            Standings_UpdateMagicNumber(c, d);
        }
    }
}

extern void DaySimulator_SetState(void *, int);
void DaySimulator_StepEnd(void *arg0) {
    DaySimulator_SetState(arg0, 0);
}

/* Prepares the list of players of a simulated Season game. */
void** SimMatchRoster_Create(void** arg0) {
    SeasonMatchRoster_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_156168);
    return arg0;
}

extern void SortEntry_Set(s32 *, s32, s32);
extern s32 Memory_Sort(void *, s32, s32, void *);
extern void *Memory_NewArray(s32);
extern s32 SortTable_CompareIntUp(s32 *, s32 *);
extern s32 SortTable_CompareIntDown(s32 *, s32 *);
extern s32 SortTable_CompareFloatUp(f64 *, f64 *);
extern s32 SortTable_CompareFloatDown(f64 *, f64 *);
extern void LifeMatch_Destroy_604934(void *, int);
/* Puts away the list of players of a simulated Season game. */
s32 SimMatchRoster_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LifeMatch_Destroy_604934((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern s32 Player_IsUsed(void *);
extern void PeriodStats_StorePlayer(void *, void *, s32);
void *SortTable_New(void) {
    s32 *p = (s32 *)Memory_New(0xC);
    if (p) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
    return p;
}

void SortTable_Delete(s32 *arg0) {
    if (arg0) {
        if (arg0) {
            if (arg0[2]) {
                Memory_DeleteArray((void *)arg0[2]);
            }
            arg0[2] = 0;
            arg0[1] = 0;
            arg0[0] = 0;
            Memory_Delete(arg0);
        }
    }
}

s32 SortTable_Init(s32 *arg0, s32 arg1, s32 arg2) {
    s32 old = arg0[2];
    arg0[1] = arg1;
    if (old != 0) {
        return 1;
    }
    arg0[2] = (s32)Memory_NewArray(arg1 << 4);
    arg0[0] = arg2;
    return 0;
}

void SortTable_SetEntry(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    SortEntry_Set((s32 *)(*(u8 **)((u8 *)arg0 + 8) + arg1 * 16), arg2, arg3);
}

s32 SortTable_GetEntryValue(void *arg0, s32 arg1) {
    return *(s32 *)(*(u8 **)((u8 *)arg0 + 8) + arg1 * 16 + 8);
}

/* Sorts a table of numbers from low to high or the other way. */
void SortTable_Sort(s32 *arg0, s32 arg1) {
    void *fn;
    switch (arg0[0]) {
    case 1:
        if (arg1 != 0) {
            fn = (void *)SortTable_CompareIntUp;
        } else {
            fn = (void *)SortTable_CompareIntDown;
        }
        break;
    case 2:
        if (arg1 != 0) {
            fn = (void *)SortTable_CompareFloatUp;
        } else {
            fn = (void *)SortTable_CompareFloatDown;
        }
        break;
    default:
        return;
    }
    Memory_Sort((void *)arg0[2], arg0[1], 0x10, fn);
}

s32 SortTable_CompareIntUp(s32 *arg0, s32 *arg1) {
    return *arg0 - *arg1;
}

s32 SortTable_CompareIntDown(s32 *arg0, s32 *arg1) {
    return *arg1 - *arg0;
}

s32 SortTable_CompareFloatUp(f64 *arg0, f64 *arg1) {
    f64 zero;
    f64 d;

    d = *arg0 - *arg1;
    zero = 0.0;
    if (zero <= d) {
        return 1;
    }
    if (d < zero) {
        return -1;
    }
    return 0;
}

s32 SortTable_CompareFloatDown(f64 *arg0, f64 *arg1) {
    f64 zero;
    f64 d;

    d = *arg1 - *arg0;
    zero = 0.0;
    if (zero <= d) {
        return 1;
    }
    if (d < zero) {
        return -1;
    }
    return 0;
}

void SortEntry_Set(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[2] = arg2;
}

/* Prepares the task that puts in order the players of every team at the start. */
void *RosterCheck_Create(void *arg0) {
    extern void *lbl_1_data_156224[];
    extern void *lbl_1_data_1561A0[];
    extern void *TeamIdList_Create(void *);
    extern void TeamIdListIter_Init(void *);
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_156224);
    *(fn_1_1B812C_vec *)((u8 *)arg0 + 0x38) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1561A0);
    TeamIdList_Create((u8 *)arg0 + 0x44);
    TeamIdListIter_Init((u8 *)arg0 + 0x164);
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, u8 *, 0x170) = 0;
    return arg0;
}

/* Puts away the task that puts the teams in order. */
void *RosterCheck_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TeamIdList_Destroy((u8 *)arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the task that puts in order the players of every team. */
void *RosterCheck_New(void *arg0) {
    void *p = Memory_New(0x174);
    if (p != 0) p = RosterCheck_Create(p);
    if (p != 0) {
        Task_Start(p, arg0, -1);
        RosterCheck_CreateLevelTask(p);
    }
    return p;
}

#pragma cplusplus on
extern "C" void RosterCheck_Update(Obj6928D8 *self) {
    (self->*self->m38)();
}
#pragma cplusplus reset

extern void *RosterCheck_Create();
extern void *Season_CreateLevelTask();
extern void MajorsPicker_Create(void *);
extern void MajorsPicker_Run(void *);
extern void MajorsPicker_Destroy(void *, int);
void fn_1_62F634(void) {
}

void RosterCheck_CreateLevelTask(void *arg0) {
    *(void **)((char *)arg0 + 0x16C) = Season_CreateLevelTask();
}

void fn_1_62F668(void) {
}

extern s32 Roster_CheckValidity(void *);
extern void RosterPlan_LoadTeam(void *, void *, s32);
extern void *lbl_1_data_1561AC[];
extern void *lbl_1_data_1561B8[];
/* Takes the next team, or skips it if it is the user's and is in order. */
void RosterCheck_StepLoadTeam(u8 *arg0) {
    void **p = (void **)TeamIdListIter_GetItem(arg0 + 0x164);
    if (PlayerFilter_Get()->vf10(*p) == 0 && Roster_CheckValidity(*(void **)TeamIdListIter_GetItem(arg0 + 0x164)) == 0) {
        *(fn_1_1B812C_vec *)(arg0 + 0x38) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1561AC);
    } else {
        p = (void **)TeamIdListIter_GetItem(arg0 + 0x164);
        RosterPlan_LoadTeam(((void *(*)(void))RosterPlan_GetShared)(), *p, 1);
        *(fn_1_1B812C_vec *)(arg0 + 0x38) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1561B8);
    }
}

/* Decides who plays in the majors in the team. */
void RosterCheck_StepChooseMajors(char *arg0) {
    char buf[0x1B90];
    MajorsPicker_Create(buf);
    MajorsPicker_Run(buf);
    *(struct Unk62F738 *)(arg0 + 0x38) = (*(struct Unk62F738 *)lbl_1_data_1561C4);
    MajorsPicker_Destroy(buf, -1);
}

/* Writes the roles, order and rotation of the team. */
void RosterCheck_StepStore(Obj5C7114 *arg0) {
    extern void *lbl_1_data_1561D0[];
    extern void TeamRoles_ApplyPlan(void *);
    TeamRoles_ApplyPlan(arg0);
    arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1561D0);
}

/* Goes on to the next team or to the end. */
void RosterCheck_StepNextTeam(Obj5C7114 *arg0) {
    extern void *lbl_1_data_1561DC[];
    extern void *lbl_1_data_1561E8[];
    extern void TeamIdList_End(void *, void *);
    extern void *TeamIdListIter_Next(void *);
    extern int TeamIdListIter_IsSame(void *, void *);
    extern void RosterPlan_DestroyShared(void);
    s32 tmp[4];
    TeamIdList_End(tmp, arg0->list44);
    if (TeamIdListIter_IsSame(TeamIdListIter_Next(arg0->teamIter), tmp)) {
        RosterPlan_DestroyShared();
        arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1561DC);
    } else {
        arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1561E8);
    }
}

void RosterCheck_StepStartLevels(void *arg0) {
    LevelTask_Start(*(void **)((u8 *)arg0 + 0x16C));
    *(struct Unk62F738 *)((u8 *)arg0 + 0x38) = (*(struct Unk62F738 *)lbl_1_data_1561F4);
}

void RosterCheck_StepWaitLevels(void *arg0) {
    if (LevelTask_IsBusy(*(void **)((u8 *)arg0 + 0x16C)) == 0) {
        *(struct Unk62F738 *)((u8 *)arg0 + 0x38) = (*(struct Unk62F738 *)lbl_1_data_156200);
    }
}

void RosterCheck_StepEnd(u8 *arg0) {
    extern void *lbl_1_data_15620C[];
    arg0[0x170] = 0;
    *(Unk3DD330 *)(arg0 + 0x38) = (*(Unk3DD330 *)lbl_1_data_15620C);
}

extern void *lbl_1_data_156218[];
extern int fn_1_476F4C(void *);
extern void TeamIdListIter_Assign(void *, void *);
/* Starts to put in order all the teams of the season. */
void RosterCheck_Start(Obj5C7114 *arg0) {
    s32 i;
    s32 n;
    s32 tmp[4];
    s32 idx;
    ((void (*)(void *))TeamIdList_Empty)(arg0->list44);
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        idx = i;
        TeamIdList_Add(arg0->list44, &idx);
    }
    if (fn_1_476F4C(arg0->list44)) {
        *((u8 *)arg0 + 0x170) = 0;
    } else {
        TeamIdList_Begin(tmp, arg0->list44);
        TeamIdListIter_Assign(arg0->teamIter, tmp);
        *((u8 *)arg0 + 0x170) = 1;
        arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_156218);
    }
}

u8 RosterCheck_IsRunning(u8 *arg0) {
    return arg0[0x170];
}

void *fn_1_62FA00(void *arg0) {
    char *p = arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_15624C);
    *(Unk156240 *)(p + 0x38) = *(Unk156240 *)((u8 *)lbl_1_data_156240);
    *(u8 *)(p + 0x44) = 0;
    return arg0;
}

s32 fn_1_62FA60(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern u16 AllStar_GetPlayerId(s32);
extern void SeasonStats_FillBattingLine(u16, s32);
extern void SeasonStats_FillPitchingLine(u16, s32);
void fn_1_62FAB8(void) {
}

#pragma cplusplus on
extern "C" void fn_1_62FABC(Obj6928D8 *self) {
    (self->*self->m38)();
}
#pragma cplusplus reset

void fn_1_62FAE4(void) {
}

void fn_1_62FAE8(void) {
}

void fn_1_62FAEC(void *arg0) {
    *(u8 *)((char *)arg0 + 0x44) = 0;
}

u8 fn_1_62FAF8(u8* arg0) {
    return arg0[0x44];
}

#pragma cplusplus on
struct VObj62FB9C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(u8 *);
};
#pragma cplusplus reset

/* Adds the figures of an All-Star Game to its players. */
void SeasonStats_StoreAllStar(void *arg0, u8 *arg1) {
    s32 flag = MatchTeam_GetSeasonTeam(arg1) != 0x21;
    u32 i;
    for (i = 0; i < 40; i++) {
        if (arg1[0xFA] != 0xFF) {
            u16 v = ((u16 (*)(s32, u8))AllStar_GetPlayerId)(flag, arg1[0xFA]);
            SeasonStats_FillBattingLine(v, *(s32 *)(arg1 + 0x114));
            SeasonStats_FillPitchingLine(v, *(s32 *)(arg1 + 0x118));
        }
        arg1 += 0x2C;
    }
}

extern void *ModeMatch_Get(void);
extern int ModeMatch_UsesSeasonStats(void *);
extern s32 Season_IsAllStarDay(void *);
extern void SeasonStats_LoadRegular(u8 *, u8);
void SeasonStats_StoreAllStar(void *arg0, u8 *arg1);
void SeasonStats_LoadPostseason(void *arg0, u8 *arg1, s32 arg2);
void SeasonStats_LoadZero(void *arg0, u8 *arg1, s32 arg2);
/* Puts in the players of a match the figures they have, by the time of year. */
void SeasonStats_LoadTeam(void *arg0, u8 *arg1, s32 arg2) {
    switch (Season_GetPhaseAt(Season_GetCalendar(), Season_GetToday())) {
    case 0:
        if (ModeMatch_UsesSeasonStats(ModeMatch_Get())) {
            if (Season_IsAllStarDay(Season_GetCalendar())) {
                SeasonStats_StoreAllStar(arg0, arg1);
            } else {
                SeasonStats_LoadRegular(arg1, arg2);
            }
        } else {
            ((struct VObj62FB9C *)arg0)->vf10(arg1);
        }
        break;
    case 2:
    case 3:
    case 4:
        SeasonStats_LoadPostseason(arg0, arg1, arg2);
        break;
    case 1:
    case 7:
        SeasonStats_LoadZero(arg0, arg1, arg2);
        break;
    }
}

void fn_1_62FCA0(void) {
}

/* Puts in the players of a match their figures of the postseason. */
void SeasonStats_LoadPostseason(void *arg0, u8 *arg1, s32 arg2) {
    extern s32 MatchTeam_GetPlayerId(void *, s32);
    extern void MonthStats_CopyBatting(void *, u32, void *);
    extern void MonthStats_CopyPitching(void *, u32, s32);
    u8 *p;
    s32 r29;
    u32 i;
    u32 r31;
    r29 = MatchTeam_GetSeasonTeam(arg1);
    if (r29 != 0x2C) {
        p = arg1;
        for (i = 0; i < 0x28; i++) {
            r31 = MatchTeam_GetPlayerId(arg1, i);
            if ((u16)r31 != 0) {
                Roster_FindPlayer(r29, (u16)r31);
                MonthStats_CopyBatting(arg0, (u16)r31, *(void **)(p + 0x114));
                MonthStats_CopyPitching(arg0, (u16)r31, *(s32 *)(p + 0x118));
            }
            p += 0x2C;
        }
    }
}

#pragma cplusplus on
struct VCls62FDE4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(void *, u8);
};
#pragma cplusplus reset

/* Puts to zero the figures of the players of a match. */
void SeasonStats_LoadZero(void *arg0, u8 *arg1, s32 arg2) {
    u8 *p;
    s32 kind = MatchTeam_GetSeasonTeam(arg1);
    u32 i;
    if (kind != 0x2C) {
        p = arg1;
        for (i = 0; i < 0x28; i++) {
            u32 v = (u16)MatchTeam_GetPlayerId(arg1, i);
            if (v != 0) {
                Roster_FindPlayer(kind, v);
                memset(*(void **)(p + 0x114), 0, 0x52);
                memset(*(void **)(p + 0x118), 0, 0x2C);
            }
            p += 0x2C;
        }
    }
}

extern s32 Season_GetPhaseAt();
#pragma cplusplus on
/* Notes for both teams something of the players of a match, only in the regular season. */
extern "C" void SeasonStats_StoreRoster(VCls62FDE4 *arg0, u8 *arg1, u8 *arg2) {
    u32 id = Season_GetToday();
    if (Season_GetPhaseAt(Season_GetCalendar(), id) == 0) {
        arg0->vf28(arg1, arg2[0x886]);
        arg0->vf28(arg2, arg1[0x886]);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
class Obj62FE84 {
public:
    virtual void vf08(); virtual void vf0C(void *a, void *b, void *d); virtual void vf10();
    virtual void vf14(void *a, u8 v); virtual void vf18(void *a, u8 v); virtual void vf1C(void *a, u8 v);
    virtual void vf20(void *a, u8 v); virtual void vf24(void *a, u8 v);
};
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" void *ModeMatch_Get(void);
extern "C" int ModeMatch_UsesSeasonStats(void *);
struct O6304C8;
extern "C" void TeamStats_StoreMatch(s32, struct O6304C8 *, struct O6304C8 *, s32);
extern "C" int Season_IsRuleDay(void *, int, s32);
extern "C" void SeasonStats_StoreTeam(void *);
extern "C" void PeriodStats_StoreTeam(void *, u8 *);
extern "C" void TeamPeriod_StoreMatch(void *, int, s32, s32, s32);
/* Adds a finished match to everything the season keeps, by the time of year. */
extern "C" void SeasonStats_StoreMatch(Obj62FE84 *self, u8 *a, u8 *b, void *d) {
    s32 id = Season_GetToday();
    if (ModeMatch_UsesSeasonStats(ModeMatch_Get())) {
        s32 r = ((s32 (*)(s32, s32))Season_GetPhaseAt)((s32)(Season_GetCalendar()), (s32)(id));
        if ((u32)r <= 4 || r == 7) self->vf0C(a, b, d);
    }
    switch (((s32 (*)(s32, s32))Season_GetPhaseAt)((s32)(Season_GetCalendar()), (s32)(id))) {
    case 0:
        if (Season_IsRuleDay(Season_GetCalendar(), 1, id) != 0) {
            self->vf1C(a, b[0x886]);
            self->vf1C(b, a[0x886]);
        } else {
            SeasonStats_StoreTeam(a);
            SeasonStats_StoreTeam(b);
            PeriodStats_StoreTeam(self, a);
            PeriodStats_StoreTeam(self, b);
            self->vf14(a, b[0x886]);
            self->vf14(b, a[0x886]);
            TeamStats_StoreMatch((s32)self, (struct O6304C8 *)a, (struct O6304C8 *)b, (s32)d);
            TeamPeriod_StoreMatch(self, 1, ((s32 (*)(s32))MatchTeam_GetSeasonTeam)((s32)(a)), a[0x803], b[0x803]);
            TeamPeriod_StoreMatch(self, 0, ((s32 (*)(s32))MatchTeam_GetSeasonTeam)((s32)(b)), b[0x803], a[0x803]);
        }
        break;
    case 2:
    case 3:
        PeriodStats_StoreTeam(self, a);
        PeriodStats_StoreTeam(self, b);
        self->vf24(a, b[0x886]);
        self->vf24(b, a[0x886]);
        break;
    case 4:
        PeriodStats_StoreTeam(self, a);
        PeriodStats_StoreTeam(self, b);
        self->vf20(a, b[0x886]);
        self->vf20(b, a[0x886]);
        self->vf24(a, b[0x886]);
        self->vf24(b, a[0x886]);
        break;
    case 7:
        self->vf18(a, b[0x886]);
        self->vf18(b, a[0x886]);
        break;
    }
}
#pragma cplusplus reset

void fn_1_62FE80(void) {}

void fn_1_630164(void) {
}

void fn_1_630168(void) {}

void fn_1_63016C(void) {}

void fn_1_630170(void) {
}

void fn_1_630174(void) {
}
#pragma cplusplus on
class Obj630178 {
public:
    virtual void vf08(); virtual void vf0C(void *a, void *b, void *d); virtual void vf10();
    virtual void vf14(void *a, u8 v); virtual void vf18(void *a, u8 v); virtual void vf1C(void *a, u8 v);
    virtual void vf20(void *a, u8 v); virtual void vf24(void *a, u8 v);
};
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" void PeriodStats_StoreTeam(void *, u8 *);
extern "C" void TeamPeriod_StoreMatch(void *, int, s32, s32, s32);
/* The same for a match without a winner. */
extern "C" void SeasonStats_StoreTie(Obj630178 *self, u8 *a, u8 *b) {
    s32 id = Season_GetToday();
    switch (((s32 (*)(s32, s32))Season_GetPhaseAt)((s32)(Season_GetCalendar()), (s32)(id))) {
    case 0:
        if (Season_IsRuleDay(Season_GetCalendar(), 1, id) != 0) {
            self->vf1C(a, b[0x886]);
            self->vf1C(b, a[0x886]);
        } else {
            SeasonStats_StoreTeam(a);
            SeasonStats_StoreTeam(b);
            PeriodStats_StoreTeam(self, a);
            PeriodStats_StoreTeam(self, b);
            self->vf14(a, b[0x886]);
            self->vf14(b, a[0x886]);
            TeamPeriod_StoreMatch(self, 1, ((s32 (*)(s32))MatchTeam_GetSeasonTeam)((s32)(a)), a[0x803], b[0x803]);
            TeamPeriod_StoreMatch(self, 1, ((s32 (*)(s32))MatchTeam_GetSeasonTeam)((s32)(b)), b[0x803], a[0x803]);
        }
        break;
    case 2:
    case 3:
        PeriodStats_StoreTeam(self, a);
        PeriodStats_StoreTeam(self, b);
        self->vf24(a, b[0x886]);
        self->vf24(b, a[0x886]);
        break;
    case 4:
        PeriodStats_StoreTeam(self, a);
        PeriodStats_StoreTeam(self, b);
        self->vf20(a, b[0x886]);
        self->vf20(b, a[0x886]);
        self->vf24(a, b[0x886]);
        self->vf24(b, a[0x886]);
        break;
    case 7:
        self->vf18(a, b[0x886]);
        self->vf18(b, a[0x886]);
        break;
    }
}
#pragma cplusplus reset

/* Writes the score of the match played in its place of the schedule. */
void Schedule_StoreMatchScore(void *unused, u8 *arg1, u8 *arg2, s32 arg3) {
    void *r;
    r = (void *)MatchTeam_GetSeasonTeam(arg1);
    Team_GetLeague(r);
    Team_GetDivision(r);
    r = (void *)MatchTeam_GetSeasonTeam(arg2);
    Team_GetLeague(r);
    Team_GetDivision(r);
    if (arg3 == 0) {
        r = Season_GetTodaysGameSlot();
        Schedule_StoreResult(Season_GetToday(), r, arg1[0x803], arg2[0x803]);
    } else {
        r = Season_GetTodaysGameSlot();
        Schedule_StoreResult(Season_GetToday(), r, arg2[0x803], arg1[0x803]);
    }
}
extern void TeamRecord_StoreMatch(u8 *arg0, u8 *arg1, void *arg2);
extern u32 TeamRecord_GetLongestWinStreak(s32 arg0);
extern u32 TeamRecord_GetLongestLossStreak(s32 arg0);
extern void TeamStats_AddWin(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void TeamStats_AddLoss(void *arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct { u8 p0[0xA]; u8 a; u8 pb[7]; u8 b; } P6304C8;
typedef struct { P6304C8 *p; u8 pad[0x28]; } E6304C8;
typedef struct O6304C8 { u8 p0[0x10C]; E6304C8 e[40]; u8 p1[0x803 - 0x10C - 40 * 0x2C]; u8 f803; u8 f804; } O6304C8;
/* Adds a match to the records of the two teams: by division, league, best days, streaks and totals. */
void TeamStats_StoreMatch(s32 self, O6304C8 *a, O6304C8 *b, s32 c) {
    s32 ta, tb;

    s32 s0, s1, s2, s3;
    s32 v;
    s32 u;
    s32 x;
    s32 y;
    s32 z;
    s32 i;
    u32 w;
    ((void (*)(O6304C8 *, O6304C8 *, s32))TeamRecord_StoreMatch)(a, b, c);
    ta = ((s32 (*)(O6304C8 *))MatchTeam_GetSeasonTeam)(a);
    x = ((s32 (*)(s32))Team_GetLeague)(ta);
    y = ((s32 (*)(s32))Team_GetDivision)(ta);
    tb = ((s32 (*)(O6304C8 *))MatchTeam_GetSeasonTeam)(b);
    z = ((s32 (*)(s32))Team_GetLeague)(tb);
    TeamStats_AddWin((void *)self, ta, z, ((s32 (*)(s32))Team_GetDivision)(tb));
    TeamStats_AddLoss((void *)self, tb, x, y);
    u = ((s32 (*)(void *))Season_GetMonth)(Season_GetCalendar());
    v = ((s32 (*)(void *))Season_GetDayOfMonth)(Season_GetCalendar());
    s0 = 0;
    s1 = 0;
    s2 = 0;
    s3 = 0;
    for (i = 0; i < 40; i++) {
        s0 += a->e[i].p->a;
        s1 += b->e[i].p->a;
        s2 += a->e[i].p->b;
        s3 += b->e[i].p->b;
    }
    TeamHistory_CheckMostHits(ta, (u8)u, (u8)v, tb, a->f804);
    TeamHistory_CheckMostHits(tb, (u8)u, (u8)v, ta, b->f804);
    TeamHistory_CheckMostHomeRuns(ta, (u8)u, (u8)v, tb, s0);
    TeamHistory_CheckMostHomeRuns(tb, (u8)u, (u8)v, ta, s1);
    TeamHistory_CheckMostRuns(ta, (u8)u, (u8)v, tb, a->f803);
    TeamHistory_CheckMostRuns(tb, (u8)u, (u8)v, ta, b->f803);
    TeamHistory_CheckMostRunsAllowed(ta, (u8)u, (u8)v, tb, b->f803);
    TeamHistory_CheckMostRunsAllowed(tb, (u8)u, (u8)v, ta, a->f803);
    fn_1_632C48(ta, (u8)u, (u8)v, tb, s2);
    fn_1_632C48(tb, (u8)u, (u8)v, ta, s3);
    TeamHistory_AddHomeRuns(ta, s0);
    TeamHistory_AddHomeRuns(tb, s1);
    w = ((u32 (*)(s32))TeamRecord_GetLongestWinStreak)(ta);
    if (TeamHistory_GetWinStreak(ta) < w) TeamHistory_SetWinStreak(ta, w);
    w = ((u32 (*)(s32))TeamRecord_GetLongestLossStreak)(tb);
    if (TeamHistory_GetLossStreak(tb) < w) TeamHistory_SetLossStreak(tb, w);
    HeadToHead_AddResult((void *)ta, (void *)tb);
    if (((s32 (*)(s32))Season_IsTeamPlace)(ta)) TeamHistory_AddWin(ta);
    if (((s32 (*)(s32))Season_IsTeamPlace)(tb)) TeamHistory_AddLoss(tb);
}

/* Adds a win to a team by the league and division of the one it beat. */
void TeamStats_AddWin(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        TeamStats_AddWinVsAmerican(arg1);
        if (arg3 == 0) {
            TeamStats_AddWinVsEast(arg1);
        } else if (arg3 == 1) {
            TeamStats_AddWinVsCentral(arg1);
        } else if (arg3 == 2) {
            TeamStats_AddWinVsWest(arg1);
        }
    } else if (arg2 == 1) {
        TeamStats_AddWinVsNational(arg1);
        if (arg3 == 0) {
            TeamStats_AddWinVsEast(arg1);
        } else if (arg3 == 1) {
            TeamStats_AddWinVsCentral(arg1);
        } else if (arg3 == 2) {
            TeamStats_AddWinVsWest(arg1);
        }
    }
}

/* Adds a loss to a team by the league and division of the one that beat it. */
void TeamStats_AddLoss(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        TeamStats_AddLossVsAmerican(arg1);
        if (arg3 == 0) {
            TeamStats_AddLossVsEast(arg1);
        } else if (arg3 == 1) {
            TeamStats_AddLossVsCentral(arg1);
        } else if (arg3 == 2) {
            TeamStats_AddLossVsWest(arg1);
        }
    } else if (arg2 == 1) {
        TeamStats_AddLossVsNational(arg1);
        if (arg3 == 0) {
            TeamStats_AddLossVsEast(arg1);
        } else if (arg3 == 1) {
            TeamStats_AddLossVsCentral(arg1);
        } else if (arg3 == 2) {
            TeamStats_AddLossVsWest(arg1);
        }
    }
}

void TeamMonth_AddRuns(s32 arg0, u32 arg1, s32 arg2);
void TeamWeek_AddRuns(s32 arg0, s32 arg1);
void TeamMonth_AddRunsAllowed(s32 arg0, u32 arg1, s32 arg2);
void TeamWeek_AddRunsAllowed(s32 arg0, s32 arg1);
int ModeMatch_HasWinner(void *arg0);
void TeamMonth_AddWin(s32 arg0, u32 arg1);
void TeamWeek_AddWin(s32 arg0);
void TeamMonth_AddLoss(s32 arg0, u32 arg1);
void TeamWeek_AddLoss(s32 arg0);
/* Adds a match to a team's figures of the month and of the week. */
void TeamPeriod_StoreMatch(void *arg0, int arg1, s32 arg2, s32 arg3, s32 arg4) {
    TeamMonth_AddRuns(arg2, (u8)Season_GetMonth(Season_GetCalendar()), arg3);
    TeamWeek_AddRuns(arg2, arg3);
    TeamMonth_AddRunsAllowed(arg2, (u8)Season_GetMonth(Season_GetCalendar()), arg4);
    TeamWeek_AddRunsAllowed(arg2, arg4);
    if (ModeMatch_HasWinner(ModeMatch_Get())) {
        if (arg1) {
            TeamMonth_AddWin(arg2, (u8)Season_GetMonth(Season_GetCalendar()));
            TeamWeek_AddWin(arg2);
        } else {
            TeamMonth_AddLoss(arg2, (u8)Season_GetMonth(Season_GetCalendar()));
            TeamWeek_AddLoss(arg2);
        }
    }
}

/* Adds a match to the figures of the month and of the week of a team's players. */
void PeriodStats_StoreTeam(void *arg0, u8 *arg1) {
    u8 *q = arg1;
    u8 *p = arg1 + 0xF8;
    u32 i;
    for (i = 0; i < 0x28; i++) {
        if (Player_IsUsed(*(void **)(q + 0x104))) {
            PeriodStats_StorePlayer(arg0, p, MatchTeam_GetSeasonTeam(arg1));
        }
        q += 0x2C;
        p += 0x2C;
    }
}
typedef struct {
    u8 b0;
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
    u8 g0 : 1;
    u8 g1 : 7;
    u8 pad3[5];
    u8 v8;
    u8 v9;
    u8 vA;
    u8 vB;
    u8 vC;
    u8 padD[3];
    u8 v10;
    u8 v11;
    u8 v12;
} B630B7C;
typedef struct {
    u16 id;
    u8 pad2[0x12];
    u8 *a;
    B630B7C *b;
} S630B7C;
/* Adds a match to a player's figures of the month and of the week. */
void PeriodStats_StorePlayer(void *__restrict self, void *__restrict s_, s32 unused2) {
    s32 PeriodStats_AddOnBasePct();
    S630B7C * s = (S630B7C *)s_;
    s32 id = s->id;
    u8 *a;
    B630B7C *b;
    s32 d;
    if (id == 0) return;
    a = s->a;
    if (a == 0) return;
    b = s->b;
    if (b == 0) return;
    PeriodStats_AddAtBats(id, a[6] - a[0xD] - a[0xE] - a[0xF] - a[0x10]);
    PeriodStats_AddHits(id, a[7]);
    PeriodStats_AddRunsBattedIn(id, a[0xB]);
    PeriodStats_AddHomeRuns(id, a[0xA]);
    PeriodStats_AddSteals(id, a[0x16]);
    d = a[6] - a[0xD];
    if (d == 0) {
        ((void (*)(s32, s32))PeriodStats_AddOnBasePct)(id, 0);
    } else {
        ((void (*)(s32, s32))PeriodStats_AddOnBasePct)(id, Stats_CalcRate(a[0xF] + a[0x10] + a[7], d));
    }
    fn_1_60EFA4(id, a[0xC]);
    PeriodStats_AddWalks(id, a[0xF]);
    PeriodStats_AddPlateAppearances(id, a[6]);
    PeriodStats_AddOuts(id, b->v8);
    PeriodStats_AddEarnedRuns(id, b->vA);
    PeriodStats_AddStrikeouts(id, b->v10);
    fn_1_60FD08(id, b->v12);
    fn_1_60FE20(id, b->v11);
    fn_1_60FF38(id, b->vC);
    if (b->f4) {
        PeriodStats_AddWins(id);
    }
    if (b->f5) {
        PeriodStats_AddLosses(id);
    }
    if (b->g0) {
        PeriodStats_AddSaves(id);
    }
    if (b->f0) {
        PeriodStats_AddGames(id);
    }
    if (b->f1) {
        PeriodStats_AddStarts(id);
    }
    if (b->f2) {
        PeriodStats_AddSaveChances(id);
    }
}

typedef struct Rec630D58 {
    s16 unk0;
    s16 unk2;
    u8 pad4[4];
    s16 unk8;
    s16 unkA;
    u8 padC[2];
    s16 unkE[4];
    u8 pad16[2];
    s16 unk18;
} Rec630D58;
/* Copies a batter's figures of the month to a line of statistics. */
void MonthStats_CopyBatting(void *arg0, u32 arg1, void *arg2) {
    Rec630D58 *p = (Rec630D58 *)arg2;
    p->unk0 = MonthStats_GetAtBats(arg1);
    p->unkE[0] = 0;
    p->unkE[1] = 0;
    p->unkE[2] = 0;
    p->unkE[3] = 0;
    p->unk2 = MonthStats_GetHits(arg1);
    p->unkA = MonthStats_GetRunsBattedIn(arg1);
    p->unk8 = MonthStats_GetHomeRuns(arg1);
    p->unk18 = MonthStats_GetSteals(arg1);
}

/* Copies a pitcher's figures of the month to a line of statistics. */
void MonthStats_CopyPitching(void *arg0, u32 arg1, s32 arg2) {
    s16 *p = (s16 *)arg2;
    p[0] = MonthStats_GetOuts(arg1);
    p[10] = MonthStats_GetEarnedRuns(arg1);
    p[2] = MonthStats_GetWins(arg1);
    p[3] = MonthStats_GetLosses(arg1);
    p[4] = MonthStats_GetSaves(arg1);
    p[9] = MonthStats_GetGames(arg1);
}

void* PlaceRecord_GetTable(void);
extern void* Season_GetPlaceRecord();
s32 PlaceRecord_GetCampSite(void* arg0);
void* fn_1_630E58(void) {
    return PlaceRecord_GetTable();
}

/* Tells which spring camp a team uses. */
s32 SpringCamp_GetSite(void) {
    return PlaceRecord_GetCampSite(Season_GetPlaceRecord());
}

s32 PlaceRecord_GetCampSite(void* arg0) {
    return *(s32*)((u8*)arg0 + 0x38) >> 29;
}

/* Tells in which of the two spring leagues a team plays. */
s32 SpringCamp_GetLeague(void) {
    if (SpringCamp_GetSite() == 2) {
        return 1;
    }
    return 10;
}

extern void* Season_GetPlaceRecord();
extern void PlaceRecord_SetArrangeFlag(void*, s32);
/* Notes that a place of the league is taken by an Arrange team. */
void Season_SetArrangeFlag(s32 arg0, s32 arg1) {
    PlaceRecord_SetArrangeFlag(Season_GetPlaceRecord(), arg1);
}

void PlaceRecord_SetArrangeFlag(void *arg0, s32 arg1) {
    struct { u8 pad[0x38]; u32 a : 3; u32 b : 1; u32 c : 6; u32 rest : 22; } *p = arg0;
    p->b = arg1;
}

s32 Season_IsArrangePlace(arg0) s32 arg0; {
    if (arg0 >= 0x20) {
        return 0;
    }
    return PlaceRecord_IsArrange(Season_GetPlaceRecord(arg0));
}

extern void *Season_GetPlaceRecord(s32);
s32 PlaceRecord_IsArrange(void *arg0) {
    struct { u8 pad[0x38]; u32 a : 3; u32 b : 1; u32 c : 6; u32 rest : 22; } *p = arg0;
    return p->b;
}

extern void* Season_GetPlaceRecord();
extern s32 PlaceRecord_HasLineupFlags(void*, s32);
void Season_HasLineupFlags(s32 arg0, s32 arg1) {
    PlaceRecord_HasLineupFlags(Season_GetPlaceRecord(), arg1);
}

s32 PlaceRecord_HasLineupFlags(void *arg0, s32 arg1) {
    struct { u8 pad[0x38]; u32 a : 3; u32 b : 1; u32 c : 6; u32 rest : 22; } *p = arg0;
    return (p->c & arg1) != 0;
}

extern void PlaceRecord_AddLineupFlags(void*, s32);
void Season_AddLineupFlags(s32 arg0, s32 arg1) {
    PlaceRecord_AddLineupFlags(Season_GetPlaceRecord(), arg1);
}

void PlaceRecord_AddLineupFlags(void *arg0, s32 arg1) {
    struct { u8 pad[0x38]; u32 a : 4; u32 f : 6; u32 rest : 22; } *p = arg0;
    p->f |= arg1;
}

extern s32 fn_1_2B9FAC(void *);
extern void Arrange_CopyRecord(void *, s32);
void PlaceRecord_CopyArrange(void *arg0, s32 arg1);

/* Copies the name, logo and uniform of an Arrange team to its place in the league. */
void Season_SetArrangeRecord(void *arg0, s32 arg1) {
    if (Season_IsArrangePlace()) {
        PlaceRecord_CopyArrange(((void *(*)(void *))Season_GetPlaceRecord)(arg0), arg1);
    }
}

void PlaceRecord_CopyArrange(void *arg0, s32 arg1) {
    Arrange_CopyRecord(arg0, arg1);
}

/* Gives the name, logo and uniform of the Arrange team that plays in a place of the league. */
s32 Season_GetArrangeRecord(void *arg0) {
    if (Season_IsArrangePlace()) {
        return fn_1_2B9FAC(((void *(*)(void *))Season_GetPlaceRecord)(arg0));
    }
    return 0;
}

s32 Season_GetArrangeRecord_631078(void *arg0) {
    if (Season_IsArrangePlace()) {
        return fn_1_2B9FAC(((void *(*)(void *))Season_GetPlaceRecord)(arg0));
    }
    return 0;
}

extern s32 ArrangeRecord_HasOwnUniform(s32);
extern s32 Season_IsClubPlace(s32);
extern s32 Season_IsAllStarPlace(s32);
s32 Season_HasArrangeUniform(s32 arg0) {
    if (Season_IsArrangePlace(arg0) != 0 && ArrangeRecord_HasOwnUniform(Season_GetArrangeRecord((void *)arg0)) != 0) return 1;
    return 0;
}

/* Tells which stadium an arrange team of the season calls home. */
u8 Season_GetArrangeStadium(void *arg0) {
    if (Season_IsArrangePlace()) {
        return ((u8 *)fn_1_2B9FAC(((void *(*)(void *))Season_GetPlaceRecord)(arg0)))[0x1a];
    }
    return 0;
}

extern void SpringCamp_SetSite(void*, s32);
void Season_SetCampSite(s32 arg0, s32 arg1) {
    SpringCamp_SetSite(Season_GetPlaceRecord(), arg1);
}

void SpringCamp_GetSite_631194(void) {
    PlaceRecord_GetCampSite(Season_GetPlaceRecord());
}

/* Sets which team the user manages, with its league and division. */
void Season_SetUserTeam(void *arg0) {
    Season_GetUserInfo()[0] = (s32)arg0;
    Season_SetUserLeague(Team_GetLeague(arg0));
    Season_SetUserDivision(Team_GetDivision(arg0));
}

/* Tells which team is the user's. */
void* Season_GetUserTeam(void) {
    return (void *)Season_GetUserInfo()[0];
}

void* Season_GetUserTeam(void);
extern s32 Season_GetClubId(u32);
void Season_GetUserClubId(void) {
    Season_GetClubId((u32)Season_GetUserTeam());
}

void Season_SetUserLeague(s32);
void Season_SetUserDivision(s32);
/* Tells whether a team is the user's. */
int Season_IsUserTeam(void *arg0) {
    return arg0 == Season_GetUserTeam();
}

/* Notes the league of the user's team. */
void Season_SetUserLeague(s32 arg0) {
    Season_GetUserInfo()[1] = arg0;
}

s32* Season_GetUserInfo(void);
/* Gives the league of the user's team. */
s32 Season_GetUserLeague(void) {
    return Season_GetUserInfo()[1];
}

/* Notes the division of the user's team. */
void Season_SetUserDivision(s32 arg0) {
    Season_GetUserInfo()[2] = arg0;
}

/* Gives the division of the user's team. */
s32 Season_GetUserDivision(void) {
    return Season_GetUserInfo()[2];
}

/* Gives the league and division of the user's team. */
void Season_GetUserPlace(s32 *arg0, s32 *arg1) {
    *arg0 = Season_GetUserLeague();
    *arg1 = Season_GetUserDivision();
}

void Season_SetSeriesGamesPlayed(u8 arg0) {
    ((u8 *)Season_GetUserInfo())[0xC] = arg0;
}

void Season_AddSeriesGame(void *arg0) {
    ((u8 *)Season_GetUserInfo())[0xC]++;
}

u8 Season_GetSeriesGamesPlayed(void *arg0) {
    return ((u8 *)Season_GetUserInfo())[0xC];
}

/* Sets a counter kept with a player's condition; it goes back to 0 when he changes team or level. */
void Player_SetConditionCounter(void *arg0, s32 arg1, u8 arg2) {
    extern u8 *Player_FindConditionEntry();
    Player_FindConditionEntry(arg1)[0x10] = arg2;
}

/* Takes one off a player's counter of condition. */
void Player_LowerConditionCounter(void *arg0, void *arg1) {
    u8 *p = Player_FindConditionEntry(arg1);
    if (p[0x10] != 0) {
        p[0x10]--;
    }
}

/* Takes one off the counter of condition of every player, each day. */
void Season_LowerConditionCounters(void) {
    s32 *p;
    u8 n;
    u32 i;
    u32 j;
    p = Season_GetTeamList();
    for (i = 0; i < 0x20; i++, p++) {
        if (*p != 0x2c) {
            n = Roster_GetTeamSize(*p, 0x2c);
            for (j = 0; j < n; j++) {
                u32 id = Roster_GetPlayerIdAt(*p, j, 1);
                Player_LowerConditionCounter((void *)*p, (void *)(id & 0xffff));
            }
        }
    }
}

/* Puts to zero the counter of condition of every player. */
void Season_ClearConditionCounters(void) {
    s32 *p;
    u8 n;
    u32 i;
    u32 j;
    p = Season_GetTeamList();
    for (i = 0; i < 0x20; i++, p++) {
        if (*p != 0x2c) {
            n = Roster_GetTeamSize(*p, 0x2c);
            for (j = 0; j < n; j++) {
                u32 id = Roster_GetPlayerIdAt(*p, j, 1);
                Player_SetConditionCounter((void *)*p, id & 0xffff, 0);
            }
        }
    }
}

void *Season_GetPlaceRecord(arg0) s32 arg0; {
    u8 *p = (u8 *)fn_1_630E58() + 0x10000;
    return p + arg0 * 0x3c - 0x7cc0;
}

s32 *Season_GetUserInfo(void) {
    return SeasonUserInfo_GetData();
}

s32 Season_IsTeamCountChanged(void) {
    return Season_CountTeams() != 30;
}

extern void Schedule_FindScheduledRival(u32, void *, s32 *, s32 *);
/* Finds the rival of the user's team today, if it is a time with games. */
s32 Season_FindTodaysRival(s32 *arg0, s32 *arg1)
{
    u32 v = Season_GetToday();
    *arg0 = 0x2c;
    *arg1 = 2;
    if (Season_IsRegularSeason(Season_GetCalendar()) != 0 || Season_IsTiebreakerTime(Season_GetCalendar()) != 0 || Season_IsPostseason(Season_GetCalendar()) != 0 || Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        Schedule_FindScheduledRival(v, Season_GetUserTeam(), arg0, arg1);
        if (*arg0 != 0x2c) {
            return 1;
        }
    }
    return 0;
}

/* Tells which stadium a team of the season calls home. */
s32 Season_GetTeamStadium(s32 arg0) {
    if (Season_IsArrangePlace(arg0) != 0) {
        return ((s32 (*)(s32))Season_GetArrangeStadium)(arg0);
    } else if (Season_IsClubPlace(arg0) != 0) {
        return Season_GetClubId(arg0);
    } else if (Season_IsAllStarPlace(arg0) != 0) {
        return ((s32 (*)(u8))AllStar_GetHostTeam)(Season_GetYearIndex());
    }
    return 0;
}

extern void MatchRoster_FillAllStars(void);
extern void MatchRoster_FillSpringTeam(void);
extern void MatchRoster_FillTeam(void);
extern void MatchRoster_SetupTeam(void);
extern void Screen_AttachNodeAt(void);
extern void Season_SetupMatchBetween(void);
extern void Season_SetupTodaysMatch(void);
extern void fn_1_3FFF3C(void);
extern void fn_1_3FFF40(void);
extern void fn_1_3FFF48(void);
extern void fn_1_49307C(void);
extern void fn_1_4CE2FC(void);
extern void fn_1_5F7124(void);
extern void MatchRoster_UsesTodaysStarter(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_156008[34] = {
    0, 0, (void *)SeasonDatePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonDatePanel_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
u32 lbl_1_data_156090[2] = { 0x40000444, 0x40000340 };
f32 lbl_1_data_156098[2] = { 2.000023f, 0.0f };
void *lbl_1_data_1560A0[16] = {
    0, 0, (void *)SeasonValuePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonValuePanel_Build
};

void * lbl_1_data_1560E0[18] = {
    0, (void *)0xffffffff, (void *)DaySimulator_StepIdle, 0, (void *)0x28, 0, 0, (void *)0xffffffff,
    (void *)DaySimulator_StepBegin, 0, (void *)0xffffffff, (void *)DaySimulator_StepStartGame, 0,
    (void *)0xffffffff, (void *)DaySimulator_StepPlayGame, 0, (void *)0xffffffff, (void *)DaySimulator_StepEnd
};
void *lbl_1_data_156128[16] = {
    0, 0, (void *)DaySimulator_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DaySimulator_Update,
    (void *)fn_1_62EBE4, (void *)DaySimulator_Start, (void *)fn_1_4CE2FC, (void *)fn_1_62EB1C, (void *)DaySimulator_StepStart,
    (void *)DaySimulator_FindNextGame, (void *)fn_1_62F084, (void *)DaySimulator_AdvanceGameIndex,
    (void *)DaySimulator_UpdateStandings, (void *)DaySimulator_SetupTeams
};
void *lbl_1_data_156168[14] = {
    0, 0, (void *)SimMatchRoster_Destroy, (void *)MatchRoster_SetupTeam, (void *)MatchRoster_FillTeam,
    (void *)MatchRoster_FillAllStars, (void *)MatchRoster_FillSpringTeam, (void *)fn_1_3FFF48, (void *)fn_1_3FFF40,
    (void *)MatchRoster_UsesTodaysStarter, (void *)fn_1_5F7124, (void *)fn_1_3FFF3C, (void *)Season_SetupTodaysMatch,
    (void *)Season_SetupMatchBetween
};
void *lbl_1_data_1561A0[3] = { 0, (void *)0xffffffff, (void *)fn_1_62F668 };
void *lbl_1_data_1561AC[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepNextTeam };
void *lbl_1_data_1561B8[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepChooseMajors };
void *lbl_1_data_1561C4[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepStore };
void *lbl_1_data_1561D0[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepNextTeam };
void *lbl_1_data_1561DC[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepStartLevels };
void *lbl_1_data_1561E8[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepLoadTeam };
void *lbl_1_data_1561F4[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepWaitLevels };
void *lbl_1_data_156200[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepEnd };
void *lbl_1_data_15620C[3] = { 0, (void *)0xffffffff, (void *)fn_1_62F668 };
void *lbl_1_data_156218[3] = { 0, (void *)0xffffffff, (void *)RosterCheck_StepLoadTeam };
void *lbl_1_data_156224[7] = {
    0, 0, (void *)RosterCheck_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)RosterCheck_Update,
    (void *)fn_1_62F634
};
void *lbl_1_data_156240[3] = { 0, (void *)0xffffffff, (void *)fn_1_62FAE8 };
void *lbl_1_data_15624C[7] = {
    0, 0, (void *)fn_1_62FA60, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_62FABC, (void *)fn_1_62FAE4
};
void *lbl_1_data_156268[12] = {
    0, 0, (void *)fn_1_49307C, (void *)Schedule_StoreMatchScore, (void *)fn_1_62FCA0, (void *)fn_1_630168,
    (void *)fn_1_630174, (void *)fn_1_630164, (void *)fn_1_630170, (void *)fn_1_63016C, (void *)fn_1_62FE80, 0
};
