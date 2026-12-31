/* Functions from 0x0060CA80 to 0x0064650C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/pane.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
extern u32 lbl_1_data_156E48[2] ;
extern u32 positionTex644[2] ; /* main position: [0] fielder, [1] pitcher */
extern u32 handsTex644[6] ; /* throws * 3 + bats */
extern u32 skinTex644[6] ; /* skin tone */
extern u32 starTex644[2] ;
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3] ;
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
extern void *Season_GetUserTeam(void);
s32 Team_GetLeague(void *);
extern int Match_IsLifeMode(void);

void PlayerList_SortByKey(void *, s32, s32);
u16 PlayerRanking_GetPlayer(void *, s32);
#pragma cplusplus on
struct VDel5557D4 { virtual void vf08(int); };
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern u8 *gMatch;
extern void *memset(void *, int, unsigned long);
void *TradeRecord_Init(void *);
extern void *TeamNews_GetTrade(s32, s32);
extern void *TradeMove_Copy(void *, void *);
void AwardEntry_LoadPlayerClubDetails(void *, void *);
void TeamNews_AddTrade(s32, void *);
s32 PlayerWorth_Interpolate(s32 *, s32 *, s32 *, s32 *, s32 *, int);
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern u32 fn_1_107A00(s32, s32, s32);
extern void *Season_GetChangeFlags(void);
extern void DayEvents_AddUserFlag(u32 *, u32);
extern void DayEvents_AddLeagueFlag(u32 *, u32);
struct Bits60F0 { u32 pad : 14; u32 val : 7; u32 rest : 11; };
extern s32 Season_GetDaysToEvent(void *, s32);
extern u32 Season_GetDaysToRule(void *, s32);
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
extern s32 TradeOffer_CountPlayers(s32, void *);
extern s32 Trade_IsAllStarLocked(void *);
extern s32 Trade_CalcChanceForPlayers(void *);
extern s32 Trade_CalcChanceForMoney(s32, s32);
extern s32 Trade_CalcChanceOfSale(void *, s32);
extern int List_AddPlayerId(void *, u16 *);
s32 TradeOffer_GetMoney(s32 arg0, void *arg1);
u16 TradeOffer_GetPlayer(int arg0, void *arg1, int arg2);
s32 TradeOffer_GetPartner(void *arg0);
u16 TradeOffer_GetDay(void *arg0);
s32 Trade_IsStar(void *arg0, void *arg1);
s32 Trade_IsDeadlinePast(s32 arg0);
s32 TeamHistory_ShouldAddClubRun(s32, s32);
extern u16 fn_1_CD9F4(void *, s32);
s32 TradeOffer_IsPending(void *arg0);
void TradeOffer_Cancel(void *arg0);
extern void Memory_Delete(void *);
extern s32 fn_1_873A4(void *);
/* record list refreshed by RenewalPlayerList_DrawVisibleRows: ten visible rows */
extern s32 lbl_1_data_156970[3]; /* picture for values[0] above, equal to or below values[1] */
extern s32 lbl_1_data_15697C[1];
extern void Picture_Load(void *, s32, s32);
void SeasonOwnPart_SetBatterOn(int);
void SeasonOwnPart_SetBatterMoment(int);
void fn_1_6393CC(int);
void Season_SetFollowedBatter(int);
void SeasonOwnPart_SetPitcherOn(int);
void SeasonOwnPart_SetPitcherMoment(int);
void fn_1_6394DC(int);
void Season_SetFollowedPitcher(int);
#pragma cplusplus on
struct V634B04 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24(); };
struct V639788 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(void *); };
extern "C" V639788 *PlayerFilter_Get(void);
extern "C" void RosterPlan_GetShared(void);
#pragma cplusplus reset
extern void SeasonTuning_GetValue(s32, s32);
extern void Condition_AddEnergy(void *, void *);
extern void *lbl_1_data_156440[];
#pragma cplusplus on
class Obj63999C {
public:
    u8 pad0[0x38];
    int state;
    int prevState;
};
typedef void (Obj63999C::*Obj63999CFn)();
extern void *lbl_1_data_156410[];
#pragma cplusplus reset
extern void *Roster_GetManager(void);
extern void *IdList_Create(void *);
extern void IdList_Destroy(void *, s32);
extern s32 Roster_FindPlayer(s32, s32);
extern s32 BracketLine_IsTeam(void *, s32);
extern u32 lbl_1_data_156E48[2];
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
struct VObj610A34 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct V6344C4 { virtual ~V6344C4(); };
#pragma cplusplus reset
extern s32 Roster_FindPlayerSlotIndex(void *);
extern void *NumberMap_Create(void *);
extern void NumberMap_End(void *, void *);
extern void NumberMap_Find(void *, void *, void *);
extern int NumberMap_AreSame(void *, void *);
extern void NumberMap_Destroy(void *, int);
extern int NumberMap_IsEmpty();
extern void NumberMap_Clear(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);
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
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 CalendarMonth_GetShownMonth();
extern void *Season_GetCalendar(void);
extern s32 Season_GetEventDate(void *, s32);
extern s32 Season_GetClubId(u32);
struct D8008_Tree;
extern s32 *Season_GetTeamList();
extern void AwardEntry_InitPlayerEntry(void *);
extern s32 Season_CountTeams();
extern s32 MatchTeam_GetSeasonTeam();
extern s32 Season_IsSpringTraining(void *);
struct D8008_Tree;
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
extern int Stats_CalcRateFloat(int, int);
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
typedef struct L632_Rec10 { u32 pad[4]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Rec10;
typedef struct L632_Rec14 { u32 pad[5]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Rec14;
typedef struct L632_Rec18 { u32 pad[6]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Rec18;
typedef struct L632_Rec1C { u32 pad[7]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Rec1C;
typedef struct L632_Stat { u32 pad[9]; u32 u0:7; u32 x:7; u32 y:10; u32 rest:8; } L632_Stat;
typedef struct L632_Cnt54 { u32 pad[21]; u32 hi:14; u32 v:10; u32 lo:8; u32 w:10; u32 rest:22; } L632_Cnt54;
typedef struct L632_Slot { u32 pad[8]; u32 flag:1; u32 a:4; u32 b:5; u32 c:7; u32 d:5; u32 rest:10; } L632_Slot;
typedef struct L632_Pair2 { u32 pad:14; u32 f:10; u32 rest:8; u32 g:10; u32 rest1:22; } L632_Pair2;
typedef struct L632_Tbl { u8 pad[0x24]; L632_Pair2 e[7]; } L632_Tbl;
typedef struct L632_Bits { u8 pad[0x5c]; u32 pad0:7; u32 a:7; u32 rest:18; u32 w1; u32 pad1:7; u32 b:7; u32 rest1:18; } L632_Bits;
typedef struct L632_Ent { u32 p0; u32 p1; s32 v[2]; s32 pad:25; s32 sel:3; s32 rest:4; } L632_Ent;
extern s32 Season_IsArrangePlace();
extern void *ClubData_Get(void);
extern u32 fn_1_CD8DC(void *, s32);
extern L632_Ent *Postseason_GetSeriesOfYear(u8, s32);
extern s32 Season_GetYear();
extern s32 Season_GetYearIndex(void);
u32 TeamHistory_FindLastWorldSeries(s32);
extern void TeamIdList_Add(void*, void*);
extern s32 Season_IsInPeriod(void *, s32, void *);
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    *(void **)p = lbl_1_data_155190;
    *(s32 *)((u8 *)p + 0xDC) = 0;
    *(s32 *)((u8 *)p + 0xE0) = 0;
    return p;
}
extern u8 *TradeOffer_Get(void *);
extern void TradeOffer_CountTrade(void *);
extern void TradeOffer_SetPartner(void *, s32);
void Memory_Delete(void *);
typedef struct Pk9 { u32 a; u32 b; u8 c; } Pk9;
s32 Team_GetDivision(void *);
extern f32 StandingsRow_GetTeam(void);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern u8 Season_CountDivisionTeams(void *, s32);
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern s32 Roster_GetTeamSize(s32, s32);
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
#pragma cplusplus on
class VClsAlloc {
public:
    virtual void *vf08(int, int);
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14(int, int);
};
#pragma cplusplus reset
struct D8008_Tree;
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
#include "unk8003E330.h"
#include "pair.h"

typedef struct Unk5BDF48 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BDF48;

typedef struct Unk5BDA14 {
    u32 unk0;
    u32 a : 10;
    u32 b : 10;
    u32 c : 10;
    u32 pad4 : 2;
    u32 d : 10;
    u32 pad8 : 22;
} Unk5BDA14;

typedef struct Unk5BDE6C {
    u32 unk0;
    u32 unk4;
    u32 pad8 : 10;
    u32 c : 10;
    u32 d : 10;
    u32 e : 2;
    u32 unkC[3];
    s32 pad18 : 20;
    s32 s : 10;
    s32 f : 2;
} Unk5BDE6C;

typedef struct Unk5BDF00 {
    u8 pad0[0x54];
    u32 a : 7;
    u32 b : 7;
    u32 pad : 18;
} Unk5BDF00;

typedef struct Unk632618 {
    u32 unk0[25];
    u32 a : 7;
    u32 b : 7;
    u32 c : 7;
    u32 d : 7;
    u32 pad : 4;
} Unk632618;

typedef struct Unk6327B8 {
    u32 unk0[26];
    u32 a : 14;
    u32 b : 14;
    u32 pad : 4;
} Unk6327B8;

typedef struct Unk6325A8 {
    u32 unk0[24];
    u32 a0 : 14;
    u32 b0 : 14;
    u32 pad0 : 4;
    u32 unk64;
    u32 a1 : 14;
    u32 b1 : 14;
    u32 pad1 : 4;
    u32 unk6C;
    u32 c : 10;
    u32 pad2 : 22;
} Unk6325A8;

typedef struct Unk6328F0 {
    u32 unk0[27];
    u32 a : 14;
    u32 c : 10;
    u32 pad : 8;
} Unk6328F0;

typedef struct Unk5BD944 {
    u32 unk0;
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BD944;

typedef struct Unk5BD834 {
    u32 a : 10;
    u32 b : 10;
    u32 c : 10;
    u32 pad : 2;
} Unk5BD834;

typedef struct Bits4E0234 {
    u32 unk0_0 : 7;
    u32 unk0_7 : 2;
    u32 unk0_9 : 1;
} Bits4E0234;

typedef struct Unk4A6D6C {
    u32 unk0_0 : 9;
    u32 unk0_9 : 1;
    u32 unk0_10 : 1;
    u32 unk0_11 : 21;
    u32 unk4_0 : 3;
    u32 unk4_3 : 1;
    u32 unk4_4 : 10;
    u32 unk4_14 : 18;
} Unk4A6D6C;

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

typedef struct Unk4A6BB8 {
    u32 unk0_0 : 1;
    u32 unk0_1 : 1;
    u32 unk0_2 : 1;
    u32 unk0_3 : 1;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} Unk4A6BB8;

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct D8008_Tree {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;

extern void Memory_Delete(void *);

#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" void *SeasonMessage_GetQueue(void);

#pragma cplusplus reset

extern void *Season_GetCalendar(void);
extern s32 Season_IsOffSeason(void *);
extern s32 TradeOffer_HasPlayer(s32);
extern s32 Random_GetBelow(s32);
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
extern void *PlayerRanking_Create();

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

extern int PlayerTable_IsFielder(void *);

#pragma use_lmw_stmw reset
extern void* Player_GetTeam(void*);

#pragma cplusplus on
extern "C" s32 Season_GetClubId(u32);

#pragma cplusplus reset

extern s32 Contract_GetSalary();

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
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern void NumberMap_Begin(void *, void *);
extern u16 *NumberMapIter_GetNode(void *);
extern void NumberMapIter_Next(void *);
extern s32 NumberMap_AreDifferent(void *, void *);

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
extern BOOL Postseason_HasTeamQualified(u8, s32);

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

extern s32 Season_GetWeekday(void *);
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
extern void **Season_GetMode(void);
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4

extern void *CpuTradePicker_Destroy(void *, s32);
extern s32 CpuTrade_CanGivePlayer(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void FreeAgents_ListUserPlayers(u8 *arg0);
extern s32 Rotation_GetDaysToStart(void *arg0, u32 arg1);
extern void SeasonCelebration_StepOpen(void *arg0);
extern void SeasonCelebration_StepStart(void *arg0);
extern void ConditionRules_GetFormFall(void);
extern void ConditionRules_GetFormRise(void);
extern void fn_1_3B434C(void);
extern void fn_1_493494(void);
extern void Rotation_Destroy(void);
extern void Rotation_GetStarter(void);
extern void PlayerOffers_Accept(void);
extern void *CpuTradeBase_Destroy(void *arg0, s32 arg1);
extern int fn_1_633D14(void);
extern s32 fn_1_633D1C(void);
extern void fn_1_633D24(void);
extern int fn_1_635D68(void);
extern void *fn_1_635DB4(void *, s32);
extern void *RosterFiller_Destroy(void *arg0, s32 arg1);
extern void *FreeAgents_Destroy(void *arg0, s32 arg1);
extern u32 fn_1_6391BC(void *a, u8 *b);
extern u32 fn_1_6391C4(void);
extern void fn_1_639220(void *a, void *b, u8 *c, u8 *d);
extern void fn_1_6392A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void SeasonTirednessRules_AdjustRecovery(void *arg0, s32 *arg1);
extern int SeasonTirednessRules_CountMatches(void);
extern void SeasonTirednessRules_GetFatigueSteps(void);
extern void* SeasonTirednessRules_GetCondition(void* arg0, void* arg1);
extern int SeasonTirednessRules_DoMinorsRecover(void);
extern void SeasonTirednessRules_RecoverExtra(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4);
extern s32 SeasonTirednessRules_Destroy(s32 arg0, int arg1);
extern void fn_1_639A08(void);
extern void SeasonCelebration_StepWait(void);
void *lbl_1_data_1562D0[6] = {
    0, 0, (void *)CpuTradeBase_Destroy, (void *)fn_1_633D14, (void *)fn_1_633D1C, (void *)fn_1_633D24
};

extern s32 CpuTrade_Destroy(s32 arg0, int arg1);
extern s32 CpuTrade_IsNeededToday(void);
#pragma cplusplus on
struct Pk9Cpp;
extern "C" Pk9Cpp CpuTrade_RunTeam(void *arg1);
#pragma cplusplus reset
extern void fn_1_40A990(void);
void *lbl_1_data_1562E8[12] = {
    0, 0, (void *)CpuTrade_Destroy, (void *)fn_1_633D14, (void *)fn_1_633D1C, (void *)fn_1_633D24,
    (void *)CpuTrade_CanGivePlayer, (void *)fn_1_635D68, (void *)fn_1_40A990, (void *)CpuTrade_IsNeededToday,
    (void *)CpuTrade_RunTeam, 0
};
void *lbl_1_data_156318[8] = {
    0, 0, (void *)CpuTradePicker_Destroy, (void *)fn_1_633D14, (void *)fn_1_633D1C, (void *)fn_1_633D24,
    (void *)CpuTrade_CanGivePlayer, (void *)fn_1_635D68
};
void *lbl_1_data_156338[8] = {
    0, 0, (void *)fn_1_635DB4, (void *)fn_1_633D14, (void *)fn_1_633D1C, (void *)fn_1_633D24,
    (void *)CpuTrade_CanGivePlayer, 0
};
s32 lbl_1_data_156358[3] = { 0x80a0b, 0xc0e0000, 13 };
static s32 n61771C = 7;

#pragma function_align reset

extern int Math_LimitBottom(int, int);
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
void TeamHistory_AddWildCard(s32 arg0);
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
extern "C" void TeamHistory_AddDivisionTitle(s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
int TeamList_GetFirst();
int TeamList_GetTeamAtPosition();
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

s32 Postseason_GetSeriesTeamOfYear(u8 arg0, s32 arg1, s32 arg2);
s32 Postseason_GetWinsOfYear(u8 a, s32 b, s32 c);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset

extern s32 Postseason_GetTeamWins(u8, s32, s32);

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
extern "C" void TeamHistory_AddWildCard(s32 arg0);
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

extern void TeamRecord_GetGamesPlayed();
extern void TeamRecord_GetWinRateFloat();
extern void StandingsCalc_Get();
extern void StandingsCalc_SortTeams();
extern void Standings_SetQualifiedMark(s32 *);
extern void StandingsSortEntry_Init(void *);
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

extern s32 StandingsRow_IsTeam(void *, void *);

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
s32 Match_IsSeasonMode(void);
void *Season_GetUserTeam(void);
void *SeasonMessage_GetQueue(void);
}
#define B2D(p) (*(s8 *)((u8 *)(p) + 0x2d))

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

extern void ClubTeamMap_SetPosition(int *, int);
extern D8008_Node *ClubTeamMap_FindTreeEntry(D8008_Tree *, void *);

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

extern void Contract_SetYears(void *, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Pad620834 { char pad[0x34D0]; };
struct Obj620834 : Pad620834 {
    virtual void vf08(s32); virtual void vf0C(s32, void *); virtual void vf10(void *); virtual void vf14(void *);
};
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

void Trade_NoteMove(void *, s32, s32);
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

extern u8 Roster_GetSlotLevel(void *);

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

extern "C" void PlayerSearch_RemoveCandidate(void *, u16);
extern "C" int PlayerWorth_Calc(void *, int, int);
#pragma peephole off

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus reset

extern u8 Roster_CountFielders(void *);
extern u8 Roster_CountPitchers(void *);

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

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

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
int TeamList_ArePositionsEqual(void *, void *);
void *TeamList_MovePrev(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 lbl_1_data_155BE8[];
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
extern "C" void Season_ClearPlayerTables(void);
#define DEL62B(p) if (p) { delete p; p = 0; }
#define G (*g)

#pragma cplusplus reset

void* Season_GetCalendar(void);

void* SeasonMessage_GetQueue(void);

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

s32 Trade_SwapTwoPlayers(void *arg0, void *arg1, void *arg2);
s32 Roster_MovePlayerToTeam(void *arg0, s32 team, u16 id);
u16 Contract_GetTeamDays(void);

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

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Memory_Sort(void *, s32, s32, void *);

extern void TeamIdListIter_Assign(void *, void *);

extern s32 Season_GetPhaseAt();

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);

#pragma cplusplus reset

void TeamMonth_AddRuns(s32 arg0, u32 arg1, s32 arg2);
void TeamWeek_AddRuns(s32 arg0, s32 arg1);
void TeamMonth_AddRunsAllowed(s32 arg0, u32 arg1, s32 arg2);
void TeamWeek_AddRunsAllowed(s32 arg0, s32 arg1);
void TeamMonth_AddWin(s32 arg0, u32 arg1);
void TeamWeek_AddWin(s32 arg0);
void TeamMonth_AddLoss(s32 arg0, u32 arg1);
void TeamWeek_AddLoss(s32 arg0);

extern s32 Season_GetClubId(u32);

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

/* Adds a win of a team against one of an East division. */
void TeamStats_AddWinVsEast(s32 arg0) {
    Unk5BD834 *p = (Unk5BD834 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->a + 1;
    p->a = (n < 999) ? n : 999;
}

/* Gives a team's wins against the East divisions. */
u32 TeamStats_GetWinsVsEast(s32 arg0) {
    Unk5BD834 *p = (Unk5BD834 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->a;
}

/* Adds a loss of a team against one of an East division. */
void TeamStats_AddLossVsEast(s32 arg0) {
    Unk5BD834 *p = (Unk5BD834 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->b + 1;
    p->b = (n < 999) ? n : 999;
}

u32 TeamStats_GetLossesVsEast(s32 arg0) {
    Unk5BD834 *p = (Unk5BD834 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->b;
}

/* Adds a win of a team against one of a Central division. */
void TeamStats_AddWinVsCentral(s32 arg0) {
    Unk5BD834 *p = (Unk5BD834 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->c + 1;
    p->c = (n < 999) ? n : 999;
}

/* Gives a team's wins against the Central divisions. */
u32 TeamStats_GetWinsVsCentral(s32 arg0) {
    Unk5BD834 *p = (Unk5BD834 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->c;
}

/* Adds a loss of a team against one of a Central division. */
void TeamStats_AddLossVsCentral(s32 arg0) {
    Unk5BD944 *p = (Unk5BD944 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->a + 1;
    p->a = (n < 999) ? n : 999;
}

u32 TeamStats_GetLossesVsCentral(s32 arg0) {
    Unk5BD944 *p = (Unk5BD944 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->a;
}

/* Adds a win of a team against one of a West division. */
void TeamStats_AddWinVsWest(s32 arg0) {
    Unk5BD944 *p = (Unk5BD944 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->b + 1;
    p->b = (n < 999) ? n : 999;
}

/* Gives a team's wins against the West divisions. */
u32 TeamStats_GetWinsVsWest(s32 arg0) {
    Unk5BD944 *p = (Unk5BD944 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->b;
}

/* Adds a loss of a team against one of a West division. */
void TeamStats_AddLossVsWest(s32 arg0) {
    Unk5BDA14 *p = (Unk5BDA14 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->c + 1;
    p->c = (n < 999) ? n : 999;
}

u32 TeamStats_GetLossesVsWest(s32 arg0) {
    Unk5BDA14 *p = (Unk5BDA14 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->c;
}

/* Adds a win of a team against one of the National League. */
void TeamStats_AddWinVsNational(s32 arg0) {
    Unk5BDE6C *p = (Unk5BDE6C *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->d + 1;
    p->d = (n < 999) ? n : 999;
}

/* Gives a team's wins against the National League. */
u32 TeamStats_GetWinsVsNational(s32 arg0) {
    Unk5BDE6C *p = (Unk5BDE6C *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->d;
}

/* Adds a loss of a team against one of the National League. */
void TeamStats_AddLossVsNational(s32 arg0) {
    Unk5BDF48 *p = (Unk5BDF48 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->a + 1;
    p->a = (n < 999) ? n : 999;
}

extern void *memset(void *, int, unsigned long);
u32 TeamStats_GetLossesVsNational(s32 arg0) {
    Unk5BDF48 *p = (Unk5BDF48 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->a;
}

/* Adds a win of a team against one of the American League. */
void TeamStats_AddWinVsAmerican(s32 arg0) {
    Unk5BDA14 *p = (Unk5BDA14 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->d + 1;
    p->d = (n < 999) ? n : 999;
}

/* Gives a team's wins against the American League. */
u32 TeamStats_GetWinsVsAmerican(s32 arg0) {
    Unk5BDA14 *p = (Unk5BDA14 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->d;
}

/* Adds a loss of a team against one of the American League. */
void TeamStats_AddLossVsAmerican(s32 arg0) {
    Unk5BDE6C *p = (Unk5BDE6C *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->c + 1;
    p->c = (n < 999) ? n : 999;
}

u32 TeamStats_GetLossesVsAmerican(s32 arg0) {
    Unk5BDE6C *p = (Unk5BDE6C *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->c;
}

/* Puts to zero a team's figures of the week. */
void TeamWeek_Clear(s32 arg0) {
    u8 *p = (u8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    memset(p + 0x54, 0, 8);
}

/* Adds a win of the week to a team. */
void TeamWeek_AddWin(s32 arg0) {
    Unk5BDF00 *p = (Unk5BDF00 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->a + 1;
    p->a = (n < 99) ? n : 99;
}

u32 TeamWeek_GetWins(s32 arg0) {
    Unk5BDF00 *p = (Unk5BDF00 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->a;
}

/* Adds a loss of the week to a team. */
void TeamWeek_AddLoss(s32 arg0) {
    Unk5BDF00 *p = (Unk5BDF00 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->b + 1;
    p->b = (n < 99) ? n : 99;
}

u32 TeamWeek_GetLosses(s32 arg0) {
    Unk5BDF00 *p = (Unk5BDF00 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->b;
}

/* Adds the runs scored in the week by a team. */
void TeamWeek_AddRuns(s32 arg0, s32 arg1) {
    L632_Cnt54 *p = (L632_Cnt54 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->v + arg1;
    p->v = (n < 0x3E7) ? n : 0x3E7;
}

/* Adds the runs allowed in the week by a team. */
void TeamWeek_AddRunsAllowed(s32 arg0, s32 arg1) {
    L632_Cnt54 *p = (L632_Cnt54 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->w + arg1;
    p->w = (n < 0x3E7) ? n : 0x3E7;
}

#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
static inline s32 Off63213C(u32 a) {
    s32 off = 0;
    if (a == 3) {
        off = 0;
    } else if (a >= 4 && a <= 10) {
        off = a - 4;
    }
    return off;
}
static inline s32 Min63213C(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 Min2_63213C(s32 v, s32 m) { s32 n = m; if (v < m) n = v; return n; }
static inline L632_Stat *Get63213C(s32 t, u32 a) {
    s32 off = 0;
    L632_Stat *p;
    if (a == 3) { off = 0; } else if (a >= 4 && a <= 10) { off = a - 4; }
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * t);
    return (L632_Stat *)((u8 *)p + off * 8);
}
/* Adds a win of the month to a team. */
void TeamMonth_AddWin(s32 arg0, u32 arg1) {
    s32 off = Off63213C(arg1);
    L632_Stat *p;
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    p = (L632_Stat *)((u8 *)p + off * 8);
    p->u0 = Min63213C(p->u0 + 1, 0x63);
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
/* Gives a team's wins in a month. */
u32 TeamMonth_GetWins(s32 arg0, u32 arg1) {
    s32 off = 0;
    L632_Stat *p;
    if (arg1 == 3) {
        off = 0;
    } else if (arg1 >= 4 && arg1 <= 10) {
        off = arg1 - 4;
    }
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    p = (L632_Stat *)((u8 *)p + off * 8);
    return p->u0;
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
static inline s32 Off632204(u32 a) {
    s32 off = 0;
    if (a == 3) {
        off = 0;
    } else if (a >= 4 && a <= 10) {
        off = a - 4;
    }
    return off;
}
static inline s32 Min632204(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 Min2_632204(s32 v, s32 m) { s32 n = m; if (v < m) n = v; return n; }
static inline L632_Stat *Get632204(s32 t, u32 a) {
    s32 off = 0;
    L632_Stat *p;
    if (a == 3) { off = 0; } else if (a >= 4 && a <= 10) { off = a - 4; }
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * t);
    return (L632_Stat *)((u8 *)p + off * 8);
}
/* Adds a loss of the month to a team. */
void TeamMonth_AddLoss(s32 arg0, u32 arg1) {
    s32 off = Off632204(arg1);
    L632_Stat *p;
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    p = (L632_Stat *)((u8 *)p + off * 8);
    p->x = Min632204(p->x + 1, 0x63);
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
/* Gives a team's losses in a month. */
u32 TeamMonth_GetLosses(s32 arg0, u32 arg1) {
    s32 off = 0;
    L632_Stat *p;
    if (arg1 == 3) {
        off = 0;
    } else if (arg1 >= 4 && arg1 <= 10) {
        off = arg1 - 4;
    }
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    p = (L632_Stat *)((u8 *)p + off * 8);
    return p->x;
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
static inline s32 Off6322CC(u32 a) {
    s32 off = 0;
    if (a == 3) {
        off = 0;
    } else if (a >= 4 && a <= 10) {
        off = a - 4;
    }
    return off;
}
static inline s32 Min6322CC(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 Min2_6322CC(s32 v, s32 m) { s32 n = m; if (v < m) n = v; return n; }
static inline L632_Stat *Get6322CC(s32 t, u32 a) {
    s32 off = 0;
    L632_Stat *p;
    if (a == 3) { off = 0; } else if (a >= 4 && a <= 10) { off = a - 4; }
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * t);
    return (L632_Stat *)((u8 *)p + off * 8);
}
/* Adds the runs scored in a month by a team. */
void TeamMonth_AddRuns(s32 arg0, u32 arg1, s32 arg2) {
    s32 off = Off6322CC(arg1);
    L632_Stat *p;
    p = (L632_Stat *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    p = (L632_Stat *)((u8 *)p + off * 8);
    p->y = Min6322CC(p->y + arg2, 0x3E7);
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma push
#pragma opt_optimizecontrolflow off
/* Gives the runs a team has scored in a month. */
u32 TeamMonth_GetRuns(s32 arg0, u32 arg1) {
    s32 off = 0;
    L632_Tbl *p;
    if (arg1 == 3) {
        off = 0;
    } else if (arg1 >= 4 && arg1 <= 10) {
        off = arg1 - 4;
    }
    p = (L632_Tbl *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->e[off].f;
}

/* Adds the runs allowed in a month by a team. */
void TeamMonth_AddRunsAllowed(s32 arg0, u32 arg1, s32 arg2) {
    s32 off = 0;
    L632_Tbl *p;
    s32 r;
    if (arg1 == 3) {
        off = 0;
    } else if (arg1 >= 4 && arg1 <= 10) {
        off = arg1 - 4;
    }
    p = (L632_Tbl *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    r = p->e[off].g;
    r += arg2;
    p->e[off].g = r < 999 ? r : 999;
}
#pragma pop

#pragma opt_optimizecontrolflow off
/* Gives the runs a team has allowed in a month. */
u32 TeamMonth_GetRunsAllowed(s32 arg0, u32 arg1) {
    s32 off = 0;
    L632_Tbl *p;
    if (arg1 == 3) {
        off = 0;
    } else if (arg1 >= 4 && arg1 <= 10) {
        off = arg1 - 4;
    }
    p = (L632_Tbl *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->e[off].g;
}

/* Works out the share of games a team won in a month. */
s32 TeamMonth_GetWinRate(s32 arg0, u32 arg1) {
    s32 off = 0;
    u32 *p;
    u32 a, b;
    if (arg1 == 3) {
        off = 0;
    } else if (arg1 >= 4 && arg1 <= 10) {
        off = arg1 - 4;
    }
    p = (u32 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    p = (u32 *)((u8 *)p + off * 8);
    a = p[0x24 / 4] >> 25;
    b = (p[0x24 / 4] >> 18) & 0x7F;
    return Stats_CalcRate(a, a + b);
}
#pragma opt_optimizecontrolflow reset
s32 TeamHistory_GetTotalDivisionTitles(s32 arg0) {
    u32 *p = (u32 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return (p[0x5C / 4] >> 25) + (p[0x64 / 4] >> 25);
}

u32 TeamHistory_GetTotalPennants(s32 arg0) {
    L632_Bits *p = (L632_Bits *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->a + p->b;
}

s32 TeamHistory_GetTotalWorldSeries(s32 arg0) {
    u32 *p = (u32 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return ((p[0x5C / 4] >> 11) & 0x7F) + ((p[0x64 / 4] >> 11) & 0x7F);
}

s32 TeamHistory_GetTotalWildCards(s32 arg0) {
    u32 *p = (u32 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return ((p[0x5C / 4] >> 4) & 0x7F) + ((p[0x64 / 4] >> 4) & 0x7F);
}

u32 TeamHistory_GetTotalWins(s32 arg0) {
    u8 *p = (u8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return (*(u32 *)(p + 0x60) >> 18) + (*(u32 *)(p + 0x68) >> 18);
}

u32 TeamHistory_GetTotalLosses(s32 arg0) {
    Unk6325A8 *p = (Unk6325A8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->b0 + p->b1;
}

#pragma opt_propagation off
/* Works out a team's share of wins with those before the season and those of now. */
void TeamHistory_GetWinRate(s32 arg0) {
    Unk6325A8 *p = (Unk6325A8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    u32 a = p->a0 + p->a1;
    u32 b = p->b0 + p->b1;
    Stats_CalcRateFloat(a, a + b);
}
#pragma opt_propagation reset
/* Adds a division title to a team. */
void TeamHistory_AddDivisionTitle(s32 arg0) {
    Unk632618 *p = (Unk632618 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->a + 1;
    p->a = (n < 99) ? n : 99;
}

u32 TeamHistory_GetDivisionTitles(s32 arg0) {
    Unk632618 *p = (Unk632618 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->a;
}

/* Adds a league championship to a team. */
void TeamHistory_AddPennant(s32 arg0) {
    Unk632618 *p = (Unk632618 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->b + 1;
    p->b = (n < 99) ? n : 99;
}

u32 TeamHistory_GetPennants(s32 arg0) {
    Unk632618 *p = (Unk632618 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->b;
}

/* Adds a World Series to a team. */
void TeamHistory_AddWorldSeries(s32 arg0) {
    Unk632618 *p = (Unk632618 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->c + 1;
    p->c = (n < 99) ? n : 99;
}

u32 TeamHistory_GetWorldSeries(s32 arg0) {
    Unk632618 *p = (Unk632618 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->c;
}

/* Adds a wild card to a team. */
void TeamHistory_AddWildCard(s32 arg0) {
    Unk632618 *p = (Unk632618 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->d + 1;
    p->d = (n < 99) ? n : 99;
}

u32 TeamHistory_GetWildCards(s32 arg0) {
    Unk632618 *p = (Unk632618 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->d;
}

/* Adds a win to a team's total of all the years. */
void TeamHistory_AddWin(s32 arg0) {
    Unk6327B8 *p = (Unk6327B8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->a + 1;
    p->a = (n < 9999) ? n : 9999;
}

u32 TeamHistory_GetWins(s32 arg0) {
    Unk6327B8 *p = (Unk6327B8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->a;
}

/* Adds a loss to a team's total of all the years. */
void TeamHistory_AddLoss(s32 arg0) {
    Unk6327B8 *p = (Unk6327B8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->b + 1;
    p->b = (n < 9999) ? n : 9999;
}

u32 TeamHistory_GetLosses(s32 arg0) {
    Unk6327B8 *p = (Unk6327B8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->b;
}

/* Adds the home runs of a match to a team's total of all the years. */
void TeamHistory_AddHomeRuns(s32 arg0, s32 arg1) {
    Unk6328F0 *p = (Unk6328F0 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    s32 n = p->a + arg1;
    p->a = (n < 9999) ? n : 9999;
}

u32 TeamHistory_GetHomeRuns(s32 arg0) {
    Unk6328F0 *p = (Unk6328F0 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->a;
}

/* Keeps a team's longest winning streak. */
void TeamHistory_SetWinStreak(s32 arg0, s32 arg1) {
    Unk6328F0 *p = (Unk6328F0 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    p->c = (arg1 < 999) ? arg1 : 999;
}

u32 TeamHistory_GetWinStreak(s32 arg0) {
    Unk6328F0 *p = (Unk6328F0 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->c;
}

/* Keeps a team's longest losing streak. */
void TeamHistory_SetLossStreak(s32 arg0, s32 arg1) {
    Unk6325A8 *p = (Unk6325A8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    p->c = (arg1 < 999) ? arg1 : 999;
}

u32 TeamHistory_GetLossStreak(s32 arg0) {
    Unk6325A8 *p = (Unk6325A8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p->c;
}

/* Keeps the match with most hits of a team, with its day and rival. */
void TeamHistory_CheckMostHits(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    L632_Rec10 *p = (L632_Rec10 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    if (p->c >= (u32)arg4) {
        return;
    }
    p->c = (arg4 < 0x63) ? arg4 : 0x63;
    p->a = (arg1 < 0x63) ? arg1 : 0x63;
    p->b = (arg2 < 0x63) ? arg2 : 0x63;
    p->d = arg3;
    p->flag = 1;
}

void *TeamHistory_GetMostHits(s32 arg0) {
    u8 *p = (u8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p + 0x10;
}

/* Keeps the match with most home runs of a team, with its day and rival. */
void TeamHistory_CheckMostHomeRuns(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    L632_Rec14 *p = (L632_Rec14 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    if (p->c >= (u32)arg4) {
        return;
    }
    p->c = (arg4 < 0x63) ? arg4 : 0x63;
    p->a = (arg1 < 0x63) ? arg1 : 0x63;
    p->b = (arg2 < 0x63) ? arg2 : 0x63;
    p->d = arg3;
    p->flag = 1;
}

void *TeamHistory_GetMostHomeRuns(s32 arg0) {
    u8 *p = (u8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p + 0x14;
}

/* Keeps the match with most runs of a team, with its day and rival. */
void TeamHistory_CheckMostRuns(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    L632_Rec18 *p = (L632_Rec18 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    if (p->c >= (u32)arg4) {
        return;
    }
    p->c = (arg4 < 0x63) ? arg4 : 0x63;
    p->a = (arg1 < 0x63) ? arg1 : 0x63;
    p->b = (arg2 < 0x63) ? arg2 : 0x63;
    p->d = arg3;
    p->flag = 1;
}

void *TeamHistory_GetMostRuns(s32 arg0) {
    u8 *p = (u8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p + 0x18;
}

/* Keeps the match with most runs allowed by a team, with its day and rival. */
void TeamHistory_CheckMostRunsAllowed(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    L632_Rec1C *p = (L632_Rec1C *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    if (p->c >= (u32)arg4) {
        return;
    }
    p->c = (arg4 < 0x63) ? arg4 : 0x63;
    p->a = (arg1 < 0x63) ? arg1 : 0x63;
    p->b = (arg2 < 0x63) ? arg2 : 0x63;
    p->d = arg3;
    p->flag = 1;
}

void *TeamHistory_GetMostRunsAllowed(s32 arg0) {
    u8 *p = (u8 *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return p + 0x1c;
}

void fn_1_632C48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    L632_Slot *p = (L632_Slot *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    if (p->c >= (u32)arg4) {
        return;
    }
    p->c = (arg4 < 0x63) ? arg4 : 0x63;
    p->a = (arg1 < 0x63) ? arg1 : 0x63;
    p->b = (arg2 < 0x63) ? arg2 : 0x63;
    p->d = arg3;
    p->flag = 1;
}

L632_Slot *fn_1_632CD0(s32 arg0) {
    L632_Slot *p = (L632_Slot *)(gTeamHistory + gTeamHistorySize[0] * arg0);
    return (L632_Slot *)&p->pad[8];
}

/* Tells the last year a team won the World Series. */
u32 TeamHistory_GetLastWorldSeries(s32 arg0) {
    u32 r = 0;
    if (Season_IsArrangePlace() == 0) {
        r = Season_GetClubId(arg0);
        r = (u16)fn_1_CD8DC(ClubData_Get(), r);
        if (r == 0xFFFF) {
            r = 0;
        }
    }
    if (r < TeamHistory_FindLastWorldSeries(arg0)) {
        r = TeamHistory_FindLastWorldSeries(arg0);
    }
    return r;
}

/* Finds the last season played in which a team won the World Series. */
u32 TeamHistory_FindLastWorldSeries(s32 arg0) {
    s32 r = 0;
    s32 i = Season_GetYear(Season_GetCalendar()) - 1;
    s32 j = Season_GetYearIndex() - 1;
    for (; j >= 0; i--, j--) {
        L632_Ent *e = Postseason_GetSeriesOfYear((u8)j, 6);
        if (e->sel != 2 && e->v[e->sel] == arg0) {
            r = i;
            break;
        }
    }
    return r;
}

extern u32 fn_1_CD904(void *, s32);
/* Counts how many World Series in a row a team has won. */
s32 TeamHistory_CountWorldSeriesRun(s32 arg0) {
    s32 i;
    s32 total = 0;
    for (i = Season_GetYearIndex() - 1; i >= 0; i--) {
        L632_Ent *e = Postseason_GetSeriesOfYear((u8)i, 6);
        if (e->sel == 2) {
            continue;
        }
        if (e->v[e->sel] != arg0) {
            break;
        }
        total++;
    }
    if (i < 0 && Season_IsArrangePlace(arg0) == 0) {
        s32 r = Season_GetClubId(arg0);
        total += (u16)fn_1_CD904(ClubData_Get(), r);
    }
    return total;
}

extern u32 fn_1_CD92C(void *, s32);
u32 TeamHistory_FindLastPennant(s32);
/* Tells the last year a team won its league. */
u32 TeamHistory_GetLastPennant(s32 arg0) {
    u32 r = 0;
    if (Season_IsArrangePlace() == 0) {
        r = Season_GetClubId(arg0);
        r = (u16)fn_1_CD92C(ClubData_Get(), r);
        if (r == 0xFFFF) {
            r = 0;
        }
    }
    if (r < TeamHistory_FindLastPennant(arg0)) {
        r = TeamHistory_FindLastPennant(arg0);
    }
    return r;
}

/* Finds the last season played in which a team won its league. */
u32 TeamHistory_FindLastPennant(s32 arg0) {
    s32 r = 0;
    s32 i = Season_GetYear(Season_GetCalendar()) - 1;
    s32 n;
    s32 j;
    s32 c = Team_GetLeague((void *)arg0);
    n = 5;
    if (c == 0) {
        n = 4;
    }
    for (j = Season_GetYearIndex() - 1; j >= 0; j--) {
        L632_Ent *e = Postseason_GetSeriesOfYear((u8)j, n);
        if (e->sel == 2) {
            continue;
        }
        if (e->v[e->sel] == arg0) {
            r = i;
            break;
        }
        i--;
    }
    return r;
}

extern u32 fn_1_CD954(void *, s32);
/* Counts how many times in a row a team has won its league. */
s32 TeamHistory_CountPennantRun(s32 arg0) {
    s32 i;
    s32 total = 0;
    s32 k;
    i = Season_GetYearIndex() - 1;
    if (Team_GetLeague((void *)arg0) == 0) {
        k = 4;
    } else {
        k = 5;
    }
    for (; i >= 0; i--) {
        L632_Ent *e = Postseason_GetSeriesOfYear((u8)i, k);
        if (e->sel == 2) {
            continue;
        }
        if (e->v[e->sel] != arg0) {
            break;
        }
        total++;
    }
    if (i < 0 && Season_IsArrangePlace(arg0) == 0) {
        i = Season_GetClubId(arg0);
        total += (u16)fn_1_CD954(ClubData_Get(), i);
    }
    return total;
}

extern u32 fn_1_CD97C(void *, s32);
u32 TeamHistory_FindLastChampionship(s32);
/* Tells the last year a team reached the league championship. */
u32 TeamHistory_GetLastChampionship(s32 arg0) {
    u32 r = 0;
    if (Season_IsArrangePlace() == 0) {
        r = Season_GetClubId(arg0);
        r = (u16)fn_1_CD97C(ClubData_Get(), r);
        if (r == 0xFFFF) {
            r = 0;
        }
    }
    if (r < TeamHistory_FindLastChampionship(arg0)) {
        r = TeamHistory_FindLastChampionship(arg0);
    }
    return r;
}

#pragma use_lmw_stmw on
/* Finds the last season played in which a team reached the league championship. */
u32 TeamHistory_FindLastChampionship(s32 arg0) {
    s32 r = 0;
    s32 kind = Team_GetLeague((void *)arg0);
    s32 a;
    s32 b;
    Season_GetCalendar();
    a = Season_GetYear() - 1;
    b = Season_GetYearIndex() - 1;
    for (; b >= 0; a--, b--) {
        if (kind == 0) {
            if (arg0 == Postseason_GetSeriesTeamOfYear((u8)b, 4, 0) || arg0 == Postseason_GetSeriesTeamOfYear((u8)b, 4, 1)) {
                r = a;
                break;
            }
        } else if (kind == 1) {
            if (arg0 == Postseason_GetSeriesTeamOfYear((u8)b, 5, 0) || arg0 == Postseason_GetSeriesTeamOfYear((u8)b, 5, 1)) {
                r = a;
                break;
            }
        }
    }
    return r;
}

extern u32 fn_1_CD9A4(void *, s32);
#pragma use_lmw_stmw on
/* Counts how many years in a row a team has reached the league championship. */
s32 TeamHistory_CountChampionshipRun(s32 arg0) {
    s32 total = 0;
    s32 i = Season_GetYearIndex() - 1;
    s32 kind = Team_GetLeague((void *)arg0);
    for (; i >= 0; i--) {
        if (kind == 0) {
            if (arg0 != Postseason_GetSeriesTeamOfYear((u8)i, 4, 0) && arg0 != Postseason_GetSeriesTeamOfYear((u8)i, 4, 1)) {
                break;
            }
        } else if (kind == 1) {
            if (arg0 != Postseason_GetSeriesTeamOfYear((u8)i, 5, 0) && arg0 != Postseason_GetSeriesTeamOfYear((u8)i, 5, 1)) {
                break;
            }
        }
        total++;
    }
    if (i < 0 && Season_IsArrangePlace(arg0) == 0) {
        kind = Season_GetClubId(arg0);
        total += (u16)fn_1_CD9A4(ClubData_Get(), kind);
    }
    return total;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

extern u32 fn_1_CD9CC(void *, s32);
extern u8 *gMatch;
extern s32 Match_IsSeasonMode(void);
u32 TeamHistory_FindLastPostseason(s32);
/* Tells the last year a team qualified for the postseason. */
u32 TeamHistory_GetLastPostseason(s32 arg0) {
    u32 r = 0;
    if (Season_IsArrangePlace() == 0) {
        r = Season_GetClubId(arg0);
        r = (u16)fn_1_CD9CC(ClubData_Get(), r);
        if (r == 0xFFFF) {
            r = 0;
        }
    }
    if (r < TeamHistory_FindLastPostseason(arg0)) {
        r = TeamHistory_FindLastPostseason(arg0);
    }
    return r;
}

/* Finds the last season in which a team qualified for the postseason. */
u32 TeamHistory_FindLastPostseason(s32 arg0) {
    s32 r = 0;
    s32 i = Season_GetYear(Season_GetCalendar());
    s32 j = Season_GetYearIndex();
    for (; j >= 0; i--, j--) {
        if (Postseason_HasTeamQualified((u8)j, arg0) != 0) {
            r = i;
            break;
        }
    }
    return r;
}

/* Counts how many years in a row a team has qualified for the postseason. */
s32 TeamHistory_CountPostseasonRun(s32 arg0) {
    s32 i;
    s32 total = 0;
    for (i = Season_GetYearIndex() - 1; i >= 0; i--) {
        if (Postseason_HasTeamQualified((u8)i, arg0) == 0) {
            break;
        }
        total++;
    }
    if (TeamHistory_ShouldAddClubRun(i, arg0) != 0) {
        s32 r = Season_GetClubId(arg0);
        total += (u16)fn_1_CD9F4(ClubData_Get(), r);
    }
    return total;
}
s32 Season_IsRegularSeasonDay(void);
s32 Season_IsTiebreakerGame(void);
s32 Season_GetYearIndex(void);
s32 MatchTeam_GetSeasonTeam();
s32 StandingsRow_IsTeam(void *, void *);
void TeamIdListIter_Init(void *);
void TeamIdList_Add(void *, void *);
void TeamIdList_Begin(void *, void *);
void TeamIdListIter_Assign(void *, void *);
void TeamIdList_End(void *, void *);
s32 TeamIdListIter_AreDifferent(void *, void *);
u32 TeamIdList_GetCount(void *);
typedef struct { u8 p0[0x803]; u8 f803; u8 p1[0x89C - 0x804]; } T633548;
typedef struct { u8 p0[0x6D8]; T633548 t[2]; } G633548;
#pragma use_lmw_stmw on
/* Tells which team wins its division with the result the match has now. */
s32 SeasonMatch_GetDivisionClincher(void *self, s32 arg) {
    s32 n;
    u8 *p;
    T633548 *a;
    T633548 *b;
    u8 *list;
    s32 cnt;
    s32 i;
    u8 *g;
    s32 c[0x4A];
    s32 it[2];
    s32 t18[2];
    s32 t10[2];
    s32 t;
    if (Match_IsSeasonMode() == 0) return 0x2C;
    if (Season_IsRegularSeasonDay() == 0 && Season_IsTiebreakerGame() == 0) return 0x2C;
    g = gMatch;
    b = (T633548 *)(g + 0xF74);
    a = (T633548 *)(g + 0x6D8);
    if (a->f803 == b->f803) return 0x2C;
    n = (u8)((u8 (*)(void *, s32))Standings_GetMagicNumber)(self, arg);
    if (n <= 0) return 0x2C;
    list = ((u8 *(*)(u8, void *, s32))Standings_GetDivisionRow)((u8)Season_GetYearIndex(), self, arg);
    if (n == 0xC8) {
        ((s32 (*)())TeamIdList_Create)(c);
        TeamIdListIter_Init(it);
        cnt = 0;
        for (i = 0, p = list; p[1] == 1 && (u32)i < ((u32 (*)(void *, s32))Season_CountDivisionTeams)(self, arg); list += 4, p += 4, i++) {
            t = ((s32 (*)(u8 *))StandingsRow_GetTeam)(list);
            TeamIdList_Add(c, &t);
        }
        TeamIdList_Begin(t18, c);
        TeamIdListIter_Assign(it, t18);
        while (TeamIdListIter_AreDifferent(it, (TeamIdList_End(t10, c), t10)) && cnt < 2) {
            s32 j;
            for (j = 0; j < 2; j++) {
                if (*((s32 *(*)(void *))TeamIdListIter_GetItem)(it) == ((s32 (*)(T633548 *))MatchTeam_GetSeasonTeam)(&((G633548 *)gMatch)->t[j])) { cnt++; break; }
            }
            ((s32 (*)())TeamIdListIter_Next)(it);
        }
        if (cnt == 0) {
            ((s32 (*)())TeamIdList_Destroy)(c, -1);
            return 0x2C;
        }
        if (TeamIdList_GetCount(c) == 2 && cnt == 2) {
            s32 r;
            if (0xA2 - ((u32 (*)(s32))TeamRecord_GetGamesPlayed)(((s32 (*)(T633548 *))MatchTeam_GetSeasonTeam)(a)) != 1 || 0xA2 - ((u32 (*)(s32))TeamRecord_GetGamesPlayed)(((s32 (*)(T633548 *))MatchTeam_GetSeasonTeam)(b)) != 1) {
                ((s32 (*)())TeamIdList_Destroy)(c, -1);
                return 0x2C;
            }
            if (a->f803 > b->f803) r = ((s32 (*)(T633548 *))MatchTeam_GetSeasonTeam)(a);
            else r = ((s32 (*)(T633548 *))MatchTeam_GetSeasonTeam)(b);
            ((s32 (*)())TeamIdList_Destroy)(c, -1);
            return r;
        }
        ((s32 (*)())TeamIdList_Destroy)(c, -1);
        return 0x2C;
    } else {
        s32 wins = 0;
        s32 j;
        for (j = 0; j < 2; j++) {
            T633548 *x = &((G633548 *)gMatch)->t[j];
            T633548 *y = &((G633548 *)gMatch)->t[!j];
            if (StandingsRow_IsTeam(list, (void *)((s32 (*)(T633548 *))MatchTeam_GetSeasonTeam)(x))) {
                if (x->f803 > y->f803) wins++;
            } else if (StandingsRow_IsTeam(list + 4, (void *)((s32 (*)(T633548 *))MatchTeam_GetSeasonTeam)(x)) && list[5] != list[9] && x->f803 < y->f803) {
                wins++;
            }
        }
        if (n - wins <= 0) return ((s32 (*)(u8 *))StandingsRow_GetTeam)(list);
    }
    return 0x2C;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
/* Tells whether the team ahead in the match wins its first round series with it. */
s32 SeasonMatch_GetFirstRoundClincher(s32 which) {
    void *obj;
    s32 id;
    s32 pos;
    s32 side;
    if (Match_IsSeasonMode() == 0) {
        return 0x2C;
    }
    obj = *(void **)(gMatch + 0x78);
    if (obj == 0) {
        return 0x2C;
    }
    id = ((s32 (*)(void *))MatchTeam_GetSeasonTeam)(obj);
    pos = 0;
    side = 0;
    if (which == 0) {
        if (id == Postseason_GetSeriesTeamOfYear(Season_GetYearIndex(), 0, 0)) {
            side = 0;
            pos = 0;
        } else if (id == Postseason_GetSeriesTeamOfYear(Season_GetYearIndex(), 0, 1)) {
            side = 0;
            pos = 1;
        } else if (id == Postseason_GetSeriesTeamOfYear(Season_GetYearIndex(), 1, 0)) {
            side = 1;
            pos = 0;
        } else if (id == Postseason_GetSeriesTeamOfYear(Season_GetYearIndex(), 1, 1)) {
            side = 1;
            pos = 1;
        } else {
            return 0x2C;
        }
    } else if (which == 1) {
        if (id == Postseason_GetSeriesTeamOfYear(Season_GetYearIndex(), 2, 0)) {
            side = 2;
            pos = 0;
        } else if (id == Postseason_GetSeriesTeamOfYear(Season_GetYearIndex(), 2, 1)) {
            side = 2;
            pos = 1;
        } else if (id == Postseason_GetSeriesTeamOfYear(Season_GetYearIndex(), 3, 0)) {
            side = 3;
            pos = 0;
        } else if (id == Postseason_GetSeriesTeamOfYear(Season_GetYearIndex(), 3, 1)) {
            side = 3;
            pos = 1;
        } else {
            return 0x2C;
        }
    }
    if (Postseason_GetWinsOfYear(Season_GetYearIndex(), side, pos) != 2) {
        return 0x2C;
    }
    return id;
}
#pragma dont_inline reset

/* Tells whether the team ahead in the match wins its league with it. */
s32 SeasonMatch_GetPennantClincher(s32 arg) {
    s32 type;
    if (Match_IsSeasonMode() == 0) {
        return 0x2C;
    }
    if (*(void **)(gMatch + 0x78) == 0) {
        return 0x2C;
    }
    if (arg != Team_GetLeague((void *)MatchTeam_GetSeasonTeam(*(void **)(gMatch + 0x78)))) {
        return 0x2C;
    }
    switch (arg) {
    case 0:
        type = 4;
        break;
    case 1:
        type = 5;
        break;
    default:
        return 0x2C;
    }
    if (Postseason_GetTeamWins((u8)Season_GetYearIndex(), MatchTeam_GetSeasonTeam(*(void **)(gMatch + 0x78)), type) >= 3) {
        return MatchTeam_GetSeasonTeam(*(void **)(gMatch + 0x78));
    }
    return 0x2C;
}

/* Tells whether the team ahead in the match wins the World Series with it. */
s32 SeasonMatch_GetChampionClincher(void) {
    if (Match_IsSeasonMode() == 0) {
        return 0x2C;
    }
    if (*(void **)(gMatch + 0x78) == 0) {
        return 0x2C;
    }
    if (Postseason_GetTeamWins((u8)Season_GetYearIndex(), MatchTeam_GetSeasonTeam(*(void **)(gMatch + 0x78)), 6) >= 3) {
        return MatchTeam_GetSeasonTeam(*(void **)(gMatch + 0x78));
    }
    return 0x2C;
}

s32 TeamHistory_ShouldAddClubRun(s32 arg0, s32 arg1) {
    if (arg0 < 0 && Season_IsArrangePlace(arg1) == 0) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on
void TradeResult_Init(void *arg0) {
    *(s32 *)arg0 = 0x2C;
    *(s32 *)((char *)arg0 + 4) = 0x2C;
    *(u8 *)((char *)arg0 + 8) = 0;
}
#pragma dont_inline reset

extern void *lbl_1_data_1562D0[];
void *CpuTradeBase_Create(void *);
void *PlayerRanking_Create(void *);
void *CpuTradeBase_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1562D0);
    PlayerRanking_Create((char *)arg0 + 4);
    return arg0;
}

void PlayerRanking_Destroy(void *, s32);
void *CpuTradeBase_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        PlayerRanking_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int fn_1_633D14(void) {
    return 1;
}

s32 fn_1_633D1C(void) {
    return 0;
}

void fn_1_633D24(void) {
}
#pragma cplusplus on
extern "C" s32 Trade_CalcAcceptChance(void *arg0);
extern "C" void Trade_Make(s32 team);
extern "C" s32 TradeOffer_GetDaysLeft(void *arg0);
extern "C" s32 fn_1_605814(void);
extern "C" u16 Rand_TestPerMille(u16);
extern "C" s32 TradeOffer_IsTeamAsked(s32 arg0);
extern "C" s32 Trade_FindStar(void *arg0, s32 arg1, s32 arg2, u16 *arg3);
extern "C" void TradeNotice_SetPlayers(void *arg0, char *arg1, s32 arg2);
extern "C" s32 CpuTrade_MustAnswerNow(s32 arg0, s32 arg1);
typedef struct { u8 p0[4]; u16 v4; u8 p1[0xa]; s32 x10; s32 x14; } Msg633D28;
class F633D28 { public: virtual Msg633D28 *make(int id, int b); };
class O633D28 { public: virtual void a(); virtual int c(int t); virtual int d(); virtual void e(int x, int t); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline Msg633D28 *Make633D28(void *f, int id) { return ((F633D28 *)f)->make(id, 0); }
static inline int C633D28(void *o, int t) { return ((O633D28 *)o)->c(t); }
static inline int D633D28(void *o) { return ((O633D28 *)o)->d(); }
static inline void E633D28(void *o, int x, int t) { ((O633D28 *)o)->e(x, t); }
#pragma cplusplus reset

extern void *RosterPlan_GetTeam(void);
/* 1 when an offer was made; nobody looks at the answer */
#pragma ppc_iro_level 1
static inline s32 TryTrade633D28(Pk9 *self, void *obj) {
    s32 idx;
    static const s32 t[4] = { 0x3e8, 0x320, 0x258, 0x190 };
    s32 i;
    s32 other;
    s32 *list;
    s32 val;
    s32 team;
    u16 b;
    u16 a;
    u16 count;
    int x;
    TradeResult_Init(self);
    RosterPlan_GetShared();
    x = (int)RosterPlan_GetTeam();
    if (!TradeOffer_IsTeamAsked(x)) {
        return 0;
    }
    team = 0x2c;
    list = Season_GetTeamList();
    val = Season_CountTeams();
    for (i = 0; i < val; list++, i++) {
        idx = *list;
        if (idx != x && TradeOffer_GetPartner((void *)idx) == x) {
            team = idx;
        }
    }
    if (TradeOffer_GetDay((void *)team) == (s32)Season_GetToday()) {
        return 0;
    }
    if (!C633D28(obj, team)) {
        return 0;
    }
    {
        s32 k = TradeOffer_GetDaysLeft((void *)team);
        if (k < 0) {
            k = 0;
        }
        val = t[k];
    }
    if (CpuTrade_MustAnswerNow((int)obj, team)) {
        val = 1000;
    }
    if (!((s32 (*)(s32))Rand_TestPerMille)((s32)((u16)val))) {
        return 0;
    }
    self->c = 1;
    val = Trade_CalcAcceptChance((void *)team);
    val += D633D28(obj);
    other = (s32)Season_GetUserTeam();
    if (((s32 (*)(s32))Rand_TestPerMille)((s32)((u16)val))) {
        self->a = team;
        self->b = TradeOffer_GetPartner((void *)team);
        E633D28(obj, x, team);
        if (((s32 (*)(void))fn_1_605814)() != 1) {
            Msg633D28 *m;
            if (team == other) {
                TradeOffer_CountPlayers(0, (void *)team);
                if (TradeOffer_CountPlayers(1, (void *)team) > 0) {
                    count = 0;
                    if (Trade_FindStar(obj, 1, team, &count)) {
                        m = Make633D28(SeasonMessage_GetQueue(), 0x50);
                        m->v4 = count;
                    } else {
                        m = Make633D28(SeasonMessage_GetQueue(), 0x4b);
                    }
                    m->x10 = x;
                    TradeNotice_SetPlayers(obj, (char *)m, team);
                } else {
                    m = Make633D28(SeasonMessage_GetQueue(), 0x4c);
                    m->x10 = x;
                    TradeNotice_SetPlayers(obj, (char *)m, team);
                }
            } else {
                b = a = 0;
                if (Trade_FindStar(obj, 0, team, &a) && Trade_FindStar(obj, 1, team, &b)) {
                    s32 o0 = Team_GetLeague((void *)other);
                    s32 o1 = Team_GetDivision((void *)other);
                    s32 x0 = Team_GetLeague((void *)x);
                    s32 x1 = Team_GetDivision((void *)x);
                    int t0 = Team_GetLeague((void *)team);
                    s32 t1 = Team_GetDivision((void *)team);
                    if (o0 == x0 && o1 == x1) {
                        m = Make633D28(SeasonMessage_GetQueue(), 0x51);
                        m->x10 = x;
                        m->v4 = a;
                    } else if (o0 == t0 && o1 == t1) {
                        m = Make633D28(SeasonMessage_GetQueue(), 0x51);
                        m->x10 = team;
                        m->v4 = b;
                    } else {
                        m = Make633D28(SeasonMessage_GetQueue(), 0x52);
                        m->x10 = x;
                        m->x14 = team;
                    }
                    TradeNotice_SetPlayers(obj, (char *)m, team);
                }
            }
        }
        Trade_Make(team);
    } else {
        if (team == other) {
            DayEvents_AddUserFlag((u32 *)Season_GetChangeFlags(), 2);
            DayEvents_AddLeagueFlag((u32 *)Season_GetChangeFlags(), 2);
            if (((s32 (*)(void))fn_1_605814)() != 1) {
                Msg633D28 *m = Make633D28(SeasonMessage_GetQueue(), 0x4d);
                m->x10 = x;
                TradeNotice_SetPlayers(obj, (char *)m, team);
            }
        }
        TradeOffer_Cancel((void *)team);
    }
    return 1;
}
/* A team that has received a trade offer thinks about it today: it may accept, refuse or wait. */
void CpuTrade_AnswerOffer(Pk9 *self, void *obj) {
    TryTrade633D28(self, obj);
}
#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Tells whether an offer has to be answered today. */
s32 CpuTrade_MustAnswerNow(s32 arg0, s32 arg1) {
    s32 v = Season_GetDaysToRule(Season_GetCalendar(), 0);
    if (v - (s32)Season_GetToday() == 0) {
        return 1;
    }
    if (Trade_IsDeadlinePast(arg0) != 0) {
        return 1;
    }
    if (Season_GetPhaseAt(Season_GetCalendar(), Season_GetToday()) == 5) {
        if (TradeOffer_GetDay((void *)arg1) != (s32)Season_GetToday()) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether the end of trades of 31 July has passed. */
s32 Trade_IsDeadlinePast(s32 arg0) {
    return (u32)Season_GetDaysToEvent(Season_GetCalendar(), 0x14) >> 31;
}

/* Writes in a notice the players and money of each side of a trade. */
void TradeNotice_SetPlayers(void *arg0, char *arg1, s32 arg2) {
    s32 i;
    char *p = arg1 + 0x168;
    s32 j;
    s32 n;
    for (i = 0; i < 2; i++) {
        *(s32 *)(p + 0xA4) = TradeOffer_GetMoney(i, (void *)arg2);
        n = TradeOffer_CountPlayers(i, (void *)arg2);
        for (j = 0; j < n; j++) {
            u16 v = TradeOffer_GetPlayer(i, (void *)arg2, j);
            List_AddPlayerId(p, &v);
        }
        p += 0xA8;
    }
    *(s32 *)(arg1 + 0x208) = arg2;
    *(s32 *)(arg1 + 0x2B0) = TradeOffer_GetPartner((void *)arg2);
}

/* Finds a star among the players of one side of a trade. */
s32 Trade_FindStar(void *arg0, s32 arg1, s32 arg2, u16 *arg3) {
    s32 i;
    s32 n = TradeOffer_CountPlayers(arg1, (void *)arg2);
    for (i = 0; i < n; i++) {
        u16 v = TradeOffer_GetPlayer(arg1, (void *)arg2, i);
        if (Trade_IsStar(arg0, (void *)(u32)v) != 0) {
            *arg3 = v;
            return 1;
        }
    }
    return 0;
}

/* Tells whether a player is good enough to be named in the news of a trade. */
s32 Trade_IsStar(void *arg0, void *arg1) {
    s32 a = PlayerWorth_Calc(arg1, 0, 1);
    return a >= fn_1_5FF634() + 0x28;
}

void *CpuTradePicker_Create(void *);
void CpuTrade_Set(void *, void *);
extern int PlayerWorth_Calc(void *, int, int);
extern void* gCpuTrade[];
extern void *lbl_1_data_1562E8[];
/* Prepares the part that makes the teams of the machine trade. */
void *CpuTrade_Create(void *arg0) {
    CpuTradePicker_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1562E8);
    *(s32 *)((u8 *)arg0 + 0x1B00) = 0;
    *((u8 *)arg0 + 0x1B04) = 0;
    return arg0;
}

void *CpuTradePicker_Destroy(void *, s32);
/* Puts away the part that makes the teams of the machine trade. */
s32 CpuTrade_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        CpuTradePicker_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Makes the part that makes the teams of the machine trade. */
void *CpuTrade_New(void) {
    void *p = Memory_New(0x1B08);
    if (p != 0) {
        p = CpuTrade_Create(p);
    }
    if (p != 0) {
        CpuTrade_Set(p, p);
    }
    return p;
}

#pragma cplusplus on
/* Keeps the part of the trades, throwing away the one before. */
extern "C" void CpuTrade_Set(void *arg0, void *arg1) {
    if (gCpuTrade[0] != 0) {
        V6344C4 *obj = (V6344C4 *)gCpuTrade[0];
        if (obj != 0) {
            delete obj;
        }
    }
    gCpuTrade[0] = arg1;
}
#pragma cplusplus reset

extern s32 SeasonOptions_AreTradesOn(void);
extern void CpuTrade_DropLateOffer(void *);
extern void CpuTrade_DropBrokenOffers(void *);
extern void CpuTrade_AnswerOffer(Pk9 *, void *);
extern void CpuTrade_TryOffer(void *);
extern void CpuTrade_DropBrokenCpuOffer(void *);
extern s32 Season_IsTradeTime(void *);
extern s32 TradeOffer_IsTeamAsked(s32);
extern void TradeResult_Init(void *);
extern u32 SeasonOptions_AreCpuTradesOn(void);
extern void TradeResult_Copy(Pk9 *__restrict, const Pk9 *__restrict);
extern u16 TradeOffer_GetLastTrade(void *);

#pragma cplusplus on
class Pk9Cpp {
public:
    u32 a;
    u32 b;
    u8 c;
    Pk9Cpp() { TradeResult_Init(this); }
    Pk9Cpp(const Pk9Cpp &o) { a = o.a; b = o.b; c = o.c; }
    Pk9Cpp &operator=(const Pk9Cpp &o) { TradeResult_Copy((Pk9 *)this, (const Pk9 *)&o); return *this; }
};
#pragma cplusplus reset

void* CpuTrade_Get(void);
/* Gives the part that makes the teams of the machine trade. */
void* CpuTrade_Get(void) {
    return gCpuTrade[0];
}

#pragma cplusplus on
/* Throws away the part that makes the teams of the machine trade. */
extern "C" void CpuTrade_Free(void) {
    VObj610A34 *p = (VObj610A34 *)gCpuTrade[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gCpuTrade[0] = 0;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
/* Tells whether today there is something to do with trades. */
s32 CpuTrade_IsNeededToday(void) {
    s32 i;
    s32 n;

    if (SeasonOptions_AreTradesOn() == 0) {
        return 0;
    }
    if (Season_GetDaysToEvent(Season_GetCalendar(), 0x14) == -1) {
        return 1;
    }
    if (Season_IsTradeTime(Season_GetCalendar()) == 0) {
        n = Season_CountTeams();
        for (i = 0; i < n; i++) {
            if (TradeOffer_IsTeamAsked(i) != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
#pragma dont_inline reset

#pragma cplusplus on
/* A team's trades of the day: closes old offers, answers one and may make a new one. */
extern "C" Pk9Cpp CpuTrade_RunTeam(void *arg1) {
    Pk9Cpp ret;

    if (SeasonOptions_AreTradesOn() == 0) {
        return ret;
    }
    CpuTrade_DropLateOffer(arg1);
    CpuTrade_DropBrokenOffers(arg1);
    {
        Pk9 tmp;
        CpuTrade_AnswerOffer(&tmp, arg1);
        TradeResult_Copy((Pk9 *)&ret, &tmp);
    }
    if (ret.c != 0) {
        return ret;
    }
    if (SeasonOptions_AreCpuTradesOn() != 0) {
        CpuTrade_TryOffer(arg1);
        CpuTrade_DropBrokenCpuOffer(arg1);
    }
    return ret;
}
#pragma cplusplus reset

void* Season_GetOptions(void);
extern u32 SeasonOptions_ReadCpuTradesField(UnkFlags40A9 *);
/* Tells whether the machine may make trades in the options of Season. */
u32 SeasonOptions_AreCpuTradesOn(void) {
    return SeasonOptions_ReadCpuTradesField(Season_GetOptions());
}

u32 SeasonOptions_ReadCpuTradesField(UnkFlags40A9 *arg0) {
    return arg0->unk0_4;
}

extern const u32 gCpuTradeOdds[];
u16 Rand_TestPerMille(u16);
void *CpuTrade_CalcBatterNeed(void *, void *);
void *CpuTrade_CalcPitcherNeed(void *, void *);
void Math_ClampIntInRange_57DCA0(int, void *, int);
void TradeResult_Copy(Pk9 *__restrict dst, const Pk9 *__restrict src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}

/* Decides at the start of the day whether the machine makes trade offers today. */
void CpuTrade_StartDay(u8 *arg0) {
    u32 v;
    s32 n;
    *(u32 *)(arg0 + 0x1b00) = 0;
    n = Season_GetMonth(Season_GetCalendar());
    if ((u32)(n - 1) <= 6) {
        v = gCpuTradeOdds[n * 3 + 1];
    } else {
        v = 0x3b6;
    }
    arg0[0x1b04] = Rand_TestPerMille(v);
}

/* Works out how much a team needs a player, from 8 to 13 (10 is normal). */
void CpuTrade_CalcNeed(void *arg0, void *arg1) {
    void *r;
    if (PlayerTable_IsFielder(arg1) != 0) {
        r = CpuTrade_CalcBatterNeed(arg0, arg1);
    } else {
        r = CpuTrade_CalcPitcherNeed(arg0, arg1);
    }
    Math_ClampIntInRange_57DCA0(8, r, 0xd);
}
#pragma cplusplus on
extern "C" s32 fn_1_605814(void);
extern "C" void TradeOffer_SetPending(void * arg0, int arg1_);
extern "C" s32 Trade_KeepsBothTeamsLegal(void *);
extern "C" void TradeOffer_SetPlayer(int arg0, void *arg1, int arg2, int arg3);
extern "C" u16 CpuTrade_RollOffer(u8 *arg0);
extern "C" s32 CpuTrade_CanOffer(void *arg0, void *arg1);
extern "C" void *RosterPlan_GetTeam(void);
extern "C" int CpuTrade_IsFairFor(void *, u16, s32, u32);
#pragma cplusplus reset
int NumberMap_GetCount();
int CpuTrade_PickWanted();
int CpuTrade_PickOffered(void *);
int fn_1_697CB4();
#pragma cplusplus on
struct It6347EC { void *p; };
struct F6347EC { virtual void *vf08(s32, s32); };
struct W6347EC { u8 pad[0x10]; void *m10; };
extern "C" int Season_IsUserTeam(void *arg0);
/* A team of the machine may prepare a trade offer and send it. */
extern "C" void CpuTrade_TryOffer(void *arg0) {
    void *ctx;
    u8 *self = (u8 *)arg0;
    RosterPlan_GetShared();
    ctx = RosterPlan_GetTeam();
    if (CpuTrade_CanOffer(self, ctx)) {
        s32 v = Season_GetToday();
        if (Season_IsInPeriod(Season_GetCalendar(), 0, (void *)v)) {
            if (v < Season_GetEventDate(Season_GetCalendar(), 0x36)) return;
        }
        if (((s32 (*)(void *))CpuTrade_RollOffer)(self) == 0) return;
        if (CpuTrade_PickOffered(self) == 0) return;
        s32 n = CpuTrade_PickWanted(self);
        if (n != NumberMap_GetCount(self + 0x1AE0)) return;
        It6347EC it;
        It6347EC it2;
        It6347EC end;
        It6347EC end2;
        s32 i;
        NumberMap_Begin(&it, self + 0x1AE0);
        i = 0;
        while (NumberMap_End(&end, self + 0x1AE0), NumberMap_AreDifferent(&it, &end)) {
            TradeOffer_SetPlayer(0, ctx, i, NumberMapIter_GetNode(&it)[1]);
            NumberMapIter_Next(&it);
            i++;
        }
        NumberMap_Begin(&it2, self + 0x1AF0);
        while (NumberMap_End(&end2, self + 0x1AF0), NumberMap_AreDifferent(&it2, &end2)) {
            TradeOffer_SetPlayer(1, ctx, 0, NumberMapIter_GetNode(&it2)[1]);
            NumberMapIter_Next(&it2);
        }
        if (!Trade_KeepsBothTeamsLegal(ctx)) {
            TradeOffer_Cancel(ctx);
            return;
        }
        TradeOffer_SetPending(ctx, 1);
        if (Season_IsUserTeam((void *)TradeOffer_GetPartner(ctx))) {
            if (Match_IsSeasonMode()) {
                DayEvents_AddUserFlag((u32 *)Season_GetChangeFlags(), 4);
                DayEvents_AddLeagueFlag((u32 *)Season_GetChangeFlags(), 4);
            }
            if (fn_1_605814() == 1) goto done;
            {
                s32 id = 0x49;
                if (Match_IsSeasonMode() && fn_1_697CB4(0x49)) id = 0x4A;
                W6347EC *w = (W6347EC *)((F6347EC *)SeasonMessage_GetQueue())->vf08(id, 0);
                w->m10 = ctx;
                ((void (*)(void *, void *, void *))TradeNotice_SetPlayers)(self, w, ctx);
            }
        }
    done:
        (*(s32 *)(self + 0x1B00))++;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
/* Tells whether a team made a trade in the last five days. */
s32 CpuTrade_IsResting(void *arg0, void *arg1) {
    s32 v;
    if (Season_IsOffSeason(Season_GetCalendar()) != 0) {
        return 0;
    }
    v = TradeOffer_GetLastTrade(arg1);
    if (v != 0xFFFF) {
        return (s32)Season_GetToday() < v + 5;
    }
    return 0;
}

extern void RosterPlan_GetShared(void);
extern void *RosterPlan_GetTeam(void);
extern s32 TradeOffer_IsToUser(void *);
extern s32 TradeOffer_GetDaysLeft(void *);
extern s32 TeamHistory_ShouldAddClubRun(s32, s32);
/* Tells whether the draft is five days away or less, or has already passed. */
s32 CpuTrade_IsDraftNear(void *arg0) {
    if (Season_IsOffSeason(Season_GetCalendar()) != 0) {
        return 0;
    }
    return Season_GetDaysToRule(Season_GetCalendar(), 0) <= 5;
}

extern s32 RosterPlan_CountPlayers(void *);
#pragma cplusplus on
extern "C" s32 RosterPlan_CountPlayers(void *);
/* Tells whether a team of the machine can make a trade offer today. */
extern "C" s32 CpuTrade_CanOffer(void *arg0, void *arg1) {
    if (((V634B04 *)arg0)->vf24() == 0) {
        return 0;
    }
    if (*((u8 *)arg0 + 0x1B04) == 0) {
        return 0;
    }
    if (TradeOffer_IsPending(arg1) != 0) {
        if (TradeOffer_GetDaysLeft(arg1) <= 0) {
            TradeOffer_Cancel(arg1);
        } else {
            return 0;
        }
    }
    if (TradeOffer_IsTeamAsked((s32)arg1) != 0) {
        return 0;
    }
    if (CpuTrade_IsResting(arg0, arg1) != 0) {
        return 0;
    }
    if (CpuTrade_IsDraftNear(arg0) != 0) {
        return 0;
    }
    if (Trade_IsDeadlinePast((s32)arg0) != 0) {
        return 0;
    }
    return RosterPlan_CountPlayers(((void *(*)(void))RosterPlan_GetShared)()) > 0x19;
}
#pragma cplusplus reset
/* Rolls whether a team makes a trade offer, up to a number of offers a day by month. */
u16 CpuTrade_RollOffer(u8 *arg0) {
    s32 n = Season_GetMonth(Season_GetCalendar());
    s32 a;
    u32 b;
    if ((u32)(n - 1) <= 6) {
        a = gCpuTradeOdds[n * 3];
        b = gCpuTradeOdds[n * 3 + 2];
    } else {
        a = 0x10;
        b = 0x2bc;
    }
    if (*(s32 *)(arg0 + 0x1b00) == a) {
        return 0;
    }
    return Rand_TestPerMille(b);
}
#pragma cplusplus on
extern "C" s32 RosterPlan_HasLeftReliever(...);
extern "C" s32 PlayerTable_HasStarterStamina(...);
extern "C" s32 RosterPlan_CountStarterPitchers(...);
extern "C" s32 RosterPlan_LacksLeftPitchers(void *);
extern "C" s32 RosterPlan_LacksRightPitchers(void *);
extern "C" s32 fn_1_583854(...);
extern "C" s32 TeamRanking_IsNearBottom(...);
extern "C" u8 PlayerTable_GetThrowingHand(void *);
extern "C" s32 PlayerTable_SumPitchLevels(...);
extern "C" s32 PlayerTable_GetStamina(...);
extern "C" s32 PlayerTable_GetControl(...);
extern "C" s32 TeamRanking_GetValue(...);
extern "C" s32 PlayerTable_GetPitchSpeed(...);
extern "C" s32 TeamRanking_IsAboveAverage(...);
extern "C" s32 fn_1_5CB9E0(...);
extern "C" s32 fn_1_5CB9D8(...);
#pragma dont_inline off
extern "C" s32 RosterPlan_HasEnough(...);
extern "C" s32 PlayerTable_GetMainPosition(...);
extern "C" s32 RosterPlan_FindCoveredKind(...);
extern "C" s32 RosterPlan_LacksLeftBatters(void *);
extern "C" s32 RosterPlan_LacksRightBatters(void *);
extern "C" s32 fn_1_583860(...);
extern "C" u8 PlayerTable_GetBattingSide(void *);
extern "C" s32 PlayerTable_GetFielding(...);
extern "C" s32 PlayerTable_GetArmStrength(...);
extern "C" s32 PlayerTable_GetRunSpeed(...);
extern "C" s32 PlayerTable_GetPower(...);
extern "C" s32 PlayerTable_GetContact(...);
struct Obj634C9C { u32 a[0x8E0]; };
#define F_AE4 ((s32 (*)(Obj634C9C *, s32, s32))TeamRanking_IsAboveAverage)
#define F_DD0 ((u32 (*)(Obj634C9C *, s32, s32))TeamRanking_GetValue)
#define F_C04 ((s32 (*)(Obj634C9C *, s32, s32, s32))TeamRanking_IsNearBottom)
/* Counts how much a batter would improve what the team lacks. */
extern "C" void *CpuTrade_CalcBatterNeed(void *arg0, void *arg1) {
    void *g;
    s32 team;
    s32 n;
    u32 limit;
    g = ((void *(*)(void))RosterPlan_GetShared)();
    Obj634C9C obj;
    ((void (*)(Obj634C9C *, s32))fn_1_5CB9E0)(&obj, ((s32 (*)(void))fn_1_5CB9D8)());
    team = (s32)((void *(*)(void *))RosterPlan_GetTeam)(g);
    n = 10;
    if (!F_AE4(&obj, 0, team)) {
        limit = (u8)((s32 (*)(void *))PlayerTable_GetContact)(arg1) * 10;
        if (F_DD0(&obj, 0, team) < limit) n++;
    }
    if (!F_AE4(&obj, 1, team)) {
        limit = (u8)((s32 (*)(void *))PlayerTable_GetPower)(arg1) * 10;
        if (F_DD0(&obj, 1, team) < limit) n++;
    }
    if (!F_AE4(&obj, 2, team)) {
        limit = (u8)((s32 (*)(void *))PlayerTable_GetRunSpeed)(arg1) * 10;
        if (F_DD0(&obj, 2, team) < limit) n++;
    }
    if (!F_AE4(&obj, 3, team)) {
        limit = (u8)((s32 (*)(void *))PlayerTable_GetArmStrength)(arg1) * 10;
        if (F_DD0(&obj, 3, team) < limit) n++;
    }
    if (!F_AE4(&obj, 4, team)) {
        limit = (u8)((s32 (*)(void *))PlayerTable_GetFielding)(arg1) * 10;
        if (F_DD0(&obj, 4, team) < limit) n++;
    }
    if (PlayerTable_GetBattingSide(arg1) == 0 || PlayerTable_GetBattingSide(arg1) == 2) {
        if (!F_C04(&obj, 0xe, team, 0)) {
            limit = ((s32 (*)(void *))fn_1_583860)(arg1) * 10;
            if (F_DD0(&obj, 0xe, team) < limit) n++;
        }
        if (RosterPlan_LacksRightBatters(g)) n++;
        if (RosterPlan_LacksLeftBatters(g)) n--;
    }
    if (PlayerTable_GetBattingSide(arg1) == 1 || PlayerTable_GetBattingSide(arg1) == 2) {
        if (!F_C04(&obj, 0xf, team, 0)) {
            limit = ((s32 (*)(void *))fn_1_583860)(arg1) * 10;
            if (F_DD0(&obj, 0xf, team) < limit) n++;
        }
        if (RosterPlan_LacksLeftBatters(g)) n++;
        if (RosterPlan_LacksRightBatters(g)) n--;
    }
    team = ((s32 (*)(void *))RosterPlan_FindCoveredKind)(g);
    { u8 k = ((s32 (*)(void *))PlayerTable_GetMainPosition)(arg1); if (k - 1 == team) n++; }
    if (((s32 (*)(void *, s32))RosterPlan_HasEnough)(g, (u8)((s32 (*)(void *))PlayerTable_GetMainPosition)(arg1) - 1)) n--;
    return (void *)n;
}

#pragma inline_depth(8)
#pragma auto_inline off
#pragma opt_propagation off
struct B634FB4 { u8 d[0x2380]; };
static inline void *get634FB4() { return ((void *(*)(void))RosterPlan_GetShared)(); }
/* Counts how much a pitcher would improve what the team lacks. */
extern "C" void *CpuTrade_CalcPitcherNeed(void *unused, void *p) {
    void *g;
    void *ctx;
    s32 n;
    void *self = p;
    g = get634FB4();
    B634FB4 buf;
    ((s32 (*)(s32, s32))fn_1_5CB9E0)((s32)(&buf), (s32)(((s32 (*)(s32))fn_1_5CB9D8)((s32)(g))));
    ctx = ((void *(*)(void *))RosterPlan_GetTeam)(g);
    n = 10;
    if (!((s32 (*)(s32, s32, s32))TeamRanking_IsAboveAverage)((s32)(&buf), (s32)(5), (s32)(ctx))) {
        u32 lim = (u8)((s32 (*)(s32))PlayerTable_GetPitchSpeed)((s32)(self)) * 10;
        if (((s32 (*)(s32, s32, s32))TeamRanking_GetValue)((s32)(&buf), (s32)(5), (s32)(ctx)) < lim) n = 11;
    }
    if (!((s32 (*)(s32, s32, s32))TeamRanking_IsAboveAverage)((s32)(&buf), (s32)(6), (s32)(ctx))) {
        u32 lim = (u8)((s32 (*)(s32))PlayerTable_GetControl)((s32)(self)) * 10;
        if (((s32 (*)(s32, s32, s32))TeamRanking_GetValue)((s32)(&buf), (s32)(6), (s32)(ctx)) < lim) n++;
    }
    if (!((s32 (*)(s32, s32, s32))TeamRanking_IsAboveAverage)((s32)(&buf), (s32)(7), (s32)(ctx))) {
        u32 lim = (u8)((s32 (*)(s32))PlayerTable_GetStamina)((s32)(self)) * 10;
        if (((s32 (*)(s32, s32, s32))TeamRanking_GetValue)((s32)(&buf), (s32)(7), (s32)(ctx)) < lim) n++;
    }
    if (!((s32 (*)(s32, s32, s32))TeamRanking_IsAboveAverage)((s32)(&buf), (s32)(8), (s32)(ctx))) {
        u32 lim = (u16)((s32 (*)(s32))PlayerTable_SumPitchLevels)((s32)(self)) * 10;
        if (((s32 (*)(s32, s32, s32))TeamRanking_GetValue)((s32)(&buf), (s32)(8), (s32)(ctx)) < lim) n++;
    }
    if (PlayerTable_GetThrowingHand(self) == 0 || PlayerTable_GetThrowingHand(self) == 2) {
        if (!((s32 (*)(s32, s32, s32, s32))TeamRanking_IsNearBottom)((s32)(&buf), (s32)(0x10), (s32)(ctx), (s32)(0))) {
            u32 lim = ((s32 (*)(s32))fn_1_583854)((s32)(self)) * 10;
            if (((s32 (*)(s32, s32, s32))TeamRanking_GetValue)((s32)(&buf), (s32)(0x10), (s32)(ctx)) < lim) n++;
        }
        if (RosterPlan_LacksRightPitchers(g)) n++;
        if (RosterPlan_LacksLeftPitchers(g)) n--;
    }
    if (PlayerTable_GetThrowingHand(self) == 1 || PlayerTable_GetThrowingHand(self) == 2) {
        if (!((s32 (*)(s32, s32, s32, s32))TeamRanking_IsNearBottom)((s32)(&buf), (s32)(0x11), (s32)(ctx), (s32)(0))) {
            u32 lim = ((s32 (*)(s32))fn_1_583854)((s32)(self)) * 10;
            if (((s32 (*)(s32, s32, s32))TeamRanking_GetValue)((s32)(&buf), (s32)(0x11), (s32)(ctx)) < lim) n++;
        }
        if (RosterPlan_LacksLeftPitchers(g)) n++;
        if (RosterPlan_LacksRightPitchers(g)) n--;
    }
    if (((s32 (*)(s32))RosterPlan_CountStarterPitchers)((s32)(g)) < 5 && ((s32 (*)(s32))PlayerTable_HasStarterStamina)((s32)(self))) n++;
    if (!((s32 (*)(s32))RosterPlan_HasLeftReliever)((s32)(g)) && (PlayerTable_GetThrowingHand(self) == 1 || PlayerTable_GetThrowingHand(self) == 2)) n++;
    return (void *)n;
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Withdraws the offer made to the user when its days are over. */
void CpuTrade_DropLateOffer(void *arg0) {
    void *r;
    RosterPlan_GetShared();
    r = RosterPlan_GetTeam();
    if (TradeOffer_IsToUser(r) != 0) {
        if (TradeOffer_GetDaysLeft(r) <= 0) {
            TradeOffer_Cancel(r);
        } else if (Trade_IsDeadlinePast((s32)arg0) != 0) {
            TradeOffer_Cancel(r);
        }
    }
}

extern s32 TradeOffer_IsFromUser(void *);
extern s32 fn_1_605814(void);
extern s32 Trade_KeepsBothTeamsLegal(void *);
#pragma cplusplus on
/* Withdraws the offers with the user that no longer leave both teams with enough players, and tells him. */
extern "C" void CpuTrade_DropBrokenOffers(void *arg0) {
    void *a;
    void *b;
    u8 *obj;
    RosterPlan_GetShared();
    a = RosterPlan_GetTeam();
    b = Season_GetUserTeam();
    if (TradeOffer_IsFromUser(a) != 0 && Trade_KeepsBothTeamsLegal(b) == 0) {
        if (Match_IsSeasonMode() != 0) {
            DayEvents_AddUserFlag((u32 *)Season_GetChangeFlags(), 2);
            DayEvents_AddLeagueFlag((u32 *)Season_GetChangeFlags(), 2);
        }
        if (fn_1_605814() != 1) {
            obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x4D, 0);
            *(void **)(obj + 0x10) = a;
            TradeNotice_SetPlayers(arg0, (char *)obj, (s32)b);
        }
        TradeOffer_Cancel(b);
    }
    if (TradeOffer_IsToUser(a) != 0 && Trade_KeepsBothTeamsLegal(a) == 0) {
        if (fn_1_605814() != 1) {
            obj = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x4E, 0);
            *(void **)(obj + 0x10) = a;
            TradeNotice_SetPlayers(arg0, (char *)obj, (s32)a);
        }
        TradeOffer_Cancel(a);
    }
}
#pragma cplusplus reset

/* Withdraws an offer between teams of the machine that can no longer be made. */
void CpuTrade_DropBrokenCpuOffer(void *arg0) {
    s32 r;
    RosterPlan_GetShared();
    r = (s32)RosterPlan_GetTeam();
    if (TradeOffer_IsToUser((void *)r) == 0 && TradeOffer_IsPending((void *)r) != 0 && Trade_KeepsBothTeamsLegal((void *)r) == 0) {
        TradeOffer_Cancel((void *)r);
    }
}

void *fn_1_635D70(void *);
void *fn_1_635DB4(void *, s32);
extern void *lbl_1_data_156318[];
extern u32 Random_GetIntRange(s32, s32);
/* Prepares the part that looks for the players of a trade. */
void *CpuTradePicker_Create(void *arg0) {
    fn_1_635D70(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_156318);
    NumberMap_Create((u8 *)arg0 + 0x1AF0);
    return arg0;
}

/* Puts away the part that looks for the players of a trade. */
void *CpuTradePicker_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberMap_Destroy((u8 *)arg0 + 0x1AF0, -1);
        fn_1_635DB4(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Rolls among which teams the machine looks for a trade. */
s32 CpuTrade_RollPartners(void) {
    s32 v = (u16)Random_GetIntRange(0, 999);
    s32 ret;
    if (v > 800) {
        ret = 3;
    } else {
        ret = 1;
        if (v > 450) {
            ret = 2;
        }
    }
    return ret;
}

#pragma dont_inline reset
typedef struct { void *p; } It6355AC;
typedef struct { u8 d[0x514]; } Big6355AC;
typedef struct { u8 d[0x18]; } Tmp6355AC;
#pragma  cplusplus on
struct C6355AC { virtual s32 m(); };
#pragma dont_inline off
#pragma always_inline on
static inline s32 vc6355AC(void *p) { return ((C6355AC *)p)->m(); }
#pragma cplusplus reset
#pragma always_inline reset

void CpuTrade_ListCandidates(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void NumberMapIter_Copy(s32 *arg0, s32 *arg1);
s32 CpuTrade_RollPartners(void);
s32 Random_GetRange(s32, s32);
#pragma inline_depth(8)
/* Picks the players the machine asks for in a trade, all from the same team and of a like value. */
int CpuTrade_PickWanted(u8 *self) {
    s32 x;
    s32 mode;
    void *mgr;
    s32 pick;
    s32 b;
    u16 p;
    s32 a;
    s32 n;
    s32 i;
    s32 kind;
    Big6355AC big;
    Tmp6355AC tmp;
    It6355AC it;
    It6355AC it2;
    It6355AC it1;
    It6355AC end2;
    It6355AC found;
    It6355AC end3;
    It6355AC end;
    It6355AC it3;
    It6355AC end4;
    u16 id;

    mgr = ((void *(*)(void))RosterPlan_GetShared)();
    NumberMap_Clear(self + 0x1AF0);
    pick = ((s32 (*)(void *))CpuTrade_RollPartners)(self);
    PlayerScoreList_Create(&big);
    for (NumberMap_Begin(&it, self + 0x1AE0); NumberMap_End(&end, self + 0x1AE0), NumberMap_AreDifferent(&it, &end); NumberMapIter_Next(&it)) {
        PlayerScoreList_Empty(&big);
        x = Draft_NeedsBatter(mgr);
        mode = 2;
        if (x != 0) {
            mode = 1;
        }
        if (((int (*)(void *))NumberMap_IsEmpty)(self + 0x1AF0)) {
            CpuTrade_ListCandidates(self, 0, pick, mode);
        } else {
            NumberMap_Begin(&it1, self + 0x1AF0);
            ((void (*)(void *, u16, s32, s32))CpuTrade_ListCandidates)(self, NumberMapIter_GetNode(&it1)[1], 0, mode);
        }
        if (mode == 1) {
            a = RosterPlan_FilterNeededFielders(mgr, self + 4);
        } else {
            a = RosterPlan_FilterNeededPitchers(mgr, self + 4);
        }
        if (!((int (*)(void *))NumberMap_IsEmpty)(self + 0x1AF0)) {
            for (NumberMap_Begin(&it2, self + 0x1AF0); NumberMap_End(&end2, self + 0x1AF0), NumberMap_AreDifferent(&it2, &end2); NumberMapIter_Next(&it2)) {
                PlayerSearch_RemoveCandidate(self + 4, NumberMapIter_GetNode(&it2)[1]);
            }
        }
        n = vc6355AC(self + 4);
        if (n != 0) {
            PlayerList_SortByKey(self + 4, 0x18, 0);
            b = PlayerWorth_Calc((void *)NumberMapIter_GetNode(&it)[1], 0, 1);
            p = ((s32 (*)(s32))Contract_GetSalary)(NumberMapIter_GetNode(&it)[1]);
            for (i = 0; i < n; i++) {
                x = ((s32 (*)(void *, s32))PlayerRanking_GetPlayer)(self + 4, i);
                if (CpuTrade_IsFairFor(self, (u16)x, b, p)) {
                    PlayerScoreList_Add(&big, PlayerScoreEntry_Init(&tmp, (u16)x, 0));
                    if ((u32)PlayerScoreList_GetCount(&big) == 0x14) {
                        break;
                    }
                }
            }
            if (PlayerScoreList_IsEmpty(&big) == 0) {
                PlayerRanking_SetPlayers(self + 4, &big);
                PlayerList_SortByKey(self + 4, a, 0);
                x = PlayerSearch_CountResults(self + 4);
                if (x >= 10) {
                    x = 10;
                }
                id = PlayerRanking_GetPlayer(self + 4, Random_GetRange(0, x));
                NumberMap_End(&end3, self + 0x1AF0);
                NumberMap_Insert(&found, self + 0x1AF0, &id, &id);
                if (NumberMap_AreSame(&found, &end3)) {
                    NumberMap_Clear(self + 0x1AF0);
                    break;
                }
            } else {
                NumberMap_Clear(self + 0x1AF0);
                break;
            }
        } else {
            NumberMap_Clear(self + 0x1AF0);
            break;
        }
    }
    if (((int (*)(void *))NumberMap_IsEmpty)(self + 0x1AF0)) {
        PlayerScoreList_Destroy(&big, -1);
        return 0;
    }
    NumberMap_Begin(&it3, self + 0x1AF0);
    NumberMapIter_Copy((s32 *)&it, (s32 *)&it3);
    kind = 0x2C;
    if (!((int (*)(void *))NumberMap_IsEmpty)(self + 0x1AF0)) {
        kind = ((s32 (*)(s32))Player_GetTeam)(NumberMapIter_GetNode(&it)[1]);
    }
    while (NumberMap_End(&end4, self + 0x1AF0), NumberMap_AreDifferent(((void *(*)(void *))NumberMapIter_Next)(&it), &end4)) {
        if (kind != ((s32 (*)(s32))Player_GetTeam)(NumberMapIter_GetNode(&it)[1])) {
            NumberMap_Clear(self + 0x1AF0);
            break;
        }
    }
    x = ((int (*)(void *))NumberMap_GetCount)(self + 0x1AF0);
    PlayerScoreList_Destroy(&big, -1);
    return x;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

void NumberMapIter_Copy(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

extern void PlayerSearch_ClearExcludedTeams(void *);
extern void PlayerSearch_ExcludeTeam(void *, s32);
extern void PlayerSearch_FillFromTeam(void *, void *, s32, s32, s32, s32);
extern void PlayerSearch_FillFromOtherLeague(void *, void *, s32, s32, s32, s32);
extern void PlayerSearch_FillFromOtherDivisions(void *, void *, s32, s32, s32, s32);
extern void PlayerSearch_FillFromOtherTeams(void *, void *, s32, s32, s32, s32, s32);
u32 SeasonOptions_CanTradeCreated(void);
int CpuTrade_CanTeamGive(void *, s32, s32);
/* Lists the players of other teams among whom the machine looks for a trade. */
void CpuTrade_ListCandidates(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *team;
    s32 n;
    s32 i;
    s32 flag;

    RosterPlan_GetShared();
    team = RosterPlan_GetTeam();
    PlayerSearch_ClearExcludedTeams(arg0 + 4);
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        if (CpuTrade_CanTeamGive(arg0, i, arg3) == 0) {
            PlayerSearch_ExcludeTeam(arg0 + 4, i);
        }
    }
    flag = SeasonOptions_CanTradeCreated() != 0;
    switch (arg2) {
    case 0:
        PlayerSearch_FillFromTeam(arg0 + 4, Player_GetTeam((void *)arg1), arg3, 0, flag, 0);
        break;
    case 1:
        PlayerSearch_FillFromOtherLeague(arg0 + 4, team, arg3, 0, flag, 0);
        break;
    case 2:
        PlayerSearch_FillFromOtherDivisions(arg0 + 4, team, arg3, 0, flag, 0);
        break;
    case 3:
        PlayerSearch_FillFromOtherTeams(arg0 + 4, team, 0, arg3, 0, flag, 0);
        break;
    }
}
#pragma cplusplus on
extern "C" s32 Trade_WasTradedThisYear(u32 arg0);
extern "C" int CpuTrade_IsPlayerWanted(u8 *arg0, u16 arg1);
struct V635AC8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual int vf1C(u16); };
/* Tells whether a player is a fair exchange for another: value between 85 and 110 % and salary between 30 and 300
   %. */
extern "C" int CpuTrade_IsFairFor(void *self, u16 id, s32 a, u32 b) {
    void *p;
    int kind;
    int c;
    if (!((V635AC8 *)self)->vf1C(id)) {
        return 0;
    }
    if (((int (*)(void *, u16))CpuTrade_IsPlayerWanted)(self, id)) {
        return 0;
    }
    if (((int (*)(u16))Trade_WasTradedThisYear)(id)) {
        return 0;
    }
    if (((int (*)(u16))TradeOffer_HasPlayer)(id)) {
        return 0;
    }
    p = ((void *(*)(u16))Player_GetTeam)(id);
    c = ((int (*)(u16))PlayerTable_IsFielder)(id);
    kind = 2;
    if (c) {
        kind = 1;
    }
    if (!((int (*)(void *, s32, s32))CpuTrade_CanTeamGive)(self, (s32)p, kind)) {
        return 0;
    }
    s32 hi = a * 1100 / 1000;
    s32 r = ((int (*)(u16, int, int))PlayerWorth_Calc)(id, 0, 1);
    u32 mn = b * 300 / 1000;
    u32 mx = b * 3000 / 1000;
    u16 v = ((s32 (*)(u16))Contract_GetSalary)(id);
    if (a * 850 / 1000 <= r && r <= hi && mn <= v && v <= mx) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 Roster_CountFielders(void *);
extern "C" u8 Roster_CountPitchers(void *);
/* Tells whether a team can give a batter or a pitcher: more than 12 batters or more than 4 pitchers. */
extern "C" int CpuTrade_CanTeamGive(void *arg0, s32 arg1, s32 arg2) {
    if (PlayerFilter_Get()->vf10((void *)arg1) != 0) {
        if (TradeOffer_IsTeamAsked(arg1) != 0) {
            return 0;
        }
    }
    if (arg2 == 1) {
        if (Roster_CountFielders((void *)arg1) <= 0xC) {
            return 0;
        }
    } else if (Roster_CountPitchers((void *)arg1) <= 4) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

int CpuTrade_IsPlayerWanted(u8 *arg0, u16 arg1) {
    u16 key;
    u8 found[4];
    u8 end[4];
    key = arg1;
    if (((int (*)(void *))NumberMap_IsEmpty)(arg0 + 0x1AF0) != 0) {
        return 0;
    }
    NumberMap_End(end, arg0 + 0x1AF0);
    NumberMap_Find(found, arg0 + 0x1AF0, &key);
    return NumberMap_AreSame(found, end) == 0;
}

int fn_1_635D68(void) {
    return 1;
}

extern void *lbl_1_data_156338[];
void *fn_1_635D70(void *arg0) {
    CpuTradeBase_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_156338);
    NumberMap_Create((u8 *)arg0 + 0x1AE0);
    return arg0;
}

void *fn_1_635DB4(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberMap_Destroy((u8 *)arg0 + 0x1AE0, -1);
        CpuTradeBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
extern "C" int RosterIdList_GetAt(...);
extern "C" void fn_1_6360C0(void);
extern "C" void *RosterIdList_Destroy(void *, int);
extern "C" int fn_1_636098(void);
extern "C" int RosterIdList_Add(void *, u16 *);
extern "C" int RosterPlan_IsOnlyChoice(...);
extern "C" int RosterPlan_GetRole(...);
extern "C" u16 *IdListIter_Get(void *);
extern "C" void IdListIter_Next(void *);
extern "C" s32 IdListIter_NotEqual(void *, void *);
extern "C" void IdList_End(void *, void *);
extern "C" void IdList_Begin(void *, void *);
extern "C" int RosterPlan_ListIds(...);
extern "C" s32 CpuTrade_RollCount(void);
extern "C" s32 CpuTrade_RollPlan(s32 a, void *b);
extern "C" void RosterIdList_Create(void *);
extern "C" int fn_1_5CA5D0(void);
struct V635E1C { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual s32 vf18(u16, s32, s32, s32); };
struct A635E1C { u32 a[0x1E]; };
struct B635E1C { u32 a[0x27]; };
struct It635E1C { u32 a[2]; };
struct E635E1C { void *p; };
/* Picks the one, two or three players the machine gives in a trade. */
extern "C" int CpuTrade_PickOffered(void *arg0) {
    s32 a;
    s32 n;
    A635E1C list;
    u16 id;
    s32 m;
    void *g;
    u8 *self = (u8 *)arg0;
    ((void (*)(void *))RosterIdList_Create)(&list);
    id = 0;
    n = ((s32 (*)(void *, void *))CpuTrade_RollPlan)(self, ((void *(*)(void *))RosterPlan_GetTeam)(((void *(*)(void))RosterPlan_GetShared)()));
    m = ((s32 (*)(void *))CpuTrade_RollCount)(self);
    NumberMap_Clear(self + 0x1AE0);
    g = ((void *(*)(void))RosterPlan_GetShared)();
    B635E1C table;
    IdList_Create(&table);
    ((void (*)(void *, void *))RosterPlan_ListIds)(g, &table);
    It635E1C it;
    It635E1C end;
    for (IdList_Begin(&it, &table); IdList_End(&end, &table), IdListIter_NotEqual(&it, &end); IdListIter_Next(&it)) {
        id = *IdListIter_Get(&it);
        if (id != 0) {
            a = ((s32 (*)(void *, u16))RosterPlan_GetRole)(g, id);
            s32 b = ((s32 (*)(void *, u16))RosterPlan_IsOnlyChoice)(g, id);
            if (((V635E1C *)self)->vf18(id, b, a, n)) {
                RosterIdList_Add(&list, &id);
            }
        }
    }
    if (((int (*)(void *))fn_1_636098)(&list)) {
        IdList_Destroy(&table, -1);
        RosterIdList_Destroy(&list, -1);
        return 0;
    }
    s32 cnt = ((s32 (*)(void *))fn_1_5CA5D0)(&list);
    for (s32 i = 1; i < cnt; i++) {
        ((void (*)(void *, s32, s32))fn_1_6360C0)(&list, i, Random_GetRange(0, i));
    }
    if (m > cnt) m = cnt;
    for (s32 j = 0; j < m; j++) {
        u16 w = *((u16 *(*)(void *, s32))RosterIdList_GetAt)(&list, j);
        if (w == 0) {
            NumberMap_Clear(self + 0x1AE0);
            IdList_Destroy(&table, -1);
            RosterIdList_Destroy(&list, -1);
            return 0;
        }
        E635E1C e;
        It635E1C found;
        NumberMap_End(&e, self + 0x1AE0);
        NumberMap_Insert(&found, self + 0x1AE0, &w, &w);
        if (NumberMap_AreSame(&found, &e)) {
            NumberMap_Clear(self + 0x1AE0);
            IdList_Destroy(&table, -1);
            RosterIdList_Destroy(&list, -1);
            return 0;
        }
    }
    ((int (*)(void *))NumberMap_GetCount)(self + 0x1AE0);
    a = ((int (*)(void *))NumberMap_GetCount)(self + 0x1AE0);
    IdList_Destroy(&table, -1);
    RosterIdList_Destroy(&list, -1);
    return a;
}
#pragma cplusplus reset

int fn_1_636098(void) {
    return !fn_1_5CA5D0();
}

extern void fn_1_636414();
extern u16 *RosterIdList_Get(void *, int);
extern void *CpuTradeBase_Destroy(void *, s32);
extern f32 Team_CalcGamesBehind(void *);
extern const f32 lbl_1_rodata_3F348[];
void fn_1_6360C0(void) {
    fn_1_636414();
}

/* Rolls how many players the machine gives: one 80 %, two 15 %, three 5 %. */
s32 CpuTrade_RollCount(void) {
    s32 r = Random_GetRange(0, 999);
    if (r > 950) {
        return 3;
    }
    return (r > 800) + 1;
}

/* Rolls whether the team gives any player, only those it does not need for a position, or only those it does. */
s32 CpuTrade_RollPlan(s32 a, void *b) {
    s32 r = Random_GetRange(0, 999);
    s32 ret;
    if (Season_IsOffSeason(Season_GetCalendar())) {
        if (r > 300) {
            ret = 0;
        } else {
            ret = 2;
        }
    } else if (Season_GetMonth(Season_GetCalendar()) >= 6 && Team_CalcGamesBehind(b) >= (*(f32 *)lbl_1_rodata_3F348)) {
        if (r > 150) {
            ret = 0;
        } else {
            ret = 2;
        }
    } else {
        ret = 1;
    }
    return ret;
}

extern u32 Player_IsConditionLocked(u32);
extern int Player_IsCreatedId(u32);
extern int RosterPlan_IsLineupRole(int, int);
extern s32 Trade_WasTradedThisYear(u32);
extern s32 CpuTrade_CanSpare(void *, void *);
/* Tells whether the machine can give a player in a trade. */
s32 CpuTrade_CanGivePlayer(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 a;
    if (Player_IsConditionLocked(arg1) != 0) {
        return 0;
    }
    if (arg2 != 0) {
        return 0;
    }
    if (TradeOffer_HasPlayer(arg1) != 0) {
        return 0;
    }
    if (Trade_WasTradedThisYear(arg1) != 0) {
        return 0;
    }
    if (CpuTrade_CanSpare((void *)arg0, (void *)arg1) == 0) {
        return 0;
    }
    if (SeasonOptions_CanTradeCreated() == 0 && Player_IsCreatedId(arg1) != 0) {
        return 0;
    }
    a = ((s32 (*)(void))RosterPlan_GetShared)();
    switch (arg4) {
    case 0:
        return 1;
    case 1:
        if (RosterPlan_IsLineupRole(a, arg3) == 0) {
            return 1;
        }
        break;
    case 2:
        if (RosterPlan_IsLineupRole(a, arg3) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}

extern s32 RosterPlan_GetFielderCount(void *);
extern s32 RosterPlan_GetPitcherCount(void *);
extern s32 RosterPlan_LacksLeftBatters(void *);
extern s32 RosterPlan_LacksRightBatters(void *);
extern s32 RosterPlan_LacksLeftPitchers(void *);
extern s32 RosterPlan_LacksRightPitchers(void *);
extern u8 PlayerTable_GetBattingSide(void *);
extern u8 PlayerTable_GetThrowingHand(void *);
/* Tells whether a team can do without a player: at least 12 batters or 4 pitchers, and not the hand it lacks. */
s32 CpuTrade_CanSpare(void *arg0, void *arg1) {
    void *a = ((void *(*)(void))RosterPlan_GetShared)();
    if (PlayerTable_IsFielder(arg1) != 0) {
        if (RosterPlan_GetFielderCount(a) < 12) {
            return 0;
        }
        if (RosterPlan_LacksLeftBatters(a) != 0) {
            if (PlayerTable_GetBattingSide(arg1) == 1) {
                return 0;
            }
        } else if (RosterPlan_LacksRightBatters(a) != 0) {
            if (PlayerTable_GetBattingSide(arg1) == 0) {
                return 0;
            }
        }
    } else {
        if (RosterPlan_GetPitcherCount(a) < 4) {
            return 0;
        }
        if (RosterPlan_LacksLeftPitchers(a) != 0) {
            if (PlayerTable_GetThrowingHand(arg1) == 1) {
                return 0;
            }
        } else if (RosterPlan_LacksRightPitchers(a) != 0) {
            if (PlayerTable_GetThrowingHand(arg1) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void fn_1_636414(void *arg0, int arg1, int arg2) {
    u16 b;
    u16 a;
    a = *RosterIdList_Get(arg0, arg1);
    b = *RosterIdList_Get(arg0, arg2);
    *RosterIdList_Get(arg0, arg1) = b;
    *RosterIdList_Get(arg0, arg2) = a;
}

extern u8 *TradeOffer_GetEntry(void *);
extern void LifeTrade_NoteOffer(int, void *, int);
#pragma cplusplus on
struct VObj636480Cls { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24(int); };
#pragma cplusplus reset
u8 *TradeOffer_Get(void *arg0) {
    return TradeOffer_GetEntry(arg0);
}

#pragma cplusplus on
/* Writes one of the three players of a side of a team's trade offer. */
extern "C" void TradeOffer_SetPlayer(int arg0, void *arg1, int arg2, int arg3) {
    u8 *base = TradeOffer_Get(arg1);
    u16 *p = (u16 *)(base + arg0 * 0xc);
    p[arg2] = arg3;
    if (arg3 != 0 && arg0 == 1) {
        VObj636480Cls *o = (VObj636480Cls *)Season_GetMode();
        s32 r = o->vf24(arg3);
        TradeOffer_SetPartner(arg1, r);
    }
    if (Match_IsLifeMode() != 0) {
        LifeTrade_NoteOffer(arg0, arg1, arg3);
    }
}
#pragma cplusplus reset
/* Gives one of the three players of a side of a team's trade offer. */
u16 TradeOffer_GetPlayer(int arg0, void *arg1, int arg2) {
    return ((u16 *)(TradeOffer_Get(arg1) + arg0 * 0xc))[arg2];
}

/* Empties the players of a team's trade offer. */
void TradeOffer_ClearPlayers(void *arg0) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            ((u16 *)(TradeOffer_Get(arg0) + i * 0xC))[j] = 0;
        }
    }
}

/* Writes the money of a side of a team's trade offer. */
void TradeOffer_SetMoney(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    *(s32 *)(TradeOffer_Get(arg1) + arg0 * 0xc + 8) = arg2;
    TradeOffer_SetPartner(arg1, arg3);
}

/* Gives the money of a side of a team's trade offer. */
s32 TradeOffer_GetMoney(s32 arg0, void *arg1) {
    return *(s32 *)(TradeOffer_Get(arg1) + arg0 * 0xc + 8);
}

/* Writes the team a trade offer is made to. */
void TradeOffer_SetPartner(void *arg0, s32 arg1) {
    *(s32 *)(TradeOffer_Get(arg0) + 0x18) = arg1;
}

/* Gives the team a trade offer is made to. */
s32 TradeOffer_GetPartner(void *arg0) {
    return *(s32 *)(TradeOffer_Get(arg0) + 0x18);
}

/* Writes the day a trade offer was made. */
void TradeOffer_SetDay(void *arg0, u16 arg1) {
    *(u16 *)(TradeOffer_Get(arg0) + 0x1c) = arg1;
}

/* Gives the day a trade offer was made. */
u16 TradeOffer_GetDay(void *arg0) {
    return *(u16 *)(TradeOffer_Get(arg0) + 0x1c);
}

/* Notes the day of a team's last trade and counts it. */
void TradeOffer_SetLastTrade(void *arg0, u16 arg1) {
    if (arg1 != 0) {
        TradeOffer_CountTrade(arg0);
    }
    *(u16 *)(TradeOffer_Get(arg0) + 0x1e) = arg1;
}

/* Gives the day of a team's last trade. */
u16 TradeOffer_GetLastTrade(void *arg0) {
    return *(u16 *)(TradeOffer_Get(arg0) + 0x1e);
}
typedef struct F6367AC { u8 unk0[0x20]; u8 flag : 1; u8 rest : 7; } F6367AC;
/* Notes whether a team has a trade offer open; when it opens one, others that clash with it are withdrawn. */
void TradeOffer_SetPending(void * arg0, int arg1_) {
    s32 TradeOffer_FindUserPlayerTeam(s32 arg0);
    s32 arg1 = (s32)arg1_;
    void TradeOffer_CountOffer(void *arg0);
    F6367AC *o;
    o = (F6367AC *)TradeOffer_Get(arg0);
    o->flag = arg1;
    if (arg1 != 0) {
        TradeOffer_SetDay(arg0, Season_GetToday());
        TradeOffer_CountOffer(arg0);
        if (!PlayerFilter_Get()->vf10(arg0)) {
            s32 t = TradeOffer_GetPartner(arg0);
            if (TradeOffer_IsTeamAsked(t) != 0) {
                s32 *p = Season_GetTeamList();
                u32 i;
                for (i = 0; i < 0x20; i++) {
                    if (p[i] != 0x2c && t != p[i] && (s32)arg0 != p[i] && t == TradeOffer_GetPartner((void *)p[i])) {
                        TradeOffer_Cancel((void *)p[i]);
                        break;
                    }
                }
            }
        }
        if (!PlayerFilter_Get()->vf10(arg0)) {
            u32 j;
            for (j = 0; j < 3; j++) {
                s32 v = TradeOffer_FindUserPlayerTeam(TradeOffer_GetPlayer(0, arg0, j));
                if (v != 0x2c) {
                    TradeOffer_Cancel((void *)v);
                    break;
                }
                v = TradeOffer_FindUserPlayerTeam(TradeOffer_GetPlayer(1, arg0, j));
                if (v != 0x2c) {
                    TradeOffer_Cancel((void *)v);
                    break;
                }
            }
        }
    }
}

/* Tells whether a team has a trade offer open. */
s32 TradeOffer_IsPending(void *arg0) {
    return (TradeOffer_Get(arg0)[0x20] >> 7) & 1;
}

/* Tells whether another team has made an offer to a team. */
s32 TradeOffer_IsTeamAsked(s32 arg0) {
    s32 *p = Season_GetTeamList();
    u8 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        if (arg0 != *p) {
            if (arg0 == TradeOffer_GetPartner((void *)*p)) {
                return 1;
            }
        }
        p++;
    }
    return 0;
}

/* Counts one more trade offer made by a team. */
void TradeOffer_CountOffer(void *arg0) {
    if (TradeOffer_Get(arg0)[0x21] < 0xFF) {
        u8 *p = TradeOffer_Get(arg0);
        p[0x21] = p[0x21] + 1;
    }
}

void TradeOffer_ClearOfferCount(void *arg0) {
    TradeOffer_Get(arg0)[0x21] = 0;
}

/* Counts one more trade made by a team. */
void TradeOffer_CountTrade(void *arg0) {
    if (TradeOffer_Get(arg0)[0x22] < 0xFF) {
        u8 *p = TradeOffer_Get(arg0);
        p[0x22] = p[0x22] + 1;
    }
}

extern void TradeOffer_SetPending(void *, int);
void TradeOffer_ClearTradeCount(void *arg0) {
    TradeOffer_Get(arg0)[0x22] = 0;
}

extern u8 *TradeOffer_Get(void *);
u8 TradeOffer_GetTradeCount(void *arg0) {
    return TradeOffer_Get(arg0)[0x22];
}

/* Counts the players of a side of a trade offer. */
s32 TradeOffer_CountPlayers(s32 arg0, void *arg1) {
    s32 count = 0;
    u32 i;
    for (i = 0; i < 3; i++) {
        if (TradeOffer_GetPlayer(arg0, arg1, i)) {
            count++;
        }
    }
    return count;
}

/* Withdraws a team's trade offer. */
void TradeOffer_Cancel(void *arg0) {
    u32 i;
    for (i = 0; i < 3; i++) {
        TradeOffer_SetPlayer(0, arg0, i, 0);
    }
    for (i = 0; i < 3; i++) {
        TradeOffer_SetPlayer(1, arg0, i, 0);
    }
    *(s32 *)(TradeOffer_Get(arg0) + 0x18) = 0x2C;
    TradeOffer_SetMoney(0, arg0, 0, 0x2C);
    TradeOffer_SetMoney(1, arg0, 0, 0x2C);
    TradeOffer_SetPending(arg0, 0);
}

/* Tells how many days are left to answer a trade offer: five in the season, that same day in the off-season. */
s32 TradeOffer_GetDaysLeft(void *arg0) {
    s32 a;
    s32 b;
    if (Season_IsOffSeason(Season_GetCalendar()) != 0) {
        a = Season_GetToday();
        b = TradeOffer_GetDay(arg0);
        return (b == a) ? 5 : 0;
    }
    b = TradeOffer_GetDay(arg0);
    return b + 5 - Season_GetToday();
}

/* Tells whether a player is in some open trade offer. */
s32 TradeOffer_HasPlayer(s32 arg0) {
    s32 *p;
    u8 n;
    u32 i;
    u32 j;
    if (arg0 == 0) {
        return 0;
    }
    p = Season_GetTeamList();
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        for (j = 0; j < 3; j++) {
            if ((u32)arg0 == TradeOffer_GetPlayer(0, (void *)*p, j)) {
                return 1;
            }
            if ((u32)arg0 == TradeOffer_GetPlayer(1, (void *)*p, j)) {
                return 1;
            }
        }
        p++;
    }
    return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Finds which team of the machine has a player in its offer. */
extern "C" s32 TradeOffer_FindUserPlayerTeam(s32 arg0) {
    s32 *p;
    s32 *base;
    u8 n;
    u32 i;
    u32 j;
    if (arg0 == 0) {
        return 0x2c;
    }
    base = (s32 *)Season_GetTeamList();
    n = Season_CountTeams();
    p = base;
    for (i = 0; i < n; i++) {
        if (PlayerFilter_Get()->vf10((void *)*p) != 0) {
            for (j = 0; j < 3; j++) {
                if ((u32)arg0 == (u16)TradeOffer_GetPlayer(0, (void *)*p, j)) {
                    return base[i];
                }
                if ((u32)arg0 == (u16)TradeOffer_GetPlayer(1, (void *)*p, j)) {
                    return base[i];
                }
            }
        }
        p++;
    }
    return 0x2c;
}
#pragma use_lmw_stmw reset
/* Tells whether a team has made an offer to the user's team. */
extern "C" s32 TradeOffer_IsToUser(void *arg0) {
    s32 cur = (s32)Season_GetUserTeam();
    if (PlayerFilter_Get()->vf10((void *)cur) != 0) {
        return 0;
    }
    if (cur == (s32)arg0) {
        return 0;
    }
    if (TradeOffer_IsPending(arg0) != 0 && cur == TradeOffer_GetPartner(arg0)) {
        return 1;
    }
    return 0;
}

/* Tells whether the user's team has made an offer to a team. */
extern "C" s32 TradeOffer_IsFromUser(void *arg0) {
    s32 cur = (s32)Season_GetUserTeam();
    if (PlayerFilter_Get()->vf10((void *)cur) != 0) {
        return 0;
    }
    if (cur == (s32)arg0) {
        return 0;
    }
    if (TradeOffer_IsPending((void *)cur) != 0 && (s32)arg0 == TradeOffer_GetPartner((void *)cur)) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

extern s32 TradeOffer_IsPending(void*);
/* Tells whether the user has a trade offer without an answer. */
void TradeOffer_IsUserPending(void) {
    TradeOffer_IsPending(Season_GetUserTeam());
}

/* Tells whether some team has made an offer to the user. */
s32 TradeOffer_HasAnyToUser(void) {
    s32 *p = Season_GetTeamList();
    u8 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        if (TradeOffer_IsToUser((void *)*p) != 0) {
            return 1;
        }
        p++;
    }
    return 0;
}
#pragma cplusplus on
extern "C" s32 Roster_RefreshCurrentTeam(...);
extern "C" s32 Roster_CallUpMinimum(...);
extern "C" s32 Finance_AddIncome(...);
extern "C" s32 Finance_AddExpense(...);
extern "C" s32 LifeTrade_NoteTrade(...);
struct V637 { virtual void vf08(s32, s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void C637(void *p) { ((V637 *)p)->vf08(0x96, 0); }
#pragma cplusplus reset
#pragma use_lmw_stmw on
/* Makes the trade agreed: moves the players, pays the money and fixes both teams. */
void Trade_Make(s32 team) {
    s32 other;
    u16 a, b;
    u32 i;
    s32 me;
    other = TradeOffer_GetPartner((void *)team);
    if (Match_IsLifeMode()) {
        ((void (*)(void *, void *))LifeTrade_NoteTrade)((void *)team, (void *)other);
    }
    {
        i = 0;
        do {
            a = TradeOffer_GetPlayer(0, (void *)team, i);
            b = TradeOffer_GetPlayer(1, (void *)team, i);
            if (a != 0 && b != 0) {
                ((void (*)(void *, u16, u16))Trade_SwapTwoPlayers)(Roster_GetManager(), a, b);
            } else {
                if (a != 0) {
                    ((void (*)(void *, void *, u16))Roster_MovePlayerToTeam)(Roster_GetManager(), (void *)other, a);
                }
                if (b != 0) {
                    ((void (*)(void *, void *, u16))Roster_MovePlayerToTeam)(Roster_GetManager(), (void *)team, b);
                }
            }
        } while (++i < 3);
    }
    me = (s32)Season_GetUserTeam();
    if (Match_IsSeasonMode()) {
        if (team == me) {
            ((void (*)(s32, s32))Finance_AddExpense)(6, TradeOffer_GetMoney(0, (void *)team));
            ((void (*)(s32, s32))Finance_AddIncome)(3, TradeOffer_GetMoney(1, (void *)team));
        }
        if (other == me) {
            ((void (*)(s32, s32))Finance_AddExpense)(6, TradeOffer_GetMoney(1, (void *)team));
            ((void (*)(s32, s32))Finance_AddIncome)(3, TradeOffer_GetMoney(0, (void *)team));
        }
    }
    if (((s32 (*)(void *))Roster_CallUpMinimum)((void *)team) == 0 && me == team) {
        C637(SeasonMessage_GetQueue());
    }
    if (((s32 (*)(void *))Roster_CallUpMinimum)((void *)other) == 0 && me == other) {
        C637(SeasonMessage_GetQueue());
    }
    if (team == me) {
        ((void (*)(s32))Roster_RefreshCurrentTeam)(3);
        ((void (*)(u32 *, u32))DayEvents_AddUserFlag)((u32 *)Season_GetChangeFlags(), 1);
        ((void (*)(u32 *, u32))DayEvents_AddLeagueFlag)((u32 *)Season_GetChangeFlags(), 1);
    } else if (other == me) {
        ((void (*)(s32))Roster_RefreshCurrentTeam)(3);
    }
    TradeOffer_SetLastTrade((void *)team, Season_GetToday());
    TradeOffer_Cancel((void *)team);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma scheduling 7450
/* Empties the trade offers and counts of every team at the start of the season. */
void TradeOffer_ClearAll(void) {
    s32 *p = Season_GetTeamList();
    u8 n = Season_CountTeams();
    u32 i;
    for (i = 0; i < n; i++) {
        TradeOffer_Cancel((void *)*p);
        TradeOffer_SetDay((void *)*p, 0xFFFF);
        TradeOffer_SetLastTrade((void *)*p, 0xFFFF);
        TradeOffer_ClearOfferCount((void *)*p);
        TradeOffer_ClearTradeCount((void *)*p);
        p++;
    }
}

#pragma scheduling reset

/* Tells whether a player has already changed teams in a trade this year. */
s32 Trade_WasTradedThisYear(u32 arg0) {
    u8 buf[0x28];
    u32 i, j;
    if (arg0 == 0) {
        return 0;
    }
    TradeRecord_Init(buf);
    for (i = 0; i < 0x20; i++) {
        for (j = 0; j < 0x1e; j++) {
            TradeMove_Copy(buf, TeamNews_GetTrade(i, j));
            if (*(u16 *)(buf + 0x1e) == arg0) {
                return 1;
            }
        }
    }
    return 0;
}

/* Notes in a team's list of moves that a player has arrived. */
void Trade_NoteMove(void *arg0, s32 arg1, s32 arg2) {
    u8 tmp[0x20];
    if (arg2 != 0x20 && arg0 != 0) {
        TradeRecord_Init(tmp);
        AwardEntry_LoadPlayerClubDetails(tmp, arg0);
        *(s32 *)(tmp + 0x24) = arg1;
        TeamNews_AddTrade(arg2, tmp);
    }
}
u8 Roster_CountFielders(void *);
u8 Roster_CountPitchers(void *);
u8 Roster_CountFitFielders(void *);
u8 Roster_CountMajorsPitchers(void *);
s32 TradeOffer_CountPlayers(s32, void *);
u16 TradeOffer_GetPlayer(int, void *, int);
s32 TradeOffer_GetPartner(void *);
s32 Trade_IsRosterLegal(u32, u32, u32);
void *Roster_GetTeamSlot(u8, s16);
/* Tells whether a trade leaves both teams with enough players: 10 to 44, 9 batters and one pitcher, also in the
   majors. */
s32 Trade_KeepsBothTeamsLegal(void *arg0) {
    u8 total;
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    u8 n;
    int i;
    int i2;
    int i3;
    void *other;
    u8 m;
    total = Roster_GetTeamSize((s32)arg0, 0x2c);
    a = Roster_CountFielders(arg0);
    b = Roster_CountPitchers(arg0);
    c = Roster_CountFitFielders(arg0);
    d = Roster_CountMajorsPitchers(arg0);
    n = TradeOffer_CountPlayers(0, arg0);
    total -= n;
    for (i = 0; i < n; i++) {
        u16 v = TradeOffer_GetPlayer(0, arg0, i);
        s32 f = Roster_GetSlotLevel(Roster_GetTeamSlot((u16)arg0, Roster_FindPlayerSlotIndex((void *)v)));
        if (PlayerTable_IsFielder((void *)v)) {
            a--;
            if (f == 1) {
                --c;
            }
        } else {
            b--;
            if (f == 1) {
                d--;
            }
        }
    }
    m = TradeOffer_CountPlayers(1, arg0);
    total += m;
    for (i2 = 0; i2 < m; i2++) {
        u16 v = TradeOffer_GetPlayer(1, arg0, i2);
        if (PlayerTable_IsFielder((void *)v)) {
            a++;
            c++;
        } else {
            b++;
            ++d;
        }
    }
    if (!Trade_IsRosterLegal(total, a, b)) {
        return 0;
    }
    if (!Trade_IsRosterLegal(total, c, d)) {
        return 0;
    }
    other = (void *)TradeOffer_GetPartner(arg0);
    total = Roster_GetTeamSize((s32)other, 0x2c);
    a = Roster_CountFielders(other);
    b = Roster_CountPitchers(other);
    c = Roster_CountFitFielders(other);
    d = Roster_CountMajorsPitchers(other);
    n = TradeOffer_CountPlayers(1, arg0);
    total -= n;
    for (i3 = 0; i3 < n; i3++) {
        u16 v = TradeOffer_GetPlayer(1, arg0, i3);
        s32 f = Roster_GetSlotLevel(Roster_GetTeamSlot((u8)other, Roster_FindPlayerSlotIndex((void *)v)));
        if (PlayerTable_IsFielder((void *)(u32)v)) {
            a--;
            if (f == 1) {
                c--;
            }
        } else {
            b -= 1;
            if (f == 1) {
                d--;
            }
        }
    }
    {
        s32 j;
    m = TradeOffer_CountPlayers(0, arg0);
    total += m;
    for (j = 0; j < m; j++) {
        u16 v = TradeOffer_GetPlayer(0, arg0, j);
        if (PlayerTable_IsFielder((void *)v)) {
            a++;
            c += 1;
        } else {
            b++;
            d++;
        }
    }
    }
    return !Trade_IsRosterLegal(total, a, b) ? 0 : Trade_IsRosterLegal(total, c, d);
}

/* Works out the chance in a thousand that a trade offer is accepted. */
s32 Trade_CalcAcceptChance(void *arg0) {
    s32 a;
    s32 b;
    if (Trade_KeepsBothTeamsLegal(arg0) == 0) {
        return 0;
    }
    a = TradeOffer_CountPlayers(0, arg0);
    b = TradeOffer_CountPlayers(1, arg0);
    if (Trade_KeepsBothTeamsLegal(arg0) != 0) {
        if (Trade_IsAllStarLocked(arg0) != 0) {
            return 0;
        }
        if (a != 0 && b != 0) {
            return Trade_CalcChanceForPlayers(arg0);
        }
        if (a == 0 && b != 0) {
            return Trade_CalcChanceForMoney((s32)arg0, 0);
        }
        if (a != 0 && b == 0) {
            return Trade_CalcChanceOfSale(arg0, 0);
        }
        return 0;
    }
    return 0;
}

s32 Trade_CompareDescending(s32 *arg0, s32 *arg1) {
    return *arg1 - *arg0;
}
extern s32 gTradeOtherPlayerDivisor;
#pragma dont_inline on
#pragma function_align 4
/* Works out the value of a side of a trade: the best player whole and the others divided by thirty. */
void Trade_CalcSideValue(s32 side, void *arg1, s32 *total, s32 *extra) {
    s32 PlayerValue_GetSalary();
    s32 RosterPlan_GetImportance();
    extern s32 lbl_1_data_156358[];
    s32 n;
    u16 id;
    s32 v;
    s32 i;
    s32 score[3];
    s32 other[3];
    *total = 0;
    *extra = 0;
    n = TradeOffer_CountPlayers(side, arg1);
    for (i = 0; i < n; i++) {
        id = TradeOffer_GetPlayer(side, arg1, i);
        v = ((s32 (*)(u16, s32, s32))PlayerWorth_Calc)(id, 1, 1);
        if (side == 0) {
            v *= ((s32 (*)(void *, u16))CpuTrade_CalcNeed)(CpuTrade_Get(), id);
        } else if (side == 1) {
            v *= ((u8 *)lbl_1_data_156358)[((s32 (*)(void *, u16))RosterPlan_GetImportance)(((void *(*)(void))RosterPlan_GetShared)(), id)];
        }
        score[i] = v / 10;
        other[i] = ((s32 (*)(u16))PlayerValue_GetSalary)(id);
    }
    Memory_Sort(score, n, 4, Trade_CompareDescending);
    for (i = 0; i < n; i++) {
        *total += (i == 0) ? score[i] : score[i] / gTradeOtherPlayerDivisor;
        *extra += other[i];
    }
}
#pragma dont_inline reset
#pragma function_align reset
/* Works out in money what a side of a trade is worth. */
s32 Trade_CalcSidePrice(s32 type, s32 obj_) {
    s32 x;
    s32 total;
    s32 RosterPlan_GetImportance();
    extern s32 lbl_1_data_156358[];
    s32 PlayerValue_GetSalary();
    s32 a[3];
    s32 b[3];
    s32 n;
    s32 i;
    total = 0;
    n = TradeOffer_CountPlayers(type, (void *)obj_);
    for (i = 0; i < n; i++) {
        u16 id = TradeOffer_GetPlayer(type, (void *)obj_, i);
        a[i] = ((s32( *)(u16))PlayerValue_GetSalary)(id);
        b[i] = Contract_CalcSalaryByValue(id, 0);
        if (type == 0) {
            x = ((s32( *)(void *, u16))CpuTrade_CalcNeed)(CpuTrade_Get(), id);
        } else if (type == 1) {
            x = ((u8 *)lbl_1_data_156358)[((s32( *)(void *, u16))RosterPlan_GetImportance)(((void *( *)(void))RosterPlan_GetShared)(), id)];
        } else {
            x = 1;
        }
        a[i] = x * a[i] / 10;
        b[i] = x * b[i] / 10;
    }
    for (i = 0; i < n; total = a[i] + (total + b[i]), i++) {
    }
    return total;
}

/* Lowers the chance of a trade when its players have been in their team only a short time. */
void Trade_LimitByNewness(s32 * out, s32 arg1_) {
    void * arg1 = (void *)arg1_;
    s32 lo = 10;
    s32 hi = 90;
    s32 v0 = 0;
    s32 v1 = 100;
    s32 i, j, n;
    s32 val;
    if (Season_GetYearIndex() == 0) {
        s32 t = Season_GetMonth(Season_GetCalendar());
        if ((u32)(t - 4) <= 3) {
            lo = 0;
            hi = 30;
            v0 = 30;
            v1 = 100;
        }
    }
    for (i = 0; i < 2; i++) {
        n = TradeOffer_CountPlayers(i, arg1);
        for (j = 0; j < n; j++) {
            val = ((s32 (*)(u16))Contract_GetTeamDays)(TradeOffer_GetPlayer(i, arg1, j));
            if (val < lo) {
                *out = 0;
            } else if (val >= lo && val <= hi) {
                *out = *out * PlayerWorth_Interpolate(&lo, &hi, &v0, &v1, &val, 0) / 100;
            }
        }
    }
}
// x
#pragma opt_propagation off
extern void Trade_InitChanceParams(s32 *, s32, s32, s32, s32, s32, s32);
/* Works out the chance of a trade of players for players. */
s32 Trade_CalcChanceForPlayers(void *self) {
    void Trade_AddDeadlineBonus(s32 *arg0);
    void Trade_PenalizeRivals(void *arg0, s32 *arg1);
    s32 Math_ClampToRange(s32 arg0, s32 arg1, s32 arg2);
    void Trade_CompareValues(s32 *arg0);
    extern s32 lbl_1_data_156358[];
    s32 v38[6];
    s32 v20[6];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 w;
    s32 x;
    s32 y;
    s32 p;
    s32 *tbl;
    s32 q;
    tbl = lbl_1_data_156358;
    TradeOffer_CountPlayers(0, self);
    a = 0;
    b = 0;
    Trade_CalcSideValue(0, self, &a, &b);
    TradeOffer_GetMoney(0, self);
    TradeOffer_CountPlayers(1, self);
    c = 0;
    d = 0;
    Trade_CalcSideValue(1, self, &c, &d);
    TradeOffer_GetMoney(1, self);
    Trade_InitChanceParams(v38, 0xA, 0x3DE, a, tbl[3], tbl[2], c);
    x = ((s32 (*)(s32 *))Trade_CompareValues)(v38);
    Trade_InitChanceParams(v20, 0xA, 0x3DE, b, tbl[5], tbl[4], d);
    x = Math_LimitRange_637FA0(0, x - Math_LimitRange_637FA0(0, ((s32 (*)(s32 *))Trade_CompareValues)(v20), 0x3E8) / tbl[6], 0x3E8);
    p = 0;
    q = 0x3E8;
    if (TradeOffer_GetMoney(0, self)) {
        y = Math_LimitRange_637FA0(0, x / 200, 5);
        p = Trade_CalcChanceForMoney((s32)self, -y);
    }
    if (TradeOffer_GetMoney(1, self)) {
        y = Math_LimitRange_637FA0(0, x / 200, 5);
        q = Trade_CalcChanceOfSale(self, -y);
    }
    x = x + p;
    w = x * q / 1000;
    if (w < 0xA) {
        return 0;
    }
    Trade_PenalizeRivals(self, &w);
    Trade_AddDeadlineBonus(&w);
    Trade_LimitByNewness(&w, (s32)self);
    return Math_ClampToRange(w, 0xA, 0x3DE);
}
#pragma opt_propagation reset

/* Turns a value offered and one asked for into a chance. */
void Trade_CompareValues(s32 *arg0) {
    s32 a;
    s32 b;
    a = (arg0[5] * arg0[4]) / 10;
    b = (arg0[5] * arg0[3]) / 10;
    PlayerWorth_Interpolate(&b, &a, arg0, arg0 + 1, arg0 + 2, 0);
}

s32 Math_ClampToRange(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < arg1) {
        return arg1;
    }
    if (arg0 > arg2) {
        return arg2;
    }
    return arg0;
}

int Math_LimitBottom(int a, int b);
int Math_LimitRange_637FA0(int lo, int hi, int v) {
    return Math_LimitBottom(Math_LimitTop_637FD8(v, hi), lo);
}

int Math_LimitTop_637FD8(int a, int b);
int Math_LimitTop_637FD8(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

extern s32 Trade_CalcSidePrice(s32, s32);
extern void Trade_LimitByNewness(s32 *, s32);
void Trade_PenalizeRivals(void *arg0, s32 *arg1);
void Trade_AddDeadlineBonus(s32 *arg0);
extern s32 lbl_1_data_15637C[3];
extern s32 lbl_1_data_156378;
/* Works out the chance of getting players for money. */
s32 Trade_CalcChanceForMoney(s32 arg0, s32 arg1) {
    s32 buf[8];
    s32 v;
    s32 a = TradeOffer_GetMoney(0, (void *)arg0);
    s32 b = Trade_CalcSidePrice(1, arg0);
    if (lbl_1_data_15637C[0] + arg1 < 0) {
        arg1 = -lbl_1_data_15637C[0];
    }
    Trade_InitChanceParams(buf, 10, 0x3de, a, lbl_1_data_15637C[0] + arg1, lbl_1_data_156378 + arg1, b);
    v = ((s32 (*)(s32 *))Trade_CompareValues)(buf);
    if (v < 10) {
        return 0;
    }
    Trade_PenalizeRivals((void *)arg0, &v);
    Trade_AddDeadlineBonus(&v);
    Trade_LimitByNewness(&v, arg0);
    return Math_ClampToRange(v, 10, 0x3de);
}

extern s32 lbl_1_data_156358[];
/* Works out the chance of selling players for money. */
s32 Trade_CalcChanceOfSale(void *arg0, s32 arg1) {
    s32 *d = lbl_1_data_156358;
    s32 buf[8];
    s32 v;
    s32 a = Trade_CalcSidePrice(0, (s32)arg0);
    s32 b = TradeOffer_GetMoney(1, arg0);
    if (d[9] + arg1 < 0) {
        arg1 = -d[9];
    }
    Trade_InitChanceParams(buf, 10, 0x3de, b, d[11] + arg1, d[10] + arg1, a);
    v = ((s32 (*)(s32 *))Trade_CompareValues)(buf);
    v = 1000 - Math_LimitRange_637FA0(0, v, 1000);
    if (v < 10) {
        return 0;
    }
    Trade_PenalizeRivals(arg0, &v);
    Trade_AddDeadlineBonus(&v);
    Trade_LimitByNewness(&v, (s32)arg0);
    return Math_ClampToRange(v, 10, 0x3de);
}

extern s32 TradeOffer_GetPartner(void *);
extern s32 Trade_IsSameDivision(void *);
extern const u32 lbl_1_rodata_3F350[];
/* Tells whether a trade offer is between teams of the same league. */
s32 Trade_IsSameLeague(void *arg0) {
    s32 a = Team_GetLeague((void *)TradeOffer_GetPartner(arg0));
    s32 b = Team_GetLeague(arg0);
    return a - b == 0;
}

/* Tells whether a trade offer is between teams with the same division, whatever the league. */
s32 Trade_IsSameDivision(void *arg0) {
    s32 a = Team_GetDivision((void *)TradeOffer_GetPartner(arg0));
    s32 b = Team_GetDivision(arg0);
    return a - b == 0;
}

#pragma opt_propagation off
/* Lowers the chance of a trade between teams of the same league and still more of the same division. */
void Trade_PenalizeRivals(void *arg0, s32 *arg1) {
    s32 v = *arg1;
    if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Trade_IsSameLeague(arg0) != 0) {
        v -= 0x32;
        if (Trade_IsSameDivision(arg0) != 0) {
            v -= 0x32;
        }
    }
    *arg1 = v & ~(v >> 31);
}
#pragma opt_propagation reset
#pragma opt_optimizecontrolflow off
/* Raises the chance of a trade as the deadline comes near. */
void Trade_AddDeadlineBonus(s32 *arg0) {
    if (*arg0 >= 0x190) {
        register u8 t = Season_GetMonth(Season_GetCalendar());
        s32 add;
        if (t >= 4 && t <= 7u) {
            add = (u8)lbl_1_rodata_3F350[t - 4];
        } else {
            add = 0x3c;
        }
        *arg0 += add;
    }
}
#pragma opt_optimizecontrolflow reset

extern void* gRosterFiller[];
void *RosterFiller_Create(void *);
void *RenewalContractList_CursorCopy(void *arg0, void *arg1);
static inline s32 isAtLeast(u32 value, u32 min) {
    return value >= min;
}

#pragma dont_inline off
/* Tells whether a team can have those numbers: 10 to 44 players, 9 batters or more and one pitcher or more. */
s32 Trade_IsRosterLegal(u32 a, u32 b, u32 c) {
    if (a > 0x2c) {
        return 0;
    }
    if (a < 10) {
        return 0;
    }
    if (b < 9) {
        return 0;
    }
    return isAtLeast(c, 1);
}

extern s32 Season_GetDaysToOffset(void *, s32);
extern u16 TradeOffer_GetPlayer(int, void *, int);
extern void Trade_IsAllStarPlayer(void);
/* Tells whether a trade is forbidden because it would take a player of an All-Star team to the other league before
   the game. */
s32 Trade_IsAllStarLocked(void *arg0) {
    s32 i;
    s32 count;

    Season_GetDaysToRule(Season_GetCalendar(), 0);
    if (Season_GetDaysToOffset(Season_GetCalendar(), 0xC) > 0) {
        return 0;
    }
    if ((s32)Season_GetDaysToRule(Season_GetCalendar(), 1) < 0) {
        return 0;
    }
    if (Trade_IsSameLeague(arg0) != 0) {
        return 0;
    }
    count = (u8)TradeOffer_CountPlayers(0, arg0);
    for (i = 0; i < count; i++) {
        if (((s32 (*)(u16))Trade_IsAllStarPlayer)(TradeOffer_GetPlayer(0, arg0, i)) != 0) {
            return 1;
        }
    }
    count = (u8)TradeOffer_CountPlayers(1, arg0);
    for (i = 0; i < count; i++) {
        if (((s32 (*)(u16))Trade_IsAllStarPlayer)(TradeOffer_GetPlayer(1, arg0, i)) != 0) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline reset
extern void AllStar_IsPlayerSelected(void);
extern void *Renewal_CheckUnsigned(void *, void *, void *);
extern s32 RosterFiller_Complete(u8 *);
extern void Roster_SendToFreeAgents(void *, s32, s32);
extern void Contract_ApplyNextSalary(s32);
void Trade_IsAllStarPlayer(void) {
    AllStar_IsPlayerSelected();
}

/* Makes the part that completes the user's team when players are missing. */
void RosterFiller_New(void) {
    void *p = Memory_New(0xA4);
    if (p != 0) {
        p = RosterFiller_Create(p);
    }
    gRosterFiller[0] = p;
}

void* RosterFiller_Get(void);
void* RosterFiller_Get(void) {
    return gRosterFiller[0];
}

#pragma cplusplus on
/* Throws away the part that completes the user's team. */
extern "C" void RosterFiller_Free(void) {
    VDel5557D4 *p = (VDel5557D4 *)gRosterFiller[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gRosterFiller[0] = 0;
    }
}
#pragma cplusplus reset

extern void *lbl_1_data_156388[];
void *RosterFiller_Create(void *);
/* Prepares the empty list of players brought to complete the team. */
void *RosterFiller_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_156388);
    IdList_Create((char *)arg0 + 4);
    return arg0;
}

void *RosterFiller_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        IdList_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* After the contract renewals, lets go those not signed and completes the team. */
void Renewal_ReleaseUnsigned(void *arg0, void *arg1, void *arg2) {
    u8 buf1[8];
    u8 buf0[8];
    void *a = RenewalContractList_CursorCopy(buf0, arg2);
    void *b = RenewalContractList_CursorCopy(buf1, arg1);
    Renewal_CheckUnsigned(arg0, b, a);
    RosterFiller_Complete(arg0);
}

#pragma scheduling off
void *RenewalContractList_CursorCopy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
    return arg0;
}

#pragma scheduling 750
/* Lets a player who has not renewed go, with the salary he asked for as his new one. */
void Renewal_ReleasePlayer(void * arg0_, s32 arg1, s32 arg2) {
    s32 arg0 = (s32)arg0_;
    u16 v = Roster_FindPlayer(arg2, arg1);
    Roster_SendToFreeAgents(Roster_GetManager(), arg2, v);
    Contract_ApplyNextSalary(arg1);
}
#pragma scheduling reset

#pragma scheduling reset
#pragma cplusplus on
extern "C" int RenewalContractList_CursorDiffers(void);
extern "C" s32 Season_GetNextDay(void *, u32);
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void *PlayerOffers_New();
void PlayerOffers_RateUserOffer(void *, void *, void *, int);
int PlayerOffers_PickOffer(void *);
void *IdList_Create(void *);
void IdList_Destroy(void *, s32);
int IdList_IsEmpty(void *);
int Season_IsPeriodEnd(void *, s32, u32);
void *RenewalContractList_CursorGetRow(void *);
void RenewalContractList_CursorNext(s32 *);
void Renewal_ReleasePlayer(void *, s32, s32);
void IdList_Begin(void *, void *);
void IdListIter_Copy(void *, void *);
u16 *IdListIter_Get(void *);
void IdListIter_Next(void *);
void IdList_End(void *, void *);
void AwardEntry_InitPlayerEntry(void *);
void SeasonPlayerRecord_SetPlayerId(void *, s32);
void PlayerRecordList_Add(void *, void *);
}
class Del638704 { public: virtual ~Del638704(); };
class Msg638704 { public: virtual void *vf08(int, int); };
struct It638704;
struct Buf638704 {
    u8 d[0xA0];
    Buf638704() { IdList_Create(this); }
    ~Buf638704() { IdList_Destroy(this, -1); }
};
struct It638704 { u32 a, b; };
struct It2_638704 {
    It2_638704() {}
    It2_638704(const It2_638704 &);
    u32 a, b;
    It2_638704 &operator=(const It2_638704 &o) { IdListIter_Copy(this, (void *)&o); return *this; }
};
struct Str638704 { u8 d[0x20]; Str638704() { AwardEntry_InitPlayerEntry(this); } void set(const u16 &v) { SeasonPlayerRecord_SetPlayerId(this, v); } };
typedef It2_638704 (*Get638704)(void *);
static inline void add638704(void *a, const u16 &v, void *x) { Renewal_ReleasePlayer(a, v, (s32)x); }
/* Looks at who has not renewed: before the last day it warns, on the last one they leave. */
extern "C" void *Renewal_CheckUnsigned(void *arg0, void *arg1, void *arg2) {
    Del638704 *p = (Del638704 *)PlayerOffers_New();
    Buf638704 buf;
    It638704 it;
    for (((void (*)(void *, void *))RenewalContractList_CursorCopy)(&it, arg1); ((s32 (*)(s32, s32))RenewalContractList_CursorDiffers)((s32)(&it), (s32)(arg2)); RenewalContractList_CursorNext((s32 *)&it)) {
        if (*(u16 *)((u8 *)RenewalContractList_CursorGetRow(&it) + 0xC) != 0) {
            PlayerOffers_RateUserOffer(p, RenewalContractList_CursorGetRow(&it), Season_GetUserTeam(), 1);
            if (PlayerOffers_PickOffer(p) == 0) {
                ((void (*)(void *, void *))List_AddPlayerId)(&buf, (u8 *)RenewalContractList_CursorGetRow(&it) + 0xC);
            }
        }
    }
    if (p != 0) {
        delete p;
    }
    if (IdList_IsEmpty(&buf)) return;
    u32 id = Season_GetToday();
    if (((int (*)(void *, s32, u32))Season_IsInPeriod)(Season_GetCalendar(), 0xC, id) == 0) return;
    int found = Season_IsPeriodEnd(Season_GetCalendar(), 0xC, id);
    u8 *w;
    if (found) {
        w = (u8 *)((Msg638704 *)SeasonMessage_GetQueue())->vf08(0x91, 0);
    } else {
        w = (u8 *)((Msg638704 *)SeasonMessage_GetQueue())->vf08(0x8F, 0);
        *(s32 *)(w + 0x18) = ((s32 (*)(s32))fn_1_873A4)((s32)(&buf));
        u32 nid = ((u32 (*)(void *, u32))Season_GetNextDay)(Season_GetCalendar(), id);
        if (Season_IsPeriodEnd(Season_GetCalendar(), 0xC, nid)) {
            ((Msg638704 *)SeasonMessage_GetQueue())->vf08(0x90, 0);
        }
    }
    It2_638704 i = ((Get638704)IdList_Begin)(&buf);
    for (; ((s32 (*)(s32, s32))IdListIter_NotEqual)((s32)(&i), (s32)((void *)&((Get638704)IdList_End)(&buf))); IdListIter_Next(&i)) {
        Str638704 s;
        s.set(*IdListIter_Get(&i));
        PlayerRecordList_Add(w + 0x2BC, &s);
    }
    if (found) {
        void *x = Season_GetUserTeam();
        for (i = ((Get638704)IdList_Begin)(&buf); ((s32 (*)(s32, s32))IdListIter_NotEqual)((s32)(&i), (s32)((void *)&((Get638704)IdList_End)(&buf))); IdListIter_Next(&i)) {
            add638704(arg0, *IdListIter_Get(&i), x);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

int RenewalContractList_CursorDiffers(void) {
    return !RenewalContractList_CursorEquals();
}

extern int RenewalContractList_CursorEquals();
int RenewalContractList_CursorEquals(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *RenewalContractList_GetRow(void *, void *);
void *RenewalContractList_CursorGetRow();
void *RenewalContractList_CursorGetRow(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return RenewalContractList_GetRow(field, value);
}

#pragma cplusplus on
class Sorter638D5C {
public:
    virtual s32 vf08();
    virtual void vf0C();
};
extern "C" void PlayerSearch_FillFromFreeAgents(void *, s32, u8, u8);
extern "C" void PlayerSearch_SetPitcherType(void *, s32);
extern "C" void PlayerSearch_ExcludePitcherType(void *, s32);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
#pragma cplusplus reset
void RenewalContractList_CursorNext(s32 *arg0) {
    *arg0 += 1;
}

#pragma cplusplus on
extern "C" s32 RosterFiller_SignBatters(u8 *arg0, Sorter638D5C *sorter, s32 team);
extern "C" s32 RosterFiller_SignPitcher(u8 *arg0, Sorter638D5C *sorter, s32 team);
/* Signs players without a club for the user when his team has not got the least it needs. */
extern "C" s32 RosterFiller_Complete(u8 *arg0) {
    extern void IdList_Begin(void *, void *);
    extern void IdListIter_Copy(void *, void *);
    extern u16 *IdListIter_Get(void *);
    extern void IdListIter_Next(void *);
    extern void IdList_End(void *, void *);
    extern s32 IdListIter_NotEqual(void *, void *);
    extern void SeasonPlayerRecord_SetPlayerId(void *, s32);
    extern void PlayerRecordList_Add(void *, void *);
    extern u8 Roster_CountFitFielders(void *);
    extern u8 Roster_CountMajorsPitchers(void *);
    extern void Roster_ReplanTeam(s32);
    u8 sorter[0x1AE0];
    u8 entry[0x20];
    s32 it[2];
    s32 end[2];
    s32 begin[2];
    s32 end2[2];
    s32 team = (s32)Season_GetUserTeam();
    s32 result = 0;
    s32 lacking;

    PlayerRanking_Create(sorter);
    if (RosterFiller_SignBatters(arg0, (Sorter638D5C *)sorter, team) != 0) {
        result = 1;
    }
    if (RosterFiller_SignPitcher(arg0, (Sorter638D5C *)sorter, team) != 0) {
        result = 1;
    }
    lacking = 0;
    if (Roster_CountFitFielders((void *)team) < 9 || Roster_CountMajorsPitchers((void *)team) < 1) {
        lacking = 1;
    }
    if (result != 0 || lacking != 0) {
        Roster_ReplanTeam((s32)Season_GetUserTeam());
    }
    if (result != 0) {
        u8 *msg = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x95, 0);
        for (IdList_Begin(it, arg0 + 4); IdList_End(end, arg0 + 4), IdListIter_NotEqual(it, end); IdListIter_Next(it)) {
            u16 *id;
            AwardEntry_InitPlayerEntry(entry);
            id = IdListIter_Get(it);
            SeasonPlayerRecord_SetPlayerId(entry, *id);
            PlayerRecordList_Add(msg + 0x2BC, entry);
        }
        IdList_Begin(begin, arg0 + 4);
        IdListIter_Copy(it, begin);
        for (; IdList_End(end2, arg0 + 4), IdListIter_NotEqual(it, end2); IdListIter_Next(it)) {
            Contract_SetYears((void *)*IdListIter_Get(it), 1);
        }
        ((Obj620834 *)Roster_GetManager())->vf08(0);
    }
    PlayerRanking_Destroy(sorter, -1);
    return result;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerSearch_RemoveCandidate(void *, u16);
/* Signs players without a club until the team has nine batters. */
extern "C" s32 RosterFiller_SignBatters(u8 *arg0, Sorter638D5C *sorter, s32 team) {
    s32 result = 0;
    u16 id = 0;
    s32 need = 9 - Roster_CountFielders((void *)team);

    if (need > 0) {
        s32 count;
        s32 i;

        result = 1;
        PlayerSearch_FillFromFreeAgents(sorter, 1, 1, 1);
        sorter->vf0C();
        PlayerSearch_SetPositionFilter(sorter, 0xB);
        count = sorter->vf08();
        for (i = 0; i < need; i++) {
            id = 0;
            if (i < count) {
                PlayerList_SortByKey(sorter, 0x19, 0);
                id = PlayerRanking_GetPlayer(sorter, i);
            }
            if (id != 0) {
                List_AddPlayerId(arg0 + 4, &id);
                Roster_MovePlayerToTeam(Roster_GetManager(), team, id);
                PlayerSearch_RemoveCandidate(sorter, id);
            }
        }
    }
    return result;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Signs a pitcher without a club if the team has none. */
extern "C" s32 RosterFiller_SignPitcher(u8 *arg0, Sorter638D5C *sorter, s32 team) {
    s32 result = 0;
    u16 id = 0;

    if (1 - Roster_CountPitchers((void *)team) > 0) {
        s32 count;

        result = 1;
        PlayerSearch_FillFromFreeAgents(sorter, 2, 1, 1);
        PlayerSearch_SetPitcherType(sorter, 0);
        count = sorter->vf08();
        if (count == 0) {
            PlayerSearch_ExcludePitcherType(sorter, 2);
            count = sorter->vf08();
            if (count == 0) {
                sorter->vf0C();
                PlayerSearch_SetPositionFilter(sorter, 0);
                count = sorter->vf08();
            }
        }
        if (count != 0) {
            PlayerList_SortByKey(sorter, 0x19, 0);
            id = PlayerRanking_GetPlayer(sorter, 0);
            List_AddPlayerId(arg0 + 4, &id);
            Roster_MovePlayerToTeam(Roster_GetManager(), team, id);
        }
    }
    return result;
}
#pragma cplusplus reset

void *RenewalContractList_GetRow(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx / 0x2C;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 0x2C;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 0x4C + 0xc;
}

void RosterIdList_Create(void *);
void *FreeAgentLists_Create(void *arg0) {
    typedef struct { u8 pad[0x78]; u8 m78[4]; } Obj;
    extern void RosterIdList_Create(void *);
    extern void RosterIdList_Create(void *);
    extern void fn_1_5CA5C8(void *);
    extern void fn_1_5CA5C8(void *);
    RosterIdList_Create(arg0);
    RosterIdList_Create((u8 *)arg0 + 0x78);
    fn_1_5CA5C8(arg0);
    fn_1_5CA5C8(((Obj *)arg0)->m78);
    return arg0;
}

extern void *lbl_1_data_156398[];
void FreeAgentMarket_Create(void *);
void *FreeAgents_Create(void *arg0) {
    FreeAgentMarket_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_156398);
    FreeAgentLists_Create((u8 *)arg0 + 0x10000 - 0x6CE8);
    return arg0;
}

void *FreeAgentLists_Destroy(void *, s32);
void *RosterIdList_Destroy(void *, int);
void *FreeAgentLists_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        RosterIdList_Destroy((u8 *)arg0 + 0x78, -1);
        RosterIdList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *FreeAgents_Destroy(void *arg0, s32 arg1) {
    extern void FreeAgentMarket_Destroy(void *, s32);
    if (arg0 != 0) {
        FreeAgentLists_Destroy((char *)arg0 + 0x9318, -1);
        FreeAgentMarket_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern s32 Contract_WillBeFreeAgent(u16, int);
extern int RosterIdList_Add(void *, u16 *);
extern void Contract_CountFutureFreeAgents(void *);
extern void *FreeAgentLists_Copy(void *, void *);
/* Lists the user's players who will not be free agents, and counts the free ones of each team. */
void FreeAgents_ListUserPlayers(u8 *arg0) {
    u8 buf[0xF0];
    u16 id;
    s32 a, n, i;
    FreeAgentLists_Create(buf);
    FreeAgentLists_Copy(arg0 + 0x10000 - 0x6CE8, buf);
    FreeAgentLists_Destroy(buf, -1);
    a = (s32)Season_GetUserTeam();
    n = Roster_GetTeamSize(a, 0x2c);
    id = 0;
    for (i = 0; i < n; i++) {
        id = fn_1_107A00(a, i, 0x2c);
        if (Contract_WillBeFreeAgent(id, 0) == 0) {
            RosterIdList_Add(arg0 + 0x10000 - 0x6CE8, &id);
        }
    }
    Contract_CountFutureFreeAgents(arg0);
}

extern void *fn_1_5CB2E0(void *, void *);
extern u32 Condition_GetLayoffDays(void *);
void *FreeAgentLists_Copy(void *arg0, void *arg1) {
    fn_1_5CB2E0(arg0, arg1);
    fn_1_5CB2E0((u8 *)arg0 + 0x78, (u8 *)arg1 + 0x78);
    return arg0;
}

u32 fn_1_6391BC(void *a, u8 *b) {
    return Condition_GetLayoffDays(b + 4);
}

extern void Roster_ClearNonPitcherRoles(s32);
extern void *Season_GetFollowedPitcher(void);
extern void *Season_GetFollowedBatter(void);
extern s32 Roster_IsPlayerInMajors(void *);
u32 fn_1_6391C4(void) {
    return Season_GetToday();
}

/* Puts in place the pitchers' order of every team and of those without a club. */
void Rotation_ResetAllTeams(void) {
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; i++) {
        Roster_ClearNonPitcherRoles(i);
    }
    Roster_ClearNonPitcherRoles(0x20);
}

void fn_1_639220(void *a, void *b, u8 *c, u8 *d) {
    if (b == Season_GetFollowedPitcher() && Roster_IsPlayerInMajors(b) != 0) {
        *c = 0;
    }
    if (b == Season_GetFollowedBatter() && Roster_IsPlayerInMajors(b) != 0) {
        *d = 0;
    }
}

void fn_1_6392A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == (s32)Season_GetUserTeam()) {
        if (arg3 != 0) {
            SeasonOwnPart_SetBatterOn(0);
            SeasonOwnPart_SetBatterMoment(0);
            fn_1_6393CC(0);
            Season_SetFollowedBatter(0);
        }
        if (arg2 != 0) {
            SeasonOwnPart_SetPitcherOn(0);
            SeasonOwnPart_SetPitcherMoment(0);
            fn_1_6394DC(0);
            Season_SetFollowedPitcher(0);
        }
    }
}

void* fn_1_32764C(void);
void SeasonOwnPart_WriteBatterOnField(UnkFlags40A9 *arg0, s32 arg1);
void SeasonOwnPart_SetBatterOn(int arg0) {
    SeasonOwnPart_WriteBatterOnField(fn_1_32764C(), arg0);
}

void SeasonOwnPart_WriteBatterOnField(UnkFlags40A9 *arg0, s32 arg1) {
    arg0->unk0_4 = arg1;
}

extern void SeasonOwnPart_WriteBatterMomentField(void*, int);
void SeasonOwnPart_SetBatterMoment(int arg0) {
    SeasonOwnPart_WriteBatterMomentField(fn_1_32764C(), arg0);
}

void SeasonOwnPart_WriteBatterMomentField(void *arg0, int arg1) {
    ((Bits4E0234 *)arg0)->unk0_7 = arg1;
}

void SeasonOwnPart_WritePitcherOnField(Unk4A6BB8* arg0, s32 arg1);

void fn_1_639400(Unk4A6D6C *arg0, u32 arg1);
void fn_1_6393CC(int arg0) {
    fn_1_639400(fn_1_32764C(), arg0);
}

void fn_1_639400(Unk4A6D6C *arg0, u32 arg1) {
    arg0->unk0_10 = arg1;
}

void Season_SetFollowedBatterField(void *arg0, int arg1);
void Season_SetFollowedBatter(int arg0) {
    Season_SetFollowedBatterField(fn_1_32764C(), arg0);
}

void Season_SetFollowedBatterField(void *arg0, int arg1) {
    struct { u32 unk0; u32 unk4_0 : 16; u32 unk4_16 : 16; } *p = arg0;
    p->unk4_0 = arg1;
}

void SeasonOwnPart_SetPitcherOn(int arg0) {
    SeasonOwnPart_WritePitcherOnField(fn_1_32764C(), arg0);
}

void SeasonOwnPart_WritePitcherOnField(Unk4A6BB8* arg0, s32 arg1) {
    arg0->unk0_3 = arg1;
}

extern void SeasonOwnPart_WritePitcherMomentField(void*, int);
void SeasonOwnPart_SetPitcherMoment(int arg0) {
    SeasonOwnPart_WritePitcherMomentField(fn_1_32764C(), arg0);
}

void SeasonOwnPart_WritePitcherOnField(Unk4A6BB8* arg0, s32 arg1);
void SeasonOwnPart_WritePitcherMomentField(void *arg0, int arg1) {
    struct { u32 unk0_0 : 5; u32 unk0_5 : 2; u32 unk0_7 : 25; } *p = arg0;
    p->unk0_5 = arg1;
}

extern void fn_1_639510(void*, int);
void fn_1_6394DC(int arg0) {
    fn_1_639510(fn_1_32764C(), arg0);
}

void fn_1_639510(void *arg0, int arg1) {
    ((Unk4A6D6C *)arg0)->unk0_9 = arg1;
}

extern void Season_SetFollowedPitcherField(void*, int);
void Season_SetFollowedPitcher(int arg0) {
    Season_SetFollowedPitcherField(fn_1_32764C(), arg0);
}

void Season_SetFollowedPitcherField(void *arg0, int arg1) {
    struct { u32 hi : 11; u32 f : 16; u32 lo : 5; } *p = arg0;
    p->f = arg1;
}

extern s32 Rotation_GetCount(void *);
extern u16 Rotation_GetPitcher(void *, s32);
extern u8 Rotation_GetTurn(void *);
extern s32 Season_GetNextDay(void *, u32);
#pragma use_lmw_stmw on
/* Tells how many days are left until a pitcher's turn to start. */
s32 Rotation_GetDaysToStart(void *arg0, u32 arg1) {
    s32 count;
    void *rotation;
    u32 day;
    s32 found;
    s32 i;
    s32 diff;
    s32 days;
    rotation = Player_GetTeam((void *)arg1);
    day = Season_GetToday();
    if (PlayerTable_IsFielder((void *)arg1) != 0) {
        return -1;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 5, (void *)day) != 0) {
        return -1;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 7, (void *)day) != 0) {
        return -1;
    }
    found = -1;
    count = Rotation_GetCount(rotation);
    for (i = 0; i < count; i++) {
        u32 id = Rotation_GetPitcher(rotation, i);
        if (id == arg1) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        return -1;
    }
    diff = found - Rotation_GetTurn(rotation);
    if (diff < 0) {
        diff += count;
    }
    days = 0;
    if (diff < 0) {
        return -1;
    }
    for (;;) {
        if (Season_IsInPeriod(Season_GetCalendar(), 5, (void *)day) != 0) {
            return -1;
        }
        if (Schedule_HasTeamGame((void *)day, (s32)rotation) != 0) {
            diff--;
        }
        if (diff < 0) {
            break;
        }
        day = Season_GetNextDay(Season_GetCalendar(), day);
        days++;
    }
    return days;
}
#pragma use_lmw_stmw reset

void SeasonTirednessRules_AdjustRecovery(void *arg0, s32 *arg1) {
    if (Season_IsOffSeason(Season_GetCalendar()) != 0) {
        *arg1 = *arg1 * 7;
    }
}

int SeasonTirednessRules_CountMatches(void) {
    return !Season_IsSpringTraining(Season_GetCalendar());
}

void SeasonTirednessRules_GetFatigueSteps(void) {
    SeasonTuning_GetValue(3, 0);
}

extern void* Player_GetCondition(void*);
void* SeasonTirednessRules_GetCondition(void* arg0, void* arg1) {
    return Player_GetCondition(arg1);
}

int SeasonTirednessRules_DoMinorsRecover(void) {
    return !Season_IsOffSeason(Season_GetCalendar());
}

#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" s32 Random_GetBelow(s32);
extern "C" void SeasonTirednessRules_RecoverExtra(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    void *p = Player_GetTeam(arg1);
    if (PlayerFilter_Get()->vf10(p)) {
        s32 r = Random_GetBelow(5);
        if (r == 0) {
            Condition_AddEnergy(arg2, arg3);
        } else if (r == 1) {
            Condition_AddEnergy(arg2, arg4);
        }
    }
}
#pragma cplusplus reset

extern void TirednessRules_Destroy(void *, int);
s32 SeasonTirednessRules_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TirednessRules_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Prepares the task that shows the celebration of a title. */
void *SeasonCelebration_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_156440);
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    return arg0;
}

s32 SeasonCelebration_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *SeasonCelebration_Create(void *);
void fn_1_639998(void *);
/* Makes the task that shows the celebration of a title. */
void *SeasonCelebration_New(void *arg0) {
    void *p = Memory_New(0x40);
    if (p != 0) p = SeasonCelebration_Create(p);
    if (p != 0) {
        Task_Start(p, arg0, -1);
        fn_1_639998(p);
    }
    return p;
}

void fn_1_639998(void *arg0) {}

#pragma cplusplus on
/* One frame of the task that shows the celebration of a title. */
extern "C" void SeasonCelebration_Update(Obj63999C *arg0) {
    arg0->prevState = arg0->state;
    (arg0->*((Obj63999CFn *)lbl_1_data_156410)[arg0->state])();
}
#pragma cplusplus reset
void *Stadium_Get(void);
void Ballpark_FreeStadium(void *);
void fn_1_6399D8(void)
{
    if (Stadium_Get() != 0) {
        Ballpark_FreeStadium(Stadium_Get());
    }
}

void fn_1_639A08(void) {}

/* Asks for the stadium of the celebration. */
void SeasonCelebration_StepLoadPark(void *arg0) {
    extern void *Stadium_Get(void);
    extern void Ballpark_FreeStadium(void *);
    extern void Ballpark_Create(void *, s32, s32);
    extern void Ballpark_RequestFile(void *, s32, s32);
    extern void SeasonCelebration_SetStep(void *, s32);
    if (Stadium_Get() != 0) {
        Ballpark_FreeStadium(Stadium_Get());
    }
    {
        Ballpark_Create(arg0, 0, -1);
        Ballpark_RequestFile(Stadium_Get(), 3, 0);
        SeasonCelebration_SetStep(arg0, 1);
    }
}

/* When the stadium is ready, opens the celebration. */
void SeasonCelebration_StepOpen(void *arg0) {
    void *Stadium_Get(void);
    s32 fn_1_9D474();
    void Celebration_Open(void *, s32, s32);
    void SeasonCelebration_Setup(void *);
    void SeasonCelebration_SetStep(void *, s32);
    if (fn_1_9D474(Stadium_Get()) == 4) {
        Celebration_Open(arg0, 0, 0);
        SeasonCelebration_Setup(arg0);
        SeasonCelebration_SetStep(arg0, 2);
    }
}

extern void *Celebration_Get(void);
extern void Schedule_FindRival(u32, void *, s32 *, s32 *);
extern void MatchRoster_MeasureTeams(void *, s32);
extern void Celebration_SetTeam(void *, void *);
extern void fn_1_306200(void *, s32);
extern void Celebration_SetTitle(void *, s32);
extern void fn_1_306210(void *, s32);
extern void Celebration_SetLastPitcher(void *, s32);
extern void fn_1_306208(void *, s32);
extern void Ballpark_IsReady(void *, s32);
/* Prepares the celebration of the user's title in its stadium. */
void SeasonCelebration_Setup(void *arg0) {
    s32 a = 0x2C;
    s32 b = 2;
    s32 d;
    void *t = Season_GetUserTeam();
    Schedule_FindRival(Season_GetToday(), t, &a, &b);
    a = 4;
    MatchRoster_MeasureTeams(Season_GetUserTeam(), 4);
    Celebration_SetTeam(Celebration_Get(), gMatch + 0x6D8);
    fn_1_306200(Celebration_Get(), 1);
    Celebration_SetTitle(Celebration_Get(), 2);
    Season_GetCalendar();
    fn_1_306210(Celebration_Get(), Season_GetYear());
    Celebration_SetLastPitcher(Celebration_Get(), *(s16 *)(gMatch + 0x3B0));
    d = 0;
    if (b == 1) {
        d = 1;
    }
    fn_1_306208(Celebration_Get(), d);
    Ballpark_IsReady(Stadium_Get(), 0);
}

/* When everything is loaded, starts the celebration. */
void SeasonCelebration_StepStart(void *arg0) {
    void *Celebration_Get(void);
    s32 Celebration_IsLoaded();
    void Celebration_Start();
    void SeasonCelebration_SetStep(void *, s32);
    if (Celebration_IsLoaded(Celebration_Get()) != 0) {
        Celebration_Start(Celebration_Get());
        SeasonCelebration_SetStep(arg0, 3);
    }
}

void SeasonCelebration_StepWait(void) {
}

/* Tells whether the celebration has ended. */
s32 SeasonCelebration_IsOver(void *arg0) {
    void *Celebration_Get(void);
    s32 FieldScene_IsOver();
    if (M2C_FIELD(arg0, s32 *, 0x38) != 3) {
        return 0;
    }
    if (Celebration_Get() == 0) {
        return 1;
    }
    return FieldScene_IsOver(Celebration_Get());
}

void SeasonCelebration_SetStep(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}
#pragma opt_optimizecontrolflow off
typedef struct { u8 d[0x120]; } List639C60;
typedef struct { u8 d[0x10]; } Map639C60;
typedef struct { s32 a, b; } It639C60;
typedef struct { u8 d[4]; } Name639C60;
void *ClubTeamMap_Create(void *);
void *ClubTeamMap_Destroy(void *, int);
void StandingsEntry_Init(void *);
void StandingsEntry_Set(void *, s32, u8);
s32 *fn_1_5FF3A0(void);
s32 *fn_1_5FF3AC(void);
void Standings_UpdateMagicNumbers(void);
s32 Season_IsTeamCountChanged(void);
s32 Season_CountTeams();
/* Orders the teams in the standings before the first match of the game. */
void Standings_FillAtStart(void) {
    void ClubTeamMap_FindPosition(int *arg0, char *arg1, void *arg2);
    void ClubTeamMap_RemoveAtPosition(u8 *arg0, int *arg1);
    void ClubTeamMap_CopyPosition(s32 *arg0, s32 *arg1);
    void ClubTeamMap_GetEndPosition(int *arg0);
    int ClubTeamMap_IsEmpty(void);
    List639C60 list;
    s32 order[32];
    s32 div[2][6];
    Map639C60 map;
    It639C60 it;
    s32 lgc[2];
    It639C60 end;
    s32 t, key, v;
    s32 find;
    Name639C60 nd;
    Name639C60 nl;
    s32 ins;
    s32 last;
    s32 old;
    s32 num;
    s32 i;
    s32 n;
    s32 m;
    s32 flag;
    s32 j;
    s32 k;

    num = Season_CountTeams();
    flag = Season_IsTeamCountChanged();
    ClubTeamMap_Create(&map);
    TeamIdList_Create(&list);
    for (j = 0; j < num; j++) {
        t = j;
        if (((s32 (*)(s32))Season_IsArrangePlace)(j) != 0) {
            TeamIdList_Add(&list, &t);
        } else {
            key = Season_GetClubId(t);
            ClubTeamMap_InsertEntry(&ins, &map, &key, &t);
        }
    }
    for (TeamIdList_Begin(&it, &list), n = 0;
         TeamIdList_End(&end, &list), TeamIdListIter_AreDifferent(&it, &end);
         TeamIdListIter_Next(&it)) {
        order[n++] = *(s32 *)TeamIdListIter_GetItem(&it);
    }
    if (flag != 0) {
        flag = (s32)fn_1_5FF3AC();
    } else {
        flag = (s32)fn_1_5FF3A0();
    }
    for (k = 0; k < num; k++) {
        if (((s32 (*)(void *))ClubTeamMap_IsEmpty)(&map) != 0) {
            break;
        }
        v = *(s32 *)flag;
        ((s32 (*)())ClubTeamMap_FindPosition)(&find, (char *)&map, &v);
        ((void (*)(void *, void *))ClubTeamMap_GetEndPosition)(&last, &map);
        if (!NumberMap_AreSame_63A030(&find, &last)) {
            order[n++] = *(s32 *)(ClubTeamMap_GetNodeAtPosition(&find) + 4);
            ClubTeamMap_RemoveAtPosition((u8 *)&map, ((int *(*)(void *, void *))ClubTeamMap_CopyPosition)(&old, &find));
        }
        flag += 4;
    }
    for (k = num; k < 32; k++) {
        order[k] = 0x2C;
    }
    StandingsEntry_Init(&nd);
    StandingsEntry_Init(&nl);
    memset(lgc, 0, sizeof(lgc));
    memset(div, 0, sizeof(div));
    for (i = num - 1; i >= 0; i--) {
        s32 team = order[i];
        s32 lg = Team_GetLeague((void *)team);
        s32 dv = Team_GetDivision((void *)team);
        lgc[lg]++;
        div[lg][dv]++;
        StandingsEntry_Set(&nd, team, div[lg][dv]);
        StandingsEntry_Set(&nl, team, lgc[lg]);
        Standings_SetLeaguePlace(lgc[lg] - 1, (void *)20, lg, (s32 *)&nl);
        Standings_SetDivisionPlace(div[lg][dv] - 1, (void *)20, lg, dv, (s32 *)&nd);
    }
    Draft_SetOrder(order, 32);
    Standings_ClearAllYears();
    Standings_UpdateMagicNumbers();
    TeamIdList_Destroy(&list, -1);
    ClubTeamMap_Destroy(&map, -1);
}
#pragma opt_optimizecontrolflow reset

int NumberMap_AreSame_63A030(void *, void *);
int NumberMap_AreSame_63A030(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}
typedef struct { u32 id:8; u8 b; u16 r; s32 x; f32 y; f32 z; s32 pad[2]; } R63A05C;
int TeamList_AddFront();
int TeamList_GetLastPosition();
const s32 lbl_1_rodata_3F2D0[2] = { 200, 0 };
const u32 gCpuTradeOdds[28] = {
    0, 0, 0, 10, 800, 700, 4, 700, 700, 2, 500, 50, 1, 170, 50, 1, 500, 120, 1, 900, 250, 3, 950, 650, 16, 950, 700,
    0
};
const f32 lbl_1_rodata_3F348[2] = { 20.0f, 0.0f };
const u32 lbl_1_rodata_3F350[6] = { 0, 20, 40, 60, 60, 0 };

/* Works out the order of the draft: the worst team of the season picks first. */
void Draft_CalcOrder(void) {
    extern s32 lbl_1_data_156460[];
    R63A05C a[32];
    R63A05C b[32];
    s32 ids[32];
    s32 obj[6];
    s32 it[2];
    s32 key;
    s32 end[1];
    s32 *out;
    R63A05C *p;
    R63A05C *q;
    s32 *src;
    s32 n;
    s32 i;
    s32 k;
    s32 j;
    p = a;
    do { StandingsSortEntry_Init(p); p++; } while (p < a + 32);
    p = b;
    do { StandingsSortEntry_Init(p); p++; } while (p < b + 32);
    src = (s32 *)Season_GetTeamList();
    n = Season_CountTeams();
    for (p = a, i = 0; i < n; src++, p++, i++) {
        p->id = *src;
        p->b = 0;
        p->x = ((s32 (*)(void *))TeamRecord_GetGamesPlayed)(((void *(*)(void *))StandingsRow_GetTeam)(p));
        p->y = ((f32 (*)(void *))TeamRecord_GetWinRateFloat)(((void *(*)(void *))StandingsRow_GetTeam)(p));
        p->z = 0.0f;
        Standings_SetQualifiedMark((s32 *)p);
    }
    ((void (*)(void *, void *, s32))StandingsCalc_SortTeams)(((void *(*)(void))StandingsCalc_Get)(), a, n);
    TeamList_Create(obj);
    for (q = a, j = 0; j < n; q++, j++) {
        key = ((s32 (*)(void *))StandingsRow_GetTeam)(q);
        TeamList_Add(obj, &key);
    }
    for (k = n; k < 32; k++) {
        TeamList_AddFront(obj, ((u8 *)lbl_1_data_156460));
    }
    TeamList_GetLastPosition(it, obj);
    out = ids;
    for (;;) {
        *out = *((s32 *(*)(void *))TeamList_GetTeamAtPosition)(it);
        TeamList_GetFirst(end, obj);
        if (TeamList_ArePositionsEqual(it, end)) break;
        TeamList_MovePrev(it);
        out++;
    }
    Draft_SetOrder(ids, n);
    TeamList_Destroy(obj, -1);
}

int ClubTeamMap_GetNodeAtPosition(int* arg0) {
    return *arg0;
}

void ClubTeamMap_CopyPosition(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

int ClubTeamMap_IsEmpty(void) {
    return !ClubTeamMap_GetCount();
}

#pragma dont_inline on
void ClubTeamMap_RemoveTreeEntry(D8008_Tree *tree, void *key);
D8008_Node *fn_1_63A4E4(D8008_Node *node);
void ClubTeamMap_RemoveAtPosition(u8 *arg0, int *arg1) {
    ClubTeamMap_RemoveTreeEntry((D8008_Tree *)(arg0 + 4), (void *)ClubTeamMap_GetNodeAtPosition(arg1));
}
#pragma dont_inline reset

#pragma dont_inline on
void ClubTeamMap_GetEndPosition(int *arg0) {
    ClubTeamMap_SetPosition(arg0, 0);
}

void ClubTeamMap_FindPosition(int *arg0, char *arg1, void *arg2) {
    ClubTeamMap_SetPosition(arg0, (int)ClubTeamMap_FindTreeEntry((D8008_Tree *)(arg1 + 4), arg2));
}

void ClubTeamMap_RemoveTreeEntry(D8008_Tree *tree, void *key) {
    D8008_Node *node;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = ClubTeamMap_FindTreeEntry(tree, key);
    if (node != 0) {
        if (node->unk10 == 0 && node->unk14 == 0) {
            parent = node->unkC;
            if (parent == 0) {
                tree->root = 0;
            } else if (parent->unk10 == node) {
                parent->unk10 = 0;
            } else {
                parent->unk14 = 0;
            }
        } else if (node->unk10 == 0 || node->unk14 == 0) {
            if (node->unk10 != 0) {
                node->unk10->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk10;
                    } else {
                        parent->unk14 = node->unk10;
                    }
                } else {
                    child = node->unk10;
                    tree->root = child;
                    child->unk8 = 0;
                }
            } else {
                node->unk14->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk14;
                    } else {
                        parent->unk14 = node->unk14;
                    }
                } else {
                    child = node->unk14;
                    tree->root = child;
                    child->unk8 = 0;
                }
            }
        } else {
            succ = fn_1_63A4E4(node);
            if (succ->unkC == node) {
                succ->unk14 = node->unk14;
                succ->unkC = node->unkC;
                node->unk14->unkC = succ;
            } else {
                succ->unkC->unk14 = succ->unk10;
                if (succ->unk10 != 0) {
                    succ->unk10->unkC = succ->unkC;
                }
                succ->unkC = node->unkC;
                succ->unk14 = node->unk14;
                succ->unk10 = node->unk10;
                node->unk10->unkC = succ;
                node->unk14->unkC = succ;
            }
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = succ;
                } else {
                    parent->unk14 = succ;
                }
            } else {
                tree->root = succ;
            }
            succ->unk8 = node->unk8;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

int ClubTeamMap_GetCount(u8 *arg0) {
    return ClubTeamMap_GetTreeCount((int *)(arg0 + 4));
}

D8008_Node *fn_1_63A4E4(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

#pragma dont_inline reset

int ClubTeamMap_GetTreeCount(int* arg0) {
    return arg0[1];
}

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
/* Tells on which days a week of the season starts and ends. */
void WeeklyAward_GetWeek(s32 arg0, s32 *arg1) {
    extern s32 Season_IsInPeriod(void *, s32, void *);
    s32 limit = WeekStartDay(24) + 6;
    s32 start = WeekStartDay(arg0);
    s32 end = WeekStartDay(arg0) + 6;

    if (Season_IsInPeriod(Season_GetCalendar(), 0, (void *)limit) == 0 && Season_IsInPeriod(Season_GetCalendar(), 1, (void *)limit) == 0) {
        start -= 7;
        end -= 7;
    }
    arg1[0] = start;
    arg1[1] = end;
}

/* Tells if today the player of the week is named. */
s32 WeeklyAward_IsToday(void) {
    extern s32 Season_GetWeekday(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    extern s32 Season_IsInPeriod(void *, s32, void *);
    s32 today;
    s32 limit;
    s32 start;
    s32 first;
    s32 last;

    if (Season_GetWeekday(Season_GetCalendar()) != 0) {
        return 0;
    }
    today = Season_GetToday();
    limit = WeekEndDay(24);
    start = WeekStartDay(0);
    first = WeekEndDay(0);
    if (Season_IsInPeriod(Season_GetCalendar(), 0, (void *)limit) == 0 && Season_IsInPeriod(Season_GetCalendar(), 1, (void *)limit) == 0) {
        start -= 7;
        first -= 7;
    }
    last = first + 25 * 7;
    if (today == Season_CalcEventDate(Season_GetCalendar(), 3, -1)) {
        return 0;
    }
    if (today >= first && today <= last) {
        return 1;
    }
    return 0;
}

#pragma pop
/* Tells which week of the season it is. */
s32 WeeklyAward_GetWeekNumber(void) {
    s32 now;
    s32 u;
    s32 t;
    s32 day;
    s32 base;
    s32 week;
    s32 d;
    now = Season_GetToday();
    t = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    u = Season_CalcEventDate(Season_GetCalendar(), 2, t) + 0xa2;
    if (u >= Season_CalcEventDate(Season_GetCalendar(), 3, t)) {
        u += 7;
    }
    day = u + 6;
    u = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    Season_CalcEventDate(Season_GetCalendar(), 2, u);
    Season_CalcEventDate(Season_GetCalendar(), 3, u);
    u = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    t = Season_CalcEventDate(Season_GetCalendar(), 2, u) - 6;
    if (t >= Season_CalcEventDate(Season_GetCalendar(), 3, u)) {
        t += 7;
    }
    t += 6;
    if (Season_IsInPeriod(Season_GetCalendar(), 0, (void *)day) == 0 && Season_IsInPeriod(Season_GetCalendar(), 1, (void *)day) == 0) {
        t -= 7;
    }
    if (now < t) {
        week = 0;
    } else {
        base = Season_CalcEventDate(Season_GetCalendar(), 3, -1);
        d = now - t;
        week = d / 7;
        if (d % 7 > 0) {
            week++;
        }
        if (now >= base) {
            week--;
        }
    }
    if (week < 0) {
        week = 0x19;
    }
    if (week > 0x18) {
        week = 0x19;
    }
    return week;
}
/* Tells the number of the week that has just ended. */
s32 WeeklyAward_GetLastWeek(void) {
    s32 now;
    s32 u;
    s32 t;
    s32 day;
    s32 base;
    s32 week;
    s32 d;
    u32 r;
    now = Season_GetToday();
    t = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    u = Season_CalcEventDate(Season_GetCalendar(), 2, t) + 0xa2;
    if (u >= Season_CalcEventDate(Season_GetCalendar(), 3, t)) {
        u += 7;
    }
    day = u + 6;
    u = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    Season_CalcEventDate(Season_GetCalendar(), 2, u);
    Season_CalcEventDate(Season_GetCalendar(), 3, u);
    u = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    t = Season_CalcEventDate(Season_GetCalendar(), 2, u) - 6;
    if (t >= Season_CalcEventDate(Season_GetCalendar(), 3, u)) {
        t += 7;
    }
    t += 6;
    if (Season_IsInPeriod(Season_GetCalendar(), 0, (void *)day) == 0 && Season_IsInPeriod(Season_GetCalendar(), 1, (void *)day) == 0) {
        t -= 7;
    }
    if (now < t) {
        week = 0;
    } else {
        base = Season_CalcEventDate(Season_GetCalendar(), 3, -1);
        d = now - t;
        week = d / 7;
        if (d % 7 > 0) {
            week++;
        }
        if (now >= base) {
            week--;
        }
    }
    r = week - 1;
    if (r > 0x18) {
        r = 0x19;
    }
    return r;
}

extern void* gLastSeasonTable[];
s32 WeeklyAward_IsWeekValid(u32 arg0) {
    s32 r = 0;
    if (arg0 <= 0x18) {
        r = 1;
    }
    return r;
}

#pragma peephole off
#pragma opt_propagation off
void Season_SetPlayerTables(void *arg0, void *arg1, void *arg2) {
    void **p = gLastSeasonTable;
    p[0] = arg0;
    p[1] = arg1;
    p[2] = arg2;
}
void Season_ClearPlayerTables(void) {
    void **p = gLastSeasonTable;
    p[0] = NULL;
    p[1] = NULL;
    p[2] = NULL;
}
#pragma opt_propagation reset
#pragma peephole reset
void* fn_1_63AB78(void);
extern void* lbl_1_bss_204F0[];
void* fn_1_63AB78(void) {
    return lbl_1_bss_204F0[0];
}

void* LastSeason_GetTable(void);
void* LastSeason_GetTable(void) {
    return gLastSeasonTable[0];
}

void* fn_1_63AB90(void);
extern void* lbl_1_bss_2098C[];
void* fn_1_63AB90(void) {
    return lbl_1_bss_2098C[0];
}

void* fn_1_63AB9C(void);
extern void* lbl_1_bss_20990[];
void* fn_1_63AB9C(void) {
    return lbl_1_bss_20990[0];
}

s32 lbl_1_data_156368[3] = { 30, 1, 10 };
s32 gTradeOtherPlayerDivisor = 30;
s32 lbl_1_data_156378 = 50;
s32 lbl_1_data_15637C[3] = { 10, 9, 4 };
void *lbl_1_data_156388[4] = { 0, 0, (void *)RosterFiller_Destroy, 0 };
void *lbl_1_data_156398[6] = {
    0, 0, (void *)FreeAgents_Destroy, (void *)PlayerOffers_Accept, (void *)FreeAgents_ListUserPlayers, 0
};
void *lbl_1_data_1563B0[9] = {
    0, 0, (void *)SeasonTirednessRules_Destroy, (void *)SeasonTirednessRules_AdjustRecovery, (void *)SeasonTirednessRules_RecoverExtra, (void *)SeasonTirednessRules_CountMatches, (void *)SeasonTirednessRules_DoMinorsRecover,
    (void *)SeasonTirednessRules_GetFatigueSteps, (void *)SeasonTirednessRules_GetCondition
};
void *lbl_1_data_1563D4[7] = {
    0, 0, (void *)Rotation_Destroy, (void *)Rotation_GetStarter, (void *)Rotation_GetDaysToStart, (void *)fn_1_639220,
    (void *)fn_1_6392A8
};
void *lbl_1_data_1563F0[8] = {
    0, 0, (void *)fn_1_493494, (void *)fn_1_3B434C, (void *)fn_1_6391BC, (void *)fn_1_6391C4, (void *)ConditionRules_GetFormRise,
    (void *)ConditionRules_GetFormFall
};
void *lbl_1_data_156410[12] = {
    0, (void *)0xffffffff, (void *)fn_1_639A08, 0, (void *)0xffffffff, (void *)SeasonCelebration_StepOpen, 0,
    (void *)0xffffffff, (void *)SeasonCelebration_StepStart, 0, (void *)0xffffffff, (void *)SeasonCelebration_StepWait
};
extern s32 lbl_1_data_156460[2] ;
void * lbl_1_bss_20990[2];
void * lbl_1_bss_2098C[1];
void * gLastSeasonTable[1];
void * gRosterFiller[2];
void * gCpuTrade[2];

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_156440[8] = {
    0, 0, (void *)SeasonCelebration_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonCelebration_Update,
    (void *)fn_1_6399D8, 0
};

s32 lbl_1_data_156460[2] = { 44, 0 };
