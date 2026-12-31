/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Player_KeepLastTitles(void *);
extern void Player_SetTitlePlace(void *, s32, s32);
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
extern u32 lbl_1_data_156E48[2];

/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */

typedef struct CalendarEvents4 { s32 id[4]; } CalendarEvents4; /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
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
s32 SeasonOptions_IsDraftOn(void);
extern void *Season_GetUserTeam(void);
s32 Team_GetLeague(void *);

s32 fn_1_62AB40();
#pragma cplusplus on
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern void Awards_RemovePlayer(s32, s32);
extern u8 *AllStar_GetCandidate(s32, s32, s32);
extern u8 *AllStar_GetPlayerEntry(s32 *, s32);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern void *Season_GetChangeFlags(void);
struct Bits60F0 { u32 pad : 14; u32 val : 7; u32 rest : 11; };
extern s32 Season_IsEventDay(void *, s32, u32);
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
void Standings_SetMagicNumber(void *arg0, s32 arg1, s32 arg2);
extern s32 Season_IsRegularSeason(void *);
extern void Memory_Delete(void *);
/* record list refreshed by RenewalPlayerList_DrawVisibleRows: ten visible rows */
extern s32 lbl_1_data_156970[3]; /* picture for values[0] above, equal to or below values[1] */
extern s32 lbl_1_data_15697C[1];
extern void Picture_Load(void *, s32, s32);
typedef struct { s32 a : 4; s32 b : 4; s32 c : 16; u32 rest : 8; } Bits62B0;
typedef struct { u32 kind : 8; u8 val; } Slot62CF;
extern void StandingsEntry_Copy(s32 *, s32 *);
#pragma cplusplus on
class Obj63999C {
public:
    u8 pad0[0x38];
    int state;
    int prevState;
};
typedef void (Obj63999C::*Obj63999CFn)();
#pragma cplusplus reset
extern void *Season_GetPlayerForgetter(void);
extern void *Roster_GetManager(void);
extern s32 BracketLine_IsTeam(void *, s32);
extern u32 lbl_1_data_156E48[2];
extern void Memory_Delete(void *);
extern u32 lbl_1_bss_20920;
extern u32 lbl_1_bss_20924;
extern u32 lbl_1_bss_20928;
extern u32 lbl_1_bss_2092C;
void CalendarList_CopyEntry(void *arg0, void *arg1);
extern u8 lbl_1_data_155190[];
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
extern void Schedule_MakeEventGame(void *, s32, s32, s32);
extern u16 gSeasonFirstPlayerId;
extern s32 gSeasonPlayerCount;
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
extern void MonthlyAward_StorePlayer(s32, s32, s32, void *);
extern s32 Season_CalcOffsetDate(void *, s32);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 CalendarMonth_GetShownMonth();
extern void *Season_GetCalendar(void);
extern s32 Season_GetEventDate(void *, s32);
extern u16 Player_GetSourceId();
extern void Schedule_SetGame(void *, s32, s32);
void Schedule_ClearGame(void *arg0, s32 arg1);
extern void *PlayerTable_GetById();
extern s32 Season_GetClubId(u32);
extern u32 PackedPlayer_GetProYears(void *);
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern void Player_SetPlayedMark();
extern void Contract_TakeYear();
extern void *Season_GetLeague(int);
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
extern "C" void (L62EB20_Obj::*lbl_1_data_1560E0[])();
#pragma cplusplus reset
extern void Player_CopySeasonData(void *, void *);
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
extern void *League_GetDivision(void *, s32);
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
extern s32 Season_GetYearIndex(void);
extern u32 Season_AddUpTeams(void*);
typedef struct L62B140_Word {
    u32 hi : 4;
    u32 mid : 4;
    u32 val : 16;
    u32 lo : 8;
} L62B140_Word;
extern s32* LeagueData_GetTeamList(void*);
extern void TeamIdList_Empty(void);
extern void TeamIdList_Add(void*, void*);
extern s32 lbl_1_data_155F90[];
extern s32 TeamEntry_IsInLeague(void *, void *);
extern s32 Season_IsInPeriod(void *, s32, void *);
extern s32 Schedule_HasGame();
extern void *Schedule_GetSlot(void *, s32);
extern s32 Schedule_IsGameTeam(void *, s32, s32);
void AwardEntry_CopyPlayerEntry(void *, void *);
void Pane_Create(void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
u8 *AllStar_GetMvp(void);
void *Pane_Destroy(void *, int);
void Memory_Delete(void *);
s32 Team_GetLeague(void *);
s32 Team_GetDivision(void *);
extern s32 TeamEntry_GetDivision(s32);
extern s32 TeamEntry_GetLeague(s32);
extern s32 TeamEntry_IsInDivision(s32, s32, s32);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern u8 Season_CountDivisionTeams(void *, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
#pragma cplusplus on
class L629ADC_VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(int, int);
};
extern "C" void *ScrollListBase_GetLayerNode(void *, int);
#pragma cplusplus reset
void *Memory_NewArrayInHeap(s32, s32);
void Memory_DeleteArray(void *);
void CalendarList_MergeSort(void *, void *, s32, s32, s32);
s32 ScrollListBase_GetIndex(void *);
void *CalendarRowPtr_GetRow(void *);
void *CalendarListRow_Create(void *);
void *CalendarListRow_Destroy(void *, s32);
s32 Schedule_GetGameTeam(void *, s32);
#pragma cplusplus on
class VCls {
public:
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class Unk629Del {
public:
    virtual ~Unk629Del();
};
class Ptr629 {
public:
    Unk629Del *p;
    ~Ptr629() { if (p != 0) delete p; }
};
class Unk629D10 {
public:
    char pad[0xDC];
    Ptr629 m_DC;
    Ptr629 m_E0;
};
#pragma cplusplus reset
extern void *CalendarRowPtr_Destroy(void *, int);
extern void Window_Clear(void *);
extern void Window_AddPictureArray(void *, int, void *, int, int, int);
extern void *Window_New();
extern void Window_SetImmediateDraw(void *, s32);
extern M2C_UNK Contract_GetPlayerData(void);
#include "unk8003E330.h"
#include "pair.h"

extern void Memory_Delete(void *);

#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" void *SeasonMessage_GetQueue(void);

#pragma cplusplus reset

extern s32 Player_WasUpBeforeSeptember(s32);

extern void *Season_GetCalendar(void);
extern void SeasonTrophies_AddAllStarMvp(void);
extern s32 Match_IsSeasonMode(void);
extern void *Player_GetTeam(void *);
extern void *SeasonMessage_GetQueue(void);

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

extern "C" void AllStar_RemovePlayer(void *);
extern "C" s32 SeasonAwardEntry_IsForPlayer(void *, int);
extern "C" void AwardEntry_ClearPlayer(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset

extern void Player_ClearPlayedMark();
extern s32 Player_HasPlayedThisYear();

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

extern u32 PlayerTable_GetBatterStars(void *);
extern u32 PlayerTable_GetPitcherStars(void *);

#pragma use_lmw_stmw reset
extern void* Player_GetTeam(void*);

#pragma cplusplus on
extern "C" s32 Season_GetClubId(u32);

#pragma cplusplus reset

extern s32 Contract_GetSalary();

extern int Contract_GetYears(void *);

extern int Contract_GetYearsWithTeam(void *);

extern void *memcpy(void *, const void *, unsigned long);
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma opt_common_subs off
#pragma opt_loop_invariants off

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

#pragma dont_inline reset
#pragma use_lmw_stmw reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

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
extern "C" s32 Season_IsEventDay(void *, s32, u32);
#pragma dont_inline on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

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
extern void Player_SetSeptemberMark(u32, s32);
#pragma use_lmw_stmw on

extern s32 Player_WasUpBeforeSeptember(s32);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4

#pragma function_align reset

extern int Math_LimitBottom(int, int);
#pragma optimization_level 3

#pragma optimization_level reset

int TeamList_Create();
int TeamList_Add();
int TeamList_Clear();
s32 Postseason_GetQualifierNow(s32 x);
void *Postseason_BreakTie(void *arg0);
u8* Standings_GetLeagueRow(void *arg0, s32 arg1);
void Season_CountLeagueTeams(void);
s32 Team_GetDivision(void *arg0);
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

u8 Standings_GetMagicNumber(u8 *, s32);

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
extern void SeasonPlayerRecord_SetPlayerId(void *, s32);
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
extern "C" void* LastSeason_GetManager(void);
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

extern s32 Season_IsEventDay(void *, s32, u32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Draft_GetOrder(void);
extern void Season_CountLeagueTeams(void);
void Standings_SetLeaguePlace(s32 arg0, void *arg1, s32 arg2, s32 *arg3);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

extern u8 *Standings_GetLeagueRow(void *, s32);

void Standings_SetDivisionPlace(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 *arg4);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

extern u8 *Standings_GetDivisionRow(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void *PlayerTable_GetById(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Leaders_SetCount(s32, s32, u32);
extern void Leaders_SetPlayer(s32, s32, void *, s32);

extern void *memset(void *, int, u32);

#define M61B4A8(p) if (((s32 (*)(void *, s32))AwardEntry_IsPlayer)(p, id)) { fn_1_61F0A0(p); }
#define N61B4A8(p) if (SeasonAwardEntry_IsForPlayer(p, id)) { AwardEntry_ClearPlayer(p); }
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw on
extern void Leaders_SetCount(s32, s32, u32);
extern void Leaders_SetPlayer(s32, s32, void *, s32);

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
s32 Match_IsSeasonMode(void);
void *Season_GetUserTeam(void);
void *SeasonMessage_GetQueue(void);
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
extern void MonthlyAward_StoreReliever(s32, void *);
extern void MonthlyAward_StoreRookie(s32, s32, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Contract_SetSalary(void *, u16);
extern void Contract_SetYears(void *, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Player_ClearSeasonData();
extern void Player_SetTeam(void *, s32);
extern u16 gSeasonLastPlayerId;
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

extern void* LastSeason_GetManager(void);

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

void Schedule_ClearGame(void *arg0, s32 arg1);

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

void *Schedule_FindTeamGame(void *arg0, s32 arg1);
s32 Schedule_DidTeamWin(void *arg0, s32 arg1);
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct Pad629EC0 { u8 pad0[0xDC]; void *text; s32 xE0; s32 line; u8 xE8; } Pad629EC0; extern void CalendarListRow_SetText(Pad629EC0 *, s32, s32);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void CalendarListRow_BuildName(u8 *);
extern "C" void CalendarListRow_BuildNote(u8 *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Window_FlushBatch(void *);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
extern "C" void CalendarListRow_ShowNote(u8 *);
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

extern u8 CalendarListRow_IsNoteShown(u8 *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void CalendarRowPtr_Init(int *, int);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

/* Adds an event by rule (the draft, the All-Star Game) to the calendar's list. */
void CalendarList_AddRule(s32 *arg0, s32 arg1, s32 arg2)
{
    arg0[0] = Season_CalcEventDate(Season_GetCalendar(), arg1, -1);
    arg0[1] = arg2;
}

/* Adds to the calendar's list an event counted from the All-Star Game. */
void CalendarList_AddOffset(s32 *arg0, s32 arg1, s32 arg2)
{
    arg0[0] = Season_CalcOffsetDate(Season_GetCalendar(), arg1);
    arg0[1] = arg2;
}

/* Adds an event of fixed date to the calendar's list. */
void CalendarList_AddFixed(s32 *arg0, s32 arg1, s32 arg2)
{
    arg0[0] = Season_GetEventDate(Season_GetCalendar(), arg1);
    arg0[1] = arg2;
}
typedef struct { s32 a; s32 b; } E629428;
s32 CalendarList_CompareDays(s32 *arg0, s32 *arg1);

#pragma dont_inline on
/* Fills the list of the year's events of the calendar, in order of date. */
void CalendarList_Fill(u8 *self)
{
    void ScrollList_SetCount(void *, s32, s32);
    s32 SeasonOptions_AreTradesOn(void);
    s32 CalendarList_Sort(void *arg0, u32 arg1, s32 arg2);
    u32 Season_GetInterleagueDay(void);
    E629428 e[26];
    s32 n;
    s32 cnt;
    s32 i;

    n = 0;
    CalendarList_SetEntry(&e[n++], ((s32 (*)())Season_GetInterleagueDay)(), 1);
    CalendarList_SetEntry(&e[n++], Season_FindOpeningDay(2, 3), 0);
    CalendarList_AddOffset((s32 *)&e[n++], 1, 3);
    CalendarList_AddOffset((s32 *)&e[n++], 6, 4);
    CalendarList_AddOffset((s32 *)&e[n++], 2, 5);
    CalendarList_AddOffset((s32 *)&e[n++], 7, 6);
    if (SeasonOptions_IsDraftOn() != 0) {
        CalendarList_AddRule((s32 *)&e[n++], 0, 2);
    }
    CalendarList_AddOffset((s32 *)&e[n++], 3, 7);
    CalendarList_AddOffset((s32 *)&e[n++], 8, 8);
    CalendarList_AddOffset((s32 *)&e[n++], 4, 9);
    CalendarList_AddOffset((s32 *)&e[n++], 9, 10);
    CalendarList_AddOffset((s32 *)&e[n++], 5, 11);
    CalendarList_AddOffset((s32 *)&e[n++], 10, 12);
    CalendarList_AddOffset((s32 *)&e[n++], 12, 13);
    CalendarList_AddOffset((s32 *)&e[n++], 13, 14);
    CalendarList_AddOffset((s32 *)&e[n++], 0x11, 15);
    CalendarList_AddOffset((s32 *)&e[n++], 0x12, 16);
    CalendarList_AddRule((s32 *)&e[n++], 1, 17);
    if (((s32 (*)())SeasonOptions_AreTradesOn)() != 0) {
        CalendarList_AddFixed((s32 *)&e[n++], 0x14, 18);
    }
        CalendarList_AddFixed((s32 *)&e[n++], 0x3A, 19);
        CalendarList_AddFixed((s32 *)&e[n++], 0x15, 20);
        CalendarList_AddFixed((s32 *)&e[n++], 0x21, 21);
        CalendarList_AddFixed((s32 *)&e[n++], 0x13, 22);
        CalendarList_AddFixed((s32 *)&e[n++], 0, 23);
        CalendarList_AddFixed((s32 *)&e[n++], 5, 24);
        CalendarList_AddFixed((s32 *)&e[n++], 12, 25);
    cnt = n;
    CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)0xB, 0, (void *)0x1A);
    if (SeasonOptions_AreFreeAgentsOn() != 0) {
        CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)0xB, 1, (void *)0x1B);
        CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)0xC, 1, (void *)0x1C);
    }
    if (SeasonOptions_IsImprovementOn() != 0) {
        CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)2, 1, (void *)0x1D);
    }
        CalendarEventRow_ShowMonth(CalendarRowPtr_GetRow(self + 0x8B8 + n++ * 4), (void *)3, 0, (void *)0x1E);
    CalendarList_Sort(e, cnt, (s32)CalendarList_CompareDays);
    for (i = 0; i < cnt; i++) {
        CalendarEventRow_SetDay(CalendarRowPtr_GetRow(self + 0x8B8 + i * 4), e[i].a, (void *)e[i].b);
    }
    ((s32 (*)())ScrollList_SetCount)(self, n, -1);
    ScrollList_UpdateVisibleNodes(self, 0);
}
#pragma dont_inline reset

s32 CalendarList_CompareDays(s32 *arg0, s32 *arg1) {
    return *arg0 - *arg1;
}

/* Sorts the events of the calendar by date. */
s32 CalendarList_Sort(void *arg0, u32 arg1, s32 arg2) {
    void *p;
    if (arg1 < 2) {
        return 0;
    }
    p = Memory_NewArrayInHeap(((arg1 >> 1) + 1) * 8, 1);
    if (p == 0) {
        return 1;
    }
    CalendarList_MergeSort(arg0, p, 0, arg1 - 1, arg2);
    Memory_DeleteArray(p);
    return 0;
}

#pragma use_lmw_stmw on
/* Sorts a stretch of the list of events by halves. */
void CalendarList_MergeSort(void *a, void *b, s32 lo, s32 hi, s32 cmp) {
    u32 mid;
    s32 *pa = a;
    s32 *pb = b;
    if ((u32)lo < (u32)hi) {
        mid = ((u32)lo + (u32)hi) >> 1;
        CalendarList_MergeSort(a, b, lo, mid, cmp);
        CalendarList_MergeSort(a, b, mid + 1, hi, cmp);
        lbl_1_bss_2092C = 0;
        for (lbl_1_bss_20920 = lo; lbl_1_bss_20920 <= mid; lbl_1_bss_20920++) {
            CalendarList_CopyEntry(pb + lbl_1_bss_2092C * 2, pa + lbl_1_bss_20920 * 2);
            lbl_1_bss_2092C++;
        }
        lbl_1_bss_20920 = mid + 1;
        lbl_1_bss_20924 = 0;
        lbl_1_bss_20928 = lo;
        while (lbl_1_bss_20920 <= (u32)hi && lbl_1_bss_20924 < lbl_1_bss_2092C) {
            if (((s32 (*)(void *, void *))cmp)(pb + lbl_1_bss_20924 * 2, pa + lbl_1_bss_20920 * 2) <= 0) {
                CalendarList_CopyEntry(pa + lbl_1_bss_20928 * 2, pb + lbl_1_bss_20924 * 2);
                lbl_1_bss_20928++;
                lbl_1_bss_20924++;
            } else {
                CalendarList_CopyEntry(pa + lbl_1_bss_20928 * 2, pa + lbl_1_bss_20920 * 2);
                lbl_1_bss_20928++;
                lbl_1_bss_20920++;
            }
        }
        while (lbl_1_bss_20924 < lbl_1_bss_2092C) {
            CalendarList_CopyEntry(pa + lbl_1_bss_20928 * 2, pb + lbl_1_bss_20924 * 2);
            lbl_1_bss_20928++;
            lbl_1_bss_20924++;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma scheduling off
void CalendarList_CopyEntry(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

#pragma scheduling reset
#pragma cplusplus on
/* Shows or hides the list of events of the calendar. */
extern "C" void CalendarList_SetVisible(L629ADC_VObj *arg0, int arg1) {
    arg0->vf50(arg1, 1);
    ((L629ADC_VObj *)ScrollListBase_GetLayerNode(arg0, 0))->vf10(arg1);
}
#pragma cplusplus reset
/* Gives the day before the event chosen in the calendar's list. */
s32 CalendarList_GetChosenDay(u8 *arg0) {
    s32 r = CalendarEventRow_GetDay(CalendarRowPtr_GetRow(arg0 + ScrollListBase_GetIndex(arg0) * 4 + 0x8B8)) - 1;
    if (r < 0) {
        r = 0;
    }
    return r;
}

extern void Player_SetTitlePlace(void *, s32, s32);
void CalendarList_IsChosenAhead(u8 *arg0) {
    CalendarEventRow_IsAhead(CalendarRowPtr_GetRow(arg0 + ScrollListBase_GetIndex(arg0) * 4 + 0x8B8));
}

#pragma scheduling reset

void CalendarRowPtr_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *CalendarRowPtr_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_155E98[];
void *CalendarRowPtr_GetRow(void *arg0) {
    return (void *)CalendarRowPtr_Get((int *)arg0);
}

int CalendarRowPtr_Get(int* arg0) {
    return *arg0;
}

#pragma cplusplus on
extern "C" void CalendarRowPtr_Reset(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Prepares an empty row of the calendar's list of events. */
void *CalendarListRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_155E98);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(u8 *)((u8 *)arg0 + 0xE8) = 0;
    return arg0;
}

#pragma cplusplus on
/* Puts away a row of the calendar's list of events. */
extern "C" void *CalendarListRow_Destroy(void *p, s32 arg1) {
    if (p != 0) {
        Unk629D10 *q = (Unk629D10 *)p;
        q->m_E0.~Ptr629();
        q->m_DC.~Ptr629();
        Pane_Destroy(p, 0);
        if (arg1 > 0) {
            Memory_Delete(p);
        }
    }
    return p;
}

#pragma cplusplus on
/* Makes the text with the name of the event. */
extern "C" void CalendarListRow_BuildName(u8 *arg0) {
    VCls *new_obj = (VCls *)Window_New();
    VCls *old = *(VCls **)(arg0 + 0xdc);
    if (old != 0 && old != new_obj && old != 0) {
        old->vf08(1);
    }
    *(VCls **)(arg0 + 0xdc) = new_obj;
    Window_SetImmediateDraw(new_obj, 0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Makes the second text of the row, hidden at first. */
extern "C" void CalendarListRow_BuildNote(u8 *arg0) {
    VCls *new_obj = (VCls *)Window_New();
    VCls *old = *(VCls **)(arg0 + 0xe0);
    if (old != 0 && old != new_obj && old != 0) {
        old->vf08(1);
    }
    *(VCls **)(arg0 + 0xe0) = new_obj;
    new_obj->vf10(0);
}

#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
s32 lines629EC0[3][3] = { { 0x40001214, 0x4000125C, 0x400012A4 }, { 0x400012EC, 0x40001334, 0x4000137C }, { 0x400013FC, 0x40001444, 0x4000148C } };
s32 lbl_1_data_155DF4[31] = { 0x40000B4C, 0x40000B94, 0x40000BDC, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000D8C, 0x40000DD4, 0x4000105C, 0x40000E1C, 0x40000E64, 0x40000C24, 0x40000C6C, 0x40001110, 0x40001158, 0x400011A0, 0x40000EAC, 0x40000CB4, 0x40000CFC, 0x40000D44, 0x40000EF4, 0x40000F3C, 0x40000F84, 0x40000FCC, 0x40001014 };
s32 lbl_1_data_155E70[2] = { 0x40001834, 0x400017EC };
s32 lbl_1_data_155E78[5] = { 0x40001650, 0x40001698, 0x400016E0, 0x40001728, 0x40001770 };
s32 lbl_1_data_155E8C = 0x400000D0;
s32 lbl_1_data_155E90 = 0x400000CC;
s32 lbl_1_data_155E94 = 0x400000B0;
/* Writes the name of an event in its row, with its line and what it goes with. */
extern "C" void CalendarListRow_SetText(Pad629EC0 *self, s32 kind, s32 line) {
    
    if (line != -1) {
        self->line = line;
    }
    Window_Clear(self->text);
    Window_AddPictureArray(self->text, 0x6A0, lines629EC0[self->line], 3, 0, 0);
    Window_AddPicture(self->text, 0x6A0, lbl_1_data_155DF4[kind], 0x6A0, lbl_1_data_155E94);
    if (kind >= 3 && kind <= 12) {
        s32 k = kind - 3;
        Window_AddPicture(self->text, 0x6A0, lbl_1_data_155E78[k / 2], 0x6A0, lbl_1_data_155E90);
        Window_AddPicture(self->text, 0x6A0, lbl_1_data_155E70[k % 2], 0x6A0, lbl_1_data_155E8C);
    }
    Window_FlushBatch(self->text);
}
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset

/* Shows the second text of the row. */
extern "C" void CalendarListRow_ShowNote(u8 *arg0) {
    Window_Clear(*(void **)(arg0 + 0xe0));
    Window_AddPictureArray(*(void **)(arg0 + 0xe0), 0x6a0, (u8 *)lines629EC0[2], 3, 0, 0);
    (*(VCls **)(arg0 + 0xe0))->vf10(1);
    arg0[0xe8] = 1;
}
#pragma cplusplus reset
u8 CalendarListRow_IsNoteShown(u8 *arg0) {
    return arg0[0xe8];
}
typedef struct {
    u32 w0;
    u32 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 2, a7 : 2, a9 : 1, a10 : 3, a13 : 3, a16 : 3, a19 : 3, a22 : 2, a24 : 2, a26 : 2, a28 : 2, a30 : 1, a31 : 1;
    u32 b0 : 2, b2 : 2, b4 : 2, b6 : 2, b8 : 2, b10 : 2, b12 : 2, b14 : 2, b16 : 2, b18 : 2, b20 : 2, b22 : 2, b24 : 3, b27 : 4, b31 : 1;
    u32 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 27;
    u32 d0 : 2, d2 : 2, d4 : 2, d6 : 2, d8 : 2, d10 : 2, d12 : 2, d14 : 2, d16 : 2, d18 : 14;
    u32 e0 : 3, e3 : 3, e6 : 3, e9 : 3, e12 : 3, e15 : 3, e18 : 3, e21 : 3, e24 : 3, e27 : 5;
    u32 f0 : 2, f2 : 2, f4 : 2, f6 : 2, f8 : 2, f10 : 2, f12 : 2, f14 : 2, f16 : 16;
} S62A048;
void *memset(void *, int, unsigned long);
/* Puts the options of a new season in their usual values. */
void *SeasonOptions_InitDefaults(void *arg0) {
    S62A048 *s = (S62A048 *)arg0;
    s->w0 = 0;
    s->a0 = 1;
    s->a1 = 1;
    s->a2 = 0;
    s->a3 = 1;
    s->a4 = 1;
    s->a5 = 1;
    s->a7 = 1;
    s->a9 = 0;
    s->a10 = 1;
    s->a13 = 1;
    s->a16 = 1;
    s->a19 = 1;
    s->a22 = 0;
    s->a24 = 0;
    s->a26 = 0;
    s->a28 = 2;
    s->a30 = 0;
    s->a31 = 1;
    s->b0 = 0;
    s->b2 = 3;
    s->b4 = 0;
    s->b6 = 0;
    s->b8 = 0;
    s->b10 = 0;
    s->b12 = 0;
    s->b14 = 0;
    s->b16 = 0;
    s->b18 = 0;
    s->b20 = 0;
    s->b22 = 0;
    s->b24 = 3;
    s->b27 = 0;
    s->c0 = 0;
    s->c1 = 0;
    s->c2 = 0;
    s->c3 = 0;
    s->c4 = 0;
    s->d0 = 3;
    s->d2 = 3;
    s->d4 = 3;
    s->d6 = 0;
    s->d8 = 2;
    s->d10 = 2;
    s->d12 = 2;
    s->d14 = 2;
    s->d16 = 3;
    s->e0 = 0;
    s->e3 = 0;
    s->e6 = 0;
    s->e9 = 0;
    s->e12 = 0;
    s->e15 = 0;
    s->e18 = 0;
    s->e21 = 0;
    s->e24 = 0;
    s->f0 = 0;
    s->f2 = 0;
    s->f4 = 0;
    s->f6 = 0;
    s->f8 = 0;
    s->f10 = 0;
    s->f12 = 0;
    s->f14 = 0;
    memset(s, 0, 4);
    s->a7 = 2;
    s->a9 = 1;
    return s;
}

#pragma dont_inline on
M2C_UNK Contract_GetRecord() {
    return Contract_GetPlayerData();
}
#pragma dont_inline reset
/* Works out what it costs to let a player go: a part of this year's salary and the years left. */
s32 Contract_CalcReleaseCost(void *p) {
    static const u32 tbl[8] = { 5, 5, 5, 5, 4, 4, 4, 4 };
    s32 sum = 0;
    s32 x = Contract_GetSalary();
    s32 n = Contract_GetYears(p);
    u8 level;
    u32 i;
    level = 8;
    if ((u8)n == 0) n = 1;
    for (i = 0; i < (u8)n - 1; i++) {
        sum += (u16)x * level / 10;
        if (level > 5) level++;
    }
    {
        u32 team = Season_GetToday();
        if (((s32 (*)(void *, s32, u32))Season_IsEventDay)(Season_GetCalendar(), 0x18, team) != 0) {
            sum += (u16)x / 10;
        } else if (Season_IsRegularSeason(Season_GetCalendar()) != 0) {
            sum += (u32)(u16)x * *(tbl + (s32)(Season_GetMonth(Season_GetCalendar()) - 3)) / 10;
        } else {
            sum += (u16)x * 2u / 10;
        }
    }
    return sum;
}

void* PlayerTable_GetById();
void Player_GetProYearsById(void) {
    PackedPlayer_GetProYears(PlayerTable_GetById());
}

void Player_ClearPlayedMark(void) {
    struct { u32 pad[3]; u32 a : 31; u32 b : 1; } *p = (void *)Contract_GetRecord();
    if (p) {
        p->b = 0;
    }
}

void Player_SetPlayedMark(void) {
    struct { u32 pad[3]; u32 a : 31; u32 b : 1; } *p = (void *)Contract_GetRecord();
    if (p) {
        p->b = 1;
    }
}

s32 Player_HasPlayedThisYear(void) {
    struct { u32 pad[3]; u32 a : 31; u32 b : 1; } *p = (void *)Contract_GetRecord();
    if (p == 0) {
        return 0;
    }
    return p->b;
}

void Player_ClearTitles(void *arg0);
/* Passes this year's league titles of a player to those of last year and clears them. */
void Player_KeepLastTitles(void *arg0) {
    struct { u32 pad[4]; u32 s0 : 15; u32 s1 : 2; u32 s2 : 2; u32 s3 : 2; u32 s4 : 2; u32 s5 : 2; u32 s6 : 2; u32 s7 : 2; u32 s8 : 2; u32 s9 : 1; u32 d0 : 2; u32 d1 : 2; u32 d2 : 2; u32 d3 : 2; u32 d4 : 2; u32 d5 : 2; u32 d6 : 2; u32 d7 : 2; u32 d8 : 2; u32 d9 : 2; u32 d10 : 12; } *p = (void *)Contract_GetRecord();
    p->d1 = p->s1;
    p->d2 = p->s2;
    p->d3 = p->s3;
    p->d4 = p->s4;
    p->d5 = p->s5;
    p->d6 = p->s6;
    p->d7 = p->s7;
    p->d8 = p->s8;
    p->d9 = p->d0;
    Player_ClearTitles(arg0);
}

/* Clears the places of a player among the league leaders. */
void Player_ClearTitles(void *arg0) {
    s32 i;
    Contract_GetRecord();
    for (i = 0; i < 9; i++) {
        Player_SetTitlePlace(arg0, i, 0);
    }
}
extern void Screen_AttachNodeAt(void);
extern int SkipTarget_Destroy(int arg0, int arg1);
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
void *lbl_1_data_155E98[34] = {
    0, 0, (void *)CalendarListRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)CalendarListRow_BuildName, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

/* Notes the place of a player among the league leaders: average, home runs, runs batted in, steals, wins, earned
   runs, saves or strikeouts. */
void Player_SetTitlePlace(void *arg0, s32 arg1, s32 arg2) {
    struct { u32 pad[4]; u32 pad1 : 15; u32 f0 : 2; u32 f1 : 2; u32 f2 : 2; u32 f3 : 2; u32 f4 : 2; u32 f5 : 2; u32 f6 : 2; u32 f7 : 2; u32 pad2 : 1; u32 f8 : 2; u32 pad3 : 30; } *p = (void *)Contract_GetRecord();
    switch (arg1) {
    case 0: p->f0 = arg2; break;
    case 1: p->f1 = arg2; break;
    case 2: p->f2 = arg2; break;
    case 3: p->f3 = arg2; break;
    case 4: p->f4 = arg2; break;
    case 5: p->f5 = arg2; break;
    case 6: p->f6 = arg2; break;
    case 7: p->f7 = arg2; break;
    case 8: p->f8 = arg2; break;
    }
}

/* Gives the place of a player among the league leaders this year (1 = the best). */
u32 Player_GetTitlePlace(void *arg0, u32 arg1) {
    struct { u32 pad[4]; u32 pad1 : 15; u32 f0 : 2; u32 f1 : 2; u32 f2 : 2; u32 f3 : 2; u32 f4 : 2; u32 f5 : 2; u32 f6 : 2; u32 f7 : 2; u32 pad2 : 1; u32 f8 : 2; u32 pad3 : 30; } *p = (void *)Contract_GetRecord();
    switch (arg1) {
    case 0: return p->f0;
    case 1: return p->f1;
    case 2: return p->f2;
    case 3: return p->f3;
    case 4: return p->f4;
    case 5: return p->f5;
    case 6: return p->f6;
    case 7: return p->f7;
    case 8: return p->f8;
    }
    return 0;
}

/* Gives the place a player had among the league leaders last year. */
u32 Player_GetLastTitlePlace(void *arg0, u32 arg1) {
    struct { u32 pad[5]; u32 p0 : 2; u32 f0 : 2; u32 f1 : 2; u32 f2 : 2; u32 f3 : 2; u32 f4 : 2; u32 f5 : 2; u32 f6 : 2; u32 f7 : 2; u32 f8 : 2; u32 pad2 : 10; } *p = (void *)Contract_GetRecord();
    switch (arg1) {
    case 0: return p->f0;
    case 1: return p->f1;
    case 2: return p->f2;
    case 3: return p->f3;
    case 4: return p->f4;
    case 5: return p->f5;
    case 6: return p->f6;
    case 7: return p->f7;
    case 8: return p->f8;
    }
    return 0;
}

void Contract_SetTeamDays(void *arg0, u16 arg1) {
    *(u16 *)(Contract_GetRecord() + 0xa) = arg1;
}

/* Adds days to the time a player has been with his team. */
void Contract_AddTeamDays(void *arg0, u16 arg1) {
    u16 *p = (u16 *)((u8 *)Contract_GetRecord() + 0xa);
    *p += arg1;
}

u16 Contract_GetTeamDays(void) {
    return *(u16 *)(Contract_GetRecord() + 0xa);
}

u16 Contract_GetServiceTime(void);
/* Tells how many years are left until a player can be a free agent. */
int Contract_GetYearsWithTeam(void *arg0) {
    int a = Math_LimitBottom((0x408 - Contract_GetServiceTime()) / 172, 0);
    return (u8)Math_LimitBottom(a, (u8)Contract_GetYears(arg0));
}

/* Sets a player's salary. */
void Contract_SetSalary(void *arg0, u16 arg1) {
    *(u16 *)(Contract_GetRecord() + 2) = arg1;
}

/* Tells a player's salary, in thousands of dollars. */
s32 Contract_GetSalary(void) {
    return *(u16 *)(Contract_GetRecord() + 2);
}

/* Sets the salary a player asks for or will earn next. */
void Contract_SetNextSalary(void *arg0, u16 arg1) {
    *(u16 *)(Contract_GetRecord() + 4) = arg1;
}

/* Tells the salary a player asks for or will earn next. */
u16 Contract_GetNextSalary(void) {
    return *(u16 *)(Contract_GetRecord() + 4);
}

extern void *PlayerSeasonData_Clear(void *);
/* Sets how many years of contract a player has left. */
void Contract_SetYears(void *arg0, u32 arg1) {
    struct { u32 pad[3]; u32 a : 24; u32 b : 7; u32 c : 1; } *p = (void *)Contract_GetRecord();
    if (arg1 < 0x80) {
        p->b = arg1;
    } else {
        p->b = 1;
    }
}

int Math_MaxInt(int a, int b);
/* Takes one year off a player's contract, never under zero. */
void Contract_TakeYear(void *arg0) {
    struct { u32 pad[3]; u32 a : 24; u32 b : 7; u32 c : 1; } *p = (void *)Contract_GetRecord();
    p->b = Math_MaxInt(p->b - 1, 0);
}

int Math_MaxInt(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

/* Tells how many years of contract a player has left. */
int Contract_GetYears(void *arg0) {
    struct { u32 pad[3]; u32 a : 24; u32 b : 7; u32 c : 1; } *p = (void *)Contract_GetRecord();
    return p->b;
}

#pragma dont_inline on
/* Writes how many All-Star votes a player has. */
void AllStar_SetVotes(void *arg0, int arg1) {
    struct { u32 pad[3]; u32 a : 24; u32 b : 7; u32 c : 1; } *p = (void *)Contract_GetRecord();
    p->a = arg1;
}
#pragma dont_inline reset

u32 AllStar_GetVotes(void) {
    return ((u32 *)Contract_GetRecord())[3] >> 8;
}

extern void AllStar_SetVotes(void *, int);
void AllStar_ClearPlayerVotes(void *arg0) {
    AllStar_SetVotes(arg0, 0);
}

/* Sets how many stars of promise a player has as a batter. */
void PlayerTable_SetBatterStars(void *arg0, int arg1) {
    struct { u32 pad[4]; u32 a : 9; u32 b : 3; u32 c : 20; } *p = (void *)Contract_GetRecord();
    p->b = arg1;
}

/* Tells how many stars of promise a player has as a batter. */
u32 PlayerTable_GetBatterStars(void *arg0) {
    return (((u32 *)Contract_GetRecord())[4] >> 20) & 7;
}

/* Sets how many stars of promise a player has as a pitcher. */
void PlayerTable_SetPitcherStars(void *arg0, u32 arg1) {
    struct { u32 pad[4]; u32 a : 12; u32 f : 3; u32 b : 17; } *p = (void *)Contract_GetRecord();
    p->f = arg1;
}

/* Tells how many stars of promise a player has as a pitcher. */
u32 PlayerTable_GetPitcherStars(void *arg0) {
    return (((u32 *)Contract_GetRecord())[4] >> 17) & 7;
}

/* Adds days in the majors to a player's service time. */
void Contract_AddServiceDays(void *arg0, u16 arg1) {
    u16 *p = (u16 *)((u8 *)Contract_GetRecord() + 6); *p += arg1;
}

/* Tells how long a player has been in the majors, in days. */
u16 Contract_GetServiceTime(void) {
    return *(u16 *)((u8 *)Contract_GetRecord() + 6);
}

void Contract_SetPastServiceTime(void *arg0, u16 arg1) {
    *(u16 *)((u8 *)Contract_GetRecord() + 8) = arg1;
}

u16 Contract_GetPastServiceTime(void) {
    return *(u16 *)((u8 *)Contract_GetRecord() + 8);
}

/* Writes the team of a player of the season. */
void Player_SetTeam(void *arg0, s32 arg1) {
    ((struct { u8 pad[0x10]; s32 a : 9; u32 b : 23; } *)Contract_GetRecord())->a = arg1;
}

/* Tells which team a player is on. */
void *Player_GetTeam(void *arg0) {
    return (void *)((struct { u8 pad[0x10]; s32 a : 9; u32 b : 23; } *)Contract_GetRecord())->a;
}

s32 fn_1_62AB40(void) {
    return (*((u8 *)Contract_GetRecord() + 0x16) >> 2) & 1;
}

void Player_SetSourceId(void *arg0, u16 arg1) {
    *(u16 *)Contract_GetRecord() = arg1;
}

/* Gives the id of the player this season player was copied from (set by Player_SetSourceId). */
u16 Player_GetSourceId(void) {
    return *(u16 *)Contract_GetRecord();
}

/* Empties the contract, team and marks of a player of the season. */
void Player_ClearSeasonData(void *arg0) {
    u8 buf[0x20];
    void *p = (void *)Contract_GetRecord();
    Player_CopySeasonData(p, PlayerSeasonData_Clear(buf));
}

/* Copies the contract, team and marks of a player. */
void Player_CopySeasonData(void *__restrict arg0, void *__restrict arg1) {
    ((u16 *)arg0)[0] = ((u16 *)arg1)[0];
    ((u16 *)arg0)[1] = ((u16 *)arg1)[1];
    ((u16 *)arg0)[2] = ((u16 *)arg1)[2];
    ((u16 *)arg0)[3] = ((u16 *)arg1)[3];
    ((u16 *)arg0)[4] = ((u16 *)arg1)[4];
    ((u16 *)arg0)[5] = ((u16 *)arg1)[5];
    ((u32 *)arg0)[3] = ((u32 *)arg1)[3];
    ((u32 *)arg0)[4] = ((u32 *)arg1)[4];
    ((u32 *)arg0)[5] = ((u32 *)arg1)[5];
}

/* Notes that a player was on the major league team before September. */
void Player_SetSeptemberMark(u32 arg0, s32 arg1) {
    struct { u8 pad[0x16]; u8 a : 6; u8 b : 1; u8 c : 1; } *p = (void *)Contract_GetRecord();
    p->b = arg1;
}

/* Tells whether a player was in the majors before the large rosters of September. */
s32 Player_WasUpBeforeSeptember(s32 arg0) {
    return (*((u8 *)Contract_GetRecord() + 0x16) >> 1) & 1;
}

typedef struct L62AD5C_Rec { s32 w[4]; } L62AD5C_Rec;

static inline L62AD5C_Rec *L62AD5C_GetRec(void *base, s32 row, s32 slot) {
    u8 *p = (u8 *)base + row * 0x100;
    p += slot * 0x10;
    return (L62AD5C_Rec *)(p + 0x27D0);
}

s32 fn_1_62ACA8(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

s32 fn_1_62ACCC(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

s32 fn_1_62ACF0(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

s32 fn_1_62AD14(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

s32 fn_1_62AD38(void) {
    M2C_UNK Contract_GetRecord();
    Contract_GetRecord();
    return 0;
}

typedef struct { s32 w[4]; } R62AD5C;
/* Writes a game in the table of the season's schedule. */
void Schedule_StoreInTable(void *arg0, void *arg1, s32 arg2, const void *arg3) {
    s32 row = (s32)arg1 - Season_GetEventDate(Season_GetCalendar(), 0x3C);
    if (row < 0) {
        row = 0xF5;
    }
    *(R62AD5C *)((u8 *)arg0 + row * 0x100 + (arg2 * 0x10 + 0x27D0)) = *(const R62AD5C *)arg3;
}

/* Gives the place of a day's game in the table of the schedule, or none outside its 245 days. */
void *Schedule_FindInTable(void *arg0, void *arg1, s32 arg2) {
    s32 row = (s32)arg1 - Season_GetEventDate(Season_GetCalendar(), 0x3C);
    u8 *p;
    if (row < 0) {
        row = 0xF5;
    }
    if ((u32)row >= 0xF5) {
        return 0;
    }
    p = (u8 *)arg0 + row * 0x100;
    p += arg2 * 0x10;
    return p + 0x27D0;
}

#pragma function_align 4
/* Puts to zero the wins and losses of each team against every other. */
void HeadToHead_Clear(void *arg) {
    u8 *p = arg;
    u8 *q;
    int i, j;
    for (i = 0; i < 0x20; i++) {
        q = p;
        for (j = 0; j < 4; j++) {
            q[0x138E0] = 0;
            q[0x138E1] = 0;
            q[0x138E2] = 0;
            q[0x138E3] = 0;
            q[0x138E4] = 0;
            q[0x138E5] = 0;
            q[0x138E6] = 0;
            q[0x138E7] = 0;
            q[0x138E8] = 0;
            q[0x138E9] = 0;
            q[0x138EA] = 0;
            q[0x138EB] = 0;
            q[0x138EC] = 0;
            q[0x138ED] = 0;
            q[0x138EE] = 0;
            q[0x138EF] = 0;
            q += 0x10;
        }
        p += 0x40;
    }
}
#pragma function_align reset

#pragma dont_inline on
/* Writes the magic number of a division. */
void Division_SetMagicNumber(void *arg0, s32 arg1) {
    *((u8 *)arg0 + 0x2D) = arg1;
}

#pragma dont_inline on
/* Reads the magic number of a division. */
u8 Division_ReadMagicNumber(void *arg0) {
    return *((u8 *)arg0 + 0x2D);
}
#pragma dont_inline reset

#pragma dont_inline reset

void Division_SetTeam(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg1 * 4 + 0x10) = arg2;
}

/* Gives the list of teams of a division block. */
s32 Division_GetTeamList(s32 arg0) {
    return arg0 + 0x10;
}

void Division_SetTeamCount(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x2C) = arg1;
}

/* Gives how many teams a division block has. */
u8 Division_GetTeamCount(u8 *arg0) {
    return arg0[0x2C];
}

void Division_IncTeamCount(u8 *arg0) {
    arg0[0x2C] = arg0[0x2C] + 1;
}

void Division_SetClub(s16 *p, s32 i, s16 v) {
    p[i] = v;
}

#pragma opt_loop_invariants off
/* Leaves a league without teams. */
void *League_Init(void *arg0)
{
    E62AF7C *p = (E62AF7C *)arg0;
    s32 i, j;
    do {
        for (j = 0; j < 7; j++) {
            p->a[j] = 0x92;
            p->b[j] = 0x2c;
        }
        p->c = 0;
        p->d = 0;
        p++;
    } while (p < (E62AF7C *)((u8 *)arg0 + 0x90));
    Awards_Init((u8 *)arg0 + 0xe4);
    for (i = 0; i < 12; i++) {
        *(s32 *)((u8 *)arg0 + 0x90 + i * 4) = 0x2c;
    }
    return arg0;
}
#pragma opt_loop_invariants reset

void *League_GetDivision(void *arg, s32 i) {
    return (u8 *)arg + i * 0x30;
}

int League_GetAwards(int arg0) {
    return arg0 + 0xe4;
}

void League_SetTeam(unsigned char *arg0, int arg1, int arg2) {
    *(int *)(arg0 + arg1 * 4 + 0x90) = arg2;
}

#pragma dont_inline on
/* Gives the list of teams of a league block. */
int League_GetTeamList(void *arg0) {
    return (int)arg0 + 0x90;
}

#pragma opt_propagation off
/* Counts the teams of a league. */
int League_CountTeams(void *arg0) {
    unsigned char *p = arg0;
    int a = p[0x2c];
    int b = p[0x5c];
    int sum = a + b;
    return sum + p[0x8c];
}
#pragma opt_propagation reset
void TeamEntry_Clear(L62B140_Word *w) {
    w->hi = 3;
    w->mid = 2;
    w->val = 0x92;
}

s32 TeamEntry_GetClub(s32 arg0) {
    Bits62B0 *p = (Bits62B0 *)arg0;
    return p->c;
}

/* Gives the division written in a team's entry. */
s32 TeamEntry_GetDivision(s32 arg0) {
    Bits62B0 *p = (Bits62B0 *)arg0;
    return p->a;
}

s32 TeamEntry_IsInDivision(s32 arg0, s32 arg1, s32 arg2) {
    Bits62B0 *p = (Bits62B0 *)arg0;
    s32 ret = 0;
    if (p->a == arg2 && p->b == arg1) {
        ret = 1;
    }
    return ret;
}

/* Gives the league written in a team's entry. */
s32 TeamEntry_GetLeague(s32 arg0) {
    Bits62B0 *p = (Bits62B0 *)arg0;
    return p->b;
}

s32 TeamEntry_IsInLeague(void *arg0, void *arg1) {
    return ((s32)((*(u32 *)arg0 << 4) & 0xF8000000) >> 28) == (s32)arg1;
}

void *LeagueData_GetLeague(void *p, int i) {
    return (u8 *)p + i * 0x1368 + 0x100;
}

void LeagueData_SetTeam(u32 *arg0, s32 arg1, u32 arg2) {
    arg0[arg1] = arg2;
}

s32 *LeagueData_GetTeamList(void *p) {
    return p;
}

/* Notes for a place of the league which team plays there, in which league and division. */
void Season_SetTeamInfo(u8 *p, s32 i, u32 a, u32 b, u32 c) {
    L62B140_Word *w = (L62B140_Word *)(p + i * 4 + 0x80);
    w->hi = c;
    w->mid = b;
    w->val = a;
}

void Season_SetTeamClub(u8 *p, s32 i, u32 a) {
    L62B140_Word *w = (L62B140_Word *)(p + i * 4 + 0x80);
    w->val = a;
}

/* Gives the entry of a team of the season: club, league and division. */
s32 Season_GetTeamEntry(void *arg0, u32 arg1) {
    return (s32)((u8 *)arg0 + arg1 * 4 + 0x80);
}

u8 *LeagueData_GetStandings(void *arg0, void *arg1) {
    return (u8 *)arg0 + 0x10000 + (s32)arg1 * 0x150 + 0x1CD0;
}

u8* LeagueData_GetHeadToHead(void *arg0, void *arg1, s32 arg2) {
    return (u8 *)arg0 + 0x138E0 + (s32)arg1 * 0x40 + arg2 * 2;
}

u8 *LeagueData_GetAllStar(u8 *arg0) {
    return arg0 + 0x140E0;
}

u8* LeagueData_GetDraftOrder(void *arg0) {
    return (u8 *)arg0 + 0x13860;
}

void LeagueData_SetDraftHeld(void *arg0, int arg1) {
    struct { u8 pad[0x159EC]; u8 a : 1; u8 b : 7; } *p = arg0;
    p->a = arg1;
}

u32 LeagueData_WasDraftHeld(void *arg0) {
    return (((u8 *)arg0)[0x159EC] >> 7) & 1;
}

/* Adds the three counts of both 0x1368-byte records (League_CountTeams adds one record's). */
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling once
/* Counts the teams of the six divisions. */
u32 Season_AddUpTeams(void *arg0) {
    u8 *bytes = arg0;
    s32 c;
    s32 total;
    s32 b;
    s32 a;
    s32 firstTotal;

    a = bytes[0x12C];
    b = bytes[0x15C];
    c = bytes[0x18C];
    total = a + b;
    firstTotal = total + c;

    a = bytes[0x1494];
    b = bytes[0x14C4];
    c = bytes[0x14F4];
    total = a + b;
    total += c;
    return firstTotal + total;
}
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
extern void *lbl_1_bss_20930[];
#pragma cplusplus on
struct Mode62B224 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void *vf34(s32);
    virtual void *vf38(); virtual void *vf3C(); virtual void *vf40(); virtual void *vf44();
    virtual void *vf48(); virtual void *vf4C(); virtual void *vf50(); virtual void *vf54();
    virtual void *vf58(); virtual void vf5C(); virtual void *vf60(); virtual void *vf64();
    virtual void *vf68();
    virtual s32 vf6C(); /* capacity */
    virtual u16 vf70(); /* first id */
    virtual u16 vf74(); /* last id */
    virtual s32 vf78(); /* seasons */
    virtual void vf7C(s32);
};
extern "C" void GameModeParts_Create(Mode62B224 *, s32);

/* Points the shared tools of the season at the mode being played, Season or MLB Life. */
extern "C" void Season_ConnectMode(Mode62B224 *arg0, s32 arg1) {
    ModeCache *cache = &((ModeGlobals *)lbl_1_bss_20930)->cache;

    GameModeParts_Create(arg0, arg1);
    arg0->vf7C(arg1);
    cache->f00 = arg0->vf34(arg1);
    cache->f04 = arg0->vf38();
    cache->f08 = arg0->vf3C();
    cache->f0C = arg0->vf40();
    cache->f10 = arg0->vf44();
    cache->f14 = arg0->vf48();
    cache->f18 = arg0->vf4C();
    cache->f1C = arg0->vf50();
    cache->f20 = arg0->vf54();
    cache->f24 = arg0->vf58();
    cache->f28 = arg0->vf60();
    cache->f2C = arg0->vf64();
    cache->f30 = arg0->vf68();
    cache->capacity = arg0->vf6C();
    cache->firstId = arg0->vf70();
    cache->lastId = arg0->vf74();
    cache->seasons = arg0->vf78();
    cache->valid = 1;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Season_ClearPlayerTables(void);
extern "C" s32 fn_1_4C3338(...);
extern "C" s32 TalkLog_Free(...);
extern "C" s32 TalkLog_Get(...);
struct D8_62B { virtual ~D8_62B(); };
struct DC_62B { virtual void v0(); virtual ~DC_62B(); };
struct D10_62B { virtual void v0(); virtual void v1(); virtual ~D10_62B(); };
struct D24_62B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual ~D24_62B(); };
struct D28_62B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual ~D28_62B(); };
struct G62B { s32 x0; D10_62B *x4; D10_62B *x8; D8_62B *xC; void *x10; D24_62B *x14; void *x18; DC_62B *x1C; D24_62B *x20; void *x24; D28_62B *x28; void *x2C; D8_62B *x30; s32 x34; u16 x38; u16 x3A; s32 x3C; u8 x40; };
#define DEL62B(p) if (p) { delete p; p = 0; }
#define G (*g)
extern "C" s32 *DayEvents_Destroy(s32 *arg0, s32 arg1);
/* Frees all the parts of the season: calendar, rosters, growth and the rest. */
extern "C" void Season_FreeManagers(void) {
    G62B *g = (G62B *)lbl_1_bss_20930;
    if (((s32 (*)(void))TalkLog_Get)()) {
        ((void (*)(void))TalkLog_Free)();
    }
    DEL62B(G.x4)
    DEL62B(G.x8)
    DEL62B(G.xC)
    if (G.x10) {
        ((void (*)(void *, s32))fn_1_4C3338)(G.x10, 1);
        G.x10 = 0;
    }
    DEL62B(G.x14)
    if (G.x18) {
        Memory_Delete(G.x18);
        G.x18 = 0;
    }
    DEL62B(G.x1C)
    DEL62B(G.x20)
    if (G.x24) {
        Memory_Delete(G.x24);
        G.x24 = 0;
    }
    DEL62B(G.x28)
    if (G.x2C) {
        ((void (*)(void *, s32))DayEvents_Destroy)(G.x2C, 1);
        G.x2C = 0;
    }
    DEL62B(G.x30)
    G.x34 = 0;
    G.x38 = 0;
    G.x3A = 0;
    G.x3C = 0;
    Season_ClearPlayerTables();
    G.x40 = 0;
}
#pragma cplusplus reset

void* Season_GetModeData(void);
/* Gives the part of the season that holds the data of the mode being played, Season or MLB Life. */
void* Season_GetModeData(void) {
    return lbl_1_bss_20930[0];
}

extern void* lbl_1_bss_20934[];
/* Gives the part of the season that keeps last season's numbers and the votes. */
void* LastSeason_GetManager(void) {
    return lbl_1_bss_20934[0];
}

void* Season_GetModeDataCopier(void);
extern void* gSeasonModeDataCopier[];
void* Season_GetModeDataCopier(void) {
    return gSeasonModeDataCopier[0];
}

void* Growth_GetCpuManager(void);
extern void* lbl_1_bss_2093C[];
/* Gives the object that decides how the players of the machine improve. */
void* Growth_GetCpuManager(void) {
    return lbl_1_bss_2093C[0];
}

void* Roster_GetManager(void);
extern void* gRosterManager[];
/* Gives the manager of the players and rosters of the league. */
void* Roster_GetManager(void) {
    return gRosterManager[0];
}

void* DayWork_GetManager(void);
extern void* lbl_1_bss_20944[];
/* Gives the part of the season that does each day's work. */
void* DayWork_GetManager(void) {
    return lbl_1_bss_20944[0];
}

void* Season_GetGameRecorder(void);
extern void* gSeasonGameRecorder[];
void* Season_GetGameRecorder(void) {
    return gSeasonGameRecorder[0];
}

void* fn_1_62B6A4(void);
extern void* lbl_1_bss_2094C[];
void* fn_1_62B6A4(void) {
    return lbl_1_bss_2094C[0];
}

void* Season_GetCalendar(void);
extern void* gSeasonCalendar[];
/* Gives the calendar of the season, which knows the dates and periods of the year. */
void* Season_GetCalendar(void) {
    return gSeasonCalendar[0];
}

void* Season_GetPlayerForgetter(void);
extern void* gSeasonPlayerForgetter[];
void* Season_GetPlayerForgetter(void) {
    return gSeasonPlayerForgetter[0];
}

void* SeasonMessage_GetQueue(void);
extern void* lbl_1_bss_20958[];
/* Gives the queue of notices and messages of the season. */
void* SeasonMessage_GetQueue(void) {
    return lbl_1_bss_20958[0];
}

void* Season_GetChangeFlags(void);
extern void* gSeasonChangeFlags[];
void* Season_GetChangeFlags(void) {
    return gSeasonChangeFlags[0];
}

void* Season_GetSkipTarget(void);
extern void* Season_GetLeagueData(void);
extern void* Season_GetDivision(void*, s32);
extern u8 Division_ReadMagicNumber(void*);
extern void Schedule_StoreInTable(void*, void*, s32, const void *);
extern void* gSeasonSkipTarget[];
void* Season_GetSkipTarget(void) {
    return gSeasonSkipTarget[0];
}

/* Gives the block with leagues, teams, schedule and standings. */
void* Season_GetLeagueData(void) {
    extern void* LeagueData_GetData(void);
    return LeagueData_GetData();
}

/* Gives the block of a league. */
void* Season_GetLeague(int arg0) {
    extern void* LeagueData_GetLeague(void*, int);
    return LeagueData_GetLeague(Season_GetLeagueData(), arg0);
}

/* Gives the block of a division. */
void *Season_GetDivision(void *arg0, s32 arg1) {
    return League_GetDivision(((void *(*)(void))Season_GetLeague)(), arg1);
}

/* Empties a place of the schedule. */
void Schedule_ClearGame(void *arg0, s32 arg1) {
    extern void* Schedule_FindInTable(void*, void*, s32);
    extern void Schedule_MakeEventGame(void*, s32, s32, s32);
    Schedule_MakeEventGame(Schedule_FindInTable(Season_GetLeagueData(), arg0, arg1), 0x2c, 0x2c, 0);
}

/* Writes a match in a place of the schedule. */
void Schedule_SetGame(void* arg0, s32 arg1, s32 arg2) {
    Schedule_StoreInTable(Season_GetLeagueData(), arg0, arg1, (const void *)arg2);
}

extern void* Season_GetLeagueData(void);
extern void* Schedule_FindInTable(void*, void*, s32);
extern void Schedule_IsNightGame(void);
extern void Schedule_StoreInTable(void*, void*, s32, const void *);
/* Gives a place of the schedule by its day and order. */
void* Schedule_GetSlot(void* arg0, s32 arg1) {
    return Schedule_FindInTable(Season_GetLeagueData(), arg0, arg1);
}

/* Tells whether a game of a day is played at night. */
void Schedule_IsNightGameAt(void* arg0, s32 arg1) {
    Schedule_FindInTable(Season_GetLeagueData(), arg0, arg1);
    Schedule_IsNightGame();
}

/* Tells whether a division has a magic number to show. */
int Standings_HasMagicNumber(void* arg0, s32 arg1) {
    return Division_ReadMagicNumber(Season_GetDivision(arg0, arg1)) <= 0xA2;
}

extern void* Season_GetDivision(void*, s32);
extern void Division_SetMagicNumber(void*, s32);
/* Writes the magic number of a division of the season. */
void Standings_SetMagicNumber(void* arg0, s32 arg1, s32 arg2) {
    Division_SetMagicNumber(Season_GetDivision(arg0, arg1), arg2);
}

extern u8 Division_ReadMagicNumber(void*);
/* Gives the magic number of a division of the season. */
u8 Standings_GetMagicNumber(u8* arg0, s32 arg1) {
    return Division_ReadMagicNumber(Season_GetDivision(arg0, arg1));
}

/* Gives the league's standings of a year, for the wild card. */
u8* Standings_GetLeagueRow(void *arg0, s32 arg1) {
    extern u8* LeagueData_GetStandings(void*, void*);
    return LeagueData_GetStandings(Season_GetLeagueData(), arg0) + arg1 * 0x54 + 0xa8;
}

extern u8* LeagueData_GetStandings(void*, void*);
u8* HeadToHead_Get(void* arg0, s32 arg1);
/* Gives the standings of a division in a year. */
u8* Standings_GetDivisionRow(void* arg0, s32 arg1, s32 arg2) {
    return LeagueData_GetStandings(Season_GetLeagueData(), arg0) + arg1 * 0x54 + arg2 * 0x1C;
}

void* Season_GetLeagueData(void);
extern void HeadToHead_Clear(void*);
void HeadToHead_ClearAll(void) {
    HeadToHead_Clear(Season_GetLeagueData());
}

/* Notes a win of one team over another. */
void HeadToHead_AddResult(void* arg0, void* arg1) {
    HeadToHead_Get(arg0, (s32)arg1)[0]++;
    HeadToHead_Get(arg1, (s32)arg0)[1]++;
}

u8* HeadToHead_Get(void* arg0, s32 arg1);
/* Tells how many games a team has won against another. */
u8 HeadToHead_GetWins(void* arg0, s32 arg1) {
    return HeadToHead_Get(arg0, arg1)[0];
}

/* Tells how many games a team has lost against another. */
u8 HeadToHead_GetLosses(void* arg0, s32 arg1) {
    return HeadToHead_Get(arg0, arg1)[1];
}

/* Takes a player off the lists of leaders and of the All-Star Game of both leagues. */
void AllStar_RemovePlayer(void *arg0) {
    s32 x;
    s32 k;
    s32 i;
    s32 j;
    s32 m;
    k = 0;
    for (; k < 2; k++) {
        x = k;
        Awards_RemovePlayer(League_GetAwards((s32)Season_GetLeague(k)), (s32)arg0);
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 5; j++) {
                u8 *p = AllStar_GetCandidate(x, i, j + 1);
                if (*(u16 *)(p + 0x1C) == (u32)arg0) {
                    fn_1_61F0A0(p);
                }
            }
        }
        for (m = 0; m < 0x20; m++) {
            u8 *p = AllStar_GetPlayerEntry(&x, m);
            if (*(u16 *)(p + 0x1C) == (u32)arg0) {
                fn_1_61F0A0(p);
            }
        }
    }
}

/* Tells how many players share a league's lead in a statistic. */
u16 Leaders_GetCount(s32 arg0, s32 arg1) {
    return *(u16 *)((char *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 2 + 0x1270);
}

/* Notes how many leaders a league has in a statistic. */
void Leaders_SetCount(s32 arg0, s32 arg1, u32 arg2) {
    *(u16 *)((char *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 2 + 0x1270) = arg2;
}

/* Writes one of the three leaders of a league in a statistic. */
void Leaders_SetPlayer(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 0x60;
    AwardEntry_CopyPlayerEntry(p + arg3 * 0x20 + 0xEB0, arg2);
}

/* Copies one of the three leaders of a league in a statistic. */
void Leaders_GetPlayer(u8 *arg0, s32 arg1, void *arg2, s32 arg3) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0x60;
    SeasonAwardsMenu_CopyAwardDisplayRecord(arg0, p + arg3 * 0x20 + 0xEB0);
}

/* Tells whether a player is among the three leaders of a league in a statistic. */
s32 Leaders_IsPlayerIn(s32 arg0, void *arg1, u32 arg2) {
    u8 buf[0x20];
    u32 i;
    for (i = 0; i < 3; i++) {
        Leaders_GetPlayer(buf, arg0, arg1, i);
        if (arg2 == *(u16 *)(buf + 0x1e)) {
            return 1;
        }
    }
    return 0;
}

/* Writes who wins an award of a league. */
void Awards_SetWinner(void *arg0, s32 arg1, void *arg2) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + (s32)arg0 * 0x20;
    AwardEntry_CopyPlayerEntry(p + 0xB90, arg2);
}

/* Copies who won an award of a league. */
void Awards_GetWinner(void *arg0, s32 arg1, void *arg2) {
    SeasonAwardsMenu_CopyAwardDisplayRecord(arg0, (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0x20 + 0xB90);
}

/* Tells whether a player won an award of his league this year. */
s32 Awards_IsWinner(s32 arg0, s32 arg1, u32 arg2) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 0x20;
    return arg2 == *(u16 *)(p + 0xBAE);
}

/* Empties the awards of both leagues. */
void Awards_Clear(void) {
    s32 i, j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 25; j++) {
            *(u16 *)((u8 *)League_GetAwards((s32)Season_GetLeague(i)) + j * 0x20 + 0xBAE) = 0;
            *(u16 *)((u8 *)League_GetAwards((s32)Season_GetLeague(i)) + j * 0x20 + 0xB90) = 0xFFFF;
            *(s32 *)((u8 *)League_GetAwards((s32)Season_GetLeague(i)) + j * 0x20 + 0xBA8) = 0x2c;
        }
    }
}

/* Keeps the best batter or pitcher of a week in a league. */
void WeeklyAward_Store(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0x3e8;
    memcpy(p + arg0 * 0x28 + 0x3c0, arg3, 0x28);
}

/* Gives the best batter or pitcher of a week in a league. */
s32 WeeklyAward_Get(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0x3e8;
    return (s32)(p + arg0 * 0x28 + 0x3c0);
}

/* Keeps the player or the pitcher of the month of a league. */
void MonthlyAward_StorePlayer(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 (*p)[6][0x28] = (u8 (*)[6][0x28])League_GetAwards((s32)Season_GetLeague((int)arg2));
    memcpy(p[arg1][arg0], arg3, 0x28);
}

/* Gives the player or the pitcher of the month of a league. */
u8 *MonthlyAward_GetPlayer(s32 arg0, s32 arg1, s32 arg2) {
    return (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg2)) + arg1 * 0xf0 + arg0 * 0x28;
}

/* Keeps the rookie of the month of a league, batter or pitcher. */
void MonthlyAward_StoreRookie(s32 arg0, s32 arg1, void *arg2) {
    extern void *memcpy(void *, const void *, unsigned long);
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 0x28;
    memcpy(p + 0x1e0, arg2, 0x28);
}

/* Gives the rookie of the month of a league. */
u8 *MonthlyAward_GetRookie(s32 arg0, s32 arg1) {
    return (u8 *)League_GetAwards((s32)Season_GetLeague((int)arg1)) + arg0 * 0x28 + 0x1e0;
}

/* Keeps the relief pitcher of the month, one for both leagues. */
void MonthlyAward_StoreReliever(s32 arg0, void *arg1) {
    extern void *memcpy(void *, const void *, unsigned long);
    u8 *p = (u8 *)League_GetAwards((s32)Season_GetLeague(0)) + arg0 * 0x28;
    memcpy(p + 0x2d0, arg1, 0x28);
}

/* Gives the relief pitcher of the month. */
u8 *MonthlyAward_GetReliever(s32 arg0) {
    return (u8 *)League_GetAwards((s32)Season_GetLeague(0)) + arg0 * 0x28 + 0x2d0;
}

/* Keeps the order in which the teams pick in the draft. */
void Draft_SetOrder(s32 *arg0, u32 arg1) {
    s32 n = 0x20;
    s32 *dst;
    s32 i;
    if (arg1 < 0x20) {
        n = arg1;
    }
    dst = (s32 *)LeagueData_GetDraftOrder(Season_GetLeagueData());
    for (i = 0; i < 0x20; i++) {
        if (i < n) {
            dst[i] = arg0[i];
        } else {
            dst[i] = 0x2c;
        }
    }
}

extern u8* LeagueData_GetHeadToHead(void*, void*, s32);
/* Gives the wins and losses between two teams. */
u8* HeadToHead_Get(void* arg0, s32 arg1) {
    return LeagueData_GetHeadToHead(Season_GetLeagueData(), arg0, arg1);
}

void* Season_GetLeagueData(void);
extern u8* LeagueData_GetDraftOrder(void*);
/* Gives the order in which the teams pick in the draft. */
void Draft_GetOrder(void) {
    LeagueData_GetDraftOrder(Season_GetLeagueData());
}

extern void LeagueData_SetDraftHeld(void*, int);
void Draft_SetHeld(int arg0) {
    LeagueData_SetDraftHeld(Season_GetLeagueData(), arg0);
}

extern u32 LeagueData_WasDraftHeld(void*);
/* Tells whether this year's draft has already been held. */
void Draft_WasHeld(void) {
    LeagueData_WasDraftHeld(Season_GetLeagueData());
}

extern s32 Season_GetTeamEntry(void*, u32);
extern s32 TeamEntry_GetClub(s32);
/* Turns the place of a team in the season into the number of its club. */
s32 Season_GetClubId(u32 arg0) {
    s32 r = arg0;
    if (arg0 <= 0x1F) {
        return TeamEntry_GetClub(Season_GetTeamEntry(Season_GetLeagueData(), arg0));
    }
    if (r == 0x20 || r == 0x2C) {
        return 0;
    }
    if (r == 0x21) {
        return 0x1F;
    }
    if (r == 0x25) {
        return 0x20;
    }
    return 0x92;
}

extern s32* LeagueData_GetTeamList(void*);
/* Gives the list of all the teams of the season. */
s32 *Season_GetTeamList() {
    return LeagueData_GetTeamList(Season_GetLeagueData());
}

void* Season_GetLeague(int);
extern int League_GetTeamList(void*);
/* Gives the list of teams of a league of the season. */
void Season_GetLeagueTeams(void) {
    League_GetTeamList(((void *(*)(void))Season_GetLeague)());
}

/* Gives the list of teams of a division of the season. */
void Season_GetDivisionTeams(u8* arg0, s32 arg1) {
    Division_GetTeamList((s32)Season_GetDivision(arg0, arg1));
}

/* Puts all the teams of the season in a list, and the players without a club if asked. */
void Season_CollectTeams(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    s32 tmp;
    TeamIdList_Empty();
    obj = Season_GetLeagueData();
    for (i = 0; i < Season_AddUpTeams(obj); i++) {
        tmp = LeagueData_GetTeamList(obj)[i];
        TeamIdList_Add(arg0, &tmp);
    }
    if (arg1 != 0) {
        TeamIdList_Add(arg0, ((u8 *)lbl_1_data_155F90));
    }
}

/* Puts the teams of a league in a list. */
void Season_CollectLeagueTeams(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    s32 tmp;
    TeamIdList_Empty();
    obj = Season_GetLeague((int)arg1);
    for (i = 0; i < League_CountTeams(obj); i++) {
        tmp = ((s32 *)League_GetTeamList(obj))[i];
        TeamIdList_Add(arg0, &tmp);
    }
}

/* Puts the teams of a division in a list. */
void Season_CollectDivisionTeams(void *arg0, void *arg1, s32 arg2) {
    void *obj;
    u32 i;
    s32 tmp;
    TeamIdList_Empty();
    obj = Season_GetDivision(arg1, arg2);
    for (i = 0; i < Division_GetTeamCount(obj); i++) {
        tmp = ((s32 *)Division_GetTeamList((s32)obj))[i];
        TeamIdList_Add(arg0, &tmp);
    }
}

extern u32 Season_AddUpTeams(void*);
/* Tells how many teams the league has. */
s32 Season_CountTeams() {
    return Season_AddUpTeams(Season_GetLeagueData());
}

extern int League_CountTeams(void*);
/* Counts the teams of a league of the season. */
void Season_CountLeagueTeams(void) {
    League_CountTeams(((void *(*)(void))Season_GetLeague)());
}

#pragma dont_inline on
/* Tells how many teams a division has. */
u8 Season_CountDivisionTeams(void *arg0, s32 arg1) {
    u32 v = Division_GetTeamCount(Season_GetDivision(arg0, arg1));
    return v;
}
#pragma dont_inline reset
/* Tells whether a team is in a league. */
void Team_IsInLeague(u32 arg0, void *arg1) {
    TeamEntry_IsInLeague((void *)Season_GetTeamEntry(Season_GetLeagueData(), arg0), arg1);
}

/* Tells whether a team is in a league and division. */
void Team_IsInDivision(u32 arg0, s32 arg1, s32 arg2) {
    TeamEntry_IsInDivision(Season_GetTeamEntry(Season_GetLeagueData(), arg0), arg1, arg2);
}

/* Tells which league a team plays in: 0 American, 1 National. */
s32 Team_GetLeague(void *arg0) {
    if ((s32)arg0 == 0x21) {
        return 0;
    }
    if ((s32)arg0 == 0x25) {
        return 1;
    }
    if ((s32)arg0 == 0x20) {
        return 2;
    }
    return TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), (u32)arg0));
}

/* Tells which division a team plays in. */
s32 Team_GetDivision(void *arg0) {
    return TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), (u32)arg0));
}

/* Gives the league and the division of a team. */
void Team_GetLeagueAndDivision(u32 arg0, s32 *arg1, s32 *arg2) {
    s32 v = Season_GetTeamEntry(Season_GetLeagueData(), arg0);
    *arg1 = TeamEntry_GetLeague(v);
    *arg2 = TeamEntry_GetDivision(v);
}

/* Finds in the schedule a team's rival on a day and whether it plays at home. */
void Schedule_FindScheduledRival(u32 arg0, void *arg1, s32 *arg2, s32 *arg3) {
    void *obj;
    u32 i;
    void *p;
    *arg2 = 0x2c;
    *arg3 = 2;
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, (void *)arg0, i);
        if (Schedule_HasGame() != 0) {
            if (Schedule_IsGameTeam(p, 0, (s32)arg1) != 0) {
                *arg2 = Schedule_GetGameTeam(p, 1);
                *arg3 = 0;
                return;
            }
            if (Schedule_IsGameTeam(p, 1, (s32)arg1) != 0) {
                *arg2 = Schedule_GetGameTeam(p, 0);
                *arg3 = 1;
                return;
            }
        }
    }
}

#pragma dont_inline on
/* Gives the game a team plays on a day, or none. */
void *Schedule_FindTeamGame(void *arg0, s32 arg1) {
    void *obj = Season_GetLeagueData();
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 0;
    }
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_HasGame() != 0) {
            if (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0) {
                return p;
            }
        }
    }
    return 0;
}

/* Counts how many matches a day has. */
s32 Schedule_CountGames(void *arg0) {
    void *obj;
    s32 n;
    u32 i;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 0;
    }
    obj = Season_GetLeagueData();
    if (obj == 0) {
        return 0;
    }
    n = 0;
    for (i = 0; i < 0x10; i++) {
        void *p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_HasGame() != 0) {
            n++;
        }
    }
    return n;
}

/* Tells which side won the game a team played on a day. */
s32 Schedule_GetDayWinner(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 2;
    }
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0) {
            return Schedule_GetWinner(p);
        }
    }
    return 2;
}

/* Tells whether a team won its game of a day. */
s32 Schedule_DidTeamWin(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 1;
    }
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_IsGameTeam(p, 0, arg1) != 0) {
            return Schedule_GetWinner(p) == 0;
        }
        if (Schedule_IsGameTeam(p, 1, arg1) != 0) {
            return Schedule_GetWinner(p) == 1;
        }
    }
    return 0;
}

/* Rolls the weather of every game of a day. */
void Season_RollDayWeather(void *arg0) {
    void *obj;
    s32 v;
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) != 0) {
        obj = Season_GetLeagueData();
        for (i = 0; i < 0x10; i++) {
            p = Schedule_FindInTable(obj, arg0, i);
            v = Schedule_GetGameTeam(p, 0);
            if (Schedule_IsGameState(p, 1) != 0) {
                fn_1_62B6A4();
                Season_PickStadium(v);
                Schedule_SetGameWeather(p, Season_RollRain());
            }
        }
    }
}

/* Tells if it rains in the match a team plays on a day. */
s32 Schedule_GetWeather(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg0) == 0) {
        return 0;
    }
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0) {
            return Schedule_GetGameWeather(p);
        }
    }
    return 0;
}

/* Gives the hour of a team's game on a day. */
s32 Schedule_GetTeamStartTime(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0) {
            return Schedule_GetStartTime(p);
        }
    }
    return 0;
}

/* Tells whether a team plays on a day. */
s32 Schedule_HasTeamGame(void *arg0, s32 arg1) {
    void *obj;
    u32 i;
    void *p;
    obj = Season_GetLeagueData();
    for (i = 0; i < 0x10; i++) {
        p = Schedule_FindInTable(obj, arg0, i);
        if (p != 0 && (Schedule_IsGameTeam(p, 0, arg1) != 0 || Schedule_IsGameTeam(p, 1, arg1) != 0)) {
            return 1;
        }
    }
    return 0;
}

/* Writes the league's standings of a year. */
void Standings_StoreLeague(void *arg0, s32 arg1, s32 *arg2, u32 arg3) {
    Slot62CF *p = (Slot62CF *)Standings_GetLeagueRow(arg0, arg1);
    u32 i;
    for (i = 0; i < 0x15; i++) {
        if (i < arg3) {
            StandingsEntry_Copy((s32 *)p, arg2);
        } else {
            p->kind = 0x2C;
            p->val = 0;
        }
        arg2++;
        p++;
    }
}

/* Notes which team is in a place of its league's standings. */
void Standings_SetLeaguePlace(s32 arg0, void *arg1, s32 arg2, s32 *arg3) {
    StandingsEntry_Copy((s32 *)Standings_GetLeagueRow(arg1, arg2) + arg0, arg3);
}

/* Writes the standings of a division in a year. */
void Standings_StoreDivision(void *arg0, s32 arg1, s32 arg2, s32 *arg3, u32 arg4) {
    Slot62CF *p = (Slot62CF *)Standings_GetDivisionRow(arg0, arg1, arg2);
    u32 i;
    for (i = 0; i < 7; i++) {
        if (i < arg4) {
            StandingsEntry_Copy((s32 *)p, arg3);
        } else {
            p->kind = 0x2C;
            p->val = 0;
        }
        arg3++;
        p++;
    }
}

/* Notes which team is in a place of its division's standings. */
void Standings_SetDivisionPlace(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 *arg4) {
    StandingsEntry_Copy((s32 *)Standings_GetDivisionRow(arg1, arg2, arg3) + arg0, arg4);
}

/* Notes which club receives the All-Star Game of a year. */
void AllStar_SetHostTeam(u8 arg0, s32 arg1) {
    u16 v = arg1;
    *(u16 *)(LeagueData_GetAllStar(Season_GetLeagueData()) + arg0 * 2 + 0x18C0) = v;
}

/* Gives the club that receives the All-Star Game of a year. */
u16 AllStar_GetHostTeam(u8 arg0) {
    return *(u16 *)(LeagueData_GetAllStar(Season_GetLeagueData()) + arg0 * 2 + 0x18C0);
}

void AllStar_SetWinningLeague(s32 arg0) {
    u8 v = arg0;
    LeagueData_GetAllStar(Season_GetLeagueData())[0x18EA] = v;
}

extern s32 AllStar_CountPlayers(s32);
extern void *AllStarPlayer_Clear(void *);
extern s32 AllStar_FindFreePlace(s32);
extern void AllStar_CopyEntry(void *, const void *);
u8 AllStar_GetWinningLeague(void) {
    return LeagueData_GetAllStar(Season_GetLeagueData())[0x18EA];
}

/* Adds a player to the All-Star team of a league. */
void AllStar_AddPlayer(s32 *arg0, s32 arg1) {
    s32 off;
    AllStar_CountPlayers(*arg0);
    off = AllStar_FindFreePlace(*arg0) * 0x2c;
    AllStar_CopyEntry((u8 *)(*arg0 * 0x580 + (off + (s32)LeagueData_GetAllStar(Season_GetLeagueData()))), (const void *)arg1);
}

typedef struct { u32 w[11]; } Record62D12C;
/* Copies a player's entry in the All-Star lists. */
void AllStar_CopyEntry(void *arg0, const void *arg1) {
    *(Record62D12C *)arg0 = *(const Record62D12C *)arg1;
}

/* Gives one of the 32 players of the All-Star team of a league. */
u8 *AllStar_GetPlayerEntry(s32 *arg0, s32 arg1) {
    return (u8 *)LeagueData_GetAllStar(Season_GetLeagueData()) + *arg0 * 0x580 + arg1 * 0x2c;
}

/* Takes a player off an All-Star team and closes the gap. */
void AllStar_DropPlayer(s32 arg0, u32 arg1) {
    typedef struct { u8 pad0[0x1c]; u16 id; u8 pad1E[0xe]; } Entry;
    typedef struct { Entry entries[0x20]; } Team;
    u8 buf[0x2c];
    s32 found = -1;
    s32 i;
    s32 n;
    for (i = 0; i < 0x20; i++) {
        if (arg1 == ((Team *)LeagueData_GetAllStar(Season_GetLeagueData()))[arg0].entries[i].id) {
            found = i;
            break;
        }
    }
    if (found != -1) {
        for (i = found; i < 0x20; i++) {
            n = i + 1;
            if (n == 0x20) {
                AllStar_CopyEntry((u8 *)&((Team *)LeagueData_GetAllStar(Season_GetLeagueData()))[arg0].entries[i], AllStarPlayer_Clear(buf));
            } else {
                AllStar_CopyEntry((u8 *)&((Team *)LeagueData_GetAllStar(Season_GetLeagueData()))[arg0].entries[i], &((Team *)LeagueData_GetAllStar(Season_GetLeagueData()))[arg0].entries[n]);
            }
        }
    }
}

/* Finds the first free place of an All-Star team. */
s32 AllStar_FindFreePlace(s32 arg0) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (*(u16 *)(LeagueData_GetAllStar(Season_GetLeagueData()) + arg0 * 0x580 + i * 0x2c + 0x1c) == 0) {
            return i;
        }
    }
    return 0;
}

void AllStar_ClearTeams(void);
/* Empties votes and teams of the All-Star Game, but not the clubs that receive it. */
void AllStar_ClearYear(void) {
    extern void *AllStarData_Clear(void *);
    extern void AllStarData_Copy(void *, void *);
    u16 save[20];
    u8 data[0x1918];
    u8 *p = LeagueData_GetAllStar(Season_GetLeagueData());
    s32 i;

    for (i = 0; i < 20; i++) {
        save[i] = *(u16 *)(p + 0x18C0 + i * 2);
    }
    AllStarData_Copy(p, AllStarData_Clear(data));
    for (i = 0; i < 20; i++) {
        *(u16 *)(p + 0x18C0 + i * 2) = save[i];
    }
    AllStar_ClearTeams();
}
#pragma legacy_struct_alignment on
#pragma function_align 4
typedef struct { u32 a, b; } P62D4D8;
typedef struct { P62D4D8 v[0x160]; } X62D4D8;
typedef struct { P62D4D8 v[0x1B8]; } Y62D4D8;
typedef struct { u16 v[20]; } C62D4D8;
typedef struct {
    X62D4D8 x;
    Y62D4D8 y;
    C62D4D8 c;
    u16 d;
    u8 e;
    P62D4D8 f[4];
} S62D4D8;
void AllStarData_Copy(void * dst_, void * src_) {
    S62D4D8 * dst = (S62D4D8 *)dst_;
    S62D4D8 * src = (S62D4D8 *)src_;
    dst->x = src->x;
    dst->y = src->y;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f[0] = src->f[0];
    dst->f[1] = src->f[1];
    dst->f[2] = src->f[2];
    dst->f[3] = src->f[3];
}
#pragma legacy_struct_alignment reset
#pragma function_align reset

/* Empties the two All-Star teams. */
void AllStar_ClearTeams(void) {
    u8 buf[0x38];
    s32 i;
    s32 j;
    AllStarPlayer_Clear(buf);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 0x20; j++) {
            AllStar_CopyEntry(LeagueData_GetAllStar(Season_GetLeagueData()) + i * 0x580 + j * 0x2c, buf);
        }
    }
}

/* Counts the players of the All-Star team of a league. */
s32 AllStar_CountPlayers(s32 arg0) {
    s32 count = 0;
    u32 i;
    for (i = 0; i < 0x20; i++) {
        if (*(u16 *)(LeagueData_GetAllStar(Season_GetLeagueData()) + arg0 * 0x580 + i * 0x2c + 0x1c) != 0) {
            count++;
        }
    }
    return count;
}

/* Writes a player in the table of votes of a position. */
void AllStar_StoreCandidate(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    extern void *AllStar_CopyCandidate(void *, void *);
    u8 *p = LeagueData_GetAllStar(Season_GetLeagueData());
    p += arg0 * 0x6E0;
    p += arg1 * 0xDC;
    AllStar_CopyCandidate(p + (arg2 - 1) * 0x2C + 0xB00, arg3);
}

void *AllStar_CopyCandidate(void *arg0, void *arg1);
void *AllStar_CopyCandidateBase(void *arg0, void *arg1);
/* Copies an entry of the table of votes. */
void *AllStar_CopyCandidate(void *arg0, void *arg1) {
    AllStar_CopyCandidateBase(arg0, arg1);
    *(u32 *)((u8 *)arg0 + 0x28) = *(u32 *)((u8 *)arg1 + 0x28);
    return arg0;
}

void *AllStar_CopyCandidateBase(void *arg0, void *arg1) {
    extern void AwardEntry_CopyTeamEntry_39DC3C(void *, void *);
    u16 *d = (u16 *)arg0;
    u16 *s = (u16 *)arg1;
    u16 a, b;
    AwardEntry_CopyTeamEntry_39DC3C(arg0, arg1);
    d[0xE] = s[0xE];
    a = s[0xF];
    d[0x10] = s[0x10];
    d[0xF] = a;
    b = s[0x11];
    d[0x12] = s[0x12];
    d[0x11] = b;
    ((u8 *)d)[0x26] = ((u8 *)s)[0x26];
    ((u8 *)d)[0x27] = ((u8 *)s)[0x27];
    return arg0;
}

/* Gives one of the five players with the most votes in a position. */
u8 *AllStar_GetCandidate(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = LeagueData_GetAllStar(Season_GetLeagueData());
    p += arg0 * 0x6E0;
    p += arg1 * 0xDC;
    return p + (arg2 - 1) * 0x2C + 0xB00;
}

/* Notes the most valuable player of the All-Star Game and gives the user points if he is his. */
void AllStar_SetMvp(void *arg0) {
    SeasonPlayerRecord_SetPlayerId(LeagueData_GetAllStar(Season_GetLeagueData()) + 0x18EC, (s32)arg0);
    if (Match_IsSeasonMode() != 0 && (s32)Player_GetTeam(arg0) == (s32)Season_GetUserTeam()) {
        SeasonTrophies_AddAllStarMvp();
    }
}

/* Gives the most valuable player of the All-Star Game. */
u8 *AllStar_GetMvp(void) {
    return LeagueData_GetAllStar(Season_GetLeagueData()) + 0x18EC;
}

#pragma dont_inline reset

/* Tells whether a player was the most valuable of the All-Star Game. */
int AllStar_IsMvp(u32 arg0) {
    return *(u16 *)((char *)AllStar_GetMvp() + 0x1E) == arg0;
}

extern void *lbl_1_data_155F98[];
void SkipTarget_Init(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_155F98);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

int SkipTarget_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void SkipTarget_Set(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[2] = arg1;
    arg0[1] = arg2;
}

s32 SkipTarget_IsPassed(s32 *arg0) {
    s32 ready = Season_GetYearIndex() >= arg0[2];
    s32 result;

    if (ready == 0) {
        result = 0;
    } else {
        result = arg0[1] < (s32)Season_GetToday();
    }
    return result;
}

void SkipTarget_SetDay(s32 *arg0, s32 arg1) {
    arg0[2] = Season_GetYearIndex();
    arg0[1] = arg1;
}

s32 fn_1_62DA9C(void) {
    return 0;
}

s32 lbl_1_data_155F90[2] = { 32, 0 };
void *lbl_1_data_155F98[4] = { 0, 0, (void *)SkipTarget_Destroy, 0 };
s32 lbl_1_bss_2096C[3];
u16 gSeasonLastPlayerId;
u16 gSeasonFirstPlayerId;
s32 gSeasonPlayerCount;
void * gSeasonSkipTarget[1];
void * gSeasonChangeFlags[1];
void * lbl_1_bss_20958[1];
void * gSeasonPlayerForgetter[1];
void * gSeasonCalendar[1];
void * lbl_1_bss_2094C[1];
void * gSeasonGameRecorder[1];
void * lbl_1_bss_20944[1];
void * gRosterManager[1];
void * lbl_1_bss_2093C[1];
void * gSeasonModeDataCopier[1];
void * lbl_1_bss_20934[1];
void *lbl_1_bss_20930[1];
u32 lbl_1_bss_2092C;
u32 lbl_1_bss_20928;
u32 lbl_1_bss_20924;
u32 lbl_1_bss_20920;
