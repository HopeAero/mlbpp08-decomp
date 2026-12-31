/* Functions from 0x0061A9A0 to 0x0062227C of ovl_main. */
#include "common.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
typedef struct RetireRule {
    s32 group;    /* 0x00: player list filter */
    s32 minAge;   /* 0x04: youngest candidate */
    s32 sortKey;  /* 0x08: list sort */
    s32 maxValue; /* 0x0C: stop once a candidate's sort value is above it */
    s32 roll1;    /* 0x10: chance (of 100) of the first roll */
    s32 roll2;    /* 0x14: second roll, for players 0x80BA0194 flags */
} RetireRule;
typedef struct PlayerListVt {
    void *pad0[2];
    s32 (*count)(void *); /* +8 */
} PlayerListVt;
typedef struct PlayerList {
    PlayerListVt *vt;
} PlayerList;
typedef struct RetireSeason {
    u8 pad0[0x38];
    PlayerList *list;     /* 0x38: candidate list */
    u8 retired[0xA0];     /* 0x3C: retire list */
    s32 teamCount[32];    /* 0xDC */
    s32 batterCount[32];  /* 0x15C */
    s32 pitcherCount[32]; /* 0x1DC */
} RetireSeason;
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
extern s32 Season_GetShortYear(void);


extern void *Season_GetUserTeam(void);
s32 Team_GetLeague(void *);
extern int Match_IsLifeMode(void);

extern RetireRule lbl_1_data_155720[2];
void PlayerList_FillFromTeam(void *, s32, s32, s32, s32, s32);
void PlayerList_FilterByAge(void *, s32, s32);
void PlayerList_SortByKey(void *, s32, s32);
s32 PlayerRanking_GetScore(void *, s32);
u16 PlayerRanking_GetPlayer(void *, s32);
u32 Retirement_CanLoseBatter(u8 *, void *);
u32 Retirement_CanLosePitcher(u8 *, void *);
s32 fn_1_62AB40();
#pragma cplusplus on
struct RetirePlayerList { virtual s32 Count(); }; /* the season retire candidates */
struct RetirePlayerDb { virtual void vf08(); virtual s32 Age(u16); virtual s32 vf10(void *); };   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern void Awards_RemovePlayer(s32, s32);
extern void *memset(void *, int, unsigned long);
extern int Match_IsLifeMode(void);
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 pad : 25; s32 f : 3; s32 rest : 4; } Fn61Obj;
void Player_RemoveCondition(void *arg0, void *arg1);
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
class L6215EC_Obj {
public:
    u8 pad[0x25c];
    void (L6215EC_Obj::*pmf)();
};
#pragma cplusplus reset
extern u32 fn_1_107A00(s32, s32, s32);
extern void *Season_GetUserTeam(void);
extern void DayEvents_AddUserFlag(u32 *, u32);
extern void DayEvents_AddLeagueFlag(u32 *, u32);
extern void PerformanceScore_Open(void);
extern void PerformanceScore_Close(void);
extern void Retirement_PickPlayers(struct RetireSeason *, s32);
extern void *fn_1_4C376C(void *);
struct Rod12_6155_ { u32 a, b, c; };
extern void *lbl_1_data_155690[];
extern void *lbl_1_data_15569C[];
struct Rod12_6155 { u32 a, b, c; };
extern int List_AddPlayerId(void *, u16 *);
extern void Memory_Delete(void *);
extern s32 fn_1_873A4(void *);
extern s32 Roster_GetOwnPlayersRoom(void *);
extern void Roster_FixIfInvalid(s32);
extern void PlayerSearch_ExcludeLifePlayer(void);
extern void *lbl_1_data_1556CC[];
s32 Retirement_CalcRoom(void *arg0);
#pragma cplusplus on
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj63999C {
public:
    u8 pad0[0x38];
    int state;
    int prevState;
};
typedef void (Obj63999C::*Obj63999CFn)();
#pragma cplusplus reset
#pragma cplusplus on
struct VCls621AB8 { virtual void vf08(s32); };
struct VCls621B58 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void *Season_GetPlayerForgetter(void);
extern void *Roster_GetManager(void);
extern void Roster_DeletePlayer(void *, u16);
extern void *IdList_Create(void *);
extern void IdList_Destroy(void *, s32);
extern void *lbl_1_data_155700[];
extern void Standings_UpdateLeague(s32);
extern void Standings_UpdateDivision(s32, s32);
extern const f32 lbl_1_rodata_3EF78[];
extern void *UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
typedef struct T61CBFC { s16 (*f[16])(void *); } T61CBFC;
extern void *lbl_1_rodata_3EFC0[];
typedef struct T61CE90 { s16 (*f[19])(void *); } T61CE90;
extern void *lbl_1_rodata_3F040[];
typedef struct T61CF08 { s16 (*f[15])(void *); } T61CF08;
extern void *lbl_1_rodata_3F08C[];
extern void TeamList_CreateCopy(void *, void *);
extern s32 TeamRecord_GetWins(void *);
extern void TeamList_Destroy(void *, int);
#pragma cplusplus on
struct VObj624D54 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
extern s32 Roster_FindPlayerSlotIndex(void *);
extern s32 Season_GetMonth(void *);
extern void *NumberMap_Create(void *);
extern void NumberMap_End(void *, void *);
extern int NumberMap_AreSame(void *, void *);
extern void NumberMap_Destroy(void *, int);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern void *PackedPlayer_IsUsed();
extern u16 gSeasonFirstPlayerId;
extern s32 gSeasonPlayerCount;
typedef struct L621490_Vec { u32 a, b, c; } L621490_Vec;
extern void *lbl_1_data_1556D8[];
extern void *lbl_1_data_155678[];
extern s32 gRetirementTask[2];
extern void *Retirement_CreateCounts(void *);
extern s32 Roster_DropOldestFreeAgent();
extern void MonthlyAward_StorePlayer(s32, s32, s32, void *);
extern void *lbl_1_data_155750[];
extern s32 Retirement_DestroyCounts(s32, int);
extern void IdListIter_InitNull(void *);
extern s32 Season_GetShortYear(void);
extern void *Season_GetCalendar(void);
extern u16 Player_GetSourceId();
extern s32 *Postseason_GetSeries(s32);
extern void *PlayerTable_GetById();
extern void *lbl_1_data_155630[];
void RecordRankTree_Init(void *arg0);
void RecordRankMapIter_Set(int *, int);
void RecordEntryMapIter_Set(int *, int);
struct D8008_Tree;
void *RecordRankTree_Insert(struct D8008_Tree *, s32 *, s32 *);
void *RecordEntryTree_Insert();
void RecordEntryMap_Clear(void *);
extern void *lbl_1_data_15563C[];
s32 RecordEntryTree_Destroy(s32 arg0, int arg1);
void RecordRankMap_Clear(void *arg0);
s32 RecordRankTree_Destroy(s32 arg0, int arg1);
extern s32 Season_IsTeamPlace();
extern s32 *Season_GetTeamList();
typedef struct E61A9A0 { u32 id : 8; u32 rest : 24; } E61A9A0;
void *AwardEntry_Clear(void *);
extern void AwardEntry_InitPlayerEntry(void *);
extern s32 Season_CountTeams();
extern s32 Roster_CountPlayers();
extern void *Roster_GetSlot();
extern u16 Roster_GetSlotPlayerId();
extern void UpdateTask_Destroy(void *, int);
extern void Roster_ResetFreeIds();
void Roster_AddFreeId(void *arg0, void *arg1);
extern void UpdateTask_End_4B1C(void *);
extern void Retirement_CountTeams(void *);
extern void Retirement_PickFreeAgents(void *);
extern void *lbl_1_data_155684[];
extern void fn_1_32EB0(void *);
extern u16 *fn_1_87FE8(void *, int);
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
extern "C" void fn_1_32EB0(void *);
#pragma cplusplus reset
extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
extern s32 Season_GetYear();
extern s32 Season_GetYearIndex(void);
void Memory_Delete(void *);
s32 Team_GetLeague(void *);
s32 Team_GetDivision(void *);
extern f32 StandingsRow_GetTeam(void);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern u8 Season_CountDivisionTeams(void *, s32);
extern s32 Roster_GetTeamSize(s32, s32);
extern s32 Roster_GetPlayerIdAt(s32, s32, s32);
void Memory_DeleteArray(void *);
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


typedef struct { s32 a, b, c; } fn_1_1B812C_vec;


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
extern D8008_Node *TeamMap_FirstNode(D8008_Tree *);
extern void TeamMapIter_Set(int *, int);
void RecordRankTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

extern void Memory_Delete(void *);

#pragma cplusplus on
extern "C" void *Player_GetTeam(void *);
extern "C" void *SeasonMessage_GetQueue(void);


#pragma cplusplus reset


extern void *Season_GetCalendar(void);
extern s32 Random_GetBelow(s32);
extern void *Season_GetUserTeam(void);
extern s32 Match_IsSeasonMode(void);
extern void *Player_GetTeam(void *);
extern void *SeasonMessage_GetQueue(void);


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

extern "C" u16 PlayerTable_GetUniformNumber(u16);


#pragma cplusplus reset


extern s32 Roster_PickFreeNumber(s32);
extern void PlayerTable_SetUniformNumber(u16, u16);


#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


extern s32 Memory_NewInHeap(s32, s32);


extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset


extern void *Memory_New(int);
extern void Memory_Delete(void *);
extern void *PlayerRanking_Create();

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


s32 Memory_NewInHeap(s32, s32);


extern u8 lbl_1_data_154F2C[12];
extern s32 Season_GetDayOfMonth(void *);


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


extern void* Season_GetTeamOfPlayer(void*);

#pragma use_lmw_stmw on
extern void Player_SetConditionCounter(void *, s32, u8);


#pragma use_lmw_stmw reset
extern void* Player_GetTeam(void*);


extern void NumberMap_Destroy(void *, int);


extern void *memcpy(void *, const void *, unsigned long);
extern void Roster_SetSlotPlayerId(u16 *, u16);
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

extern void PackedPlayer_SetId(u16 *, u16);
extern void Roster_FindFreeIds(void *, u8 *, u32);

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

extern void *Memory_New(int);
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

extern void *Season_GetCalendar(void);

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset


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


#pragma scheduling reset

#pragma scheduling reset


#pragma scheduling reset

extern s32 Season_GetLastSeasonIndex(void *);


#pragma dont_inline on

#pragma dont_inline reset


extern s32 Season_GetLastSeasonIndex(void *);
extern s32 Season_IsTeamPlace(s32);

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
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct V613D8C { s32 v[4]; } __attribute__((aligned(16)));
#pragma pop
#pragma cplusplus reset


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
#pragma cplusplus on
#pragma inline_depth(0)
#pragma cplusplus reset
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
#pragma cplusplus  on
struct Id614BFC { u32 a[4]; } __attribute__((aligned(16)));
extern "C" {
extern void *Memory_New(int);
}
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma inline_depth(0)


#pragma inline_depth reset
#pragma cplusplus on
struct O615088 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f(void *); };
#define CALL615088(q, ...) ((*(O615088 **)(q))->f(__VA_ARGS__))
#pragma cplusplus reset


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

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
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

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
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
extern s32 Roster_CountPlayers(s32);
extern u32 fn_1_107A00(s32, s32, s32);
extern void **Season_GetMode(void);
#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4
#pragma function_align reset


#pragma optimization_level 3
#pragma optimization_level reset
#pragma cplusplus on
extern "C" void Season_CountLeagueTeams(void);
extern "C" void TeamRecord_GetGamesPlayed(void);
extern s32 Postseason_GetQualifierNow(s32);
extern u8 *Standings_GetLeagueRow(void *, s32);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
#pragma dont_inline off
#pragma cplusplus reset
#pragma dont_inline reset


f32 StandingsRow_GetTeam(void);
int TeamList_Create();
void TeamList_Destroy(void *, int);
int TeamList_Add();
int TeamList_Clear();
s32 Season_GetYearIndex(void);
s32 Postseason_GetQualifierNow(s32 x);
void *Postseason_BreakTie(void *arg0);
u8* Standings_GetLeagueRow(void *arg0, s32 arg1);
void Season_CountLeagueTeams(void);
s32 Team_GetDivision(void *arg0);
void* Season_GetUserTeam(void);
s32 Season_IsTeamPlace();
void TeamList_CreateCopy(void *, void *);
#pragma use_lmw_stmw on
#pragma inline_depth(8)
#pragma dont_inline off
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *Postseason_IsDivisionWinner(void *, int, u32);
/* Tells if a team goes to the playoffs as the wild card. */
void Postseason_IsWildCard(void *arg0, u32 arg1);

#pragma dont_inline on
/* Tells if a team has won its division this season. */
void *Postseason_IsDivisionWinner(void *a, int b, u32 c);
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline reset
#pragma cplusplus reset


/* Decides which of several tied teams goes first. */
void *Postseason_BreakTie(void *arg0);

#pragma dont_inline on
#pragma use_lmw_stmw on
#define END() (TieList_End(&e2, &t), &e2)
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

void TeamList_CreateCopy(void *, void *);
void TeamList_Destroy(void *, int);


void TieList_End(void *, void *);
#pragma dont_inline on
#pragma dont_inline reset


#pragma ppc_iro_level 0
#pragma ppc_iro_level reset

#pragma dont_inline on
#pragma ppc_iro_level 0
#pragma ppc_iro_level reset


void TieList_End(void *arg0, void *arg1);

#pragma dont_inline reset


#pragma dont_inline on
extern const s32 lbl_1_rodata_3EF40[];
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


extern u8 Postseason_GetFilledPlaces(void);
typedef struct { s32 val; s32 id; } Cand619260;
typedef struct { s32 w[6]; } List619260;

void PostseasonSeed_Copy(void *arg0, void *arg1);
void Schedule_PlaceDivisionSeries(void);
void Postseason_MarkDivisionSeriesSetUp(s32 arg0, s32 arg1);
void TeamList_Destroy(void *, int);
int TeamList_Create();
int TeamList_Add();
int TeamList_Clear();
void TeamList_CreateCopy(void *, void *);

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
void PostseasonSeed_Copy(void *arg0, void *arg1);
#pragma scheduling reset
int TeamList_Clear();
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


extern const u32 lbl_1_rodata_3EF58[];

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma dont_inline reset

#pragma peephole off
extern void AwardEntry_InitPlayerEntry(void *);
extern void SeasonPlayerRecord_SetPlayerId(void *, s32);
#pragma scheduling reset
#pragma scheduling off
#pragma peephole reset

extern s32 *Postseason_GetSeries(s32);
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset


#pragma cplusplus on
#pragma dont_inline off
extern "C" void Postseason_SetupDivisionSeries(s32 side);
extern "C" void* LastSeason_GetManager(void);
#pragma dont_inline on
#pragma dont_inline reset

#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off
#pragma optimize_for_size on
#pragma optimize_for_size reset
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


extern void Draft_GetOrder(void);
extern void TeamRecord_GetGamesPlayed();
extern void TeamRecord_GetWinRateFloat();
extern void StandingsCalc_Get();
extern void StandingsCalc_SortTeams();
extern void Standings_SetQualifiedMark(s32 *);
extern void Season_CountLeagueTeams(void);
extern void StandingsSortEntry_Init(void *);
void Standings_GetLastLeagueRow(s32 arg0);
void Standings_SetLeaguePlace(s32 arg0, void *arg1, s32 arg2, s32 *arg3);
extern u8 Standings_GetRowPlace(void *);
/* Sorts all the teams by their results, starting from the reverse order of the last draft. */
void Standings_SortAllTeams(u8 *arg0) {
    u8 *p;
    u32 n = ((u32 (*)(void))Season_CountTeams)();
    u32 i;
    u32 *tbl;
    ((u32 (*)(void))Season_CountTeams)();
    tbl = (u32 *)((u32 (*)(void))Draft_GetOrder)();
    p = arg0;
    for (i = 0; i < n; i++) {
        s32 j = n - i;
        ((E61A9A0 *)p)->id = *(u32 *)((u8 *)tbl + (j - 1) * 4);
        p[1] = 0;
        *(u32 *)(p + 4) = ((u32 (*)(void *))TeamRecord_GetGamesPlayed)(((void *(*)(void *))StandingsRow_GetTeam)(p));
        *(f32 *)(p + 8) = ((f32 (*)(void *))TeamRecord_GetWinRateFloat)(((void *(*)(void *))StandingsRow_GetTeam)(p));
        *(f32 *)(p + 0xC) = 0.0f;
        *(s32 *)(p + 0x10) = i + 1;
        Standings_SetQualifiedMark((s32 *)p);
        p += 0x18;
    }
    ((void (*)(void *, void *, u32))StandingsCalc_SortTeams)(((void *(*)(void))StandingsCalc_Get)(), arg0, n);
}

#pragma dont_inline on
/* Marks in a row of the standings whether the team won its division or the wild card. */
void Standings_SetQualifiedMark(s32 *arg0) {
    void *a = (void *)((s32 (*)(void))StandingsRow_GetTeam)();
    s32 b = Team_GetLeague(a);
    s32 c = Team_GetDivision(a);
    if (Postseason_IsDivisionWinner((void *)b, c, (u32)a) != 0) {
        arg0[5] = 2;
    } else if (((s32 (*)(void *, void *))Postseason_IsWildCard)((void *)b, a) != 0) {
        arg0[5] = 1;
    } else {
        arg0[5] = 0;
    }
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
/* Works out the standings of a league, those of the wild card. */
extern "C" void Standings_UpdateLeague(s32 arg0) {
    struct Entry {
        u32 id : 8;
        u32 flag : 8;
        u32 rest : 16;
        u32 unk4;
        f32 unk8;
        f32 unkC;
        s32 unk10;
        s32 unk14;
        inline Entry() { StandingsSortEntry_Init(this); }
    };
    Entry buf[21];
    u32 *q;
    u32 n;
    f32 f;
    u32 i;
    u32 j;
    n = ((u32 (*)(s32))Season_CountLeagueTeams)(arg0);
    ((u32 (*)(void))Season_CountTeams)();
    q = ((u32 *(*)(s32))Standings_GetLastLeagueRow)(arg0);
    f = 0.0f;
    for (i = 0; i < n; i++) {
        buf[i].id = ((u32 (*)(void *))StandingsRow_GetTeam)(&q[i]);
        ((u8 *)&buf[i])[1] = 0;
        buf[i].unk4 = ((u32 (*)(void *))TeamRecord_GetGamesPlayed)(((void *(*)(void *))StandingsRow_GetTeam)(&buf[i]));
        buf[i].unk8 = ((f32 (*)(void *))TeamRecord_GetWinRateFloat)(((void *(*)(void *))StandingsRow_GetTeam)(&buf[i]));
        buf[i].unkC = f;
        buf[i].unk10 = Standings_GetRowPlace(&q[i]);
        buf[i].unk14 = 0;
        Standings_SetQualifiedMark((s32 *)&buf[i]);
    }
    ((void (*)(void *, void *, u32))StandingsCalc_SortTeams)(((void *(*)(void))StandingsCalc_Get)(), buf, n);
    for (j = 0; j < n; j++) {
        ((void (*)(u32, u8, s32, void *))Standings_SetLeaguePlace)(j, Season_GetYearIndex(), arg0, &buf[j]);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
/* Gives last year's standings of a division, or the starting ones. */
void Standings_GetLastDivisionRow(s32 arg0, s32 arg1) {
    s32 id = Season_GetYearIndex() - 1;
    if (id < 0) {
        id = 0x14;
    }
    Standings_GetDivisionRow((void *)(u8)id, arg0, arg1);
}

extern u8 *Standings_GetLeagueRow(void *, s32);
/* Gives last year's standings of a league, or the starting ones. */
void Standings_GetLastLeagueRow(s32 arg0) {
    s32 id = Season_GetYearIndex() - 1;
    if (id < 0) {
        id = 0x14;
    }
    Standings_GetLeagueRow((void *)(u8)id, arg0);
}

void Standings_SetDivisionPlace(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 *arg4);
#pragma dont_inline on
/* Works out the standings of a division. */
void Standings_UpdateDivision(s32 arg0, s32 arg1) {
    u8 buf[0xA8];
    u32 *q;
    u32 n;
    f32 f;
    u32 i;
    u32 j;
    StandingsSortEntry_Init(buf);
    StandingsSortEntry_Init(buf + 0x18);
    StandingsSortEntry_Init(buf + 0x30);
    StandingsSortEntry_Init(buf + 0x48);
    StandingsSortEntry_Init(buf + 0x60);
    StandingsSortEntry_Init(buf + 0x78);
    StandingsSortEntry_Init(buf + 0x90);
    n = ((u32 (*)(s32, s32))Season_CountDivisionTeams)(arg0, arg1);
    ((u32 (*)(void))Season_CountTeams)();
    q = ((u32 *(*)(s32, s32))Standings_GetLastDivisionRow)(arg0, arg1);
    f = 0.0f;
    for (i = 0; i < n; i++) {
        ((E61A9A0 *)(buf + i * 0x18))->id = ((u32 (*)(void *))StandingsRow_GetTeam)(&q[i]);
        (buf + i * 0x18)[1] = 0;
        *(u32 *)(buf + i * 0x18 + 4) = ((u32 (*)(void *))TeamRecord_GetGamesPlayed)(((void *(*)(void *))StandingsRow_GetTeam)(buf + i * 0x18));
        *(f32 *)(buf + i * 0x18 + 8) = ((f32 (*)(void *))TeamRecord_GetWinRateFloat)(((void *(*)(void *))StandingsRow_GetTeam)(buf + i * 0x18));
        *(f32 *)(buf + i * 0x18 + 0xC) = f;
        *(s32 *)(buf + i * 0x18 + 0x10) = Standings_GetRowPlace(&q[i]);
        Standings_SetQualifiedMark((s32 *)(buf + i * 0x18));
    }
    ((void (*)(void *, void *, u32))StandingsCalc_SortTeams)(((void *(*)(void))StandingsCalc_Get)(), buf, n);
    for (j = 0; j < n; j++) {
        Standings_SetDivisionPlace(j, (void *)(u8)Season_GetYearIndex(), arg0, arg1, (s32 *)(buf + j * 0x18));
    }
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
/* Counts how many teams of a division share a place. */
s32 Standings_CountTeamsAt(s32 arg0, s32 arg1, u32 arg2) {
    u32 n = ((u32 (*)(void *, s32))Season_CountDivisionTeams)((void *)arg0, arg1);
    u8 *p = Standings_GetDivisionRow((void *)(u8)Season_GetYearIndex(), arg0, arg1);
    s32 cnt;
    s32 i;
    if (n < arg2) {
        return 0;
    }
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (arg2 == p[i * 4 + 1]) {
            cnt++;
        }
    }
    return cnt;
}
#pragma function_align reset
#pragma dont_inline reset

/* Counts how many teams share a place in the division of a team. */
s32 Team_CountTiedAt(void *arg0, u32 arg1) {
    s32 b = Team_GetDivision(arg0);
    s32 a = Team_GetLeague(arg0);
    return Standings_CountTeamsAt(a, b, arg1);
}

#pragma function_align 4
/* Tells in which place of its division a team is. */
s32 Team_GetDivisionPlace(s32 arg0) {
    s32 b;
    s32 a;
    u32 n;
    u8 *p;
    u32 i;
    b = Team_GetDivision((void *)arg0);
    a = Team_GetLeague((void *)arg0);
    n = ((u32 (*)(void *, s32))Season_CountDivisionTeams)((void *)a, b);
    p = Standings_GetDivisionRow((void *)(u8)Season_GetLastSeasonIndex(Season_GetCalendar()), a, b);
    for (i = 0; i < n; i++) {
        if (arg0 == (*(s32 *)(p + i * 4) >> 24)) {
            return p[i * 4 + 1];
        }
    }
    return 0;
}
#pragma function_align reset

extern void *PlayerTable_GetSavedName(void *);
extern s32 PackedPlayer_GetPlateBack(void *);
extern s32 PackedPlayer_GetOriginIcon(void *);
extern s32 Team_GetGamesLeft(void *);
extern s32 TeamRecord_GetWins(void *);
extern u8 *Standings_GetDivisionRow(void *, s32, s32);
extern f32 StandingsRow_GetTeam(void);
extern f32 TeamRecord_CalcGamesBehind(void *, s32, f32);
extern u8 Standings_GetRowPlace(void *);
extern s32 StandingsRow_IsTeam(void *, void *);
/* Works out how many games a team is behind the leader of its division. */
f32 Team_CalcGamesBehind(void *arg0) {
    s32 a = Team_GetLeague(arg0);
    s32 b = Team_GetDivision(arg0);
    s32 *p = (s32 *)Standings_GetDivisionRow((void *)(u8)Season_GetYearIndex(), a, b);

    if ((*p >> 24) == (s32)arg0) {
        return 0.0f;
    }
    return ((f32 (*)(s32, s32))TeamRecord_CalcGamesBehind)(((s32 (*)(s32 *))StandingsRow_GetTeam)(p), (s32)arg0);
}

/* Tells whether a team is in the last place of its division. */
s32 Team_IsLastInDivision(void *arg0) {
    s32 b;
    s32 a;
    s32 n;
    s32 y;
    u8 *p;
    s32 x;
    s32 i;
    b = Team_GetDivision(arg0);
    a = Team_GetLeague(arg0);
    n = ((u32 (*)(void *, s32))Season_CountDivisionTeams)((void *)a, b);
    p = Standings_GetDivisionRow((void *)(u8)Season_GetLastSeasonIndex(Season_GetCalendar()), a, b);
    y = 1;
    x = 1;
    for (i = 0; i < n; p += 4, i++) {
        if (x < Standings_GetRowPlace(p)) {
            x = Standings_GetRowPlace(p);
        }
        if (StandingsRow_IsTeam(p, arg0) != 0) {
            y = Standings_GetRowPlace(p);
        }
    }
    return x == y;
}

/* Works out the most wins a team can still reach. */
s32 Standings_CalcMostWins(void *arg0, u8 *arg1) {
    return (s32)TeamRecord_GetWins(arg1) + Team_GetGamesLeft(arg1);
}
/* Writes in a mark of the record book who made it: team, name and birthplace. */
void Record_CopyPlayer(void *arg0, int arg1) {
    u8 *dst = arg0;
    void *a;
    *(void **)dst = Player_GetTeam((void *)arg1);
    a = PlayerTable_GetById((void *)arg1);
    memcpy(dst + 4, PlayerTable_GetSavedName((void *)arg1), 0x14);
    dst[0x28] = PackedPlayer_GetPlateBack(a);
    dst[0x29] = PackedPlayer_GetOriginIcon(a);
}
int fn_1_61B1B0(void) {
    return 1;
}

int fn_1_61B1B8(void) {
    return 1;
}

extern void StandingsCalc_DestroyBase(void *, int);
s32 fn_1_61B1C0(s32 arg0, int arg1) {
    if (arg0 != 0) {
        StandingsCalc_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
typedef struct { u32 pad[10]; s32 hi : 16; s32 st : 4; u32 lo : 12; } L61B29C_S;
s32 Record_IsRetired(void *arg0) {
    return ((L61B29C_S *)arg0)->st == 1;
}

/* Tells whether a place of the record book is empty. */
s32 Record_IsEmpty(void *arg0) {
    return ((L61B29C_S *)arg0)->st == 3;
}

/* Tells whether a mark of the record book belongs to a player still in the season. */
s32 Record_IsActive(void *arg0) {
    return ((L61B29C_S *)arg0)->st == 0;
}
#pragma dont_inline reset

int fn_1_61B2EC(int* arg0) {
    return *arg0;
}

int Record_GetTeam(int* arg0) {
    return *arg0;
}

void Record_SetTeam(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma dont_inline on
/* Writes today's date in a mark of the record book. */
void Record_SetDate(void *arg0) {
    *(u16 *)((char *)arg0 + 0x24) = Season_GetYear(Season_GetCalendar());
    *(u8 *)((char *)arg0 + 0x2C) = Season_GetMonth(Season_GetCalendar());
    *(u8 *)((char *)arg0 + 0x2D) = Season_GetDayOfMonth(Season_GetCalendar());
}

extern void *PlayerTable_GetById(void *);
extern void *PlayerTable_GetSavedName(void *);
extern s32 PackedPlayer_GetPlateBack(void *);
extern s32 PackedPlayer_GetOriginIcon(void *);
extern s32 Team_GetGamesLeft(void *);
extern s32 TeamRecord_GetWins(void *);
void Record_GetDate(u8 *arg0, u16 *arg1, u8 *arg2, u8 *arg3) {
    *arg1 = *(u16 *)(arg0 + 0x24);
    *arg2 = arg0[0x2c];
    *arg3 = arg0[0x2d];
}

#pragma dont_inline reset

#pragma dont_inline on
void Record_SetYear(void *arg0) {
    Season_GetCalendar();
    *(u16 *)((char *)arg0 + 0x24) = Season_GetYear();
}
#pragma dont_inline reset

extern u16 Record_GetYear(u8 *arg0);
u16 Record_GetYear(u8 *arg0) {
    return *(u16 *)(arg0 + 0x24);
}

extern void Record_FillMark(void *, int);
extern void Leaders_SetCount(s32, s32, u32);
extern void Leaders_SetPlayer(s32, s32, void *, s32);
extern void *Record_GetMatchFeatBatter(void *, int);
extern s32 Record_IsEmpty(void *);
extern void Record_SetDate(void *);
extern void *memcpy(void *, const void *, unsigned long);
extern const u32 lbl_1_rodata_3EF88[];
typedef struct { u32 pad[10]; s32 hi : 20; s32 f : 8; u32 lo : 4; } L61B3A8_S;
s32 fn_1_61B3A8(void *arg0) {
    return ((L61B3A8_S *)arg0)->f != -1;
}

extern void *memset(void *, int, u32);
/* Leaves blank all the awards of a league: of the month, of the week, of the year and leaders. */
void *Awards_Init(void *arg) {
    u8 *arg0 = arg;
    u8 *end = arg0 + 0x1E0;
    u8 *p = arg0;
    do {
        AwardEntry_Clear(p);
        p += 0x28;
    } while (p < end);
    p = end;
    end = arg0 + 0x2D0;
    do {
        AwardEntry_Clear(p);
        p += 0x28;
    } while (p < end);
    p = end;
    end = arg0 + 0x3C0;
    do {
        AwardEntry_Clear(p);
        p += 0x28;
    } while (p < end);
    p = end;
    end = arg0 + 0xB90;
    do {
        AwardEntry_Clear(p);
        p += 0x28;
    } while (p < end);
    p = end;
    end = arg0 + 0xEB0;
    do {
        AwardEntry_InitPlayerEntry(p);
        p += 0x20;
    } while (p < end);
    p = end;
    end = arg0 + 0x1270;
    do {
        AwardEntry_InitPlayerEntry(p);
        p += 0x20;
    } while (p < end);
    memset(end, 0, 0x14);
    return arg0;
}
typedef struct { u8 b[0x28]; } A61B4A8;
typedef struct { u8 b[0x20]; } B61B4A8;
typedef struct {
    A61B4A8 a[2][6];
    A61B4A8 c[6];
    A61B4A8 d[6];
    A61B4A8 e[2][25];
    B61B4A8 f[25];
    B61B4A8 g[10][3];
} S61B4A8;
#define M61B4A8(p) if (((s32 (*)(void *, s32))AwardEntry_IsPlayer)(p, id)) { fn_1_61F0A0(p); }
#define N61B4A8(p) if (SeasonAwardEntry_IsForPlayer(p, id)) { AwardEntry_ClearPlayer(p); }
#pragma dont_inline on
/* Takes a player off all the awards of a league. */
void Awards_RemovePlayer(s32 arg0, s32 id) {
    void fn_1_61F0A0(void *arg0);
    s32 AwardEntry_IsPlayer(void *arg0, u16 arg1);
    S61B4A8 *s = (S61B4A8 *)arg0;
    s32 j;
    s32 i;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 6; j++) {
            M61B4A8(&s->a[i][j])
        }
    }
    for (j = 0; j < 6; j++) {
        M61B4A8(&s->c[j])
    }
    for (j = 0; j < 6; j++) {
        M61B4A8(&s->d[j])
    }
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 25; i++) {
            M61B4A8(&s->e[j][i])
        }
    }
    for (j = 0; j < 25; j++) {
        N61B4A8(&s->f[j])
    }
    for (j = 0; j < 10; j++) {
        for (i = 0; i < 3; i++) {
            N61B4A8(&s->g[j][i])
        }
    }
}
#pragma dont_inline reset


extern void LeaderBoard_New(void);
extern void LeaderBoard_Get(void);
extern void LeaderBoard_Fill(int, int);
extern u32 LeaderBoard_GetCount(u32, u32);
extern u8 *LeaderBoard_GetEntry(u32, u32, u32);
extern void LeaderBoard_Free(void);
#pragma optimize_for_size on
/* Works out again the three leaders of each league in ten statistics. */
void Leaders_Update(void) {
    u8 *p;
    s32 v;
    u32 i;
    u32 j;
    u32 n;
    u32 k;
    LeaderBoard_New();
    LeaderBoard_Get();
    LeaderBoard_Fill(1, 0);
    for (i = 0; i <= 9; i++) {
        v = lbl_1_rodata_3EF88[i];
        for (j = 0; j <= 1; j++) {
            n = LeaderBoard_GetCount(j, i);
            Leaders_SetCount(v, j, n);
            for (k = 0; k < 3; k++) {
                u8 buf[0x20];
                AwardEntry_InitPlayerEntry(buf);
                if (k < n) {
                    p = LeaderBoard_GetEntry(j, i, k);
                    if (!p) {
                        continue;
                    }
                    SeasonPlayerRecord_SetPlayerId(buf, *(u16 *)p);
                    *(u16 *)(buf + 0x1C) = *(s32 *)(p + 0x10);
                }
                Leaders_SetPlayer(lbl_1_rodata_3EF88[i], j, buf, k);
            }
        }
    }
    LeaderBoard_Free();
}

/* Empties the leaders of both leagues. */
void Leaders_Clear(void) {
    s32 v;
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i <= 9; i++) {
        v = lbl_1_rodata_3EF88[i];
        for (j = 0; j <= 1; j++) {
            Leaders_SetCount(v, j, 0);
            for (k = 0; k < 3; k++) {
                u8 buf[0x20];
                AwardEntry_InitPlayerEntry(buf);
                Leaders_SetPlayer(lbl_1_rodata_3EF88[i], j, buf, k);
            }
        }
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw on
extern void Record_FillMark(void *, int);
extern void Leaders_SetCount(s32, s32, u32);
extern void Leaders_SetPlayer(s32, s32, void *, s32);
/* Adds a player at the top of one of the lists of feats, moving the others down. */
void Record_AddCareerFeatBatter(s32 arg0, void *arg1) {
    u32 i;
    void *a;
    void *b;
    void *c;
    for (i = 9; i >= 1; i--) {
        a = Record_GetMatchFeatBatter(arg1, i);
        b = Record_GetMatchFeatBatter(arg1, i + 1);
        if (Record_IsEmpty(a) == 0) {
            memset(b, 0, 0x30);
            memcpy(b, a, 0x30);
        }
    }
    c = Record_GetMatchFeatBatter(arg1, 1);
    Record_FillMark(c, arg0);
    Record_SetDate(c);
}

extern void *Record_GetMatchFeatPitcher(void *, int);
/* Adds a player at the top of one of the other lists of feats, moving the others down. */
void Record_AddCareerFeatPitcher(s32 arg0, void *arg1) {
    u32 i;
    void *a;
    void *b;
    void *c;
    for (i = 9; i >= 1; i--) {
        a = Record_GetMatchFeatPitcher(arg1, i);
        b = Record_GetMatchFeatPitcher(arg1, i + 1);
        if (Record_IsEmpty(a) == 0) {
            memset(b, 0, 0x30);
            memcpy(b, a, 0x30);
        }
    }
    c = Record_GetMatchFeatPitcher(arg1, 1);
    Record_FillMark(c, arg0);
    Record_SetDate(c);
}
extern void Record_FillFeat(void *, int);
extern u8 *Record_GetYearFeatBatter(s32 arg0, s32 arg1);
extern void Record_InsertFeats(u32 arg0, u32 arg1, void *arg2, void *arg3);
extern u8 *Record_GetYearFeatPitcher(s32, s32); extern void *IdList_CreateCopy(void *, void *); extern s32 Player_HasTripleCrown(s32, u16); extern s32 Player_HasPitchingCrown(s32, u16); extern s32 Player_Has3030Season(u16); extern s32 Player_Has4040Season(u16);
extern void Team_GetLeagueAndDivision(s32, s32 *, s32 *); extern void RosterSort_SwapIds(u16 *, u16 *); extern u16 *fn_1_87ED4(void *, s32); extern u32 Player_GetSeasonAverage(u16); extern u16 *fn_1_87FE8(void *, int);
typedef struct { u8 b[0xA0]; } List61B934;
static inline s32 min_61B934(s32 n) {
    s32 r = 10; if (n <= 10) r = n; return r;
}
#pragma auto_inline off
/* At the end of the season writes in the record book the triple crowns and those who made 30 or 40 home runs and
   steals. */
void Record_AddYearFeats(void)
{
    List61B934 a;
    List61B934 b;
    List61B934 c;
    List61B934 d;
    s32 *p;
    u32 n1c;
    u32 n1a;
    u32 n1b;
    u32 na;
    s32 mb;
    u32 teams;
    s32 nb;
    u32 nd;
    s32 nc;
    u32 i;
    u32 n11;
    u32 cnt;
    s32 mc;
    u32 k;
    IdList_Create(&a);
    IdList_Create(&b);
    IdList_Create(&c);
    IdList_Create(&d);
    n1c = 0;
    n1a = 0;
    n1b = 0;
    n11 = 0;
    na = 0;
    nb = 0;
    nc = 0;
    nd = 0;
    for (i = 0; i < 10; i++) {
        if (Record_IsEmpty((void *)Record_GetYearFeatBatter(0x1C, i + 1)) == 0) n1c++;
        if (Record_IsEmpty((void *)Record_GetYearFeatBatter(0x1A, i + 1)) == 0) n1a++;
        if (Record_IsEmpty((void *)Record_GetYearFeatBatter(0x1B, i + 1)) == 0) n1b++;
        if (Record_IsEmpty(Record_GetYearFeatPitcher(0x11, i + 1)) == 0) n11++;
    }
    {
    
    teams = Season_CountTeams();
    p = Season_GetTeamList();
    for (k = 0; k < teams; p++, k++) {
        s32 x;
        s32 y;
        u32 team = *p;
        u32 q;
        Team_GetLeagueAndDivision(team, &x, &y);
        cnt = Roster_CountPlayers(team);
        for (q = 0; q < cnt; q++) {
            u16 id = Roster_GetPlayerIdAt(team, q, 1);
            if (Player_HasTripleCrown(x, id) != 0) { List_AddPlayerId(&a, &id); na++; }
            if (Player_Has4040Season(id) != 0) { List_AddPlayerId(&c, &id); nc++; }
            if (Player_Has3030Season(id) != 0) { List_AddPlayerId(&b, &id); nb++; }
            if (Player_HasPitchingCrown(x, id) != 0) { List_AddPlayerId(&d, &id); nd++; }
        }
    }
    }
    {
        s32 m; s32 j;
        for (m = 1; m < nc; m++) {
            for (j = m - 1; j >= 0; j--) {
                u32 v = Player_GetSeasonAverage(*(u16 *)fn_1_87ED4(&c, j));
                if (v >= (u32)Player_GetSeasonAverage(*(u16 *)fn_1_87ED4(&c, j + 1))) break;
                RosterSort_SwapIds(fn_1_87ED4(&c, j), fn_1_87ED4(&c, j + 1));
            }
        }
    }
    {
        s32 m; s32 j;
        for (m = 1; m < nb; m++) {
            for (j = m - 1; j >= 0; j--) {
                u32 v = Player_GetSeasonAverage(*(u16 *)fn_1_87ED4(&b, j));
                if (v >= (u32)Player_GetSeasonAverage(*(u16 *)fn_1_87ED4(&b, j + 1))) break;
                RosterSort_SwapIds(fn_1_87ED4(&b, j), fn_1_87ED4(&b, j + 1));
            }
        }
    }
    {
        mc = min_61B934(nc); mb = min_61B934(nb);
        {
            List61B934 t;
            IdList_CreateCopy(&t, &a);
            Record_InsertFeats(n1c, na, &t, (void *)0x1C);
            IdList_Destroy(&t, -1);
        }
        {
            List61B934 t;
            IdList_CreateCopy(&t, &c);
            Record_InsertFeats(n1b, mc, &t, (void *)0x1B);
            IdList_Destroy(&t, -1);
        }
        {
            List61B934 t;
            IdList_CreateCopy(&t, &b);
            Record_InsertFeats(n1a, mb, &t, (void *)0x1A);
            IdList_Destroy(&t, -1);
        }
    }
    if (nd != 0) {
        teams = n11 + nd;
        for (; n11 >= 1; teams--, n11--) {
            if (teams <= 10) {
                void *from = Record_GetYearFeatPitcher(0x11, n11);
                void *to = Record_GetYearFeatPitcher(0x11, teams);
                if (Record_IsEmpty(from) == 0) {
                    memset(to, 0, 0x2C);
                    memcpy(to, from, 0x2C);
                }
            }
        }
        {
            u32 k;
            for (k = 0; k < nd; k++) {
                void *row = Record_GetYearFeatPitcher(0x11, k + 1);
                u16 *id = fn_1_87FE8(&d, k);
                Record_FillFeat(row, *id);
                Record_SetYear(row);
            }
        }
    }
    IdList_Destroy(&d, -1);
    IdList_Destroy(&c, -1);
    IdList_Destroy(&b, -1);
    IdList_Destroy(&a, -1);
}
#pragma auto_inline reset


void Record_FillFeat(void *, int);
u8 *Record_GetYearFeatBatter(s32 arg0, s32 arg1);
/* Puts several players at the top of a list of feats, moving the others down. */
void Record_InsertFeats(u32 arg0, u32 arg1, void *arg2, void *arg3) {
    u32 j;
    u32 i;
    if (arg1 != 0) {
        j = arg0 + arg1;
        for (i = arg0; i >= 1; j--, i--) {
            if (j <= 10) {
                void *a = Record_GetYearFeatBatter((s32)arg3, i);
                void *b = Record_GetYearFeatBatter((s32)arg3, j);
                if (Record_IsEmpty(a) == 0) {
                    memset(b, 0, 0x2C);
                    memcpy(b, a, 0x2C);
                }
            }
        }
        {
            u32 k;
            for (k = 0; k < arg1; k++) {
                void *c = Record_GetYearFeatBatter((s32)arg3, k + 1);
                u16 *p = fn_1_87FE8(arg2, k);
                Record_FillFeat(c, *p);
                Record_SetYear(c);
            }
        }
    }
}

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" void *RecordLinkMap_Destroy(void *arg0, int arg1);
extern "C" void Record_UpdateTable(int kind, int team);
extern "C" int RecordLinkMapIter_GetNode(int* arg0);
extern "C" void RecordLinkMap_End(void *arg0);
extern "C" int RecordLinkMapIter_Equal(void *arg0, void *arg1);
extern "C" void RecordLinkMap_Find(void *arg0, void *arg1, void *arg2);
extern "C" void RecordLinkMapIter_Copy(s32 *arg0, s32 *arg1);
extern "C" u8 *Record_GetCareerPitching(s32, s32);
extern "C" u8 *Record_GetCareerBatting(s32, s32);
extern "C" void RecordLinkMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
extern "C" u8 PackedPlayer_GetOrigin(void *);
extern "C" void RecordLinkMapIter_Set(int* arg0, int arg1);
extern "C" void *RecordLinkMap_Create(void *arg0);
#pragma inline_depth(0)
struct It61BE9C { void *a, *b; };
struct L61BE9C { s32 w[6]; };
struct I61BE9C { void *p; I61BE9C() {} I61BE9C(const I61BE9C &o) : p(o.p) {} };
struct U61BE9C { u16 id, r; };
struct R61BE9C { u8 pad[0x26]; u16 id; s32 pad_hi : 16; s32 kind : 4; s32 rest : 12; };
struct P61BE9C { u16 a, id; };
struct V61BE9C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24(u16); };
/* Ties the marks of the career record book to the players of the season at the start. */
extern "C" void Record_LinkPlayers(void) {
    L61BE9C list;
    It61BE9C set;
    U61BE9C u1;
    U61BE9C u2;
    s32 i;
    s32 j;
    s32 m;
    s32 count;
    s32 k;
    s32 t;
    RecordLinkMap_Create(&list);
    ((void( *)(void *, s32))RecordLinkMapIter_Set)(&set, 0);
    s32 n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        m = ((s32( *)(s32))Roster_CountPlayers)(i);
        for (j = 0; j < m; j++) {
            u1.id = fn_1_107A00(i, j, 0x2C);
            u1.r = ((u16( *)(u16))Player_GetSourceId)(u1.id);
            if (u1.id != 0 && (u8)((u8( *)(void *))PackedPlayer_GetOrigin)(((void *( *)(s32))PlayerTable_GetById)(u1.id)) == 1) {
                ((I61BE9C( *)(void *, void *, void *))RecordLinkMap_Insert)(&list, &u1.r, &u1.id);
            }
        }
    }
    m = ((s32( *)(s32))Roster_CountPlayers)(0x20);
    for (n = 0; n < m; n++) {
        u2.id = fn_1_107A00(0x20, n, 0x2C);
        u2.r = ((u16( *)(u16))Player_GetSourceId)(u2.id);
        if (u2.id != 0 && (u8)((u8( *)(void *))PackedPlayer_GetOrigin)(((void *( *)(s32))PlayerTable_GetById)(u2.id)) == 1) {
            ((I61BE9C( *)(void *, void *, void *))RecordLinkMap_Insert)(&list, &u2.r, &u2.id);
        }
    }
    for (k = 0; k < 2; k++) {
        if (k == 0) {
            count = 19;
        } else {
            count = 15;
        }
        for (t = 0; t < count; t++) {
            s32 s;
            for (s = 0; s < 10; s++) {
                R61BE9C *r;
                if (k == 0) {
                    r = (R61BE9C *)Record_GetCareerBatting(t, s + 1);
                } else {
                    r = (R61BE9C *)Record_GetCareerPitching(t, s + 1);
                }
                if ((r->kind == 0 || r->kind == 4) && r->id != 0) {
                    {
                        ((void( *)(void *, const I61BE9C&))RecordLinkMapIter_Copy)(&set, ((I61BE9C( *)(void *, void *))RecordLinkMap_Find)(&list, &r->id));
                    }
                    if (((s32( *)(void *, const I61BE9C&))RecordLinkMapIter_Equal)(&set, ((I61BE9C( *)(void *))RecordLinkMap_End)(&list))) {
                        r->kind = 1;
                    } else {
                        P61BE9C *p = (P61BE9C *)RecordLinkMapIter_GetNode((int *)&set);
                        s32 v = ((V61BE9C *)Season_GetMode())->vf24(p->id);
                        if (v == 0x20) {
                            r->kind = 4;
                            r->id = ((P61BE9C *)RecordLinkMapIter_GetNode((int *)&set))->id;
                        } else {
                            ((void( *)(void *, s32))Record_SetTeam)(r, v);
                            r->id = ((P61BE9C *)RecordLinkMapIter_GetNode((int *)&set))->id;
                        }
                    }
                }
            }
            if (k == 0) {
                Record_UpdateTable(2, t);
            } else {
                Record_UpdateTable(3, t);
            }
        }
    }
    RecordLinkMap_Destroy(&list, -1);
}
#pragma cplusplus reset
#pragma inline_depth(smart)


void RecordLinkMapIter_Set(int* arg0, int arg1) {
    *arg0 = arg1;
}

void RecordLinkMapIter_Copy(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

int RecordLinkMapIter_Equal(void *, void *);
int RecordLinkMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}
typedef struct E61C194 { u8 unk0[0x26]; u16 unk26; s32 b0 : 16; s32 kind : 4; s32 b20 : 12; } E61C194;
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct Table61C194_1 { s32 v[4]; } Table61C194_1;
const u32 lbl_1_rodata_3EF88[10] = { 0, 1, 2, 3, 5, 4, 7, 6, 8, 9 };
__declspec(section ".rodata") static Table61C194_1 lbl_1_rodata_3EFB0 = { {16, 16, 19, 15} };
u8 *Record_GetSeasonPitching(s32 arg0, s32 arg1);
u8 *Record_GetSeasonBatting(s32 arg0, s32 arg1);
/* Marks in the record book that a player is without a club, or that he has one again. */
void Record_SetFreeAgent(void * arg0_, s32 arg1) {
    u32 arg0 = (u32)arg0_;

extern void Retirement_PickBatters(void *arg0);
extern void Retirement_PickPitchers(void *arg0);
extern void Retirement_RemoveNext(u8 *arg0);
extern void Retirement_StepAnnounce(u8 *arg0);
extern void Retirement_StepFixRosters(void *arg0);
extern void *RecordRankMap_Destroy(void *arg0, int arg1);
extern void *RecordEntryMap_Destroy(void *arg0, int arg1);
extern void fn_1_621630(void);
    Table61C194_1 num = lbl_1_rodata_3EFB0;
    s32 i;
    s32 n;
    s32 j;
    s32 k;
    E61C194 *p;
    for (i = 0; i < 4; i++) {
        n = num.v[i];
        for (j = 0; j < n; j++) {
            for (k = 0; k < 10; k++) {
                if (i == 0) {
                    p = (E61C194 *)Record_GetSeasonBatting(j, k + 1);
                } else if (i == 1) {
                    p = (E61C194 *)Record_GetSeasonPitching(j, k + 1);
                } else if (i == 2) {
                    p = (E61C194 *)Record_GetCareerBatting(j, k + 1);
                } else if (i == 3) {
                    p = (E61C194 *)Record_GetCareerPitching(j, k + 1);
                }
                if (arg1 != 0) {
                    if (p->kind == 0 && p->unk26 == arg0) {
                        p->kind = 4;
                    }
                } else {
                    if (p->kind == 4 && p->unk26 == arg0) {
                        p->kind = 0;
                    }
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset


int RecordLinkMapIter_GetNode(int* arg0) {
    return *arg0;
}
#pragma opt_lifetimes off
extern void RecordRankMap_Insert(void *, void *, void *, void *); extern void RecordEntryMap_Insert(void *, void *, void *, void *); extern s32 Player_IsSeasonBattingQualified(u16); extern s32 Player_IsSeasonPitchingQualified(u16); extern s32 Player_IsSeasonWinRateQualified(u16); extern s32 Player_IsCareerBattingQualified(u16); extern s32 Player_IsCareerPitchingQualified(u16); extern s32 Player_IsCareerWinRateQualified(u16);
extern void Memory_Sort(void *, s32, s32, void *); extern void *__construct_new_array(void *, void *, void *, s32, s32); extern void *Memory_NewArray(s32); extern int RecordEntryMapIter_AreDifferent(); extern int RecordRankMap_IsEmpty(); extern void RecordRankMap_End(); extern void RecordEntryMap_End(); extern int RecordEntryMapIter_GetNode(int *); extern int RecordRankMapIter_Equal(void *, void *); extern int RecordRankMapIter_Get(int *);
extern s32 Record_CompareDescending(u8 *, u8 *); extern s32 Record_CompareAscending(u8 *, u8 *);
typedef struct { u8 pad[0x26]; u16 key; s32 pad28 : 16; s32 kind : 4; s32 pad28b : 12; u32 top : 4; u32 rest : 28; } P61CFC8;
extern void Record_AnnounceChange(u32, P61CFC8 *, P61CFC8 *, s32, s32, s32, s32, u32);
typedef struct E_61C2DC {
    u8 b[0x24];
    u16 n;
    u16 id;
    u32 hi : 16;
    s32 type : 4;
    u32 g : 8;
    u32 low : 4;
    u32 top : 4;
    u32 mid : 4;
    u32 rest : 24;
} E_61C2DC;
typedef struct V_61C2DC { s32 a[4]; } V_61C2DC;
typedef struct I_61C2DC { s32 a; } I_61C2DC;
void Record_CalcSeasonBatting(s32 arg0, void *arg1, void *arg2);
void Record_CalcSeasonPitching(s32 arg0, void *arg1, void *arg2);
void Record_CalcCareerBatting(s32 arg0, void *arg1, void *arg2);
void Record_CalcCareerPitching(s32 arg0, void *arg1, void *arg2);
void *RecordRankMap_Create(void *arg0);
void *RecordRankMap_Destroy(void *arg0, int arg1);
void RecordRankMap_Find(void *arg0, void *arg1, void *arg2);
void *RecordEntryMap_Create(void *arg0);
void *RecordEntryMap_Destroy(void *arg0, int arg1);
void RecordEntryMap_Find(void *arg0, void *arg1, void *arg2);
#pragma dont_inline on
/* Works out again one of the tables of ten best marks: batting or pitching, of a season or of a career. */
void Record_UpdateTable(int kind, int team) {
    V_61C2DC vec;
    V_61C2DC map;
    E_61C2DC *p;
    I_61C2DC found, seen, it1;
    u32 top;
    I_61C2DC it2, it3, end1, end2;
    s32 n;
    E_61C2DC *w;
    E_61C2DC *buf;
    s32 flag;
    s8 side;
    s32 *list;
    s32 cnt;
    s32 limit;
    s32 i;

    buf = __construct_new_array(Memory_NewArray(0x109f0), 0, 0, 0x30, 0x58a);
    RecordEntryMap_Create(&vec);
    RecordRankMap_Create(&map);
    flag = 0;
    side = (s8)Season_GetShortYear();
    n = Season_CountTeams();
    list = Season_GetTeamList();
    w = buf;
    cnt = 0;
    for (i = 0; i < 10U; i++) {
        if (kind == 0) p = (E_61C2DC *)Record_GetSeasonBatting(team, i + 1);
        else if (kind == 1) p = (E_61C2DC *)Record_GetSeasonPitching(team, i + 1);
        else if (kind == 2) p = (E_61C2DC *)Record_GetCareerBatting(team, i + 1);
        else if (kind == 3) p = (E_61C2DC *)Record_GetCareerPitching(team, i + 1);
        if (Record_IsLowerBetter(kind, team) && p->type == 3) p->n = 0xffff;
        if (i == 9U) limit = p->n;
        if (p->type == 0 || p->type == 4) {
            if (p->id != 0) {
                top = p->top;
                RecordRankMap_Insert(&it1, &map, &p->id, &top);
                flag = 1;
            }
        }
        if ((u32)kind <= 1) {
            if (((s8 *)p)[0x2d] == side && p->id != 0 && p->type == 0) {
                RecordEntryMap_Insert(&it2, &vec, &p->id, &p);
                continue;
            }
        } else {
            if (p->type == 0 && p->id != 0) {
                RecordEntryMap_Insert(&it3, &vec, &p->id, &p);
                continue;
            }
        }
        memcpy(w, p, 0x30);
        w++;
        cnt++;
    }
    w = buf + cnt;
    for (i = 0; i < (u32)n; list++, i++) {
        s32 t = *list;
        u32 m = Roster_CountPlayers(t);
        u32 j;
        for (j = 0; j < m; j++) {
            u16 id = Roster_GetPlayerIdAt(t, j, 1);
            E_61C2DC *q;
    s32 better;
            if (id == 0) continue;
            if (kind == 0) {
                if (team == 1 || (u32)(team - 6) <= 1) {
                    if (((u32 (*)(s32))TeamRecord_GetGamesPlayed)(t) < 0xa2) continue;
                    if (Player_IsSeasonBattingQualified(id) == 0) continue;
                }
                Record_CalcSeasonBatting(team, (void *)id, w);
            } else if (kind == 1) {
                if ((u32)(team - 6) <= 1) {
                    if (((u32 (*)(s32))TeamRecord_GetGamesPlayed)(t) < 0xa2) continue;
                }
                if (team == 7 && Player_IsSeasonPitchingQualified(id) == 0) continue;
                if (team == 6 && Player_IsSeasonWinRateQualified(id) == 0) continue;
                Record_CalcSeasonPitching(team, (void *)id, w);
            } else if (kind == 2) {
                if (team == 3 || (u32)(team - 8) <= 1) {
                    if (Player_IsCareerBattingQualified(id) == 0) continue;
                }
                Record_CalcCareerBatting(team, (void *)id, w);
            } else if (kind == 3) {
                if (team == 7 && Player_IsCareerPitchingQualified(id) == 0) continue;
                if (team == 6 && Player_IsCareerWinRateQualified(id) == 0) continue;
                Record_CalcCareerPitching(team, (void *)id, w);
            }
            RecordEntryMap_Find(&found, &vec, &id);
            better = 0;
            RecordEntryMap_End(&end1, &vec);
            if (RecordEntryMapIter_AreDifferent(&found, &end1)) {
                q = *(E_61C2DC **)(RecordEntryMapIter_GetNode((int *)&found) + 4);
                if (Record_IsLowerBetter(kind, team)) {
                    if (q->n < w->n) better = 1;
                } else {
                    if (w->n < q->n) better = 1;
                }
                if (better) memcpy(w, q, 0x30);
            }
            if (Record_IsLowerBetter(kind, team)) {
                if (w->n > limit) continue;
            } else {
                if (w->n < limit) continue;
            }
            if (!better) {
                w->top = 0;
                w->type = 0;
                Record_SetTeam((int *)w, (int)((void *(*)(u16))Player_GetTeam)(id));
                Record_CopyPlayer(w, id);
                w->id = id;
                w->g = 0xff;
                if ((u32)kind <= 1) ((s8 *)w)[0x2d] = side;
            }
            w++;
            cnt++;
        }
    }
    if (Record_IsLowerBetter(kind, team)) {
        Memory_Sort(buf, cnt, 0x30, Record_CompareAscending);
    } else {
        Memory_Sort(buf, cnt, 0x30, Record_CompareDescending);
    }
    {
        s32 same;
    u32 rank;
    E_61C2DC *prev;
    E_61C2DC *e;
    E_61C2DC *out;
    s32 high;
        s32 pos;
    u32 k;
        same = 0;
        rank = 1;
        prev = 0;
        for (k = 0; k < 10; k++) {
            e = &buf[k];
            if (e->type == 0 || e->type == 4) {
                u32 x;
                if (rank == 1) {
                    e->top = rank;
                } else if (e->n == prev->n) {
                    e->top = prev->top;
                } else {
                    e->top = rank;
                }
                same = 0;
                for (x = 0; x < 10; x++) {
                    if ((u32)(buf[x].type == 0) == 1 && e->n == buf[x].n) same++;
                }
                prev = e;
                rank++;
            }
            if (kind == 0) out = (E_61C2DC *)Record_GetSeasonBatting(team, k + 1);
            else if (kind == 1) out = (E_61C2DC *)Record_GetSeasonPitching(team, k + 1);
            else if (kind == 2) out = (E_61C2DC *)Record_GetCareerBatting(team, k + 1);
            else if (kind == 3) out = (E_61C2DC *)Record_GetCareerPitching(team, k + 1);
            high = 0;
            RecordRankMap_Find(&seen, &map, &e->id);
            if (e->id != 0 && RecordRankMap_IsEmpty(&map) == 0) {
                RecordRankMap_End(&end2, &map);
                if (RecordRankMapIter_Equal(&seen, &end2)) {
                    high = 1;
                } else if (*(u32 *)(RecordRankMapIter_Get((int *)&seen) + 4) > e->top) {
                    high = 1;
                }
            }
            pos = 1;
            if (Season_GetYearIndex() <= 0) pos = 0;
            if ((u32)kind <= 1 && pos) {
                Record_AnnounceChange(k, (P61CFC8 *)out, (P61CFC8 *)e, (u8)team, kind, flag, high, same);
            }
            memset(out, 0, 0x30);
            memcpy(out, e, 0x30);
        }
    }
    if (buf != 0) {
        if (buf != 0) Memory_DeleteArray((u8 *)buf - 0x10);
    }
    RecordRankMap_Destroy(&map, -1);
    RecordEntryMap_Destroy(&vec, -1);
}
#pragma dont_inline reset
#pragma opt_lifetimes reset


int RecordEntryMapIter_Equal();
int RecordEntryMapIter_AreDifferent(void) {
    return !RecordEntryMapIter_Equal();
}

int RecordEntryMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int RecordEntryMapIter_GetNode(int* arg0) {
    return *arg0;
}

int RecordRankMapIter_Equal(void *, void *);
int RecordRankMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int RecordRankMapIter_Get(int* arg0) {
    return *arg0;
}

int Record_IsLowerBetter(int arg0, int arg1) {
    if ((arg0 == 1 && arg1 == 7) || (arg0 == 3 && arg1 == 7)) {
        return 1;
    }
    return 0;
}

extern void Record_UpdateTable(int, int);
void Record_UpdateCareerBatting(int arg0) {
    Record_UpdateTable(2, arg0);
}

void Record_UpdateCareerPitching(int arg0) {
    Record_UpdateTable(3, arg0);
}

void Record_UpdateSeasonBatting(int arg0) {
    Record_UpdateTable(0, arg0);
}

void Record_UpdateSeasonPitching(int arg0) {
    Record_UpdateTable(1, arg0);
}

#pragma opt_common_subs off
/* Gives a player's figure for one of the season batting tables. */
void Record_CalcSeasonBatting(s32 arg0, void *arg1, void *arg2) {
    T61CBFC tbl = (*(T61CBFC *)lbl_1_rodata_3EFC0);
    s16 r = tbl.f[arg0](arg1);
    *(s16 *)((char *)arg2 + 0x24) = r;
}

extern void *lbl_1_rodata_3F000[];
/* Gives a player's figure for one of the season pitching tables. */
void Record_CalcSeasonPitching(s32 arg0, void *arg1, void *arg2) {
    T61CBFC tbl = (*(T61CBFC *)lbl_1_rodata_3F000);
    s16 r = tbl.f[arg0](arg1);
    *(s16 *)((char *)arg2 + 0x24) = r;
}

#pragma opt_common_subs reset
void* Player_GetCareerStats(void);
unsigned int fn_1_61CDB4(void* arg0);
unsigned int fn_1_61CD8C(void) {
    return fn_1_61CDB4((char*)Player_GetCareerStats() + 0x1c);
}

unsigned int fn_1_61CDB4(void* arg0) {
    return (*(u32 *)((char *)arg0 + 0x20) >> 18) & 0x7F;
}

void* Player_GetCareerStats(void);
unsigned int fn_1_61CDE8(void* arg0);
unsigned int fn_1_61CDC0(void) {
    return fn_1_61CDE8((char*)Player_GetCareerStats() + 0x1c);
}

unsigned int fn_1_61CDE8(void *p) {
    return ((unsigned int *)p)[8] >> 25;
}

unsigned int fn_1_61CE1C(void* arg0);
unsigned int fn_1_61CDF4(void) {
    return fn_1_61CE1C((char*)Player_GetCareerStats() + 0x1c);
}

unsigned int fn_1_61CE1C(void *p) {
    return (((unsigned int *)p)[7] >> 4) & 0x7F;
}

unsigned int fn_1_61CE50(void* arg0);
unsigned int fn_1_61CE28(void) {
    return fn_1_61CE50((char*)Player_GetCareerStats() + 0x1c);
}

unsigned int fn_1_61CE50(void *p) {
    return (((unsigned int *)p)[7] >> 11) & 0x7F;
}

unsigned int fn_1_61CE84(void* arg0);
unsigned int fn_1_61CE5C(void) {
    return fn_1_61CE84((char*)Player_GetCareerStats() + 0x1c);
}

unsigned int fn_1_61CE84(void *p) {
    return ((unsigned int *)p)[7] >> 18;
}

#pragma optimize_for_size on
/* Gives a player's figure for one of the career batting tables. */
void Record_CalcCareerBatting(s32 arg0, void *arg1, void *arg2) {
    T61CE90 tbl = (*(T61CE90 *)lbl_1_rodata_3F040);
    s16 r = tbl.f[arg0](arg1);
    *(s16 *)((char *)arg2 + 0x24) = r;
}
#pragma optimize_for_size reset

/* Gives a player's figure for one of the career pitching tables. */
void Record_CalcCareerPitching(s32 arg0, void *arg1, void *arg2) {
    T61CF08 tbl = (*(T61CF08 *)lbl_1_rodata_3F08C);
    s16 r = tbl.f[arg0](arg1);
    *(s16 *)((char *)arg2 + 0x24) = r;
}
#pragma cplusplus on
extern "C" s32 Text_GetSeasonText(s32, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
class M61CFC8 { public: virtual void *get(s32, s32); };
extern "C" {
s32 Match_IsSeasonMode(void);
int memcmp(void *, void *, u32);
void *Season_GetUserTeam(void);
void *SeasonMessage_GetQueue(void);
}
#define B2D(p) (*(s8 *)((u8 *)(p) + 0x2d))
/* Tells the user that one of his players has entered, tied or gone up in a table of records. */
extern "C" void Record_AnnounceChange(u32 n, P61CFC8 *a, P61CFC8 *b, s32 kind, s32 mode, s32 e, s32 f, u32 g) {
    s32 flag;
    s32 team;
    void *r;
    if (!Match_IsSeasonMode()) return;
    flag = 0;
    if (mode == 1 || mode == 3) flag = 1;
    if (!memcmp(a, b, 0x30)) return;
    team = (s32)Season_GetUserTeam();
    if (b->key == 0) return;
    if (b->key == a->key && a->top == b->top && b->top != 0 && b->top <= 0xa) return;
    if (b->kind == 1 || a->kind == 1) return;
    if (team == Record_GetTeam((int *)b) && B2D(b) == Season_GetShortYear()) {
        if (flag) {
            switch (kind) {
            case 5:
            case 10: case 11: case 12: case 13: case 14: case 15:
if (e == 0 && b->top == 1) {
 r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(21, 0); *(u32 *)((u8 *)r + 0x18) = b->top;
 } else if (f && b->top == 1) {
 if (g <= 1) r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(23, 0); else r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(24, 0); *(u32 *)((u8 *)r + 0x18) = b->top;
 } else if (f) {
 if (g <= 1) r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(22, 0); else r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(25, 0); *(u32 *)((u8 *)r + 0x18) = b->top;
 } else return;
break;
 default:
if (e == 0 && b->top == 1) {
 r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(16, 0);
 } else if (f && b->top == 1) {
 if (g <= 1) r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(18, 0); else r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(19, 0);
 } else if (f) {
 if (g <= 1) r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(17, 0); else r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(20, 0); *(u32 *)((u8 *)r + 0x18) = b->top;
 } else return;
break;
 }
 } else {
 if (kind == 0xc) {
if (e == 0 && b->top == 1) {
 r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(21, 0);
 } else if (f && b->top == 1) {
 if (g <= 1) r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(23, 0); else r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(24, 0);
 } else if (f) {
 if (g <= 1) r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(22, 0); else r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(25, 0); *(u32 *)((u8 *)r + 0x18) = b->top;
 } else return;
 } else {
if (e == 0 && b->top == 1) {
 r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(16, 0);
 } else if (f && b->top == 1) {
 if (g <= 1) r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(18, 0); else r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(19, 0);
 } else if (f) {
 if (g <= 1) r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(17, 0); else r = ((M61CFC8 *)SeasonMessage_GetQueue())->get(20, 0); *(u32 *)((u8 *)r + 0x18) = b->top;
 } else return;
 }
 }
        if (r) {
            *(u16 *)((u8 *)r + 4) = b->key;
            if (flag) memcpy((u8 *)r + 0x28, (void *)Text_GetSeasonText(7, kind), 0x50);
            else memcpy((u8 *)r + 0x28, (void *)Text_GetSeasonText(6, kind), 0x50);
        }
    } else if (team == Record_GetTeam((int *)a) && team != Record_GetTeam((int *)b)) {
        for (u32 i = 0; i < n; i++) {
            u8 *q;
            if (flag) q = Record_GetSeasonPitching(kind, i + 1);
            else q = Record_GetSeasonBatting(kind, i + 1);
            if (*(u16 *)(q + 0x26) == a->key && B2D(q) == B2D(a)) break;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


s32 Record_CompareDescending(u8 *arg0, u8 *arg1) {
    return *(u16 *)(arg1 + 0x24) - *(u16 *)(arg0 + 0x24);
}

extern void *lbl_1_data_155630[];
s32 Record_CompareAscending(u8 *arg0, u8 *arg1) {
    return *(u16 *)(arg0 + 0x24) - *(u16 *)(arg1 + 0x24);
}

void *RecordRankMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_155630);
    RecordRankTree_Init((char *)arg0 + 4);
    return arg0;
}

void *RecordRankMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_155630);
        RecordRankMap_Clear(arg0);
        RecordRankTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int RecordRankMap_IsEmpty(void) {
    return !RecordRankMap_Count();
}

void RecordRankMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    RecordRankMapIter_Set((int *)arg0, (int)RecordRankTree_Insert((struct D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

#pragma dont_inline on
extern void RecordRankMapIter_Set(int *, int);
extern void RecordRankTree_Clear(void *);
extern D8008_Node *RecordRankTree_Find(D8008_Tree *, void *);
extern void RecordEntryTree_Init(void *);
extern void *lbl_1_data_15563C[];

void RecordRankMap_Clear(void *arg0) {
    RecordRankTree_Clear((char *)arg0 + 4);
}

void RecordRankMap_End(void *arg0) {
    RecordRankMapIter_Set(arg0, 0);
}

void RecordRankMap_Find(void *arg0, void *arg1, void *arg2) {
    RecordRankMapIter_Set((int *)arg0, (int)RecordRankTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void *RecordEntryMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15563C);
    RecordEntryTree_Init((char *)arg0 + 4);
    return arg0;
}

void *RecordEntryMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15563C);
        RecordEntryMap_Clear(arg0);
        RecordEntryTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void RecordEntryMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    RecordEntryMapIter_Set((int *)arg0, (int)RecordEntryTree_Insert((char *)arg1 + 4, arg2, arg3));
}

extern void RecordEntryMapIter_Set(int *, int);
extern void RecordEntryTree_Clear(void *);
extern D8008_Node *RecordEntryTree_Find(D8008_Tree *, void *);
extern void RecordLinkTree_Init(void *);
extern void *lbl_1_data_155648[];
extern void *RecordRankTree_SetPair(void *, const u16 *, const s32 *);
extern void *RecordEntryTree_SetPair(void *, const u16 *, const s32 *);
extern int RecordRankTree_Count(int *);
extern void RecordLinkTree_Clear(void *);
extern D8008_Node *RecordLinkTree_Find(D8008_Tree *, void *);
extern void RecordLinkMap_Clear(void *);
extern s32 RecordLinkTree_Destroy(s32, int);
extern void Record_CopyPlayer(void *, int);

void RecordEntryMap_Clear(void *arg0) {
    RecordEntryTree_Clear((char *)arg0 + 4);
}

void RecordEntryMap_End(void *arg0) {
    RecordEntryMapIter_Set(arg0, 0);
}

void RecordEntryMap_Find(void *arg0, void *arg1, void *arg2) {
    RecordEntryMapIter_Set((int *)arg0, (int)RecordEntryTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void *RecordLinkMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_155648);
    RecordLinkTree_Init((char *)arg0 + 4);
    return arg0;
}

void *RecordLinkMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_155648);
        RecordLinkMap_Clear(arg0);
        RecordLinkTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline reset

#pragma dont_inline on
void RecordLinkMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    void *RecordLinkTree_Insert(struct D8008_Tree *, s32 *, s32 *);
    RecordLinkMapIter_Set((int *)arg0, (int)RecordLinkTree_Insert((struct D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

void RecordLinkMap_Clear(void *arg0) {
    RecordLinkTree_Clear((char *)arg0 + 4);
}

void RecordLinkMap_End(void *arg0) {
    RecordLinkMapIter_Set(arg0, 0);
}

void RecordLinkMap_Find(void *arg0, void *arg1, void *arg2) {
    RecordLinkMapIter_Set((int *)arg0, (int)RecordLinkTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

extern void Record_CopyPlayer(void *, int);
extern void RecordLinkMap_Clear(void *);
/* Fills a mark of the list of feats with a player. */
void Record_FillFeat(void *arg0, int arg1) {
    M2C_FIELD(arg0, u16 *, 0x26) = arg1;
    M2C_FIELD(arg0, u32 *, 0x28) &= 0xFFFF0FFF;
    Record_SetTeam((int *)arg0, (int)Player_GetTeam((void *)arg1));
    Record_CopyPlayer(arg0, arg1);
    M2C_FIELD(arg0, u32 *, 0x28) |= 0xFF0;
}

/* Fills a mark of the record book with a player. */
void Record_FillMark(void *arg0, int arg1) {
    M2C_FIELD(arg0, u16 *, 0x26) = arg1;
    M2C_FIELD(arg0, u32 *, 0x28) &= 0xFFFF0FFF;
    Record_SetTeam((int *)arg0, (int)Player_GetTeam((void *)arg1));
    Record_CopyPlayer(arg0, arg1);
    M2C_FIELD(arg0, u32 *, 0x28) |= 0xFF0;
}

#pragma dont_inline reset

void RecordEntryMapIter_Set(int* arg0, int arg1) {
    *arg0 = arg1;
}

void RecordRankMapIter_Set(int* arg0, int arg1) {
    *arg0 = arg1;
}

void RecordRankTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void RecordRankTree_Clear(void *);
s32 RecordRankTree_Destroy(s32 arg0, int arg1);
s32 RecordRankTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RecordRankTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void RecordRankTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void RecordRankTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *RecordRankTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *RecordRankTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = RecordRankTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            RecordRankTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            RecordRankTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            RecordRankTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            RecordRankTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void RecordRankTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        RecordRankTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *RecordRankTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void RecordRankTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            RecordRankTree_Rebalance(tree, node);
        }
    }
}

void RecordRankTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        RecordRankTree_Rebalance(tree, a[1]);
    }
}

int NumberTree_IsLess(void *, void *, void *);
void RecordEntryTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void RecordEntryTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *RecordEntryTree_InitNode(D8008_Node *, s32 *, s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
void RecordLinkTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void RecordLinkTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *RecordLinkTree_InitNode(D8008_Node *, s32 *, s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);

#pragma dont_inline on
void RecordRankTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        RecordRankTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        RecordRankTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset

void RecordEntryTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void RecordEntryTree_Clear(void *);
s32 RecordEntryTree_Destroy(s32 arg0, int arg1);
s32 RecordEntryTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RecordEntryTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
void *RecordEntryTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = RecordEntryTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            RecordEntryTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            RecordEntryTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            RecordEntryTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            RecordEntryTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void RecordEntryTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void RecordLinkTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void RecordEntryTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        RecordEntryTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *RecordEntryTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void RecordEntryTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node == tree->root) {
        return;
    }
    node->unk8 = 1;
    if (node->unkC->unk8 != 1) {
        return;
    }
    RecordEntryTree_Rebalance(tree, node);
}


void RecordEntryTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        RecordEntryTree_Rebalance(tree, a[1]);
    }
}

#pragma dont_inline on
void RecordEntryTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        RecordEntryTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        RecordEntryTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset

void RecordLinkTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void RecordLinkTree_Clear(void *);
s32 RecordLinkTree_Destroy(s32 arg0, int arg1);
s32 RecordLinkTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RecordLinkTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
void *RecordLinkTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = RecordLinkTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            RecordLinkTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            RecordLinkTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            RecordLinkTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            RecordLinkTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void RecordLinkTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        RecordLinkTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

int NumberTree_IsLess(void *, void *, void *);
D8008_Node *RecordLinkTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void RecordLinkTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node == tree->root) {
        return;
    }
    node->unk8 = 1;
    if (node->unkC->unk8 != 1) {
        return;
    }
    RecordLinkTree_Rebalance(tree, node);
}


void RecordLinkTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        RecordLinkTree_Rebalance(tree, a[1]);
    }
}

#pragma dont_inline on
void RecordLinkTree_FreeNodes(D8008_Tree *tree, D8008_Node *node) {
    if (node->unk10 != 0) {
        RecordLinkTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        RecordLinkTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset
int RecordRankMap_Count(void *arg0) {
    return RecordRankTree_Count((int *)((char *)arg0 + 4));
}

#pragma use_lmw_stmw on
D8008_Node *RecordRankTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6) {
    RecordRankTree_SetPair(arg0, (const u16 *)arg1, arg2);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, D8008_Node **, 0xC) = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

D8008_Node *RecordEntryTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6) {
    RecordEntryTree_SetPair(arg0, (const u16 *)arg1, arg2);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, D8008_Node **, 0xC) = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

D8008_Node *RecordLinkTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
D7CF0_Pair *RecordLinkTree_SetPair(D7CF0_Pair *arg0, s32 *arg1, s32 *arg2);
D8008_Node *RecordLinkTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    RecordLinkTree_SetPair((D7CF0_Pair *)arg0, arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

#pragma use_lmw_stmw reset

void *RecordRankTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void *RecordRankTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    M2C_FIELD(arg0, s32 *, 4) = arg2[0];
    return arg0;
}

void *RecordEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void *RecordEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    M2C_FIELD(arg0, s32 *, 4) = arg2[0];
    return arg0;
}

D7CF0_Pair *RecordLinkTree_SetPair(D7CF0_Pair *__restrict arg0, s32 *__restrict arg1, s32 *__restrict arg2)
{
    ((u16 *)arg0)[0] = ((u16 *)arg1)[0];
    ((u16 *)arg0)[1] = ((u16 *)arg2)[0];
    ((u16 *)arg0)[2] = ((u16 *)arg2)[1];
    return arg0;
}

int RecordRankTree_Count(int* arg0) {
    return arg0[1];
}

#pragma dont_inline on
/* Leaves blank an award: no player and no figures. */
void *AwardEntry_Clear(void *arg0) {
    AwardEntry_InitTeamEntry(arg0);
    *(u16 *)((u8 *)arg0 + 0x1C) = 0;
    *(u8 *)((u8 *)arg0 + 0x26) = 0;
    *(u8 *)((u8 *)arg0 + 0x27) |= 0x80;
    *(u16 *)((u8 *)arg0 + 0x1E) = 0;
    *(u16 *)((u8 *)arg0 + 0x20) = 0;
    *(u16 *)((u8 *)arg0 + 0x22) = 0;
    *(u16 *)((u8 *)arg0 + 0x24) = 0;
    return arg0;
}
#pragma dont_inline reset

/* Writes a player in an award. */
void AwardEntry_SetPlayer(void *arg0, u16 arg1) {
    *(u16 *)((u8 *)arg0 + 0x1C) = arg1;
    *(u8 *)((u8 *)arg0 + 0x26) = Player_GetAwardPosition(arg1);
    AwardEntry_LoadPlayerAndTeam(arg0, *(u16 *)((u8 *)arg0 + 0x1C));
    SeasonPlayerRecord_LoadIdentity(arg0, *(u16 *)((u8 *)arg0 + 0x1C));
}

/* Tells whether an award belongs to a player. */
s32 AwardEntry_IsPlayer(void *arg0, u16 arg1) {
    return *(u16 *)((u8 *)arg0 + 0x1C) == arg1;
}

void fn_1_61F0A0(void *arg0) {
    SeasonPlayerRecord_MarkCleared(arg0);
    *(u16 *)((u8 *)arg0 + 0x1C) = 0;
}

/* Lists the teams of the other league that a team plays against this year. */
s32 Team_ListInterleagueRivals(void *arg0, s32 *arg1) {
    extern void *TeamMap_Create(void *);
    extern void *TeamMap_Destroy(void *, int);
    extern void TeamMap_Insert(void *, void *, void *, void *);
    extern void TeamMap_Clear(void *);
    extern void TeamMap_End(void *, void *);
    extern void TeamMap_Find(void *, void *, void *);
    extern int TeamMapIter_NotEqual(void *, void *);
    extern void Schedule_FindRival(u32, void *, s32 *, s32 *);
    extern void TeamMap_Begin(int *, void *);
    extern int TeamMapIter_Get(int *);
    extern int *TeamMapIter_Next(int *);
    extern u32 Season_GetInterleagueDay(void);
    extern u32 Season_GetRegularSeasonEnd(void *);
    s32 count = 0;
    u32 day = Season_GetInterleagueDay();
    u32 last = Season_GetRegularSeasonEnd(Season_GetCalendar());
    s32 set[6];
    s32 rival;
    s32 kind;
    int it;
    int found;
    int end;
    int inserted;
    int end2;
    s32 own;
    TeamMap_Create(set);
    own = Team_GetLeague(arg0);
    for (; day <= last; day++) {
        rival = 0x2C;
        kind = 2;
        Schedule_FindRival(day, arg0, &rival, &kind);
        if (Season_IsTeamPlace(rival) != 0) {
            TeamMap_End(&end, set);
            TeamMap_Find(&found, set, &rival);
            if (TeamMapIter_NotEqual(&found, &end) == 0 && own != Team_GetLeague((void *)rival)) {
                TeamMap_Insert(&inserted, set, &rival, &rival);
            }
        }
    }
    TeamMap_Begin(&it, set);
    while (TeamMap_End(&end2, set), TeamMapIter_NotEqual(&it, &end2) != 0) {
        *arg1++ = ((s32 *)TeamMapIter_Get(&it))[1];
        count++;
        TeamMapIter_Next(&it);
    }
    TeamMap_Clear(set);
    TeamMap_Destroy(set, -1);
    return count;
}

int TeamMapIter_Get(int* arg0) {
    return *arg0;
}

int TeamMap_NextNode(int);
int *TeamMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = TeamMap_NextNode(*arg0);
    }
    return arg0;
}

/* Gives an award of the year to a player in his league. */
void Awards_Give(void *arg0, void *arg1) {
    extern void AwardEntry_InitPlayerEntry(void *);
    extern void SeasonPlayerRecord_SetPlayerId(void *, s32);
    extern void *Player_GetTeam(void *);
    extern void Awards_SetWinner(void *, s32, void *);
    u8 buf[0x20];
    AwardEntry_InitPlayerEntry(buf);
    SeasonPlayerRecord_SetPlayerId(buf, (s32)arg1);
    Awards_SetWinner(arg0, Team_GetLeague(Player_GetTeam(arg1)), buf);
}

#pragma dont_inline on
/* Empties the weekly awards of the season. */
void WeeklyAward_ClearAll(void) {
    extern void *AwardEntry_Clear(void *);
    extern void WeeklyAward_Store(s32, s32, s32, void *);
    u8 buf[0x30];
    s32 i;
    s32 j;
    AwardEntry_Clear(buf);
    for (i = 0; i <= 0x18; i++) {
        for (j = 0; j < 2; j++) {
            WeeklyAward_Store(i, 0, j, buf);
            WeeklyAward_Store(i, 1, j, buf);
        }
    }
}

/* Gives the award of the week to a batter or a pitcher with his figures. */
void WeeklyAward_Give(u16 arg0, s32 arg1, s32 arg2) {
    extern void *Player_GetTeam(void *);
    extern s32 WeeklyAward_GetWeekNumber(void);
    extern void WeeklyAward_Store(s32, s32, s32, void *);
    struct Buf { u8 pad[0x1E]; u16 a; u16 b; u16 c; u16 d; u8 pad26; u8 f : 1; } buf;
    s32 v;
    AwardEntry_Clear(&buf);
    AwardEntry_SetPlayer(&buf, arg0);
    if (arg2 == 0) {
        buf.a = WeeklyAward_GetEra((void *)arg0);
        buf.b = WeekStats_GetWins(arg0);
        buf.c = WeekStats_GetSaves(arg0);
        buf.d = WeekStats_GetStrikeouts(arg0);
        buf.f = 1;
    } else {
        buf.a = WeeklyAward_GetAverage((void *)arg0);
        buf.b = WeekStats_GetHomeRuns(arg0);
        buf.c = WeekStats_GetRunsBattedIn(arg0);
        buf.f = 0;
    }
    v = Team_GetLeague(Player_GetTeam((void *)arg0));
    WeeklyAward_Store(WeeklyAward_GetWeekNumber(), arg1, v, &buf);
}

#pragma dont_inline reset
extern void MonthlyAward_StoreReliever(s32, void *);
extern void MonthlyAward_StoreRookie(s32, s32, void *);
/* Gives the award of the present week, if there is one. */
s32 WeeklyAward_GetToday(s32 arg0, s32 arg1) {
    extern s32 WeeklyAward_GetWeekNumber(void);
    extern s32 WeeklyAward_Get(s32, s32, s32);
    extern s32 WeeklyAward_IsWeekValid(u32);
    s32 a = WeeklyAward_GetWeekNumber();
    if (WeeklyAward_IsWeekValid(a) != 0) {
        return WeeklyAward_Get(a, arg0, arg1);
    }
    return 0;
}

/* Empties the monthly awards of the season. */
void MonthlyAward_ClearAll(void) {
    extern void *AwardEntry_Clear(void *);
    extern void MonthlyAward_StorePlayer(s32, s32, s32, void *);
    u8 a[0x28];
    u8 b[0x28];
    u32 i;
    u32 j;
    AwardEntry_Clear(a);
    AwardEntry_Clear(b);
    i = 0;

    do {
        j = 0;
        do {
        MonthlyAward_StoreRookie(i, j, b);
        MonthlyAward_StoreReliever(i, a);
            MonthlyAward_StorePlayer(i, 1, j, a);
            MonthlyAward_StorePlayer(i, 0, j, a);
            j++;
        } while (j < 2);
        i++;
    } while (i <= 5);
}

extern s16 MonthlyAward_GetEra(s32);
extern s16 MonthlyAward_GetAverage(s32);
#pragma dont_inline on
/* Writes a player and his figures of the month in an award. */
void MonthlyAward_SetFigures(u16 arg0, s32 arg1, s16 *arg2) {
    AwardEntry_SetPlayer(arg2, arg0);
    if (arg1 == 0) {
        arg2[15] = MonthlyAward_GetEra(arg0);
        arg2[16] = MonthStats_GetWins(arg0);
        arg2[17] = MonthStats_GetSaves(arg0);
        arg2[18] = MonthStats_GetStrikeouts(arg0);
    } else {
        arg2[15] = MonthlyAward_GetAverage(arg0);
        arg2[16] = MonthStats_GetHomeRuns(arg0);
        arg2[17] = MonthStats_GetRunsBattedIn(arg0);
    }
}
#pragma dont_inline reset

/* Gives the award of player or pitcher of the month. */
void MonthlyAward_GivePlayer(u16 arg0, s32 arg1) {
    u8 raw[0x28];
    s32 r;
    AwardEntry_Clear(raw);
    MonthlyAward_SetFigures(arg0, arg1, (s16 *)raw);
    r = Team_GetLeague(Player_GetTeam((void *)arg0));
    MonthlyAward_StorePlayer((s32)MonthlyAward_GetMonthIndex(Season_GetMonth(Season_GetCalendar())), arg1, r, raw);
}

/* Gives the award of rookie of the month. */
void MonthlyAward_GiveRookie(u16 arg0, s32 arg1) {
    union { u8 raw[0x28]; struct { u8 pad[0x27]; u8 f : 1; } b; } u;
    s32 r;
    AwardEntry_Clear(u.raw);
    MonthlyAward_SetFigures(arg0, arg1, (s16 *)u.raw);
    u.b.f = (arg1 == 0);
    r = Team_GetLeague(Player_GetTeam((void *)arg0));
    MonthlyAward_StoreRookie(MonthlyAward_GetMonthIndex(Season_GetMonth(Season_GetCalendar())), r, u.raw);
}

/* Gives the award of relief pitcher of the month. */
void MonthlyAward_GiveReliever(u16 arg0) {
    u8 buf[0x28];
    AwardEntry_Clear(buf);
    MonthlyAward_SetFigures(arg0, 0, (s16 *)buf);
    MonthlyAward_StoreReliever(MonthlyAward_GetMonthIndex(Season_GetMonth(Season_GetCalendar())), buf);
}

/* Gives the winner of a division this year. */
s32 Postseason_GetDivisionWinner(s32 arg0, s32 arg1) {
    s32 r = 8;
    if (arg0 == 0) {
        if (arg1 == 0) r = 0;
        else if (arg1 == 1) r = 1;
        else if (arg1 == 2) r = 2;
    } else if (arg0 == 1) {
        if (arg1 == 0) r = 4;
        else if (arg1 == 1) r = 5;
        else if (arg1 == 2) r = 6;
    }
    return Postseason_GetQualifierNow(r);
}

/* Tells whether a team won a division this year. */
s32 Postseason_WonDivision(s32 arg0, s32 arg1, s32 arg2) {
    if (Season_IsTeamPlace(arg2) == 0) return 0;
    return Postseason_GetDivisionWinner(arg0, arg1) == arg2;
}

#pragma dont_inline on
/* Gives the champion of a league this year. */
s32 Postseason_GetPennantWinner(s32 arg0) {
    s32 *p = Postseason_GetSeries(6);
    if (p == 0) return 0x2c;
    if (arg0 == 0) {
        if (0 <= p[0] && 3 >= p[0]) return p[2];
        return p[3];
    }
    if (arg0 == 1) {
        if (4 <= p[0] && 7 >= p[0]) return p[2];
        return p[3];
    }
    return 0x2c;
}
#pragma dont_inline reset

/* Tells whether a team won its league this year. */
s32 Postseason_WonPennant(s32 arg0, s32 arg1) {
    if (Season_IsTeamPlace(arg1) == 0) return 0;
    return Postseason_GetPennantWinner(arg0) == arg1;
}

#pragma dont_inline on
/* Gives the winner of this year's World Series. */
int Postseason_GetChampion(void) {
    s32 *p = Postseason_GetSeries(6);
    s32 v;
    if (p == 0) return 0x2c;
    v = ((Fn61Obj *)p)->f;
    if (v == 2) return 0x2c;
    return p[2 + v];
}
#pragma dont_inline reset
/* Tells whether a team won this year's World Series. */
int Postseason_IsChampion(int arg0) {
    if (Season_IsTeamPlace(arg0) == 0) {
        return 0;
    }
    return Postseason_GetChampion() == arg0;
}

/* Turns a month from April to September into its place among the monthly awards. */
int MonthlyAward_GetMonthIndex(int arg0) {
    int r = 6;
    switch (arg0) {
    case 4: r = 0; break;
    case 5: r = 1; break;
    case 6: r = 2; break;
    case 7: r = 3; break;
    case 8: r = 4; break;
    case 9: r = 5; break;
    }
    return r;
}

void TeamMap_Begin(int *arg0, void *arg1) {
    TeamMapIter_Set(arg0, (int)TeamMap_FirstNode((D8008_Tree *)((char *)arg1 + 4)));
}

int TeamMap_NextNode(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

D8008_Node *TeamMap_FirstNode(D8008_Tree *);
D8008_Node *TeamMap_FirstNode(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

extern void *Roster_GetFreeIdAt(void *, s32);
extern void Roster_DropLastFreeId(void *);
extern void PackedPlayer_SetOrigin(void *, u8);
extern void Contract_SetSalary(void *, u16);
extern void Contract_SetYears(void *, u32);
extern int Roster_CountFreeIds();
void Roster_GetFreeIdCount(void) {
    Roster_CountFreeIds();
}

int Roster_CountFreeIds(int* arg0) {
    return FreeIdList_Count(arg0);
}

extern int FreeIdList_Count(int* arg0);
int Roster_ToSeasonPlayerId(int a, int b) {
    u16 r = b + gSeasonFirstPlayerId - 1;
    if (b == 0) {
        return b;
    }
    return r;
}

void fn_1_61FB24() {
    *(int *)0 = 0;
}

void fn_1_61FB30() {}

void Roster_ClearFreeIds();
extern void Roster_ClearFreeIds(void);
extern void fn_1_130B8(void);
void Roster_ClearFreeIds(void);
void Roster_ResetFreeIds(void) { Roster_ClearFreeIds(); }
void Roster_ClearFreeIds(void) {
    extern void fn_1_130B8(void);
    fn_1_130B8();
}

#pragma use_lmw_stmw on
/* Looks for the numbers of player that nobody uses, to give them to new ones. */
void Roster_FindFreeIds(void *arg0, u8 *arg1, u32 arg2)
{
    extern u16 gSeasonFirstPlayerId;
    struct {
        u16 idx;
        u16 pad;
        void *ptr;
    } ev;
    u32 i;
    Roster_ResetFreeIds();
    for (i = 0; i < arg2; i++) {
        if (PackedPlayer_IsUsed(arg1) == 0) {
            ev.idx = i + gSeasonFirstPlayerId;
            ev.ptr = arg1;
            Roster_AddFreeId(arg0, &ev);
        }
        arg1 += 0xB0;
    }
}
#pragma use_lmw_stmw reset
void Roster_AddFreeId(void *arg0, void *arg1)
{
    extern int FreeIdList_Add(void *, void *);
    FreeIdList_Add(arg0, arg1);
}

#pragma dont_inline on
/* Puts a player of an Arrange team in the season with a new number, 390,000 dollars and one year. */
u16 Roster_AddArrangePlayer(void *arg0, u16 *arg1, void *arg2)
{
    typedef struct {
        u16 idx;
        u16 pad;
        void *ptr;
    } Ev;
    Ev ev;
    u16 *pl;
    int n = Roster_CountFreeIds(arg0);
    if (n == 0) {
        return 0;
    }
    ev = *(Ev *)Roster_GetFreeIdAt(arg0, n - 1);
    pl = PlayerTable_GetById((void *)ev.idx);
    if (PackedPlayer_IsUsed() != 0) {
        return 0;
    }
    Roster_SetSlotPlayerId(arg1, ev.idx);
    memcpy(pl, arg2, 0xB0);
    PackedPlayer_SetId(pl, ev.idx);
    PackedPlayer_SetOrigin(pl, 1);
    Contract_SetSalary((void *)ev.idx, 0x186);
    Contract_SetYears((void *)ev.idx, 1);
    Roster_DropLastFreeId(arg0);
    return Roster_GetSlotPlayerId(arg1);
}
#pragma dont_inline reset
void *Roster_GetFreeIdAt(void *arg0, s32 arg1)
{
    extern void *FreeIdList_GetAt();
    return FreeIdList_GetAt(arg0, arg1);
}

void Roster_DropLastFreeId(void *arg0)
{
    FreeIdList_RemoveLast(arg0);
}

/* Gives a number in the league to a player just made up by the game. */
u16 Roster_RegisterCreatedPlayer(void *arg0, u16 *arg1, void *arg2) {
    extern u16 Roster_RegisterPlayer(void *, u16 *, void *, s32);
    extern void PackedPlayer_SetOrigin(void *, u8);
    u16 r = Roster_RegisterPlayer(arg0, arg1, arg2, 1);
    PackedPlayer_SetOrigin(PlayerTable_GetById((void *)(u16)r), 6);
    return r;
}

typedef struct FreeIdEntry {
    u16 id;
    u16 pad;
    void *rec;
} FreeIdEntry;
extern void Roster_SetSlotPitcherRole(u16 *, s32);
extern void Player_ClearSeasonData();
extern void PackedPlayer_SetRunsBattedIn(void *, s32);
extern void PackedPlayer_SetHomeRuns(void *, s32);
extern void PackedPlayer_SetBattingAverage(void *, s32);
extern void PackedPlayer_SetEarnedRunAverage(void *, s32);
extern void PackedPlayer_SetUniformNumber(void *, u16);
extern u16 PackedPlayer_GetUniformNumber(void *);
extern void Roster_SetSlotUniformNumber(void *, u16);
extern void Player_SetTeam(void *, s32);
extern u32 Random_GetBelowSafe(u32);
extern void Roster_SetSlotLevel(u16 *, s32);
extern void Roster_CompactPlace(void *, s32);
extern s32 Season_IsFreeAgentPlace(s32);
extern u8 *Player_FindConditionEntry(void *);
extern void Condition_RemoveEntry(void *);
extern u16 gSeasonLastPlayerId;
extern u16 Roster_GetSlotUniformNumber(void *);
extern void Roster_SetSlotTeam(void *, u8);
extern u16 PackedPlayer_GetId();
void Roster_AfterMove(void *, s32, u16);
void Roster_GiveUniformNumber(void *, s32, u16);
void Roster_PickLevelAfterMove(void *, s32, u16);
#pragma cplusplus on
struct Pad620834 { char pad[0x34D0]; };
struct Obj620834 : Pad620834 {
    virtual void vf08(s32); virtual void vf0C(s32, void *); virtual void vf10(void *); virtual void vf14(void *);
};
struct VObj620834 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, void *);
};
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Gives a new player a free number in the league and copies his record; without free numbers it fails. */
extern "C" u16 Roster_RegisterPlayer(void *arg0, u16 *arg1, void *arg2, s32 arg3)
{
    FreeIdEntry ev;
    void *pl;
    int n = Roster_CountFreeIds((int *)arg0);
    if (n == 0) {
        return 0;
    }
    ev = *(FreeIdEntry *)Roster_GetFreeIdAt(arg0, n - 1);
    pl = PlayerTable_GetById((void *)ev.id);
    if (PackedPlayer_IsUsed(pl) != 0) {
        return 0;
    }
    Roster_SetSlotPlayerId(arg1, ev.id);
    memcpy(pl, arg2, 0xB0);
    PackedPlayer_SetId((u16 *)pl, ev.id);
    Roster_SetSlotPlayerId(arg1, ev.id);
    Roster_SetSlotPitcherRole(arg1, 5);
    PackedPlayer_SetId((u16 *)arg2, ev.id);
    PackedPlayer_SetOrigin(pl, 5);
    Player_ClearSeasonData((void *)ev.id);
    Contract_SetSalary((void *)ev.id, 0x186);
    Contract_SetYears((void *)ev.id, 1);
    ((VObj620834 *)Season_GetMode())->vf3C(0x20, (void *)ev.id);
    Player_SetTeam((void *)ev.id, 0x20);
    PackedPlayer_SetRunsBattedIn(pl, 0x3FF);
    PackedPlayer_SetHomeRuns(pl, 0x3FF);
    PackedPlayer_SetBattingAverage(pl, 0x3FF);
    PackedPlayer_SetEarnedRunAverage(pl, 0x3FFF);
    if (arg3 != 0) {
        PackedPlayer_SetUniformNumber(pl, 0xFFF);
    } else {
        Roster_SetSlotUniformNumber(arg1, PackedPlayer_GetUniformNumber(arg2));
    }
    Roster_DropLastFreeId(arg0);
    return Roster_GetSlotPlayerId(arg1);
}
#pragma use_lmw_stmw reset

/* Puts a player among those without a club; with 500 already there one of them disappears. */
extern "C" s32 Roster_AddFreeAgent(void *arg0, u16 arg1, void *arg2, s32 arg3)
{
    u32 n;
    u16 *slot;
    if (PlayerTable_GetById((void *)arg1) == NULL) {
        return 0;
    }
    Roster_CompactPlace(arg0, 0x20);
    n = Roster_CountPlayers(0x20);
    if (n >= 500) {
        if (arg3 != 0) {
            n = Random_GetBelowSafe(n);
        } else {
            n = Roster_DropOldestFreeAgent(arg0);
        }
    }
    slot = (u16 *)Roster_GetSlot(0x20, n);
    if (slot == NULL) {
        return 0;
    }
    memcpy(slot, arg2, 8);
    Roster_SetSlotPlayerId(slot, arg1);
    Roster_SetSlotLevel(slot, 2);
    Roster_SetSlotUniformNumber(slot, 0xFFF);
    Player_SetTeam((void *)arg1, 0x20);
    Player_RemoveCondition(arg0, (void *)arg1);
    ((Obj620834 *)arg0)->vf14((void *)arg1);
    return 1;
}

/* Moves player id to team: to the free-agent pool through Roster_AddFreeAgent, otherwise into the team's
 * slot right after its last one (none when it already has 0x2C). src is the slot to copy (NULL
 * builds a new one). */
extern "C" int Roster_IsNumberFree(void *arg0, u16 arg1);
#pragma use_lmw_stmw on
/* Puts a player in the next empty place of a team, with a uniform number and a level. */
extern "C" s32 Roster_PutPlayerInTeam(void *arg0, s32 team, u16 id, void *src, s32 arg4)
{
    void *pl;
    void *slot;
    s32 oldTeam;
    s32 n;
    s32 kept;
    s32 field;
    if (Season_IsFreeAgentPlace(team) != 0) {
        return Roster_AddFreeAgent(arg0, id, src, 0);
    }
    if (Season_IsTeamPlace(team) == 0) {
        return 0;
    }
    pl = PlayerTable_GetById((void *)id);
    if (pl == NULL) {
        return 0;
    }
    Roster_CompactPlace(arg0, team);
    n = Roster_CountPlayers(team);
    if (n >= 0x2C) {
        return 0;
    }
    slot = Roster_GetSlot(team, n);
    if (slot == NULL) {
        return 0;
    }
    oldTeam = (s32)Player_GetTeam((void *)id);
    if (src != NULL) {
        Roster_SetSlotUniformNumber(slot, 0xFFF);
        kept = Roster_IsNumberFree((void *)team, Roster_GetSlotUniformNumber(src));
        memcpy(slot, src, 8);
        Roster_SetSlotTeam(slot, team);
        if (arg4 != 0 || kept == 0) {
            Roster_SetSlotUniformNumber(slot, 0xFFF);
        } else {
            PackedPlayer_SetUniformNumber(pl, Roster_GetSlotUniformNumber(slot));
        }
    } else {
        memset(slot, 0, 8);
        Roster_SetSlotPlayerId((u16 *)slot, PackedPlayer_GetId(pl));
        Roster_SetSlotTeam(slot, team);
        Roster_SetSlotUniformNumber(slot, 0xFFF);
    }
    if (Roster_GetSlotUniformNumber(slot) == 0xFFF) {
        field = Roster_PickFreeNumber(team);
        Roster_SetSlotUniformNumber(slot, field);
        PackedPlayer_SetUniformNumber(pl, field);
    }
    Roster_AfterMove(arg0, team, id);
    ((Obj620834 *)arg0)->vf0C(team, (void *)id);
    Player_SetTeam((void *)id, team);
    Roster_CompactPlace(arg0, oldTeam);
    Roster_CompactPlace(arg0, team);
    Roster_PickLevelAfterMove(arg0, team, id);
    Roster_GiveUniformNumber(arg0, team, id);
    ((VObj620834 *)Season_GetMode())->vf3C(team, (void *)id);
    return 1;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Deletes a player from the league and makes his number free again. */
extern "C" void Roster_DeletePlayer(void *arg0, u16 arg1)
{
    s32 team = (s32)Player_GetTeam((void *)arg1);
    u32 n = 0;
    u32 i;
    void *slot;
    void *pl;
    FreeIdEntry ev;
    if (Season_IsTeamPlace(team) != 0) {
        n = 0x2C;
    } else if (Season_IsFreeAgentPlace(team) != 0) {
        n = 500;
    }
    if (n != 0) {
        for (i = 0; i < n; i++) {
            slot = Roster_GetSlot(team, i);
            if (arg1 == Roster_GetSlotPlayerId(slot)) {
                memset(slot, 0, 8);
                Roster_CompactPlace(arg0, team);
                break;
            }
        }
    }
    if (PackedPlayer_IsUsed(PlayerTable_GetById((void *)arg1)) == 0) {
        return;
    }
    Player_ClearSeasonData((void *)arg1);
    Player_SetTeam((void *)arg1, 0x2C);
    if (Player_FindConditionEntry((void *)arg1) != NULL) {
        Condition_RemoveEntry((void *)arg1);
    }
    if (team == (s32)Season_GetUserTeam()) {
        ((Obj620834 *)arg0)->vf14((void *)arg1);
    }
    pl = PlayerTable_GetById((void *)arg1);
    if (pl == NULL) {
        return;
    }
    ev.rec = pl;
    ev.id = arg1;
    if (gSeasonFirstPlayerId <= arg1 && arg1 <= gSeasonLastPlayerId) {
        Roster_AddFreeId(arg0, &ev);
    } else {
        return;
    }
    memset(pl, 0, 0xB0);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

int Trade_SwapPlayers(void *, s32, s32, s32, s32, s32);

/* Leaves a player of a team without a club, among the free agents. */
void Roster_SendToFreeAgents(void *arg0, s32 arg1, s32 arg2) {
    s32 n = Roster_GetTeamSize(0x20, 0x2c);
    if (n >= 0x1f4) {
        n = Roster_DropOldestFreeAgent(arg0);
    }
    Trade_SwapPlayers(arg0, arg1, arg2, 0x20, (u16)n, 0);
}

extern void Trade_SwapSlots(void *, s32, s32, s32, s32);
void Trade_NoteMove(void *, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Moves a player from his team to another one. */
extern "C" s32 Roster_MovePlayerToTeam(void *arg0, s32 team, u16 id) {
    s32 oldTeam;
    s32 oldSlot;
    u32 slot;
    if (id == 0) {
        return 0;
    }
    if (Season_IsTeamPlace(team) == 0 && Season_IsFreeAgentPlace(team) == 0) {
        return 0;
    }
    oldTeam = (s32)Player_GetTeam((void *)id);
    oldSlot = Roster_FindPlayerSlotIndex((void *)id);
    slot = Roster_GetTeamSize(team, 0x2c);
    if (team == 0x20 && slot >= 500) {
        slot = Roster_DropOldestFreeAgent(arg0);
    }
    if ((u16)Roster_GetPlayerIdAt(team, slot, 0) != 0) {
        return 0;
    }
    Roster_AfterMove(arg0, team, id);
    ((Obj620834 *)arg0)->vf0C(team, (void *)id);
    Trade_SwapSlots(arg0, oldTeam, oldSlot, team, slot);
    Roster_CompactPlace(arg0, oldTeam);
    Roster_CompactPlace(arg0, team);
    Roster_PickLevelAfterMove(arg0, team, id);
    Roster_GiveUniformNumber(arg0, team, id);
    Trade_NoteMove((void *)id, oldTeam, team);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Deletes for ever the player who has been longest without a club. */
s32 Roster_DropOldestFreeAgent() {
    u32 n;
    void *dst;
    u32 i;
    memset(PlayerTable_GetById((void *)Roster_GetSlotPlayerId(Roster_GetSlot(0x20, 0))), 0, 0xB0);
    n = Roster_CountPlayers(0x20);
    for (i = 1; i < n; i++) {
        dst = Roster_GetSlot(0x20, i - 1);
        memcpy(dst, Roster_GetSlot(0x20, i), 8);
    }
    memset(Roster_GetSlot(0x20, n - 1), 0, 8);
    return n - 1;
}

extern void Player_AddCondition(void *, void *);
extern void Record_SetFreeAgent(void *, s32);

/* Exchanges two players between their teams. */
s32 Trade_SwapTwoPlayers(void *arg0, void *arg1, void *arg2) {
    s32 a = (s32)Player_GetTeam(arg1);
    s32 b = (s32)Player_GetTeam(arg2);
    s32 c = Roster_FindPlayerSlotIndex(arg1);
    s32 d = Roster_FindPlayerSlotIndex(arg2);
    Trade_SwapPlayers(arg0, a, (u16)c, b, (u16)d, 0);
    return 1;
}

/* Swaps the players in teamA's slotA and teamB's slotB (the draft passes the team's count slot and
 * the prospect's free-agent slot, with arg5 = 1). */
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Exchanges two players between two teams and notes the move for both. */
extern "C" int Trade_SwapPlayers(void *arg0, s32 teamA, s32 slotA, s32 teamB, s32 slotB, s32 arg5) {
    s32 idA = Roster_GetPlayerIdAt(teamA, slotA, 0);
    s32 idB = Roster_GetPlayerIdAt(teamB, slotB, 0);
    Roster_AfterMove(arg0, teamB, idA);
    Roster_AfterMove(arg0, teamA, idB);
    ((Obj620834 *)arg0)->vf0C(teamB, (void *)(u16)idA);
    ((Obj620834 *)arg0)->vf0C(teamA, (void *)(u16)idB);
    Trade_SwapSlots(arg0, teamA, slotA, teamB, slotB);
    Roster_CompactPlace(arg0, teamA);
    Roster_CompactPlace(arg0, teamB);
    Roster_PickLevelAfterMove(arg0, teamB, idA);
    Roster_PickLevelAfterMove(arg0, teamA, idB);
    Roster_GiveUniformNumber(arg0, teamB, idA);
    Roster_GiveUniformNumber(arg0, teamA, idB);
    Trade_NoteMove((void *)(u16)idA, teamA, teamB);
    if (arg5 != 0) {
        Trade_NoteMove((void *)(u16)idB, 0x2B, teamA);
    } else {
        Trade_NoteMove((void *)(u16)idB, teamB, teamA);
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Writes the new team of a player and tells the parts that follow him. */
extern "C" void Roster_SetPlayerTeam(void *arg0, s32 arg1, void *arg2) {
    s32 r;
    s32 cur;
    if (arg2 != 0) {
        r = (s32)Player_GetTeam(arg2);
        cur = (s32)Season_GetUserTeam();
        if (arg1 == cur && r != cur) {
            ((Obj620834 *)arg0)->vf10(arg2);
        }
        if (arg1 == 0x20) {
            Record_SetFreeAgent(arg2, 1);
        } else if (r == 0x20) {
            Record_SetFreeAgent(arg2, 0);
        }
        if (Season_IsTeamPlace(arg1) != 0) {
            Player_AddCondition(arg0, arg2);
        }
        Player_SetTeam(arg2, arg1);
        ((VObj620834 *)Season_GetMode())->vf3C(arg1, arg2);
    }
}
/* Tidies up a player's other data after he changes team. */
extern "C" void Roster_AfterMove(void *arg0, s32 arg1, u16 arg2) {
    if (arg2 != 0) {
        if (arg1 != (s32)Season_GetUserTeam()) {
            ((Obj620834 *)arg0)->vf14((void *)arg2);
        }
        if (Season_IsTeamPlace(arg1) == 0) {
            Player_RemoveCondition(arg0, (void *)arg2);
        }
    }
}
#pragma cplusplus reset

extern void* LastSeason_GetManager(void);
extern void Roster_CompactTeam(void*, s32);
/* Closes the gaps in the list of players of a team. */
void Roster_CompactPlace(void *arg0, s32 arg1) {
    Roster_CompactTeam(LastSeason_GetManager(), arg1);
}

extern u8 Roster_GetSlotLevel(void *);
extern u8 PackedPlayer_GetMainPosition(void *);
extern u32 Roster_GetMajorsLimit(void);

/* After a move: level 1 (MLB) for the player if the team's MLB count is below Roster_GetMajorsLimit and the
 * groups hold at least 1 and 9, otherwise level 2 (AAA). The group test reads the moved player's
 * record (id), not the slot's, so every MLB player lands in the same group and the 1-and-9 test
 * never passes: in the shipped game a moved player always ends up in AAA. */
void Roster_PickLevelAfterMove(void *arg0, s32 team, u16 id) {
    if (id != 0 && team != 0x20) {
        void *slot;
        void *found = NULL;
        u32 nMlb = 0;
        u32 nGroupA = 0;
        u32 nGroupB = 0;
        u32 nAaa = 0;
        u32 n = Roster_CountPlayers(team);
        u32 i;
        for (i = 0; i < n; i++) {
            slot = Roster_GetSlot(team, i);
            if (slot != NULL) {
                if (id == Roster_GetSlotPlayerId(slot)) {
                    found = slot;
                } else if (Roster_GetSlotPlayerId(slot) != 0) {
                    if (Roster_GetSlotLevel(slot) == 1) {
                        nMlb++;
                        if (PackedPlayer_GetMainPosition(PlayerTable_GetById((void *)id)) == 1) {
                            nGroupA++;
                        } else {
                            nGroupB++;
                        }
                    } else if (Roster_GetSlotLevel(slot) == 2) {
                        nAaa++; /* counted but never read: only the call survives */
                    }
                }
            }
        }
        if (found != NULL) {
            if (nMlb < Roster_GetMajorsLimit()) {
                if (nGroupA >= 1 && nGroupB >= 9) {
                    Roster_SetSlotLevel(found, 1);
                } else {
                    Roster_SetSlotLevel(found, 2);
                }
            } else {
                Roster_SetSlotLevel(found, 2);
            }
            if (team != 0x20 && id != 0) {
                Player_SetConditionCounter((void *)team, id, 0);
            }
        }
    }
}

extern u16 PlayerTable_GetUniformNumber(u16);

/* Gives a free uniform number to a player who has none in his new team. */
void Roster_GiveUniformNumber(void *arg0, s32 arg1, u16 arg2) {
    void *p;
    void *found = NULL;
    u32 n;
    u32 i;
    if (arg2 != 0) {
        n = Roster_CountPlayers(arg1);
        for (i = 0; i < n; i++) {
            p = Roster_GetSlot(arg1, i);
            if (p != NULL && arg2 == Roster_GetSlotPlayerId(p)) {
                found = p;
                break;
            }
        }
        if (found != NULL && PlayerTable_GetUniformNumber(arg2) == 0xFFF) {
            u32 v = Roster_PickFreeNumber(arg1);
            Roster_SetSlotUniformNumber(found, (u16)v);
            PlayerTable_SetUniformNumber(arg2, (u16)v);
        }
    }
}

/* Begins to follow the condition of a player. */
void Player_AddCondition(void *arg0, void *arg1) {
    extern u8 *Player_FindConditionEntry(void *);
    extern void Condition_AddEntry(void *);
    if (Player_FindConditionEntry(arg1) == 0) {
        Condition_AddEntry(arg1);
    }
}

/* Stops following the condition of a player. */
void Player_RemoveCondition(void *arg0, void *arg1) {
    extern u8 *Player_FindConditionEntry(void *);
    extern void Condition_RemoveEntry(void *);
    if (Player_FindConditionEntry(arg1) != 0) {
        Condition_RemoveEntry(arg1);
    }
}

#pragma use_lmw_stmw on
/* Keeps the list of conditions right: every player of a club is in it and no free agent is. */
void Player_RefreshConditionList(void *arg0) {
    u32 i;
    u32 n;
    s32 id;
    u32 t;
    u32 m;
    u32 j;
    s32 id2;
    n = Roster_CountPlayers(0x20);
    for (i = 0; i < n; i++) {
        id = Roster_GetPlayerIdAt(0x20, i, 1);
        if ((u16)id != 0) {
            Player_RemoveCondition(arg0, (void *)(u16)id);
        }
    }
    m = Season_CountTeams();
    for (t = 0; t < m; t++) {
        n = Roster_CountPlayers(t);
        for (j = 0; j < n; j++) {
            id2 = Roster_GetPlayerIdAt(t, j, 1);
            if ((u16)id2 != 0) {
                Player_AddCondition(arg0, (void *)(u16)id2);
            }
        }
    }
}
#pragma use_lmw_stmw reset

void Roster_CountMajorsByKind(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);
/* Tells whether the user's team can take one more player: full, too many pitchers or too many fielders. */
s32 Draft_CheckRoom(void *arg0, s32 arg1, u32 arg2) {
    s32 a, b;
    s32 hit;
    s32 r;
    s32 ret;
    if (Roster_GetTeamSize(arg1, 0x2c) >= 0x2c) {
        return 1;
    }
    hit = 0;
    a = 0;
    b = 0;
    Roster_CountMajorsByKind(arg0, arg1, &a, &b);
    if (arg2 == 1 && a >= 0x23) {
        hit = 1;
    }
    if (hit) {
        return 2;
    }
    r = 0;
    if (arg2 != 1 && b >= 0x2b) {
        r = 1;
    }
    ret = 0;
    if (r) {
        ret = 3;
    }
    return ret;
}

/* Counts the pitchers and the fielders a team has in the majors. */
void Roster_CountMajorsByKind(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    extern s32 Roster_GetTeamSize(s32, s32);
    extern u32 fn_1_107A00(s32, s32, s32);
    extern void *PlayerTable_GetById();
    extern void Roster_GetTeamSlot();
    extern u8 Roster_GetSlotLevel();
    extern u8 PackedPlayer_GetMainPosition();
    s32 n = Roster_GetTeamSize(arg1, 0x2c);
    s32 i;
    for (i = 0; i < n; i++) {
        void *p = PlayerTable_GetById((u16)fn_1_107A00(arg1, i, 0x2c));
        Roster_GetTeamSlot((u8)(s32)Season_GetUserTeam(), (s16)i);
        if (Roster_GetSlotLevel() == 1) {
            if (PackedPlayer_GetMainPosition(p) == 1) {
                (*arg2)++;
            } else {
                (*arg3)++;
            }
        }
    }
}

/* Swaps the players in teamA/slotA and teamB/slotB: each slot takes the other's id and data (Roster_GetSlotUniformNumber
 * field), level 2, and the team the player comes from (Roster_SetSlotTeam). */
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Exchanges what two places of two rosters hold; both players end in the minors. */
extern "C" void Trade_SwapSlots(void *arg0, s32 teamA, s32 slotA, s32 teamB, s32 slotB) {
    u64 copyA;
    u64 copyB;
    u16 idB;
    u16 idA;
    void *a;
    void *b;
    a = Roster_GetSlot(teamA, slotA);
    b = Roster_GetSlot(teamB, slotB);
    idA = Roster_GetSlotPlayerId(a);
    idB = Roster_GetSlotPlayerId(b);
    memcpy(&copyA, a, 8);
    memcpy(&copyB, b, 8);
    memset(a, 0, 8);
    memset(b, 0, 8);
    Roster_SetSlotPlayerId((u16 *)a, Roster_GetSlotPlayerId(&copyB));
    Roster_SetSlotLevel((u16 *)a, 2);
    Roster_SetSlotTeam(a, teamB);
    Roster_SetSlotUniformNumber(a, Roster_GetSlotUniformNumber(&copyB));
    if (idA != 0 && teamB <= 0x1F) {
        Player_SetConditionCounter((void *)teamA, idA, 0);
    }
    Roster_SetSlotPlayerId((u16 *)b, Roster_GetSlotPlayerId(&copyA));
    Roster_SetSlotLevel((u16 *)b, 2);
    Roster_SetSlotTeam(b, teamA);
    Roster_SetSlotUniformNumber(b, Roster_GetSlotUniformNumber(&copyA));
    if (idB != 0 && teamA <= 0x1F) {
        Player_SetConditionCounter((void *)teamB, idB, 0);
    }
    if (idA != 0) {
        ((VObj620834 *)Season_GetMode())->vf3C(teamB, (void *)idA);
    }
    if (idB != 0) {
        ((VObj620834 *)Season_GetMode())->vf3C(teamA, (void *)idB);
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Writes a player in the first empty place of a team or of the free agents. */
int Roster_FillEmptySlot(void *arg0, s32 arg1, void *arg2) {
    extern void *memcpy(void *, const void *, unsigned long);
    u32 n = 0x2c;
    u32 i;
    if (arg1 == 0x20) {
        n = 0x1f4;
    }
    for (i = 0; i < n; i++) {
        void *p = Roster_GetSlot(arg1, i);
        if (Roster_GetSlotPlayerId() == 0) {
            memcpy(p, arg2, 8);
            return 1;
        }
    }
    return 0;
}

int FreeIdList_Add(void *arg0, void *arg1) {
    extern void FreeIdList_CopyEntry(void *, void *);
    extern s32 FreeIdList_AddBlock(void *);
    FreeIdList_CopyEntry(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 8 + 0xc, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x696) {
        FreeIdList_AddBlock(arg0);
    }
    return 1;
}

int FreeIdList_RemoveBlock(void *);
int FreeIdList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        FreeIdList_RemoveBlock(arg0);
    }
    return 1;
}

void *FreeIdList_GetAt(void *arg0, u32 idx) {
    u32 n = idx / 0x696;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 0x696;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 8 + 0xc;
}

int FreeIdList_Count(int* arg0) {
    return arg0[1];
}

s32 FreeIdList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x34bc, 1);
    if (node != 0) {
        node = fn_1_4C376C(node);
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
extern "C" int FreeIdList_RemoveBlock(void *arg0) {
    DCF0Obj *node = *(DCF0Obj **)((char *)arg0 + 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    *(s32 *)((char *)arg0 + 0xc) = 0x695;
    *(s32 *)((char *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset

void FreeIdList_CopyEntry(void *, void *);
void FreeIdList_CopyEntry(void *arg0, void *__restrict arg1) {
    *(u16 *)arg0 = *(u16 *)arg1;
    *(s32 *)((char *)arg0 + 4) = *(s32 *)((char *)arg1 + 4);
}

void DayEvents_Create(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 *DayEvents_Destroy(s32 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0[0] = 0;
        arg0[1] = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void DayEvents_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void DayEvents_AddUserFlag(u32 *arg0, u32 arg1) {
    *arg0 |= arg1;
}

void DayEvents_AddLeagueFlag(u32 *arg0, u32 arg1) {
    arg0[1] |= arg1;
}

s32 DayEvents_HasUserFlag(u32 *arg0, u32 arg1)
{
    return (*arg0 & arg1) != 0;
}

BOOL DayEvents_HasAnyUser(s32 *arg0) {
    return *arg0 != 0;
}

#pragma dont_inline on
/* Prepares the task that decides who retires at the end of the season. */
void *Retirement_CreateBase(void *arg0)
{
    Retirement_CreateCounts(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_1556D8);
    *(L621490_Vec *)((u8 *)arg0 + 0x25C) = *(L621490_Vec *)((u8 *)lbl_1_data_155678);
    IdListIter_InitNull((u8 *)arg0 + 0x268);
    M2C_FIELD(arg0, u8 *, 0x270) = 0;
    return arg0;
}

#pragma dont_inline reset
/* Puts away the task of the retirements. */
void *Retirement_Destroy(void *arg0, int arg1)
{
    if (arg0 != 0) {
        gRetirementTask[0] = 0;
        Retirement_DestroyCounts((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Starts the work that retires players at the end of the season. */
extern "C" void *Retirement_CreateTask(void *arg0) {
    if (gRetirementTask[0] != 0) {
        return (void *)gRetirementTask[0];
    }
    void *p = Memory_New(0x274);
    if (p != 0) {
        p = Retirement_CreateBase(p);
    }
    gRetirementTask[0] = (s32)p;
    if (p != 0) {
        Task_Start(p, arg0, -1);
        ((VObj624D54 *)gRetirementTask[0])->vf1C();
    }
    return (void *)gRetirementTask[0];
}

#pragma cplusplus on
/* Runs one step of the retirement of players. */
extern "C" void Retirement_Update(L6215EC_Obj *arg0) {
    fn_1_32EB0(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern "C" void fn_1_621628(void *arg0) {
    UpdateTask_End_4B1C(arg0);
}

extern "C" void fn_1_62162C(void *arg0) {
    Retirement_CountTeams(arg0);
}

extern "C" void fn_1_621630(void) {}

/* First step of the retirements: makes room by retiring the players without a club who are not needed. */
extern "C" void Retirement_StepStart(u8 *arg0) {
    arg0[0x270] = 1;
    Retirement_PickFreeAgents(arg0);
    *(fn_1_1B812C_vec *)(arg0 + 0x25C) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_155684);
}

/* Chooses the batters who retire. */
extern "C" void Retirement_PickBatters(void *arg0) {
    PerformanceScore_Open();
    Retirement_PickPlayers((struct RetireSeason *)arg0, 0);
    *(struct Rod12_6155_ *)((char *)arg0 + 0x25c) = (*(struct Rod12_6155_ *)lbl_1_data_155690);
}

/* Chooses the pitchers who retire. */
extern "C" void Retirement_PickPitchers(void *arg0) {
    Retirement_PickPlayers((struct RetireSeason *)arg0, 1);
    PerformanceScore_Close();
    *(struct Rod12_6155_ *)((char *)arg0 + 0x25c) = (*(struct Rod12_6155_ *)lbl_1_data_15569C);
}

/* Gives the notice with the players who retire, first those with a club. */
extern "C" void Retirement_StepAnnounce(u8 *arg0) {
    extern void IdList_Begin(void *, void *);
    extern void IdListIter_Copy(void *, void *);
    extern s32 IdList_IsEmpty(void *);
    extern s32 Match_IsSeasonMode(void);
    extern void LifeNews_AddHeading(void);
    extern u16 *IdListIter_Get(void *);
    extern void IdListIter_Next(void *);
    extern void IdList_End(void *, void *);
    extern s32 IdListIter_NotEqual(void *, void *);
    extern void SeasonPlayerRecord_SetPlayerId(void *, s32);
    extern void PlayerRecordList_Add(void *, void *);
    extern void *lbl_1_data_1556A8[];
    extern void *lbl_1_data_1556B4[];
    u8 entry[0x20];
    u8 entry2[0x20];
    s32 ids[4];
    s32 it[2];
    s32 it2[2];
    s32 begin[2];
    s32 end[2];
    s32 begin2[2];
    s32 end2[2];
    s32 end3[2];
    s32 found;
    s32 last;
    u8 *msg;
    IdList_Begin(begin, arg0 + 0x3C);
    IdListIter_Copy(arg0 + 0x268, begin);
    fn_1_873A4(arg0 + 0x3C);
    if (IdList_IsEmpty(arg0 + 0x3C) == 0) {
        if (Match_IsSeasonMode() != 0) {
            msg = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf08(0x33, 0);
        } else if (Match_IsLifeMode() != 0) {
            LifeNews_AddHeading();
            msg = (u8 *)((VClsAlloc *)SeasonMessage_GetQueue())->vf14(0x37, 0);
        } else {
            *(struct Rod12_6155_ *)(arg0 + 0x25C) = (*(struct Rod12_6155_ *)lbl_1_data_1556A8);
            return;
        }
        for (IdList_Begin(it, arg0 + 0x3C); IdList_End(end, arg0 + 0x3C), IdListIter_NotEqual(it, end) != 0; IdListIter_Next(it)) {
            u16 id = *IdListIter_Get(it);
            if ((s32)Player_GetTeam((void *)id) != 0x20) {
                AwardEntry_InitPlayerEntry(entry);
                SeasonPlayerRecord_SetPlayerId(entry, id);
                PlayerRecordList_Add(msg + 0x2BC, entry);
            }
        }
        IdList_Begin(begin2, arg0 + 0x3C);
        IdListIter_Copy(it, begin2);
        for (; IdList_End(end2, arg0 + 0x3C), IdListIter_NotEqual(it, end2) != 0; IdListIter_Next(it)) {
            u16 id = *IdListIter_Get(it);
            if ((s32)Player_GetTeam((void *)id) == 0x20) {
                AwardEntry_InitPlayerEntry(entry2);
                SeasonPlayerRecord_SetPlayerId(entry2, id);
                PlayerRecordList_Add(msg + 0x2BC, entry2);
            }
        }
    }
    NumberMap_Create(ids);
    for (IdList_Begin(it2, arg0 + 0x3C); IdList_End(end3, arg0 + 0x3C), IdListIter_NotEqual(it2, end3) != 0; IdListIter_Next(it2)) {
        NumberMap_End(&last, ids);
        NumberMap_Insert(&found, ids, IdListIter_Get(it2), IdListIter_Get(it2));
        NumberMap_AreSame(&found, &last);
    }
    *(struct Rod12_6155_ *)(arg0 + 0x25C) = (*(struct Rod12_6155_ *)lbl_1_data_1556B4);
    NumberMap_Destroy(ids, -1);
}

extern "C" void Retirement_RemovePlayer(void *, u16);
/* Removes from the league the next player of the list of the retired. */
extern "C" void Retirement_RemoveNext(u8 *arg0) {
    extern void IdList_End(void *, void *);
    extern s32 IdListIter_Equal(void *, void *);
    extern u16 *IdListIter_Get(void *);
    extern void IdListIter_Next(void *);
    extern void *lbl_1_data_1556C0[];
    s32 tmp[3];
    IdList_End(tmp, arg0 + 0x3c);
    if (IdListIter_Equal(arg0 + 0x268, tmp)) {
        arg0[0x270] = 0;
        *(fn_1_1B812C_vec *)(arg0 + 0x25c) = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1556C0);
    } else {
        u16 *p = IdListIter_Get(arg0 + 0x268);
        Retirement_RemovePlayer(arg0, *p);
        IdListIter_Next(arg0 + 0x268);
    }
}

/* Puts in order the rosters of all the teams after the retirements. */
extern "C" void Retirement_StepFixRosters(void *arg0) {
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; i++) {
        Roster_FixIfInvalid(i);
    }
    *(struct Rod12_6155 *)((u8 *)arg0 + 0x25c) = (*(struct Rod12_6155 *)lbl_1_data_1556CC);
}

/* Removes a retired player from the league: his news and records, and then his place. */
extern "C" void Retirement_RemovePlayer(void *arg0, u16 arg1) {
    ((VCls621AB8 *)Season_GetPlayerForgetter())->vf08(arg1);
    Roster_DeletePlayer(Roster_GetManager(), arg1);
}

extern "C" u8 fn_1_621B04(u8 *arg0) {
    return arg0[0x270];
}

/* Prepares the empty list of players who retire. */
extern "C" void *Retirement_CreateList(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_155700);
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    IdList_Create((u8 *)arg0 + 0x3C);
    return arg0;
}

#pragma dont_inline on
/* Puts away the list of players who retire. */
extern "C" void *Retirement_DestroyList(void *arg0, int arg1) {
    if (arg0 != 0) {
        VCls621B58 *obj = *(VCls621B58 **)((u8 *)arg0 + 0x38);
        *(void **)arg0 = ((u8 *)lbl_1_data_155700);
        if (obj != 0) {
            if (obj != 0) obj->vf10(1);
            *(s32 *)((u8 *)arg0 + 0x38) = 0;
        }
        IdList_Destroy((u8 *)arg0 + 0x3C, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the list of all the players of the season. */
extern "C" void Retirement_FillCandidates(void *arg0) {
    void *p = Memory_New(0x1ADC);
    if (p != 0) {
        p = PlayerRanking_Create();
    }
    *(void **)((u8 *)arg0 + 0x38) = p;
    PlayerSearch_ExcludeLifePlayer();
}

/* Tells if there is still room in the league for next year's players, and so fewer have to retire. */
extern "C" s32 Retirement_HasRoom(void *arg0) {
    return ((u32)Retirement_CalcRoom(arg0) >> 31) ^ 1;
}

/* Works out how many places are left in the league after counting next year's prospects. */
extern "C" s32 Retirement_CalcRoom(void *arg0) {
    s32 rostered = 0;
    s32 n = Season_CountTeams();
    s32 i;
    s32 pool, reserve, used, margin, room;
    for (i = 0; i < n; i++) {
        rostered += Roster_CountPlayers(i);
    }
    pool = Roster_CountPlayers(0x20) - fn_1_873A4((char *)arg0 + 0x3c);
    reserve = Roster_GetOwnPlayersRoom(LastSeason_GetManager());
    used = rostered + pool + reserve + 0x46;
    margin = 0x1f4 - (pool + reserve + 0x46);
    room = gSeasonPlayerCount - used;
    if (margin > room) {
        margin = room;
    }
    return margin;
}
extern "C" void PlayerSearch_RemoveCandidate(void *, u16);
extern "C" int PlayerWorth_Calc(void *, int, int);
#pragma peephole off
extern s32 PlayerRanking_GetCount(void *);
extern void PlayerRanking_FillFromTeam(void *, s32);
#pragma cplusplus on
struct V621D24 { virtual void vf08(); };
/* When the season has no room for new players, retires those without a club: first the weak ones of 35 or more,
   then the worst. */
void Retirement_PickFreeAgents(void * self_) {
    u8 * self = (u8 *)self_;
    s32 i, j, n;
    u16 a, b;
    if (Retirement_CalcRoom(self) < 0) {
        PlayerRanking_FillFromTeam(*(void **)(self + 0x38), 0x20);
        PlayerList_SortByKey(*(void **)(self + 0x38), 0x17, 1);
        for (i = 0; i < PlayerRanking_GetCount(*(void **)(self + 0x38)); i++) {
            a = PlayerRanking_GetPlayer(*(void **)(self + 0x38), i);
            if ((s32)Season_GetTeamOfPlayer((void *)a) >= 0x23 && PlayerWorth_Calc((void *)a, 0, 1) < 0xfa) {
                List_AddPlayerId(self + 0x3c, &a);
                PlayerSearch_RemoveCandidate(*(void **)(self + 0x38), a);
            }
        }
        n = Retirement_CalcRoom(self);
        if (n < 0) {
            (*(V621D24 **)(self + 0x38))->vf08();
            n = (n >> 31 ^ n) - (n >> 31);
            n = PlayerRanking_GetCount(*(void **)(self + 0x38)) > n ? n : PlayerRanking_GetCount(*(void **)(self + 0x38));
            PlayerList_SortByKey(*(void **)(self + 0x38), 0x17, 1);
            for (j = 0; j < n; j++) {
                b = PlayerRanking_GetPlayer(*(void **)(self + 0x38), j);
                List_AddPlayerId(self + 0x3c, &b);
            }
        }
    }
}
#pragma cplusplus reset
#pragma peephole reset


/* Prepares the counts of players of each team for the retirements. */
void *Retirement_CreateCounts(void *arg0) {
    Retirement_CreateList(arg0);
    *(u32 **)arg0 = ((u32 *)lbl_1_data_155750);
    memset((u8 *)arg0 + 0xDC, 0, 0x80);
    memset((u8 *)arg0 + 0x15C, 0, 0x80);
    memset((u8 *)arg0 + 0x1DC, 0, 0x80);
    return arg0;
}

extern void *lbl_1_data_155750[];

#pragma dont_inline reset

#pragma cplusplus reset

extern void *Retirement_DestroyList(void *, int);
/* Puts away the counts of the retirements. */
s32 Retirement_DestroyCounts(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Retirement_DestroyList((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern u8 Roster_CountFielders(void *);
extern u8 Roster_CountPitchers(void *);
/* Counts the players, batters and pitchers of each team before the retirements. */
void Retirement_CountTeams(void *arg0) {
    s32 n;
    s32 i;
    u8 *p = (u8 *)arg0;
    Retirement_FillCandidates(arg0);
    n = Season_CountTeams();
    for (i = 0; i < n; p += 4, i++) {
        *(s32 *)(p + 0xDC) = Roster_CountPlayers(i);
        *(u32 *)(p + 0x15C) = Roster_CountFielders((void *)i);
        *(u32 *)(p + 0x1DC) = Roster_CountPitchers((void *)i);
    }
}

#pragma cplusplus on
/* Chooses which players retire, by age, by how they played and by chance. */
extern "C" void Retirement_PickPlayers(RetireSeason *season, s32 kind) {
    RetireRule *rule = &lbl_1_data_155720[kind];
    s32 reduced = Retirement_HasRoom(season);
    s32 cap = reduced ? 3 : 5; /* players retired per pass before it stops picking */
    s32 pass;
    for (pass = 0; pass < 2; pass++) {
        s32 count;
        s32 retired;
        s32 i;
        PlayerList_FillFromTeam(season->list, pass, rule->group, 1, 1, 1);
        PlayerList_FilterByAge(season->list, rule->minAge, 60);
        count = ((RetirePlayerList *)season->list)->Count();
        if (count == 0) {
            continue;
        }
        PlayerList_SortByKey(season->list, rule->sortKey, 1);
        retired = 0;
        for (i = 0; i < count; i++) {
            u16 id;
            s32 bonus;
            s32 age;
            s32 team;
            if (PlayerRanking_GetScore(season->list, i) > rule->maxValue) {
                break;
            }
            id = PlayerRanking_GetPlayer(season->list, i);
            if (kind == 1) {
                if (Retirement_CanLosePitcher((u8 *)season, (void *)id) == 0) {
                    continue;
                }
            } else {
                if (Retirement_CanLoseBatter((u8 *)season, (void *)id) == 0) {
                    continue;
                }
            }
            bonus = 0;
            if (reduced != 0) {
                bonus = -20;
            }
            age = ((RetirePlayerDb *)Season_GetMode())->Age(id);
            if (age >= 45) {
                bonus += (age - 45) * 10;
            }
            if ((u32)Random_GetBelow(100) >= (u32)(rule->roll1 + bonus)) {
                continue;
            }
            if (fn_1_62AB40(id) != 0 && (u32)Random_GetBelow(100) >= (u32)(rule->roll2 + bonus)) {
                continue;
            }
            retired++;
            List_AddPlayerId(season->retired, &id);
            team = (s32)Player_GetTeam((void *)id);
            season->teamCount[team]--;
            if (kind == 1) {
                season->pitcherCount[team]--;
            } else {
                season->batterCount[team]--;
            }
            if (retired > cap) {
                break;
            }
        }
    }
}
#pragma cplusplus reset
/* Tells if a team still has enough batters to let one retire. */
u32 Retirement_CanLoseBatter(u8 *arg0, void *arg1) {
    return *(s32 *)(arg0 + (s32)Player_GetTeam(arg1) * 4 + 0x15C) > 9;
}

/* Tells if a team still has enough pitchers to let one retire. */
u32 Retirement_CanLosePitcher(u8 *arg0, void *arg1) {
    return *(s32 *)(arg0 + (s32)Player_GetTeam(arg1) * 4 + 0x1DC) > 1;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

void *lbl_1_data_155630[3] = { 0, 0, (void *)RecordRankMap_Destroy };
void *lbl_1_data_15563C[3] = { 0, 0, (void *)RecordEntryMap_Destroy };
void *lbl_1_data_155648[4] = { 0, 0, (void *)RecordLinkMap_Destroy, 0 };
extern "C" void fn_1_4C3610(void);
extern "C" void fn_1_4C3618(void);
extern "C" void fn_1_4C3614(void);
void *lbl_1_data_155658[8] = {
    0, 0, (void *)fn_1_61FB30, (void *)Roster_SetPlayerTeam, (void *)fn_1_4C3618, (void *)fn_1_4C3614, (void
    *)fn_1_4C3610, 0
};
void *lbl_1_data_155678[3] = { 0, (void *)0xffffffff, (void *)fn_1_621630 };
void *lbl_1_data_155684[3] = { 0, (void *)0xffffffff, (void *)Retirement_PickBatters };
void *lbl_1_data_155690[3] = { 0, (void *)0xffffffff, (void *)Retirement_PickPitchers };
void *lbl_1_data_15569C[3] = { 0, (void *)0xffffffff, (void *)Retirement_StepAnnounce };
void *lbl_1_data_1556A8[3] = { 0, (void *)0xffffffff, (void *)Retirement_RemoveNext };
void *lbl_1_data_1556B4[3] = { 0, (void *)0xffffffff, (void *)Retirement_RemoveNext };
void *lbl_1_data_1556C0[3] = { 0, (void *)0xffffffff, (void *)Retirement_StepFixRosters };
void *lbl_1_data_1556CC[3] = { 0, (void *)0xffffffff, (void *)fn_1_621630 };
extern "C" RetireRule lbl_1_data_155720[2];
s32 gRetirementTask[2];

#pragma cplusplus reset
extern void Player_GetSeasonHomeRuns(void);
extern void Player_GetSeasonRunsBattedIn(void);
extern void Player_GetSeasonRuns(void);
extern void Player_GetSeasonHits(void);
extern void Player_GetSeasonSteals(void);
extern void Player_CalcSeasonOnBase(void);
extern void Player_CalcSeasonSlugging(void);
extern void Player_GetSeasonDoubles(void);
extern void Player_GetSeasonTriples(void);
extern void Player_GetSeasonSacrificeBunts(void);
extern void Player_GetSeasonSacrificeFlies(void);
extern void Player_GetSeasonBatterStrikeouts(void);
extern void Player_GetSeasonGrandSlams(void);
extern void Player_GetSeasonPinchHomeRuns(void);
extern void Player_GetSeasonWinningHomeRuns(void);
__declspec(section ".rodata") void *lbl_1_rodata_3EFC0[16] = {
    (void *)Player_GetSeasonHomeRuns, (void *)Player_GetSeasonAverage, (void *)Player_GetSeasonRunsBattedIn, (void
    *)Player_GetSeasonRuns, (void *)Player_GetSeasonHits, (void *)Player_GetSeasonSteals, (void *)Player_CalcSeasonOnBase, (void
    *)Player_CalcSeasonSlugging, (void *)Player_GetSeasonDoubles, (void *)Player_GetSeasonTriples, (void
    *)Player_GetSeasonSacrificeBunts, (void *)Player_GetSeasonSacrificeFlies, (void *)Player_GetSeasonBatterStrikeouts, (void *)Player_GetSeasonGrandSlams, (void
    *)Player_GetSeasonPinchHomeRuns, (void *)Player_GetSeasonWinningHomeRuns
};

extern void Player_GetSeasonPitchingGames(void);
extern void Player_GetSeasonOuts(void);
extern void fn_1_5904A4(void);
extern void fn_1_590500(void);
extern void Player_GetSeasonWins(void);
extern void Player_GetSeasonLosses(void);
extern void Player_CalcSeasonWinRate(void);
extern void Player_GetSeasonEra(void);
extern void Player_GetSeasonStrikeouts(void);
extern void Player_GetSeasonSaves(void);
extern void Player_GetSeasonHitsAllowed(void);
extern void Player_GetSeasonHomeRunsAllowed(void);
extern void Player_GetSeasonWalksAllowed(void);
extern void Player_GetSeasonHitBatters(void);
extern void Player_GetSeasonWildPitches(void);
extern void Player_GetSeasonRunsAllowed(void);
__declspec(section ".rodata") void *lbl_1_rodata_3F000[16] = {
    (void *)Player_GetSeasonPitchingGames, (void *)Player_GetSeasonOuts, (void *)fn_1_5904A4, (void *)fn_1_590500, (void
    *)Player_GetSeasonWins, (void *)Player_GetSeasonLosses, (void *)Player_CalcSeasonWinRate, (void *)Player_GetSeasonEra, (void
    *)Player_GetSeasonStrikeouts, (void *)Player_GetSeasonSaves, (void *)Player_GetSeasonHitsAllowed, (void *)Player_GetSeasonHomeRunsAllowed, (void
    *)Player_GetSeasonWalksAllowed, (void *)Player_GetSeasonHitBatters, (void *)Player_GetSeasonWildPitches, (void *)Player_GetSeasonRunsAllowed
};

extern void Player_GetCareerGames(void);
extern void Player_GetCareerHomeRuns(void);
extern void Player_CalcCareerAverage(void);
extern void Player_GetCareerRunsBattedIn(void);
extern void Player_GetCareerRuns(void);
extern void Player_GetCareerHits(void);
extern void Player_GetCareerSteals(void);
extern void Player_CalcCareerOnBase(void);
extern void Player_CalcCareerSlugging(void);
extern void Player_GetCareerDoubles(void);
extern void Player_GetCareerTriples(void);
extern void Player_GetCareerSacrificeBunts(void);
extern void Player_GetCareerSacrificeFlies(void);
extern void fn_1_18C2E0(void);
__declspec(section ".rodata") void *lbl_1_rodata_3F040[19] = {
    (void *)Player_GetCareerGames, (void *)fn_1_61CE5C, (void *)Player_GetCareerHomeRuns, (void *)Player_CalcCareerAverage, (void
    *)Player_GetCareerRunsBattedIn, (void *)Player_GetCareerRuns, (void *)Player_GetCareerHits, (void *)Player_GetCareerSteals, (void
    *)Player_CalcCareerOnBase, (void *)Player_CalcCareerSlugging, (void *)Player_GetCareerDoubles, (void *)Player_GetCareerTriples, (void
    *)Player_GetCareerSacrificeBunts, (void *)Player_GetCareerSacrificeFlies, (void *)fn_1_18C2E0, (void *)fn_1_61CE28, (void
    *)fn_1_61CDF4, (void *)fn_1_61CDC0, (void *)fn_1_61CD8C
};

extern void Player_GetCareerPitchingGames(void);
extern void Player_GetCareerOuts(void);
extern void Player_GetCareerCompleteGames(void);
extern void Player_GetCareerShutouts(void);
extern void Player_GetCareerWins(void);
extern void Player_GetCareerLosses(void);
extern void Player_CalcCareerWinRate(void);
extern void Player_CalcCareerEra(void);
extern void Player_GetCareerStrikeouts(void);
extern void Player_GetCareerSaves(void);
extern void Player_GetCareerHitsAllowed(void);
extern void Player_GetCareerHomeRunsAllowed(void);
extern void Player_GetCareerWalksAllowed(void);
extern void Player_GetCareerHitBatters(void);
extern void Player_GetCareerRunsAllowed(void);
__declspec(section ".rodata") void *lbl_1_rodata_3F08C[15] = {
    (void *)Player_GetCareerPitchingGames, (void *)Player_GetCareerOuts, (void *)Player_GetCareerCompleteGames, (void *)Player_GetCareerShutouts, (void *)Player_GetCareerWins, (void
    *)Player_GetCareerLosses, (void *)Player_CalcCareerWinRate, (void *)Player_CalcCareerEra, (void *)Player_GetCareerStrikeouts, (void
    *)Player_GetCareerSaves, (void *)Player_GetCareerHitsAllowed, (void *)Player_GetCareerHomeRunsAllowed, (void *)Player_GetCareerWalksAllowed, (void *)Player_GetCareerHitBatters, (void
    *)Player_GetCareerRunsAllowed
};

extern void fn_1_4C3618(void);
extern void fn_1_4C3614(void);
extern void fn_1_4C3610(void);

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_1556D8[10] = {
    0, 0, (void *)Retirement_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)Retirement_Update, (void
    *)fn_1_621628, (void *)fn_1_62162C, (void *)Retirement_StepStart, 0
};

void *lbl_1_data_155700[8] = {
    0, 0, (void *)Retirement_DestroyList, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0, (void
    *)UpdateTask_End_4B1C, (void *)Retirement_FillCandidates
};
RetireRule lbl_1_data_155720[2] = { { 1, 35, 31, 200, 80, 30 }, { 2, 38, 32, 200, 80, 30 } };

void *lbl_1_data_155750[8] = {
    0, 0, (void *)Retirement_DestroyCounts, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0, (void
    *)UpdateTask_End_4B1C, (void *)Retirement_CountTeams
};
