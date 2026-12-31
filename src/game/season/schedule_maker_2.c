/* Functions from 0x005ED614 to 0x0060C988 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
extern s32 Team_GetLeague();
extern s32 Season_IsSpringTraining(void *);
#pragma cplusplus on
struct VDel5ED { virtual void vf08(int); };
class Obj4620C4 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void* gLeaderBoard[];
extern s32 lbl_1_rodata_3EB68[];
extern void *GameList_Copy(void *, void *);
extern s32 ScheduleMaker_CalcDay(u32, s32, s32);
extern void fn_1_46AA00(void *, s32 *);
extern u32 lbl_1_bss_20778;
extern u32 lbl_1_bss_2077C;
extern u32 lbl_1_bss_20780;
extern u32 lbl_1_bss_20784;
typedef struct Seg60C888 { u32 start, end, len, base; s32 unk10; u32 scale; } Seg60C888;
extern Seg60C888 gSalaryByValue[6];
extern void *lbl_1_data_154E50[];
extern s32 PlayerWorth_Calc(void *, s32, s32);
extern s32 Contract_RoundSalary(u32 *);
#pragma cplusplus on
struct V60ABE0A { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual int vf24(); };
struct V60ABE0B { virtual void vf08(void *, void *); };
#pragma cplusplus reset
#pragma cplusplus on
struct V60A970 { virtual void vf08(int); };
#pragma cplusplus reset
extern void Memory_Delete(void *);
#pragma cplusplus on
#define OBJ62B680_DEFINED
#pragma cplusplus reset
#pragma cplusplus on
class Obj603FD4;
typedef void (Obj603FD4::*Obj603FD4Fn)();
class Obj603FD4 {
public:
    char pad[0x50];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    char pad2[1];
    Obj603FD4Fn pmf;
    char sub[4];
};
#pragma cplusplus reset
extern void *PlayerTable_GetById(u16);
extern s32 Season_GetPhaseAt(void *, s32);
extern void *fn_1_46A9A8(void *, int);
u16 Season_GetToday(void);
extern void *Season_GetCalendar(void);
extern int Season_IsRegularSeason(void *);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern s32 Season_GetEventDate(void *, s32);
extern void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern void *Memory_New(u32);
extern void UpdateTask_Create(void *);
#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
u16 Season_GetToday(void);
extern s32 Season_IsEventDay(void *, s32, s32);
extern void *ModeMatch_Get(void);
extern void Season_ClearTeamCards(void *);
extern void Season_WritePostseasonCards(void *);
extern s32 gSeasonFileIds[];
extern void *lbl_1_data_154E44[];
extern void *LeaderEntry_Init(void *);
extern void *LeaderList_Create(void *);
extern void *LeaderList_Destroy(void *, int);
#pragma cplusplus on
struct V5EEA74a { virtual void vf08(int); };
struct V5F01BC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

struct V5F875C { virtual void vf08(int a); };
#pragma cplusplus reset
extern s32 Season_GetUserTeam();
#pragma cplusplus on
class Obj60A7B0 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
extern void *gSeasonFileLoaderSteps[];
#pragma cplusplus reset
extern void *lbl_1_data_154CFC[];
extern void *lbl_1_data_154D08[];
extern s32 lbl_1_data_154D20[];
void *ScheduleGame_Destroy(void *, int);
int GameList_DestroyLink(int, int);
void GameList_FreeLink(void *);
void GameList_InitLink(void *);
void *Schedule_InitGame(void *, int, int, int);
void *TeamList_GetFront(void *);
void TeamList_RemoveFirst(void *);
void TeamList_GetLastPosition(int *, void *);
void *GameList_CreateEnd(void *);
int GameList_DestroyGameLink(int, int);

typedef struct { u8 pad[4]; u8 data[0x61C]; } Slot60C348;
typedef struct { Slot60C348 slot[10]; u8 pad[0x3D40 - 10 * 0x620]; } Row60C348;
extern int LeaderBoard_GetCount(void *, int);
extern int *LeaderBoard_GetEntry(void *, int, int);
#pragma cplusplus on
struct VObj606088 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))


extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
extern "C" void Task_Start(void *, void *, s32);
struct C5ED744 { void upd(); };
typedef void (C5ED744::*PM5ED744)();
#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
#pragma dont_inline on


#pragma dont_inline reset

extern void *Season_GetArrangeRecord();
extern s32 Season_GetClubId(void *);

#pragma scheduling on

#pragma scheduling reset


#pragma cplusplus on


#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth reset

#pragma cplusplus reset
#pragma inline_depth (smart)

extern void *Memory_New(u32);

extern void Memory_Delete(void*);


#pragma dont_inline on

#pragma dont_inline reset


typedef struct L5D0D0_Node L5D0D0_Node;
#pragma cplusplus on
class L5F01DC_VObj {
public:
    virtual void vf08(int);
    L5F01DC_VObj *unk4;
    L5F01DC_VObj *unk8;
};
#pragma cplusplus reset

extern void UpdateTask_Destroy(void *, int);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth (smart)

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


extern int Match_IsLifeMode(void);


#pragma dont_inline on

extern void Memory_Delete();

#pragma dont_inline reset


#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern int Roster_CountPlayers(void *);

#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (0)


extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();


extern void NumberMap_Insert(void *, void *, void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void SeasonPlayerRecord_SetPlayerId(void *item, s32 id);

extern void PlayerRanking_Create(void *);
extern void PlayerRanking_Destroy(void *, s32);
extern u16 PlayerRanking_GetPlayer(void *, s32);
#pragma dont_inline on
#pragma dont_inline reset


extern void *memset(void *, int, unsigned long);


#pragma cplusplus on
#ifndef OBJ62B680_DEFINED
#endif

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on


extern void UpdateTask_Destroy(void*, int);


extern void Memory_Delete(void *);


void Memory_Delete(void *);


/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Memory_New(u32);

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline off
#pragma inline_depth(8)


#pragma dont_inline reset
#pragma inline_depth reset

extern "C" s32 Schedule_GetGameTeam(s32 *, s32);


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" {
void *Season_GetCalendar(void);
s32 Season_IsSpringTraining(void *);
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma scheduling off

#pragma scheduling reset


#pragma scheduling once

#pragma scheduling reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern int Match_IsSeasonMode(void);
extern void *Season_GetArrangeRecord();


extern s32 Team_GetLeague();

void *memset(void *, int, unsigned long);


extern void TeamIdList_Create(void *);
#pragma cplusplus on
struct V3474C_5FC4C8 {
    virtual void vf08(); virtual void vf0C(); virtual s32 vf10(void *); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, u16);
};
extern "C" V3474C_5FC4C8 *Season_GetMode(void);
#pragma cplusplus reset
extern s32 Roster_GetSlot(s32, s32);
extern u16 Roster_GetSlotPlayerId();
extern void *Memory_NewArray(u32);
extern void TeamIdList_Destroy(void *, int);
extern int Roster_CountPlayers(void *);

extern void ScheduleGame_Copy(void *, void *);


extern void *PlayerTable_GetById(u16);


extern s32 Season_GetUserTeam();
#pragma use_lmw_stmw on

extern int Season_IsRegularSeason(void *);
extern u8 PackedPlayer_GetMainPosition();
extern s32 Random_GetBelowSafe(s32);
#pragma use_lmw_stmw reset


/* Raises one ability of a CPU team's player picked by Growth_ImproveCpuTeam. */


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (smart)


extern void *Memory_New(u32);

typedef struct Unk5FD28C {
    u32 unk0;
    u32 unk4;
    union {
        struct { u8 b0; u8 b1; } by;
        struct { u32 pad : 16; u32 len : 14; u32 e : 2; } bf;
    } w8;
    struct { s32 hi : 6; s32 f6 : 3; s32 f9 : 3; s32 f12 : 3; s32 f15 : 2; u32 rest : 15; } wc;
} Unk5FD28C;


#pragma dont_inline off

#pragma dont_inline reset


extern s32 Season_IsRuleDay();


extern s32 Season_GetPhaseAt(void *, s32);

extern void* Season_GetCalendar(void);
extern s32 Season_IsSpringTraining(void *);
extern u32 Random_GetBelow(s32);
/* Weather rolled for a scheduled game at `stadium` (Season_RollDayWeather keeps it in the top 6 flag bits
 * of the schedule entry): 0 none, else 1 (one roll in five) or 2. The chance, out of 15, is
 * lbl_1_rodata_3E018[stadium][month - 4]: rows of 7 months (April..October), row 0 unused, rows
 * 1..37 = stadiums BAL..ml01. Nothing when SeasonOptions_IsRainOn() is off. */

/* Stadium number for a game whose home team is the slot `team` (0..0x1F, or the All-Star slots
 * 0x21/0x25). In spring training (tramo 7, 1-18 March) it is the camp's region: camp 2 (Cactus
 * League) -> Chase Field (26), else (Grapefruit) Tropicana Field (4) or Dolphin Stadium (16) by the
 * parity of the game's schedule slot (state +0xA, set by Season_PrepareMatch); Season_SetMatchRules then replaces
 * it with org03/ml01 for the match itself. Otherwise the slot's park (Season_GetTeamStadium). */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u16 Season_GetToday(void);
extern s32 Season_GetPhaseAt(void *, s32);
extern void *Season_GetCalendar(void);
extern s32 Team_GetLeague();
extern s32 Season_IsTeamPlace(void *);
extern s32 Season_GetUserTeam();
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset

extern s32 Season_IsEventDay(void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma opt_lifetimes off

#pragma opt_lifetimes reset


extern void fn_1_46A96C(void *);


#pragma dont_inline off

#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)

void PackedPlayer_SetRunsBattedIn();
void PackedPlayer_SetHomeRuns();
void PackedPlayer_SetBattingAverage();
void PackedPlayer_SetEarnedRunAverage();
#pragma function_align 4

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma function_align reset

#pragma inline_depth reset
#pragma dont_inline reset

#pragma function_align 4
#pragma function_align reset


extern s32 Contract_CalcSalaryByValue(void *, s32);


#pragma opt_propagation off
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma opt_propagation reset


#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset


extern void *PlayerTable_GetById(u16);
extern u16 Roster_GetSlotPlayerId();
extern s32 Roster_GetSlot(s32, s32);
extern int Roster_CountPlayers(void *);
extern void *NumberMap_Create(void *);
extern void *NumberMap_Destroy(void *, int);
extern void NumberMap_Insert(void *, void *, void *, void *);


s32 Season_CountDivisionTeams(s32, s32);
void *Season_GetCalendar(void);
s32 Season_CountTeams(void);
int Season_IsUserTeam(void *);


#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern void *ScheduleMaker_Create(void *);
extern void ScheduleMaker_Init(void *);
void *GameList_Create(void *);
void *GameList_Destroy(void *, int);
void *TeamList_Create(void *);
void TeamList_Destroy(void *, int);
extern void *lbl_1_data_154CF0[];

#pragma cplusplus on

/* Prepares the lists of the schedule generator: 245 days and the rounds of each kind. */
void *ScheduleMaker_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_154CF0);
    __construct_array((u8 *)arg0 + 4, (void *)GameList_Create, (void *)GameList_Destroy, 0x24, 0xF5);
    __construct_array((u8 *)arg0 + 0x2278, (void *)GameList_Create, (void *)GameList_Destroy, 0x24, 0xF5);
    fn_1_46A96C((u8 *)arg0 + 0x44EC);
    __construct_array((u8 *)arg0 + 0x460C, (void *)GameList_Create, (void *)GameList_Destroy, 0x24, 0x12);
    __construct_array((u8 *)arg0 + 0x4898, (void *)GameList_Create, (void *)GameList_Destroy, 0x24, 0x1C);
    __construct_array((u8 *)arg0 + 0x4C8C, (void *)GameList_Create, (void *)GameList_Destroy, 0x24, 4);
    __construct_array((u8 *)arg0 + 0x4D20, (void *)GameList_Create, (void *)GameList_Destroy, 0x24, 2);
    __construct_array((u8 *)arg0 + 0x4D6C, (void *)TeamList_Create, (void *)TeamList_Destroy, 0x18, 6);
    __construct_array((u8 *)arg0 + 0x4DFC, (void *)TeamList_Create, (void *)TeamList_Destroy, 0x18, 6);
    __construct_array((u8 *)arg0 + 0x4E8C, (void *)TeamList_Create, (void *)TeamList_Destroy, 0x18, 2);
    __construct_array((u8 *)arg0 + 0x4EBC, (void *)TeamList_Create, (void *)TeamList_Destroy, 0x18, 2);
    __construct_array((u8 *)arg0 + 0x4EEC, (void *)TeamList_Create, (void *)TeamList_Destroy, 0x18, 2);
    TeamList_Create((u8 *)arg0 + 0x4F1C);
    *(int *)((u8 *)arg0 + 0x60B4) = 0;
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
void *GameList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_154CFC);
    GameList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x20) = 0;
    return arg0;
}
void *GameList_CreateEnd(void *arg0) {
    GameList_InitLink(arg0);
    *(void **)arg0 = ((unsigned int *)lbl_1_data_154D08);
    Schedule_InitGame((char *)arg0 + 0xc, 0x2c, 0x2c, 0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void GameList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_154D20);
}

int GameList_DestroyGameLink(int arg0, int arg1) {
    if (arg0 != 0) {
        ScheduleGame_Destroy((char *)arg0 + 0xc, -1);
        GameList_DestroyLink(arg0, 0);
        if (arg1 > 0) {
            GameList_FreeLink((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
extern void *lbl_1_data_154CFC[];
extern void *lbl_1_data_154D08[];
extern s32 lbl_1_data_154D20[];
void *ScheduleGame_Destroy(void *, int);
int GameList_DestroyLink(int, int);
void GameList_FreeLink(void *);
void GameList_Clear(void *);
void GameList_FreeLink(void *arg0) { Memory_Delete(arg0); }
void *GameList_Destroy(void *, int);
void TeamList_Destroy(void *, int);
void *GameList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_154CFC);
        GameList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        GameList_DestroyGameLink((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void GameList_RemoveLast(void *);
void GameList_GetEnd(void *, void *);
void GameList_GetFirst(void *, void *);
void GameList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((GameList_GetEnd)(&end, arg0), (GameList_GetFirst)(&begin, arg0), GameList_AreDifferent(&begin, &end))
        GameList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void GameList_RemoveLast(void *arg0) {
    int *p = (int *)arg0;
    int *node = (int *)p[2];
    ((int *)node[1])[2] = (int)(p + 1);
    p[2] = *(int *)(p[2] + 4);
    if (node != (int *)(p + 1)) {
        node[2] = 0;
        node[1] = 0;
        if (node != 0) {
            ((VObj606088 *)node)->vf08(1);
        }
    }
    p[8] = p[8] - 1;
}
#pragma cplusplus reset
void GameList_InitPlace(int* arg0, int arg1);
void GameList_GetFirst(void *arg0, void *arg1) { GameList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void GameList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void GameList_GetEnd(void *arg0, void *arg1) { GameList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int GameList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

/* Puts away the generator of the schedule. */
void *ScheduleMaker_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        TeamList_Destroy((u8 *)arg0 + 0x4F1C, -1);
        __destroy_arr((u8 *)arg0 + 0x4EEC, (void *)TeamList_Destroy, 0x18, 2);
        __destroy_arr((u8 *)arg0 + 0x4EBC, (void *)TeamList_Destroy, 0x18, 2);
        __destroy_arr((u8 *)arg0 + 0x4E8C, (void *)TeamList_Destroy, 0x18, 2);
        __destroy_arr((u8 *)arg0 + 0x4DFC, (void *)TeamList_Destroy, 0x18, 6);
        __destroy_arr((u8 *)arg0 + 0x4D6C, (void *)TeamList_Destroy, 0x18, 6);
        __destroy_arr((u8 *)arg0 + 0x4D20, (void *)GameList_Destroy, 0x24, 2);
        __destroy_arr((u8 *)arg0 + 0x4C8C, (void *)GameList_Destroy, 0x24, 4);
        __destroy_arr((u8 *)arg0 + 0x4898, (void *)GameList_Destroy, 0x24, 0x1C);
        __destroy_arr((u8 *)arg0 + 0x460C, (void *)GameList_Destroy, 0x24, 0x12);
        fn_1_46A9A8((u8 *)arg0 + 0x44EC, -1);
        __destroy_arr((u8 *)arg0 + 0x2278, (void *)GameList_Destroy, 0x24, 0xF5);
        __destroy_arr((u8 *)arg0 + 4, (void *)GameList_Destroy, 0x24, 0xF5);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
extern void Season_CalcFirstWeekday(void *, s32, s32);
extern s32 TeamList_CountTeams(void *arg0);
extern void TeamList_Add(void *, void *);
extern void *TeamList_Copy(void *arg0, void *arg1);
extern s32 Season_GetShortYear(void);
extern void TeamList_Shuffle(void *, void *, u32);
extern void ScheduleMaker_ClearTeams(void *);
extern void TeamList_AddAll(void *, void *);
extern void ScheduleMaker_ClearRounds(void *arg0);
extern void ScheduleMaker_ClearCounts(void *arg0);
extern void ScheduleMaker_ClearDays(void *arg0);
#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma dont_inline on
typedef struct { u8 b[0x18]; } L607AF8;
typedef struct { u8 pad[0x4D6C]; L607AF8 a[6]; L607AF8 c[6]; } S607AF8;
#pragma opt_loop_invariants off
/* Leaves the generator ready: lists empty and the teams of each division and league shuffled in two halves. */
void ScheduleMaker_Init(void *__restrict arg0)
{
    s32 *q;
    u8 *dst;
    int m;
    int off;
    int n;
    s32 *p;
    u32 j;
    u32 k;
    u32 i;

    *(s32 *)((u8 *)arg0 + 0x60B4) = 1;
    n = ((s32 (*)(void *, s32, s32))Season_CalcFirstWeekday)(Season_GetCalendar(), Season_GetShortYear(), 7);
    *(s32 *)((u8 *)arg0 + 0x60B8) = 0;
    if (n >= 3) {
        *(s32 *)((u8 *)arg0 + 0x60B8) = 1;
    }
        ScheduleMaker_ClearTeams(arg0);
        ScheduleMaker_ClearRounds(arg0);
        ScheduleMaker_ClearCounts(arg0);
        ScheduleMaker_ClearDays(arg0);
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 3; k++) {
                n = ScheduleMaker_GetDivisionIndex(j, k);
                p = (s32 *)Season_GetDivisionTeams(j, k);
                m = Season_CountDivisionTeams(j, k);
                off = n * 0x18;
                q = p;
                dst = (u8 *)&((S607AF8 *)arg0)->a + off;
                for (i = 0; i < m; p++, q++, i++) {
                    if (*p != 0x2C) {
                        TeamList_Add(dst, q);
                    }
                }
                dst = (u8 *)&((S607AF8 *)arg0)->a + off;
                TeamList_Shuffle(arg0, dst, TeamList_CountTeams(dst));
                TeamList_Copy((u8 *)&((S607AF8 *)arg0)->c + off, dst);
            }
        }
        for (i = 0; i < 2; i++) {
            for (k = 0; k < 3; k++) {
                TeamList_AddAll((u8 *)arg0 + 0x4E8C + i * 0x18, (u8 *)arg0 + ScheduleMaker_GetDivisionIndex(i, k) * 0x18 + 0x4D6C);
            }
            TeamList_Shuffle(arg0, (u8 *)arg0 + 0x4E8C + i * 0x18, TeamList_CountTeams((u8 *)arg0 + 0x4E8C + i * 0x18));
            TeamList_Copy((u8 *)arg0 + 0x4EBC + i * 0x18, (u8 *)arg0 + 0x4E8C + i * 0x18);
        }
        TeamList_Copy((u8 *)arg0 + 0x4EEC, (u8 *)arg0 + 0x4E8C);
        TeamList_Copy((u8 *)arg0 + 0x4F04, (u8 *)arg0 + 0x4ED4);
}

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset


s32 TeamList_CountTeams(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void TeamList_Clear(void *);
void TeamList_Add(void *, void *);
void *TeamList_GetTeamAtPosition(void *);
void TeamList_AdvancePosition(void *);
extern void TeamList_GetFirst(void *, void *);
extern void TeamList_GetEnd(void *, void *);
/* Copies a list of teams. */
void *TeamList_Copy(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    TeamList_Clear(arg0);
    for (TeamList_GetFirst(&it, arg1); TeamList_GetEnd(&end, arg1), TeamList_ArePositionsDifferent(&it, &end); TeamList_AdvancePosition(&it)) {
        TeamList_Add(arg0, TeamList_GetTeamAtPosition(&it));
    }
    return arg0;
}

/* Makes the whole schedule: draws the series, places them in weeks, moves days, counts and gives hours. */
M2C_UNK ScheduleMaker_Run(void *arg0) {
    extern void ScheduleMaker_DrawSeries(void *);
    extern void ScheduleMaker_PlaceRounds(void *);
    extern void ScheduleMaker_MoveDays(void *);
    extern void ScheduleMaker_AddAllGames(void *);
    extern void ScheduleMaker_SortDays(void *);
    ScheduleMaker_DrawSeries(arg0);
    ScheduleMaker_PlaceRounds(arg0);
    ScheduleMaker_MoveDays(arg0);
    ScheduleMaker_AddAllGames(arg0);
    ScheduleMaker_SortDays(arg0);
}
extern void fn_1_46A96C(void *);
extern void *fn_1_46A9A8(void *, int);
extern void fn_1_46AA00(void *, s32 *);
extern s32 Season_GetEventDate(void *, s32);
extern s32 Season_GetRegularSeasonEnd(void *);
extern s32 Season_GetShortYear(void);
extern void GameList_Clear(void *arg0);
extern s32 GameList_IsEmpty(void *arg0);
extern void *GameList_Copy(void *arg0, void *arg1);
extern s32 ScheduleMaker_CalcDay(u32, s32, s32);
extern void *Season_GetCalendar(void);
extern u32 Random_GetBelow(s32);
typedef struct { u8 p[0x24]; } R607DA0;
typedef struct { u8 p0[0x2278]; R607DA0 r[245]; } S607DA0;
#pragma use_lmw_stmw on
extern u32 fn_1_46AA04(void *);
/* Moves days with games to leave rest days and to fill the empty ones at the ends. */
void ScheduleMaker_MoveDays(void *self) {
    void Season_CalcFirstWeekday(void *, s32, s32);
    void WeekList_GetAt(void *arg0);
    s32 c[0x48];
    s32 free;
    s32 k;
    s32 y;
    s32 x;
    s32 i;
    s32 bs;
    S607DA0 *s;
    s32 a;
    s32 b;
    s32 d;
    s32 q;
    s = (S607DA0 *)self;
    fn_1_46A96C(c);
    x = ScheduleMaker_CalcDay(*(s32 *)((u8 *)s + 0x60B8) + 0xF, 0, 1);
    for (k = 0; k < 0x1B; k++) {
        u32 r = ScheduleMaker_CalcDay(k, 0, 0);
        if (r != (u32)x && GameList_IsEmpty(&s->r[r]) != 0) {
            fn_1_46AA00(c, &k);
        }
    }
    y = 0;
    for (i = 0; i < (u32)((u32 (*)(void *))fn_1_46AA04)(c); i++) {
        s32 v = *((s32 *(*)(void *, s32))WeekList_GetAt)(c, i) - 1;
        if (v >= 0) {
            a = ScheduleMaker_CalcDay(v, 6, 0);
            if (Random_GetBelow(y + 3) <= 1) {
                for (b = 6; b >= 1; b--, a--) {
                    GameList_Copy(&s->r[a + 1], &s->r[a]);
                }
                GameList_Clear(&s->r[a + 1]);
                y += 2;
            } else {
                y = 0;
                for (b = 6; b >= 4; b--, a--) {
                    GameList_Copy(&s->r[a + 1], &s->r[a]);
                }
                GameList_Clear(&s->r[a + 1]);
            }
        }
    }
    bs = ((s32 (*)())Season_CalcFirstWeekday)(Season_GetCalendar(), Season_GetShortYear(), 4) + (Season_GetRegularSeasonEnd(Season_GetCalendar()) - Season_GetEventDate(Season_GetCalendar(), 0x25));
    for (free = 0, a = 0; a < 0xF5; a++, free++) {
        if (GameList_IsEmpty(&s->r[a]) == 0) break;
    }
    b = free - 1;
    for (a = 0, d = bs + 1; d < 0xF5; d++, b--) {
        if (b < 0) break;
        if (GameList_IsEmpty(&s->r[d]) == 0) {
            GameList_Copy(&s->r[b], &s->r[d]);
            GameList_Clear(&s->r[d]);
            a++;
        }
    }
    if (a == 1) {
        a = 0;
        for (q = 0; q < 0xF5; q++, a++) {
            if (GameList_IsEmpty(&s->r[q]) == 0) break;
        }
        for (; bs >= 0; bs--) {
            if (a - 1 < 0) break;
            if (GameList_IsEmpty(&s->r[bs]) == 0) {
                GameList_Copy(&s->r[a - 1], &s->r[bs]);
                GameList_Clear(&s->r[bs]);
                break;
            }
        }
    }
    fn_1_46A9A8(c, -1);
}
#pragma use_lmw_stmw reset


s32 GameList_GetCount(void *);
s32 GameList_IsEmpty(void *arg0) {
    return !GameList_GetCount(arg0);
}

s32 GameList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

void fn_1_46D79C(void *);
void ScheduleMaker_DrawDivision(void *);
void ScheduleMaker_DrawLeague(void *);
void ScheduleMaker_DrawInterleague(void *);
void ScheduleMaker_DrawRivals(void *);
void *TeamList_CreateCopy(void *, void *);
void ScheduleMaker_PairLeftOvers(void *, u8 *, void *);
void ScheduleMaker_PairLists(void *, void *, void *, void *);
void ScheduleMaker_PairRivals(void *, int, int, int);
void TeamList_Shuffle(void *, void *, u32);
void GameList_RemoveRepeatedTeams(void *);
void ScheduleMaker_ClearTeams(void *);
void WeekList_GetAt(void *arg0) {
    fn_1_46D79C(arg0);
}

void GameList_Add(void *, void *);
void *GameList_CreateLink(void *, void *);
void GameList_CopyGame(void *, void *);
void *GameList_GetEntry(void *);
void *GameList_MoveNext(void *);
/* Copies a list of games. */
void *GameList_Copy(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    GameList_Clear(arg0);
    for (GameList_GetFirst(&it, arg1); GameList_GetEnd(&end, arg1), GameList_AreDifferent(&it, &end); GameList_MoveNext(&it)) {
        GameList_Add(arg0, GameList_GetEntry(&it));
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *GameList_GetEntry(void *arg0) {
    return (*(V5F01BC **)arg0)->vf14();
}
#pragma cplusplus reset

/* Adds a game to a list. */
void GameList_Add(void *list, void *arg) {
    int built = 0;
    char tmp[0x18];
    void *node = (void *)Memory_NewInHeap(0x1c, 1);
    if (node != 0) {
        GameList_CopyGame(tmp, arg);
        built = 1;
        node = GameList_CreateLink(node, tmp);
    }
    if (built != 0) {
        ScheduleGame_Destroy(tmp, -1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)list + 8);
    *(void **)((char *)node + 8) = (char *)list + 4;
    *(void **)((char *)*(void **)((char *)list + 8) + 8) = node;
    *(void **)((char *)list + 8) = node;
    *(s32 *)((char *)list + 0x20) += 1;
}

extern void *lbl_1_data_154D08[];
void *GameList_CreateLink(void *, void *);
void GameList_CopyGame(void *, void *);
/* Copies one game of the schedule. */
void GameList_CopyGame(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
}
void *GameList_CreateLink(void *arg0, void *arg1) { GameList_InitLink(arg0); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_154D08); GameList_CopyGame((char *)arg0 + 0xc, arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

#pragma cplusplus on
extern "C" void *GameList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(Obj4620C4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

/* Draws who plays whom: 9 rounds in the division, 14 in the league, 2 between leagues and 1 of the natural rivals. */
void ScheduleMaker_DrawSeries(void *p) {
    u32 i;
    for (i = 0; i < 9; i++) ScheduleMaker_DrawDivision(p);
    for (i = 0; i < 14; i++) ScheduleMaker_DrawLeague(p);
    for (i = 0; i < 2; i++) ScheduleMaker_DrawInterleague(p);
    ScheduleMaker_DrawRivals(p);
    ScheduleMaker_ClearTeams(p);
}

#pragma pool_data on
static const s32 s_6083A0_t0[18] = { 0, 0, 1, 1, 2, 2, 14, 14, 16, 16, 23, 23, 24, 24, 25, 25, 11, 12 };
static const s32 s_6083A0_t1[18] = { 4, 3, 4, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 3, 4 };
static const s32 s_6083A0_t2[18] = { 0, 0, 1, 0, 1, 1, 0, 0, 1, 0, 1, 1, 0, 0, 1, 0, 1, 1 };
static const s32 s_6084B8_t0[28] = { 3, 3, 4, 4, 5, 5, 6, 6, 7, 7, 8, 8, 13, 13, 17, 17, 18, 18, 19, 19, 20, 20, 21, 21, 22, 22, 0, 0 };
static const s32 s_6084B8_t1[28] = { 4, 3, 4, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 3, 4, 0, 0 };
static const s32 s_6084B8_t2[28] = { 0, 0, 1, 0, 1, 1, 0, 0, 1, 1, 0, 0, 1, 0, 1, 1, 0, 0, 1, 1, 0, 0, 1, 0, 1, 1, 0, 0 };
/* Places the rounds between teams of the same division in their weeks. */
void ScheduleMaker_PlaceDivision(u8 *arg0, s32 *arg1) {
    s32 tmp[2];
    s32 idx;
    u32 n, i, j;
    tmp[0] = 0;
    tmp[1] = 0;
    for (i = 0; i < 18; i++) {
        s32 b;
        u32 base;
        idx = *(s32 *)(arg0 + 0x60B8) + s_6083A0_t0[i];
        n = s_6083A0_t1[i];
        b = s_6083A0_t2[i];
        base = ScheduleMaker_CalcDay(idx, arg1[idx], 1);
        for (j = 0; j < n; j++) {
            GameList_Copy(arg0 + 0x2278 + ((j + base) + *(s32 *)(arg0 + 0x60B4)) * 0x24,
                        arg0 + 0x460C + b * 0x144 + tmp[b] * 0x24);
        }
        arg1[idx] = n + arg1[idx];
        if ((s32)n == 3) {
            fn_1_46AA00(arg0 + 0x44EC, &idx);
        }
        tmp[b]++;
    }
}
#pragma pool_data reset
/* Places the rounds between teams of the same league in their weeks. */
void ScheduleMaker_PlaceLeague(u8 *arg0, s32 *arg1) {
    s32 tmp[2];
    s32 idx;
    u32 n, i, j;
    s32 r;
    tmp[0] = 0;
    tmp[1] = 0;
    for (i = 0; i < 28; i++) {
        s32 b;
        u32 base;
        idx = *(s32 *)(arg0 + 0x60B8) + s_6084B8_t0[i];
        n = s_6084B8_t1[i];
        b = s_6084B8_t2[i];
        base = ScheduleMaker_CalcDay(idx, arg1[idx], 1);
        for (j = 0; j < n; j++) {
            GameList_Copy(arg0 + 0x2278 + ((j + base) + *(s32 *)(arg0 + 0x60B4)) * 0x24,
                        arg0 + 0x4898 + b * 0x1F8 + tmp[b] * 0x24);
        }
        arg1[idx] = n + arg1[idx];
        if ((s32)n == 3) {
            fn_1_46AA00(arg0 + 0x44EC, &idx);
        }
        tmp[b]++;
    }
    r = ScheduleMaker_CalcDay(*(s32 *)(arg0 + 0x60B8) + 0xF, 4, 1);
    {
        u8 *column = arg0 + tmp[0] * 0x24;
        for (j = 0; j < 2; j++) {
            GameList_Copy(arg0 + (r + j) * 0x24 + 0x2278, column + 0x4898);
        }
    }
    r = ScheduleMaker_CalcDay(*(s32 *)(arg0 + 0x60B8) + 0xF, 6, 1);
    {
        u8 *column = arg0 + tmp[1] * 0x24;
        for (j = 0; j < 2; j++) {
            GameList_Copy(arg0 + (r + j) * 0x24 + 0x2278, column + 0x4A90);
        }
    }
}

extern s32 lbl_1_rodata_3EB68[];
extern void *GameList_Copy(void *, void *);
extern s32 ScheduleMaker_CalcDay(u32, s32, s32);
/* Places the rounds between leagues in their weeks. */
void ScheduleMaker_PlaceInterleague(u8 *arg0, s32 *arg1) {
    s32 cnt[4];
    u32 n, i, j;
    cnt[0] = 0;
    cnt[1] = 0;
    for (i = 0; i < 4; i++) {
        s32 base, k;
        u32 first;
        base = *(s32 *)(arg0 + 0x60B8) + ((s32 *)((u8 *)lbl_1_rodata_3EB68 + 0x228))[i];
        n = ((s32 *)((u8 *)lbl_1_rodata_3EB68 + 0x238))[i];
        k = ((s32 *)((u8 *)lbl_1_rodata_3EB68 + 0x248))[i];
        first = ScheduleMaker_CalcDay(base, arg1[base], 1);
        for (j = 0; j < n; j++) {
            GameList_Copy(arg0 + 0x2278 + ((j + first) + *(s32 *)(arg0 + 0x60B4)) * 0x24,
                        arg0 + 0x4C8C + k * 0x48 + cnt[k] * 0x24);
        }
        arg1[base] = n + arg1[base];
        cnt[k]++;
    }
}

s32 ScheduleMaker_CalcDay(u32 arg0, s32 arg1, s32 arg2);
/* Places the two rounds of the natural rivals of the other league. */
void ScheduleMaker_PlaceRivals(u8 *arg0, s32 *arg1) {
    s32 tmp[2];
    u32 n, i, j;
    tmp[0] = 0;
    tmp[1] = 0;
    for (i = 0; i < 2; i++) {
        s32 idx, b;
        u32 base;
        idx = *(s32 *)(arg0 + 0x60B8) + ((s32 *)((u8 *)lbl_1_rodata_3EB68 + 0x258))[i];
        n = ((s32 *)((u8 *)lbl_1_rodata_3EB68 + 0x260))[i];
        b = ((s32 *)((u8 *)lbl_1_rodata_3EB68 + 0x268))[i];
        base = ScheduleMaker_CalcDay(idx, arg1[idx], 1);
        for (j = 0; j < n; j++) {
            GameList_Copy(arg0 + 0x2278 + ((j + base) + *(s32 *)(arg0 + 0x60B4)) * 0x24,
                        arg0 + 0x4D20 + b * 0x24 + tmp[b] * 0x24);
        }
        arg1[idx] = n + arg1[idx];
        tmp[b]++;
    }
}

extern void Season_CalcFirstWeekday(void *, s32, s32);
extern void ScheduleMaker_PlaceLeague(u8 *, s32 *);
/* Places all the rounds drawn in the weeks of the year. */
void ScheduleMaker_PlaceRounds(void *arg0) {
    s32 r;
    s32 buf[52];
    s32 i;
    r = Season_GetShortYear();
    Season_CalcFirstWeekday(Season_GetCalendar(), r, 4);
    for (i = 0; i < 52; i++) buf[i] = 0;
    ScheduleMaker_PlaceDivision(arg0, buf);
    ScheduleMaker_PlaceLeague(arg0, buf);
    ScheduleMaker_PlaceInterleague(arg0, buf);
    ScheduleMaker_PlaceRivals(arg0, buf);
}

/* Draws the round of the natural rivals of the other league. */
void ScheduleMaker_DrawRivals(void *self) {
    u8 *arg0 = self;
    u8 list[0x24];
    u8 a[0x24];
    u8 c[0x24];
    u8 b[0x24];
    u8 x[0x18];
    u8 y[0x18];
    GameList_Create(list);
    TeamList_CreateCopy(x, arg0 + 0x4EEC);
    TeamList_CreateCopy(y, arg0 + 0x4F04);
    TeamList_Clear(arg0 + 0x4F1C);
    ScheduleMaker_PairRivals(a, (int)arg0, (int)x, (int)y);
    GameList_AddRealGames(list, a);
    ScheduleMaker_PairLists(b, arg0, x, y);
    GameList_Copy(a, b);
    GameList_Destroy(b, -1);
    GameList_AddRealGames(list, a);
    TeamList_Shuffle(arg0, arg0 + 0x4F1C, TeamList_CountTeams(arg0 + 0x4F1C));
    ScheduleMaker_PairLeftOvers(c, arg0, arg0 + 0x4F1C);
    GameList_AddRealGames(list, c);
    GameList_RemoveRepeatedTeams(list);
    GameList_Copy(arg0 + *(s32 *)(arg0 + 0x4D68) * 0x24 + 0x4D20, list);
    GameList_SwapSides(list);
    GameList_Copy(arg0 + *(s32 *)(arg0 + 0x4D68) * 0x24 + 0x4D44, list);
    *(s32 *)(arg0 + 0x4D68) = *(s32 *)(arg0 + 0x4D68) + 1;
    GameList_Destroy(c, -1);
    GameList_Destroy(a, -1);
    TeamList_Destroy(y, -1);
    TeamList_Destroy(x, -1);
    GameList_Destroy(list, -1);
}

extern unsigned int lbl_1_data_12C6B4[3];
void *TeamList_CreateEnd(void *);
/* Makes a list of teams equal to another. */
void *TeamList_CreateCopy(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    *(void **)arg0 = lbl_1_data_12C6B4;
    TeamList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    for (TeamList_GetFirst(&it, arg1); TeamList_GetEnd(&end, arg1), TeamList_ArePositionsDifferent(&it, &end); TeamList_AdvancePosition(&it)) {
        TeamList_Add(arg0, TeamList_GetTeamAtPosition(&it));
    }
    return arg0;
}
typedef struct V608BA0 { u8 v[0x24]; } V608BA0;
typedef struct L608BA0 { u8 v[0x18]; } L608BA0;
/* Draws a round between teams of both leagues, leaving out the natural rivals. */
void ScheduleMaker_DrawInterleague(void * s_) {
    void ScheduleMaker_PairLeagues(void *self, u8 *arg1, void *arg2, void *arg3);
    u8 * s = (u8 *)s_;
    V608BA0 a;
    V608BA0 b;
    V608BA0 c;
    V608BA0 d;
    V608BA0 f;
    V608BA0 g;
    L608BA0 p;
    L608BA0 q;
    s32 it;
    s32 k;
    s32 m;
    s32 end;
    GameList_Create(&a);
    GameList_Create(&b);
    TeamList_Create(&p);
    TeamList_Create(&q);
    GameList_Clear(&a);
    TeamList_Clear(s + 0x4F1C);
    ScheduleMaker_PairLeagues(&c, s, s + 0x4EEC, s + 0x4F04);
    GameList_Copy(&a, &c);
    GameList_Destroy(&c, -1);
    ScheduleMaker_PairLeftOvers(&d, s, s + 0x4F1C);
    GameList_Copy(&b, &d);
    GameList_Destroy(&d, -1);
    GameList_AddRealGames(&a, &b);
    GameList_RemoveRepeatedTeams(&a);
    GameList_Copy(s + 0x4C8C + *(s32 *)(s + 0x4D1C) * 0x24, &a);
    GameList_GetFirst(&it, &a);
    while (GameList_GetEnd(&end, &a), GameList_AreDifferent(&it, &end)) {
        k = Schedule_GetGameTeam((s32 *)GameList_GetEntry(&it), 0);
        TeamList_Add(&p, &k);
        m = Schedule_GetGameTeam((s32 *)GameList_GetEntry(&it), 1);
        TeamList_Add(&q, &m);
        GameList_MoveNext(&it);
    }
    TeamList_Rotate(s + 0x4F04, 0);
    TeamList_Rotate(&q, 0);
    TeamList_Shuffle(s, &p, TeamList_CountTeams(&p));
    TeamList_Shuffle(s, &q, TeamList_CountTeams(&q));
    ScheduleMaker_PairLists(&f, s, &p, &q);
    GameList_Copy(&a, &f);
    GameList_Destroy(&f, -1);
    ScheduleMaker_PairLeftOvers(&g, s, s + 0x4F1C);
    GameList_Copy(&b, &g);
    GameList_Destroy(&g, -1);
    GameList_AddRealGames(&a, &b);
    GameList_RemoveRepeatedTeams(&a);
    GameList_SwapSides(&a);
    GameList_Copy(s + 0x4CD4 + *(s32 *)(s + 0x4D1C) * 0x24, &a);
    *(s32 *)(s + 0x4D1C) += 1;
    TeamList_Destroy(&q, -1);
    TeamList_Destroy(&p, -1);
    GameList_Destroy(&b, -1);
    GameList_Destroy(&a, -1);
}


/* Draws a round between teams of the same league. */
void ScheduleMaker_DrawLeague(void *self) {
    u8 *q;
    u8 *p;
    u32 i;
    u8 *arg0 = self;
    u8 list[0x30];
    u8 b[0x24];
    u8 a[0x24];
    GameList_Create(list);
    q = arg0 + 0x4EBC;
    p = arg0 + 0x4E8C;
    for (i = 0; i < 2; i++, q += 0x18, p += 0x18) {
        TeamList_Clear(arg0 + 0x4F1C);
        ScheduleMaker_PairLists(b, arg0, p, q);
        GameList_AddRealGames(list, b);
        TeamList_Rotate(q, 0);
        ScheduleMaker_PairLeftOvers(a, arg0, arg0 + 0x4F1C);
        GameList_AddRealGames(list, a);
        GameList_Destroy(a, -1);
        GameList_Destroy(b, -1);
    }
    GameList_RemoveRepeatedTeams(list);
    GameList_Copy(arg0 + *(s32 *)(arg0 + 0x4C88) * 0x24 + 0x4898, list);
    GameList_SwapSides(list);
    GameList_Copy(arg0 + *(s32 *)(arg0 + 0x4C88) * 0x24 + 0x4A90, list);
    *(s32 *)(arg0 + 0x4C88) = *(s32 *)(arg0 + 0x4C88) + 1;
    GameList_Destroy(list, -1);
}

void ScheduleMaker_PairLeftOvers(void *, u8 *, void *);
void ScheduleMaker_PairLists(void *, void *, void *, void *);
void GameList_RemoveRepeatedTeams(void *);
/* Draws a round between teams of the same division. */
void ScheduleMaker_DrawDivision(void *self) {
    u8 *q;
    u32 i, j;
    u8 *arg0 = self;
    u8 list[0x30];
    u8 b[0x24];
    u8 a[0x24];
    u8 *p;
    GameList_Create(list);
    for (i = 0; i < 2; i++) {
        TeamList_Clear(arg0 + 0x4F1C);
        for (j = 0; j < 3; j++) {
            p = arg0 + ScheduleMaker_GetDivisionIndex(i, j) * 0x18;
            q = p + 0x4DFC;
            ScheduleMaker_PairLists(b, arg0, p + 0x4D6C, q);
            GameList_AddRealGames(list, b);
            TeamList_Rotate(q, 0);
            GameList_Destroy(b, -1);
        }
        ScheduleMaker_PairLeftOvers(a, arg0, arg0 + 0x4F1C);
        GameList_AddRealGames(list, a);
        GameList_Destroy(a, -1);
    }
    GameList_RemoveRepeatedTeams(list);
    GameList_Copy(arg0 + *(s32 *)(arg0 + 0x4894) * 0x24 + 0x460C, list);
    GameList_SwapSides(list);
    GameList_Copy(arg0 + *(s32 *)(arg0 + 0x4894) * 0x24 + 0x4750, list);
    *(s32 *)(arg0 + 0x4894) = *(s32 *)(arg0 + 0x4894) + 1;
    GameList_Destroy(list, -1);
}

void ScheduleMaker_TakeRivalPair(void *, int, int, int);
void ScheduleGame_Copy(void *, void *);
int ScheduleMaker_CheckGame(void *);
void ScheduleMaker_TakeFrontPair(void *, void *, void *);
void TeamList_AddAll(void *, void *);
void TeamList_Destroy(void *, int);
/* Pairs the teams that were left without a rival in a round. */
void ScheduleMaker_PairLeftOvers(void *arg0, u8 *arg1, void *arg2) {
    u8 a[0x10];
    u8 b[0x10];
    GameList_Create(arg0);
    TeamList_CreateCopy(a, arg2);
    while ((u32)TeamList_CountTeams(a) > 1) {
        ScheduleMaker_TakeFrontPair(b, arg1, a);
        if (ScheduleMaker_CheckGame(b) == 0) {
            GameList_Add(arg0, b);
        }
    }
    TeamList_AddAll(arg1 + 0x4f1c, a);
    TeamList_Destroy(a, -1);
}

#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* Pairs the teams of two lists; those that cannot play go to the list left over. */
void ScheduleMaker_PairLists(void *out, void *self, void *first, void *second) {
    s32 TeamList_IsEmpty(void *);
    void ScheduleMaker_TakePair(void *, void *, void *, void *);
    s32 Schedule_IsGameTeam(u32 *, s32, u32);
    s32 Schedule_GetGameTeam(s32 *, s32);
    void *TeamList_Create(void *);
    void TeamList_Add(void *, void *);
    void TeamList_Shuffle(void *, void *, u32);
    s32 TeamList_CountTeams(void *);
    u8 unused[0x18];
    u8 a[0x18];
    u8 b[0x18];
    u8 pair[0x10];
    s32 v;

    GameList_Create(out);
    TeamList_Create(unused);
    TeamList_CreateCopy(a, first);
    TeamList_CreateCopy(b, second);
    while (!TeamList_IsEmpty(a) && !TeamList_IsEmpty(b)) {
        ScheduleMaker_TakePair(pair, ((u8 *)self), a, b);
        switch (ScheduleMaker_CheckGame(pair)) {
        case 0:
            GameList_Add(out, pair);
            break;
        case 1:
            if (Schedule_IsGameTeam((u32 *)pair, 0, 0x2c) == 0) {
                s32 id = Schedule_GetGameTeam((s32 *)pair, 0);
                TeamList_Add(((u8 *)self) + 0x4f1c, &id);
            }
            if (Schedule_IsGameTeam((u32 *)pair, 1, 0x2c) == 0) {
                s32 id = Schedule_GetGameTeam((s32 *)pair, 1);
                TeamList_Add(((u8 *)self) + 0x4f1c, &id);
            }
            break;
        case 2: {
            s32 id = Schedule_GetGameTeam((s32 *)pair, 0);
            TeamList_Add(((u8 *)self) + 0x4f1c, &id);
            break;
        }
        }
    }
    TeamList_AddAll(((u8 *)self) + 0x4f1c, a);
    TeamList_AddAll(((u8 *)self) + 0x4f1c, b);
    TeamList_Shuffle(((u8 *)self), ((u8 *)self) + 0x4f1c, TeamList_CountTeams(((u8 *)self) + 0x4f1c));
    TeamList_Destroy(b, -1);
    TeamList_Destroy(a, -1);
    TeamList_Destroy(unused, -1);
}

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

s32 TeamList_IsEmpty(void *arg0) {
    return !TeamList_CountTeams(arg0);
}
/* Pairs the teams of two leagues, setting apart the pairs of natural rivals. */
void ScheduleMaker_PairLeagues(void *self, u8 *arg1, void *arg2, void *arg3) {
    s32 Team_GetInterleagueRival();
    void ScheduleMaker_TakePair(void *arg0, void *unused, void *arg1, void *arg2);
    u8 list[0x18];
    u8 a[0x18];
    u8 b[0x18];
    s32 pair[4];
    s32 x;
    s32 y;
    GameList_Create(self);
    TeamList_Create(list);
    TeamList_CreateCopy(a, arg2);
    TeamList_CreateCopy(b, arg3);
    while (!TeamList_IsEmpty(a) && !TeamList_IsEmpty(b)) {
        ScheduleMaker_TakePair(pair, arg1, a, b);
        x = Schedule_GetGameTeam(pair, 0);
        y = Schedule_GetGameTeam(pair, 1);
        switch (ScheduleMaker_CheckGame(pair)) {
        case 0:
            if (((s32 (*)(s32))Team_GetLeague)(x) != ((s32 (*)(s32))Team_GetLeague)(y) &&
                ((s32 (*)(s32))Team_GetInterleagueRival)(Season_GetClubId((void *)x)) == Season_GetClubId((void *)y)) {
                TeamList_Add(arg1 + 0x4f1c, &x);
                TeamList_Add(arg1 + 0x4f1c, &y);
            } else {
                GameList_Add(self, pair);
            }
            break;
        case 1:
            if (x != 0x2c) {
                TeamList_Add(arg1 + 0x4f1c, &x);
            }
            if (y != 0x2c) {
                TeamList_Add(arg1 + 0x4f1c, &y);
            }
            break;
        case 2:
            TeamList_Add(arg1 + 0x4f1c, &x);
            break;
        }
    }
    TeamList_AddAll(arg1 + 0x4f1c, a);
    TeamList_AddAll(arg1 + 0x4f1c, b);
    TeamList_Shuffle(arg1, arg1 + 0x4f1c, TeamList_CountTeams(arg1 + 0x4f1c));
    TeamList_Destroy(b, -1);
    TeamList_Destroy(a, -1);
    TeamList_Destroy(list, -1);
}


s32 *TeamList_CopyPosition(s32 *arg0, s32 *arg1);
void TeamList_SetPosition(s32 *arg0, s32 *arg1);
void TeamList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2);
/* Pairs each team with its natural rival of the other league. */
void ScheduleMaker_PairRivals(void *arg0, int a, int b, int c) {
    u8 buf[0x10];
    u8 tmp[0x10];
    u32 i;
    GameList_Create(arg0);
    Schedule_InitGame(buf, 0x2c, 0x2c, 0);
    for (i = 0; i < 16; i++) {
        ScheduleMaker_TakeRivalPair(tmp, a, b, c);
        ScheduleGame_Copy(buf, tmp);
        ScheduleGame_Destroy(tmp, -1);
        if (ScheduleMaker_CheckGame(buf)) break;
        GameList_Add(arg0, buf);
    }
}

void ScheduleMaker_TakeFrontPair(void *arg0, void *arg1, void *arg2) {
    u32 i;
    s32 it[1];
    s32 end[1];
    s32 tmp2[1];
    s32 tmp[1];
    Schedule_InitGame(arg0, 0x2c, 0x2c, 0);
    TeamList_GetFirst(it, arg2);
    for (i = 0; i < 2; i++) {
        TeamList_GetEnd(end, arg2);
        if (TeamList_ArePositionsDifferent(it, end)) {
            Schedule_SetGameTeam(arg0, i, *(u32 *)TeamList_GetTeamAtPosition(it));
            TeamList_RemoveAt((int *)tmp2, arg2, (L5D0D0_Node **)TeamList_CopyPosition(tmp, it));
            TeamList_SetPosition(it, tmp2);
        } else {
            Schedule_SetGameTeam(arg0, i, 0x2c);
            TeamList_AdvancePosition(it);
        }
    }
}

s32 *TeamList_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

L5D0D0_Node *TeamList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1);
void TeamList_InitPosition(int *, int);
#pragma cplusplus on
extern "C" void TeamList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    L5F01DC_VObj *node = (L5F01DC_VObj *)TeamList_GetLinkAtPosition(arg1, arg2);
    TeamList_InitPosition(arg0, (int)node->unk8);
    if (node->unk4 != 0) node->unk4->unk8 = node->unk8;
    if (node->unk8 != 0) node->unk8->unk4 = node->unk4;
    node->unk4 = 0;
    node->unk8 = 0;
    if (node != 0) node->vf08(1);
    M2C_FIELD(arg1, s32 *, 0x14)--;
}
#pragma cplusplus reset
L5D0D0_Node *TeamList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

void TeamList_SetPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

/* Takes the first team of one list and the last of another to make a game. */
void ScheduleMaker_TakePair(void *arg0, void *unused, void *arg1, void *arg2) {
    s32 it0[1];
    int it1[1];
    s32 end0[1];
    s32 end1[1];
    Schedule_InitGame(arg0, 0x2c, 0x2c, 0);
    TeamList_GetFirst(it0, arg1);
    TeamList_GetEnd(end0, arg1);
    if (TeamList_ArePositionsDifferent(it0, end0)) {
        Schedule_SetGameTeam(arg0, 0, *(u32 *)TeamList_GetFront(arg1));
        TeamList_RemoveFirst(arg1);
    } else {
        Schedule_SetGameTeam(arg0, 0, 0x2c);
    }
    TeamList_GetLastPosition(it1, arg2);
    TeamList_GetEnd(end1, arg2);
    if (TeamList_ArePositionsDifferent(it1, end1)) {
        Schedule_SetGameTeam(arg0, 1, *(u32 *)TeamList_GetBack(arg2));
        TeamList_RemoveLast(arg2);
    } else {
        Schedule_SetGameTeam(arg0, 1, 0x2c);
    }
}

extern u8 lbl_1_bss_13628[];
#pragma cplusplus on
extern "C" void *TeamList_GetFront(void *arg0) {
    V5F01BC *node = *(V5F01BC **)((u8 *)arg0 + 0xC);
    if (node != (V5F01BC *)((u8 *)arg0 + 4)) {
        return node->vf14();
    }
    return lbl_1_bss_13628;
}
extern "C" void TeamList_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((V5EEA74a *)node)->vf08(1);
        }
    }
    list[5]--;
}
#pragma cplusplus reset

extern void *Memory_NewArray(u32);
extern void *__construct_new_array(void *, void *, void *, u32, u32);
extern void __destroy_new_array(void *, void *);
extern void ScheduleGame_Create(void);
s32 GameList_Sort(void *arg0, u32 arg1, void *arg2);
s32 GameList_CompareTime(void *arg0, void *arg1);
void GameList_GetFirst(void *, void *);
void GameList_GetEnd(void *, void *);
int GameList_AreDifferent(void *, void *);
void *GameList_GetEntry(void *);
void *GameList_MoveNext(void *);
#pragma cplusplus on
struct SortEntry609AC4 {
    SortEntry609AC4();
    ~SortEntry609AC4();
    u32 w[4];
};
#pragma cplusplus reset
void TeamList_GetLastPosition(int *, void *);
void TeamList_GetLastPosition(int *arg0, void *arg1) {
    TeamList_InitPosition(arg0, *(int *)((char *)arg1 + 8));
}
void ScheduleMaker_TakeRivalPair(void * arg0, int unused_, int a2_, int a3_) {
    s32 Team_GetInterleagueRival();
    void * unused = (void *)unused_;
    void * a2 = (void *)a2_;
    void * a3 = (void *)a3_;
    void *arg2 = a2;
    void *arg3 = a3;
    s32 it1[1];
    s32 it2[1];
    s32 tmpA2[1];
    s32 tmpA[1];
    s32 tmpB2[1];
    s32 tmpB[1];
    s32 end2[1];
    s32 end1[1];
    Schedule_InitGame(arg0, 0x2c, 0x2c, 0);
    TeamList_GetFirst(it1, arg2);
    while (TeamList_GetEnd(end1, arg2), TeamList_ArePositionsDifferent(it1, end1)) {
        s32 v = ((s32 (*)(s32))Team_GetInterleagueRival)(Season_GetClubId(*(void **)TeamList_GetTeamAtPosition(it1)));
        if (v == 0x92) {
            TeamList_AdvancePosition(it1);
            continue;
        }
        for (TeamList_GetFirst(it2, arg3); TeamList_GetEnd(end2, arg3), TeamList_ArePositionsDifferent(it2, end2); TeamList_AdvancePosition(it2)) {
            if (v == *(s32 *)TeamList_GetTeamAtPosition(it2)) {
                if (((s32 (*)(s32))Team_GetLeague)(*(s32 *)TeamList_GetTeamAtPosition(it1)) != ((s32 (*)(s32))Team_GetLeague)(*(s32 *)TeamList_GetTeamAtPosition(it2))) {
                    Schedule_SetGameTeam(arg0, 0, *(u32 *)TeamList_GetTeamAtPosition(it1));
                    Schedule_SetGameTeam(arg0, 1, *(u32 *)TeamList_GetTeamAtPosition(it2));
                    if (!ScheduleMaker_CheckGame(arg0)) {
                        TeamList_RemoveAt((int *)tmpA2, arg2, (L5D0D0_Node **)TeamList_CopyPosition(tmpA, it1));
                        TeamList_SetPosition(it1, tmpA2);
                        TeamList_RemoveAt((int *)tmpB2, arg3, (L5D0D0_Node **)TeamList_CopyPosition(tmpB, it2));
                        TeamList_SetPosition(it2, tmpB2);
                        return;
                    }
                }
            }
        }
        TeamList_AdvancePosition(it1);
    }
}


#pragma cplusplus on
#pragma peephole off
/* Sorts the games of each day by hour. */
extern "C" void ScheduleMaker_SortDays(void *arg0) {
    extern void *Memory_NewArray(u32);
    extern void *__construct_new_array(void *, void *, void *, u32, u32);
    extern void __destroy_new_array(void *, void *);
    extern void ScheduleGame_Create(void);
    extern void ScheduleGame_Destroy(void);
    void *it;
    void *end;
    SortEntry609AC4 *buf;
    SortEntry609AC4 *dst;
    SortEntry609AC4 *src;
    s32 i;
    u8 *list;
    s32 n;
    s32 j;
    list = (u8 *)arg0 + 4;
    for (i = 0; i < 0xF5; i++, list += 0x24) {
        n = GameList_GetCount(list);
        buf = (SortEntry609AC4 *)__construct_new_array(Memory_NewArray(n * 16 + 0x10), (void *)ScheduleGame_Create, (void *)ScheduleGame_Destroy, 16, n);
        GameList_GetFirst(&it, list);
        for (dst = buf; GameList_GetEnd(&end, list), GameList_AreDifferent(&it, &end); GameList_MoveNext(&it)) {
            ScheduleGame_Copy(dst, GameList_GetEntry(&it));
            dst++;
        }
        GameList_Sort(buf, n, (void *)GameList_CompareTime);
        GameList_Clear(list);
        for (src = buf, j = 0; j < n; src++, j++) {
            GameList_Add(list, src);
        }
        if (buf != 0) {
            __destroy_new_array(buf, (void *)ScheduleGame_Destroy);
        }
    }
}

#pragma peephole reset
#pragma cplusplus reset
extern void *Memory_NewArrayInHeap(s32, s32);
extern void *__construct_new_array(void *, void *, void *, u32, u32);
extern void __destroy_new_array(void *, void *);
extern void ScheduleGame_Create(void);
extern void GameList_MergeSort(void *, void *, s32, s32, void *);
/* Sorts a list of games with the comparison given. */
s32 GameList_Sort(void *arg0, u32 arg1, void *arg2) {
    void *p;
    if (arg1 < 2) {
        return 0;
    }
    p = __construct_new_array(Memory_NewArrayInHeap(((arg1 >> 1) + 1) * 0x10 + 0x10, 1), ScheduleGame_Create, ScheduleGame_Destroy, 0x10, (arg1 >> 1) + 1);
    if (p == 0) {
        return 1;
    }
    GameList_MergeSort(arg0, p, 0, arg1 - 1, arg2);
    __destroy_new_array(p, ScheduleGame_Destroy);
    return 0;
}

/* Sorts a stretch of a list of games by halves. */
void GameList_MergeSort(void *a, void *b, s32 lo, s32 hi, void *cmp) {
    u32 mid;
    s32 *pa = a;
    s32 *pb = b;
    if ((u32)lo < (u32)hi) {
        mid = ((u32)lo + (u32)hi) >> 1;
        GameList_MergeSort(a, b, lo, mid, cmp);
        GameList_MergeSort(a, b, mid + 1, hi, cmp);
        lbl_1_bss_20784 = 0;
        for (lbl_1_bss_20778 = lo; lbl_1_bss_20778 <= mid; lbl_1_bss_20778++) {
            ScheduleGame_Copy(pb + lbl_1_bss_20784 * 4, pa + lbl_1_bss_20778 * 4);
            lbl_1_bss_20784++;
        }
        lbl_1_bss_20778 = mid + 1;
        lbl_1_bss_2077C = 0;
        lbl_1_bss_20780 = lo;
        while (lbl_1_bss_20778 <= (u32)hi && lbl_1_bss_2077C < lbl_1_bss_20784) {
            if (((s32 (*)(void *, void *))cmp)(pb + lbl_1_bss_2077C * 4, pa + lbl_1_bss_20778 * 4) <= 0) {
                ScheduleGame_Copy(pa + lbl_1_bss_20780 * 4, pb + lbl_1_bss_2077C * 4);
                lbl_1_bss_20780++;
                lbl_1_bss_2077C++;
            } else {
                ScheduleGame_Copy(pa + lbl_1_bss_20780 * 4, pa + lbl_1_bss_20778 * 4);
                lbl_1_bss_20780++;
                lbl_1_bss_20778++;
            }
        }
        while (lbl_1_bss_2077C < lbl_1_bss_20784) {
            ScheduleGame_Copy(pa + lbl_1_bss_20780 * 4, pb + lbl_1_bss_2077C * 4);
            lbl_1_bss_20780++;
            lbl_1_bss_2077C++;
        }
    }
}

struct S609F88;
void ScheduleMaker_AddGame(struct S609F88 *, s32, s32, s32);
/* Compares the hours of two games. */
s32 GameList_CompareTime(void *arg0, void *arg1) {
    return Schedule_GetStartTime((Unk5FD28C *)arg0) - Schedule_GetStartTime((Unk5FD28C *)arg1);
}

/* Turns the pairs placed in each day into games. */
void ScheduleMaker_AddAllGames(void *arg0) {
    u8 buf[0x80];
    s32 it;
    s32 end;
    s32 b;
    s32 a;
    u8 *p;
    u32 i;
    memset(buf, 0, 0x80);
    p = (u8 *)arg0 + 0x2278;
    for (i = 0; i < 0xF5; i++, p += 0x24) {
        for (GameList_GetFirst(&it, p); GameList_GetEnd(&end, p), GameList_AreDifferent(&it, &end); GameList_MoveNext(&it)) {
            b = Schedule_GetGameTeam(GameList_GetEntry(&it), 1);
            a = Schedule_GetGameTeam(GameList_GetEntry(&it), 0);
            ScheduleMaker_AddGame((struct S609F88 *)arg0, i, a, b);
        }
    }
}
typedef struct { u8 d[0x10]; } B609F88;
typedef struct { s32 a, b; } P609F88;
typedef struct S609F88 {
    u8 pad0[4];
    u8 lists[0x4F30];
    s32 m[32][32];
    s32 n[32];
    P609F88 p[32];
} S609F88;
void *Schedule_InitGame(void *, int, int, int);
void Schedule_SetStartTime(void *, int);
void Schedule_MakeEventGame(void *, void *, void *, s32);
void GameList_Add(void *list, void *arg);
s32 ScheduleMaker_GetTeamIndex(void *arg0, s32 arg1);
s32 Season_IsAnyTeamPlace(s32);
u32 Random_GetBelow(s32);
extern void *LeaderBoard_Destroy(void *arg0, s32 arg1);
extern s32 SeasonMatch_CountsForStats(void);
extern void *SeasonMatch_Destroy(void *arg0, int arg1);
extern s32 SeasonMatch_GetKind(s32 arg0, s32 a1, s32 a2);
extern s32 SeasonMatch_GetSeriesGame(void *arg0, s32 arg1);
extern s32 SeasonMatch_IsOwnClub(s32 arg0, u32 arg1);
extern s32 SeasonMatch_ShowsMilestones(s32 arg0, void *arg1);
extern void SeasonMatch_Store(void *arg0, void *arg1, void *arg2, void *arg3);
extern void SeasonMatch_StoreScore(void *arg0, void *arg1, void *arg2);
extern void SeasonMatch_StoreTeams(void *arg0, void *arg1, void *arg2, void *arg3);
extern void SeasonMatch_StoreTie(void *arg0, void *arg1, void *arg2);
extern void fn_1_39D5E4(void);
extern int GameList_GetPrevLink(int* arg0);
extern s32 GameList_GetNextLink(void *arg0);
extern void *GameList_GetLinkValue(void *arg0);
extern void SeasonFileLoader_Idle(void);
extern void SeasonFileLoader_RequestFiles(void *arg0);
extern void SeasonFileLoader_WaitFiles(void *arg0);
extern void SeasonFileLoader_ReleaseFiles(void *arg0);
extern void* SeasonMatch_RefreshTeamCards(void* arg0, void* arg1);
extern void fn_1_60AAE4(void);
extern void *LeaderList_DestroyBase(void *, int);
extern void *LeaderList_DestroyBlock(void *, s32);
extern void* fn_1_60C830(void* arg0, int arg1);
const s32 lbl_1_rodata_3ED90[18] = { 9, 9, 10, 10, 3, 3, 3, 3, 0, 1, 0, 1, 11, 12, 3, 3, 0, 1 };

/* Makes a game of the season with an hour at random and counts it for both teams. */
void ScheduleMaker_AddGame(S609F88 *self, s32 k, s32 a, s32 b) {
    if (Season_IsAnyTeamPlace(a) && Season_IsAnyTeamPlace(b)) {
        s32 t[9] = { 0x4B0, 0x514, 0x58C, 0x5EB, 0x668, 0x730, 0x771, 0x7F3, 0x89D };
        B609F88 buf;
        u32 r = Random_GetBelow(9);
        s32 i;
        s32 j;
        Schedule_InitGame(&buf, 0x2C, 0x2C, 0);
        Schedule_MakeEventGame(&buf, (void *)a, (void *)b, 1);
        Schedule_SetStartTime(&buf, t[r]);
        GameList_Add(&self->lists[k * 0x24], &buf);
        i = ScheduleMaker_GetTeamIndex(self, a);
        j = ScheduleMaker_GetTeamIndex(self, b);
        if (i >= 0 && j >= 0) {
            self->m[i][j]++;
            self->m[j][i]++;
            self->n[i]++;
            self->n[j]++;
            self->p[i].a++;
            self->p[j].b++;
        }
    }
}


extern s32 Season_IsTeamPlace(void *);
s32 ScheduleMaker_GetTeamIndex(void *arg0, s32 arg1) {
    return Season_IsTeamPlace((void *)arg1) == 0 ? -1 : arg1;
}

void *GameList_CreateCopy(void *, void *);
void ScheduleMaker_CopyDayGames(void *arg0, char *arg1, s32 arg2) {
    GameList_CreateCopy(arg0, arg1 + arg2 * 0x24 + 4);
}

/* Makes a list of games equal to another. */
void *GameList_CreateCopy(void *arg0, void *arg1) {
    void *begin;
    void *end;
    *(void **)arg0 = ((unsigned int *)lbl_1_data_154CFC);
    GameList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x20) = 0;
    GameList_GetFirst(&begin, arg1);
    while ((GameList_GetEnd(&end, arg1), GameList_AreDifferent(&begin, &end))) {
        GameList_Add(arg0, GameList_GetEntry(&begin));
        GameList_MoveNext(&begin);
    }
    return arg0;
}

/* Empties the lists of teams of the generator. */
void ScheduleMaker_ClearTeams(void *arg0) {
    u32 i;
    char *p = (char *)arg0 + 0x4D6C;
    char *q = (char *)arg0 + 0x4DFC;
    for (i = 0; i < 6; i++) {
        TeamList_Clear(p);
        TeamList_Clear(q);
        p += 0x18;
        q += 0x18;
    }
    p = (char *)arg0 + 0x4E8C;
    q = (char *)arg0 + 0x4EEC;
    for (i = 0; i < 2; i++) {
        TeamList_Clear(p);
        TeamList_Clear(p);
        TeamList_Clear(q);
        p += 0x18;
        q += 0x18;
    }
    TeamList_Clear((char *)arg0 + 0x4F1C);
}

void WeekList_Clear(void *arg0);
#pragma use_lmw_stmw on
/* Empties the rounds drawn. */
void ScheduleMaker_ClearRounds(void *arg0) {
    char *p;
    u32 i, j, k, l;
    WeekList_Clear((char *)arg0 + 0x44EC);
    for (i = 0; i < 2; i++) {
        p = (char *)arg0 + 0x460C + i * 0x144;
        for (j = 0; j < 9; j++) {
            GameList_Clear(p);
            p += 0x24;
        }
        p = (char *)arg0 + 0x4898 + i * 0x1F8;
        for (k = 0; k < 14; k++) {
            GameList_Clear(p);
            p += 0x24;
        }
        p = (char *)arg0 + 0x4C8C + i * 0x48;
        for (l = 0; l < 2; l++) {
            GameList_Clear(p);
            p += 0x24;
        }
        GameList_Clear((char *)arg0 + 0x4D20 + i * 0x24);
    }
    *(s32 *)((char *)arg0 + 0x4894) = 0;
    *(s32 *)((char *)arg0 + 0x4C88) = 0;
    *(s32 *)((char *)arg0 + 0x4D1C) = 0;
    *(s32 *)((char *)arg0 + 0x4D68) = 0;
}
#pragma use_lmw_stmw reset

extern void fn_1_46D44C(void *);
extern void GameList_Clear(void *);
extern void TeamList_Clear(void *);
void WeekList_Clear(void *arg0) {
    fn_1_46D44C(arg0);
}

/* Puts to zero the counts of games between teams. */
void ScheduleMaker_ClearCounts(void *arg0) {
    s32 i;
    s32 j;

    for (i = 0; i < 32; i++) {
        for (j = 0; j < 32; j++) {
            *(u32 *)((u8 *)arg0 + i * 0x80 + j * 4 + 0x4F34) = 0;
        }
        *(u32 *)((u8 *)arg0 + i * 4 + 0x5F34) = 0;
        for (j = 0; j < 2; j++) {
            *(u32 *)((u8 *)arg0 + i * 8 + j * 4 + 0x5FB4) = 0;
        }
    }
}

/* Empties the 245 days of the generator. */
void ScheduleMaker_ClearDays(void *arg0) {
    char *p = (char *)arg0 + 4;
    char *q = (char *)arg0 + 0x2278;
    u32 i;
    for (i = 0; i < 0xF5; i++) {
        GameList_Clear(p);
        GameList_Clear(q);
        p += 0x24;
        q += 0x24;
    }
}

extern void TeamIdList_Add(void *, void *);
extern u32 TeamIdList_GetCount(void *);
extern int fn_1_476F4C(void *);
extern void *TeamIdList_GetAt(void *, u32);
extern int TeamIdList_RemoveLast(void *);
extern void TeamIdList_Swap(void *, int, int);
/* Shuffles a list of teams. */
void TeamList_Shuffle(void *arg0, void *arg1, u32 arg2) {
    u8 list[0x120];
    s32 it;
    s32 end;
    u32 i;
    u32 r;
    TeamIdList_Create(list);
    for (TeamList_GetFirst(&it, arg1); TeamList_GetEnd(&end, arg1), TeamList_ArePositionsDifferent(&it, &end); TeamList_AdvancePosition(&it)) {
        TeamIdList_Add(list, TeamList_GetTeamAtPosition(&it));
    }
    TeamList_Clear(arg1);
    for (i = 0; i < arg2; i++) {
        if (fn_1_476F4C(list)) {
            TeamIdList_Destroy(list, -1);
            return;
        }
        r = Random_GetBelowSafe(TeamIdList_GetCount(list));
        TeamList_Add(arg1, TeamIdList_GetAt(list, r));
        TeamIdList_Swap(list, r, TeamIdList_GetCount(list) - 1);
        TeamIdList_RemoveLast(list);
    }
    TeamIdList_Destroy(list, -1);
}

int GameList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 GameList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *GameList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

int GameList_DestroyLink(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void* SeasonFileLoader_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void UpdateTask_Create(void *);
extern void *lbl_1_data_154D78[];
void *SeasonFileLoader_New(void *arg0) {
    void *p = Memory_New(0x3C);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_154D78);
        *(s32 *)((u8 *)p + 0x38) = 0;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *Engine_GetFiles(void);
extern void FileLoader_ReleaseList(void *, void *);
extern s32 FileLoader_AreLoaded(void *, void *);
#pragma cplusplus on
extern "C" void SeasonFileLoader_Update(Obj60A7B0 *arg0) {
    (arg0->*((Obj60A7B0Fn *)gSeasonFileLoaderSteps)[arg0->state])();
}
#pragma cplusplus reset

void SeasonFileLoader_End(void *arg0) {
    FileLoader_ReleaseList(Engine_GetFiles(), ((u8 *)gSeasonFileIds));
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
}

void SeasonFileLoader_Idle(void) {}

extern void FileLoader_RequestList(void *, void *);
void SeasonFileLoader_RequestFiles(void *arg0) {
    FileLoader_RequestList(Engine_GetFiles(), ((u8 *)gSeasonFileIds));
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
}

void SeasonFileLoader_WaitFiles(void *arg0) {
    if (FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)gSeasonFileIds)) != 0) {
        *(s32 *)((u8 *)arg0 + 0x38) = 0;
    }
}

void SeasonFileLoader_ReleaseFiles(void *arg0) {
    FileLoader_ReleaseList(Engine_GetFiles(), ((u8 *)gSeasonFileIds));
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
}

void SeasonFileLoader_Load(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
}

extern void ModeMatch_Create(void *);
extern void *lbl_1_data_154DB8[];
s32 SeasonFileLoader_IsLoading(s32 *arg0) {
    s32 v = arg0[0x38 / 4];
    s32 r = 1;
    if (v != 1 && v != 2) {
        r = 0;
    }
    return r;
}

void SeasonFileLoader_Unload(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 3;
}

/* Prepares the part that answers a match about the season being played. */
void *SeasonMatch_Create(void *arg0) {
    ModeMatch_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_154DB8);
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void ModeMatch_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
/* Puts away the part that joins a match with the season. */
extern "C" void *SeasonMatch_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        V60A970 *obj = *(V60A970 **)((u8 *)arg0 + 0x1C);
        *(void **)arg0 = ((u8 *)lbl_1_data_154DB8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x1C) = 0;
        }
        ModeMatch_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void fn_1_60AA08(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

extern void* Season_RefreshTeamCards(void*);
void* SeasonMatch_RefreshTeamCards(void* arg0, void* arg1) {
    return Season_RefreshTeamCards(arg1);
}

extern void *SeasonStats_LoadTeam(void *, void *, s32);
extern s32 fn_1_268A50(void *);
extern s32 MatchTeam_GetSeasonTeam(void *);
/* Passes the result of the match to the season and follows the series with the same rival. */
void SeasonMatch_StoreScore(void *arg0, void *arg1, void *arg2) {
    SeasonStats_LoadTeam(*(void **)((u8 *)arg0 + 0x1C), arg1, 0);
    SeasonStats_LoadTeam(*(void **)((u8 *)arg0 + 0x1C), arg2, 1);
    if (fn_1_268A50(arg0) != 0) {
        s32 a = MatchTeam_GetSeasonTeam(arg2);
        HeadToHead_UpdateStreak(MatchTeam_GetSeasonTeam(arg1), a);
    }
}

extern void Season_MarkPlayed(void *);
extern void SeasonStats_StoreTie(void *, void *, void *);
extern void SeasonStats_StoreRoster(void *, void *, void *, void *);
/* Tells whether the match counts for the statistics: all but the All-Star Game. */
s32 SeasonMatch_CountsForStats(void) {
    s32 a = ((s32 (*)(void))Season_GetToday)();
    return Season_IsRuleDay(Season_GetCalendar(), 1, a) == 0;
}

extern u32 Season_AreMilestonesOff(void);
extern int Season_IsUserTeam(void *);
void* Season_GetCalendar(void);
void fn_1_60AAE4(void) { Season_IsRegularSeason(Season_GetCalendar()); }

/* Stores in the season a match that ended without a winner. */
void SeasonMatch_StoreTie(void *arg0, void *arg1, void *arg2) {
    Season_MarkPlayed(arg1);
    Season_MarkPlayed(arg2);
    SeasonStats_StoreTie(*(void **)((u8 *)arg0 + 0x1C), arg1, arg2);
}

void Season_SetTeamPlayed(s32);
/* Notes that both teams have played today and stores the result. */
void SeasonMatch_StoreTeams(void *arg0, void *arg1, void *arg2, void *arg3) {
    Season_SetTeamPlayed(MatchTeam_GetSeasonTeam(arg1));
    Season_SetTeamPlayed(MatchTeam_GetSeasonTeam(arg2));
    SeasonStats_StoreRoster(*(void **)((u8 *)arg0 + 0x1C), arg1, arg2, arg3);
}

extern void SeasonStats_StoreMatch(void *, void *, void *, void *);
extern void *Season_GetGameRecorder(void);
/* Stores a finished match in the season: who played, statistics of players and teams, and condition. */
void SeasonMatch_Store(void *arg0, void *arg1, void *arg2, void *arg3) {
    Season_MarkPlayed(arg1);
    Season_MarkPlayed(arg2);
    Season_SetTeamPlayed(MatchTeam_GetSeasonTeam(arg1));
    Season_SetTeamPlayed(MatchTeam_GetSeasonTeam(arg2));
    SeasonStats_StoreMatch(*(void **)((u8 *)arg0 + 0x1C), arg1, arg2, arg3);
    if (((struct V60ABE0A *)arg0)->vf24() != 0) {
        ((struct V60ABE0B *)Season_GetGameRecorder())->vf08(arg1, arg2);
    }
}

/* Tells which of a stretch of events is today, from 1. */
s32 Season_GetEventNumber(void *arg0, s32 arg1, s32 arg2) {
    s32 n = ((s32 (*)(void))Season_GetToday)();
    s32 i;
    for (i = arg1; i <= arg2; i++) {
        if (Season_IsEventDay(Season_GetCalendar(), i, n) != 0) {
            return i - arg1 + 1;
        }
    }
    return 0;
}

extern s32 Season_IsPostseason(void *);
extern void Season_WriteRegularSeasonCards(void *);
/* Tells which game of its postseason round is today. */
s32 SeasonMatch_GetSeriesGame(void *arg0, s32 arg1) {
    switch (arg1) {
    case 3:
        return Season_GetEventNumber(arg0, 0, 4);
    case 4:
        return Season_GetEventNumber(arg0, 5, 0xB);
    case 5:
        return Season_GetEventNumber(arg0, 0xC, 0x12);
    }
    return 0;
}
#pragma opt_optimizecontrolflow off
void *lbl_1_data_154CF0[3] = { 0, 0, (void *)ScheduleMaker_Destroy };
void *lbl_1_data_154CFC[3] = { 0, 0, (void *)GameList_Destroy };
void *lbl_1_data_154D08[6] = {
    0, 0, (void *)GameList_DestroyGameLink, (void *)GameList_GetPrevLink, (void *)GameList_GetNextLink, (void *)GameList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_154D20[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
s32 gSeasonFileIds[4] = { 3066, 3023, 0, 0 };
void *gSeasonFileLoaderSteps[12] = {
    0, (void *)0xffffffff, (void *)SeasonFileLoader_Idle, 0, (void *)0xffffffff, (void *)SeasonFileLoader_RequestFiles, 0, (void *)0xffffffff,
    (void *)SeasonFileLoader_WaitFiles, 0, (void *)0xffffffff, (void *)SeasonFileLoader_ReleaseFiles
};
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_154D78[8] = {
    0, 0, (void *)SeasonFileLoader_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonFileLoader_Update, (void *)SeasonFileLoader_End, 0
};


/* Tells what kind of match is today's: opening, All-Star, interleague, natural rivals, a round of the postseason,
   spring, tiebreaker or an ordinary one. */
s32 SeasonMatch_GetKind(s32 arg0, s32 a1, s32 a2) {
    extern s32 Season_IsRuleDay(void *, s32, s32);
    extern s32 Season_GetRivalry(s32, s32);
    s32 x, r, t;
    x = ((s32 (*)(void))Season_GetToday)();
    t = Season_GetPhaseAt(Season_GetCalendar(), x);
    if (t == 0) goto c0;
    if (t == 1) goto c1;
    if (t == 2) goto c2;
    if (t == 3) goto c3;
    if (t == 4) goto c4;
    if (t == 7) goto c7;
    goto def;
c0:
    r = 0x2c;
    if (a1 == Season_GetUserTeam()) r = a1;
    else if (a2 == Season_GetUserTeam()) r = a2;
    if (r != 0x2c && Team_IsFirstGame(r, x) != 0) return 0;
    if (Season_IsRuleDay(Season_GetCalendar(), 1, x) != 0) return 1;
    
    x = Team_GetLeague(a2); t = ((s32 (*)(s32))Team_GetLeague)(a1); if (t != x) {
        switch (Season_GetRivalry(a1, a2)) {
        case 0: return 7;
        case 1: return 8;
        case 2: return 9;
        case 3: return 0xa;
        case 4: return 0xb;
        case 5: return 0xc;
        case 6: return 0xd;
        case 7: return 0xe;
        default: return 2;
        }
    }
    goto def;
c1: return 0xf;
c2: return 3;
c3: return 4;
c4: return 5;
c7: return 6;
def:
    return 0x12;
}
#pragma opt_optimizecontrolflow reset


/* Tells whether the match can show the notices of marks reached by the players of a team. */
s32 SeasonMatch_ShowsMilestones(s32 arg0, void *arg1) {
    s32 id = ((s32 (*)(void))Season_GetToday)();
    if (Season_AreMilestonesOff() != 0) {
        return 0;
    }
    if (Season_IsUserTeam((void *)MatchTeam_GetSeasonTeam(arg1)) == 0) {
        return 0;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 0, id) == 0) {
        return 0;
    }
    return Season_IsRuleDay(Season_GetCalendar(), 1, id) == 0;
}

/* Tells whether a team of the season keeps the name and uniform of its club. */
s32 SeasonMatch_IsOwnClub(s32 arg0, u32 arg1) {
    void *r;
    if (arg1 > 0x1f) {
        return 0;
    }
    r = Season_GetArrangeRecord(arg1);
    if (r == 0) {
        return 1;
    }
    return Arrange_IsTeamUnedited(r);
}

extern void* lbl_1_bss_20788[];
/* Clears the note of which teams have already played today. */
void Season_ClearTeamsPlayed(void) {
    lbl_1_bss_20788[0] = 0;
}

/* Notes that a team has already played today. */
void Season_SetTeamPlayed(s32 arg0) {
    if (Season_IsTeamPlace((void *)arg0) != 0) {
        *(u32 *)lbl_1_bss_20788 |= 1 << arg0;
    }
}

/* Tells whether today is a day of the regular season, for the match. */
s32 Season_IsRegularSeasonDay(void) {
    s32 a = ((s32 (*)(void))Season_GetToday)();
    return Season_IsInPeriod(Season_GetCalendar(), 0, a);
}

/* Tells whether a match is between leagues in the regular season. */
s32 Season_IsInterleagueGame(s32 arg0, s32 arg1) {
    if (Season_IsRegularSeasonDay() != 0) {
        if (Team_GetLeague(arg0) != Team_GetLeague(arg1)) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether the match of today is the All-Star Game. */
s32 Season_IsAllStarGame(void) {
    if (((s32 (*)(void))Season_IsRegularSeasonDay)() != 0) {
        s32 a = ((s32 (*)(void))Season_GetToday)();
        return Season_IsRuleDay(Season_GetCalendar(), 1, a);
    }
    return 0;
}

/* Tells whether today is played in the first round of the postseason. */
void Season_IsFirstRoundGame(void) {
    s32 a = ((s32 (*)(void))Season_GetToday)();
    Season_IsInPeriod(Season_GetCalendar(), 2, a);
}

/* Tells whether today is played in the league championships. */
void Season_IsChampionshipGame(void) {
    s32 a = ((s32 (*)(void))Season_GetToday)();
    Season_IsInPeriod(Season_GetCalendar(), 3, a);
}

/* Tells whether today is played in the World Series. */
void Season_IsWorldSeriesGame(void) {
    s32 a = ((s32 (*)(void))Season_GetToday)();
    Season_IsInPeriod(Season_GetCalendar(), 4, a);
}

/* Tells whether today is a spring training game. */
void Season_IsSpringGame(void) {
    s32 a = ((s32 (*)(void))Season_GetToday)();
    Season_IsInPeriod(Season_GetCalendar(), 7, a);
}

/* Tells whether today is in the days of the tiebreakers. */
void Season_IsTiebreakerGame(void) {
    s32 a = ((s32 (*)(void))Season_GetToday)();
    Season_IsInPeriod(Season_GetCalendar(), 1, a);
}

extern s32 Leaders_IsPlayerIn(s32, s32, s32);
s32 Leaders_IsAverageLeader(s32 arg0, s32 arg1) {
    return Leaders_IsPlayerIn(0, arg0, arg1);
}

s32 Leaders_IsHomeRunLeader(s32 arg0, s32 arg1) {
    return Leaders_IsPlayerIn(1, arg0, arg1);
}

s32 Leaders_IsRbiLeader(s32 arg0, s32 arg1) {
    return Leaders_IsPlayerIn(2, arg0, arg1);
}

/* Tells whether a batter leads his league in average, home runs and runs batted in. */
s32 Player_HasTripleCrown(s32 arg0, s32 arg1) {
    s32 a = Leaders_IsAverageLeader(arg0, arg1);
    s32 b = Leaders_IsRbiLeader(arg0, arg1);
    s32 c = Leaders_IsHomeRunLeader(arg0, arg1);
    if (a != 0 && b != 0 && c != 0) {
        return 1;
    }
    return 0;
}

extern u32 Player_GetSeasonAverage(s32);
extern u32 Player_GetSeasonHomeRuns(s32);
extern u32 Player_GetSeasonSteals(s32);
/* Tells whether a pitcher leads his league in three statistics. */
s32 Player_HasPitchingCrown(s32 arg0, s32 arg1) {
    s32 a = Leaders_IsPlayerIn(4, arg0, arg1);
    s32 b = Leaders_IsPlayerIn(5, arg0, arg1);
    s32 c = Leaders_IsPlayerIn(6, arg0, arg1);
    if (a != 0 && b != 0 && c != 0) {
        return 1;
    }
    return 0;
}

s32 fn_1_60B3E4(void) { return 0; }

s32 fn_1_60B3EC(s32 arg0, s32 arg1) {
    return Leaders_IsPlayerIn(9, arg0, arg1);
}

/* Tells whether a batter has 30 home runs, 30 steals and an average of .300. */
s32 Player_Has3030Season(s32 arg0) {
    u32 a = Player_GetSeasonAverage(arg0);
    u32 b = Player_GetSeasonHomeRuns(arg0);
    u32 c = Player_GetSeasonSteals(arg0);
    if (b >= 30 && c >= 30 && a >= 300) {
        return 1;
    }
    return 0;
}

/* Tells whether a batter has 40 home runs, 40 steals and an average of .300. */
s32 Player_Has4040Season(s32 arg0) {
    u32 a = Player_GetSeasonAverage(arg0);
    u32 b = Player_GetSeasonHomeRuns(arg0);
    u32 c = Player_GetSeasonSteals(arg0);
    if (b >= 40 && c >= 40 && a >= 300) {
        return 1;
    }
    return 0;
}

/* Writes in the records of all the players the numbers shown on their cards. */
void Season_RefreshCardStats(void) {
    u32 n = Season_CountTeams();
    s32 *p = Season_GetTeamList();
    u32 i;
    for (i = 0; i < n; i++) {
        Season_RefreshTeamCards((void *)*p);
        p++;
    }
    Season_RefreshTeamCards((void *)0x20);
}

/* Writes on a team's cards the numbers that go with the time of year. */
void *Season_RefreshTeamCards(void *arg0) {
    if (Season_IsPostseason(Season_GetCalendar()) != 0) {
        Season_WritePostseasonCards(arg0);
    } else if (Season_IsSpringTraining(Season_GetCalendar()) != 0 || ((s32 (*)(void))Season_IsTiebreakerGame)() != 0) {
        Season_ClearTeamCards(arg0);
    } else {
        ModeMatch_Get();
        Season_WriteRegularSeasonCards(arg0);
    }
}

extern void Season_ClearTeamCards(void *);
extern u16 MonthStats_GetRunsBattedIn();
extern u16 MonthStats_GetHomeRuns();
extern u16 MonthStats_GetAverage();
extern u16 MonthStats_GetEra();
extern void PackedPlayer_SetRunsBattedIn();
extern void PackedPlayer_SetHomeRuns();
extern void PackedPlayer_SetBattingAverage();
extern void PackedPlayer_SetEarnedRunAverage();
extern u8 PackedPlayer_GetMainPosition();
extern s32 fn_1_57D4D8(u16);
extern s32 Roster_GetSlot(s32, s32);
extern u16 Roster_GetSlotPlayerId();
/* Writes on a team's cards the numbers of the postseason. */
void Season_WritePostseasonCards(void *arg0) {
    s32 count = Roster_CountPlayers(arg0);
    u32 i = 0;
    while (i < count) {
        u16 id;
        void *obj;
        Roster_GetSlot((s32)arg0, i);
        id = Roster_GetSlotPlayerId();
        if (id != 0) {
            obj = PlayerTable_GetById(id);
            PackedPlayer_SetRunsBattedIn(obj, MonthStats_GetRunsBattedIn(id));
            PackedPlayer_SetHomeRuns(obj, MonthStats_GetHomeRuns(id));
            PackedPlayer_SetBattingAverage(obj, MonthStats_GetAverage(id));
            if (PackedPlayer_GetMainPosition(obj) == 1) {
                PackedPlayer_SetEarnedRunAverage(obj, MonthStats_GetEra(id));
            } else if (fn_1_57D4D8(id) != 0) {
                PackedPlayer_SetEarnedRunAverage(obj, MonthStats_GetEra(id));
            } else {
                PackedPlayer_SetEarnedRunAverage(obj, 0x3FFF);
            }
        }
        i++;
    }
}

/* Leaves blank the numbers on the cards of all the teams. */
void Season_ClearAllCards(void) {
    s32 n = Season_CountTeams();
    s32 *p = Season_GetTeamList();
    u32 i;
    for (i = 0; i < n; i++) {
        Season_ClearTeamCards((void *)*p);
        p++;
    }
}

extern void *MonthlyAward_GetPlayer(void *, s32, s32);
extern s32 WeeklyAward_GetLastWeek();
extern void *WeeklyAward_Get(s32, s32, s32);
/* Leaves blank the numbers on a team's cards. */
void Season_ClearTeamCards(void *arg0) {
    s32 count = Roster_CountPlayers(arg0);
    u32 i = 0;
    while (i < count) {
        u16 id;
        void *obj;
        Roster_GetSlot((s32)arg0, i);
        id = Roster_GetSlotPlayerId();
        if (id != 0) {
            obj = PlayerTable_GetById(id);
            PackedPlayer_SetRunsBattedIn(obj, 0);
            PackedPlayer_SetHomeRuns(obj, 0);
            PackedPlayer_SetBattingAverage(obj, 0);
            PackedPlayer_SetEarnedRunAverage(obj, 0x3FFF);
        }
        i++;
    }
}

extern s32 AwardEntry_IsPlayer(void *, s32);
void MonthlyAward_IsWinner(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    AwardEntry_IsPlayer(MonthlyAward_GetPlayer(arg0, arg1, arg2), arg3);
}

/* Tells whether a player won one of the four awards of last week. */
int WeeklyAward_WonLastWeek(void *arg0) {
    s32 a = WeeklyAward_GetLastWeek();
    s32 i, j;
    if (a == 0x19) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            if (AwardEntry_IsPlayer(WeeklyAward_Get(a, j, i), (s32)arg0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

extern void* MonthlyAward_GetRookie(void*, s32);
extern s32 AwardEntry_IsPlayer(void*, s32);
void MonthlyAward_IsRookieWinner(void* arg0, s32 arg1, s32 arg2) {
    AwardEntry_IsPlayer(MonthlyAward_GetRookie(arg0, arg1), arg2);
}

/* Puts the user's team first of the two of a match and tells whether it was the first. */
void SeasonMatch_PutUserFirst(void *arg0, void *arg1, void **arg2) {
    s32 cur;
    s32 a;
    s32 b;
    *(u8 *)(arg2 + 2) = 0;
    cur = Season_GetUserTeam();
    a = MatchTeam_GetSeasonTeam(arg0);
    b = MatchTeam_GetSeasonTeam(arg1);
    arg2[0] = 0;
    arg2[1] = 0;
    if (a == cur) {
        arg2[0] = arg0;
        arg2[1] = arg1;
        *(u8 *)(arg2 + 2) = 1;
    } else if (b == cur) {
        arg2[0] = arg1;
        arg2[1] = arg0;
    }
}

void *LeaderEntry_Init(void *arg0) {
    u8 *p = (u8 *)arg0;
    *(u16 *)p = 0;
    *(s32 *)(p + 4) = 0;
    *(s32 *)(p + 8) = 0x11;
    *(s32 *)(p + 0xC) = 0x2C;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x14) = 0;
    return arg0;
}

extern void SeasonPlayerRecord_SetPlayerId(void *, s32);
extern void *lbl_1_data_154E20[];
void LeaderEntry_Set(void *arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *p = (u8 *)arg0;
    *(u16 *)p = arg1;
    *(s32 *)(p + 4) = arg2;
    *(s32 *)(p + 8) = arg3;
    *(s32 *)(p + 0xC) = arg4;
    *(s32 *)(p + 0x10) = arg5;
    *(s32 *)(p + 0x14) = arg6;
}

/* Passes a place of the leaders to the format of the season's lists. */
void LeaderEntry_CopyTo(void *arg0, void *arg1) {
    SeasonPlayerRecord_SetPlayerId(arg1, *(u16 *)arg0);
    *(u16 *)((u8 *)arg1 + 0x1C) = *(s32 *)((u8 *)arg0 + 0x10);
}

/* Prepares the lists of leaders of both leagues in ten statistics. */
void *LeaderBoard_Create(void *arg0) {
    *(void **)arg0 = ((u32 *)lbl_1_data_154E20);
    __construct_array((u8 *)arg0 + 4, LeaderList_Create, LeaderList_Destroy, 0x620, 0x14);
    return arg0;
}

extern void *lbl_1_data_154E2C[];
extern void *LeaderList_Init(void *);
void *LeaderList_Create(void *arg0) {
    u32 *data = ((u32 *)lbl_1_data_154E2C);
    *(void **)((u8 *)arg0 + 0x61C) = data;
    LeaderList_Init(arg0);
    return arg0;
}

void *LeaderList_DestroyBase(void *, int);
extern void *LeaderBoard_Create();
void LeaderBoard_Clear(void);
extern void *gLeaderBoard[];
void *LeaderList_Destroy(register void *arg0, register int arg1);
void *LeaderList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LeaderList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Puts away the lists of leaders. */
void *LeaderBoard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 4, (void *)LeaderList_Destroy, 0x620, 0x14);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the lists of leaders, empty. */
void *LeaderBoard_New(void) {
    void *p = Memory_New(0x7AD4);
    if (p != 0) {
        p = LeaderBoard_Create();
    }
    gLeaderBoard[0] = p;
    LeaderBoard_Clear();
    return gLeaderBoard[0];
}

void* LeaderBoard_Get(void);
extern void* gLeaderBoard[];
/* Gives the lists of leaders. */
void* LeaderBoard_Get(void) { return gLeaderBoard[0]; }

/* Empties the lists of leaders. */
void LeaderBoard_Clear(void) {
    u8 *p;
    u8 *base;
    u8 *q;
    u8 *r;
    s32 i;
    s32 j;
    base = (u8 *)LeaderBoard_Get();
    p = base + 4;
    for (i = 0; i < 2; i++) {
        q = p;
        r = base;
        for (j = 0; j < 10; j++) {
            LeaderList_Reset(q);
            *(s32 *)(r + 0x7A84) = 0;
            q += 0x620;
            r += 4;
        }
        p += 0x3D40;
        base += 0x28;
    }
}
#pragma cplusplus on
extern "C" int LeaderList_Add(void *arg0, void *arg1);
extern "C" s32 Match_IsLeagueMode(...);
struct V60BC78 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24(u16);
};
extern "C" void *LeaderBoard_Get(void);
extern "C" void LeaderBoard_Clear(void);
extern "C" void PlayerRanking_Create(void *);
extern "C" void PlayerRanking_Destroy(void *, s32);
extern "C" void PlayerRanking_FillFromLeague(void *, s32);
extern "C" void PlayerRanking_FillFromLeagueModeTeams(void *);
extern "C" void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern "C" s32 PlayerRanking_GetRankedCount(void *);
extern "C" s32 PlayerRanking_GetScore(void *, s32);
extern "C" u16 PlayerRanking_GetPlayer(void *, s32);
extern "C" s32 PlayerTable_GetSavedName(u16);
extern "C" s32 PackedPlayer_GetPlateBack(void *);
extern s32 lbl_1_data_154DF8[10] ;
typedef struct { u8 b[0x620]; } L60BC78;
typedef struct {
    u8 pad0[4];
    L60BC78 list[2][10];
    s32 count[2][10];
} G60BC78;

#pragma dont_inline on
/* Works out who leads each league in ten statistics, with those tied. */
extern "C" void LeaderBoard_Fill(s32 a, s32 b) {
    s32 n;
    u8 buf[0x1ADC];
    u8 entry[0x18];
    G60BC78 *g;
    s32 i, j, m, prev, rank, l, k;
    s32 (*counts)[10];
    L60BC78 (*lists)[10];

    g = (G60BC78 *)LeaderBoard_Get();
    LeaderBoard_Clear();
    PlayerRanking_Create(buf);
    n = 0;
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        n = 2;
    } else if (((s32 (*)(void))Match_IsLeagueMode)()) {
        n = 1;
    }
    counts = g->count;
    lists = g->list;
    for (i = 0; i < n; i++) {
        for (j = 0; j < 10; j++) {
            s32 num;
            if (Match_IsSeasonMode() || Match_IsLifeMode()) {
                PlayerRanking_FillFromLeague(buf, i);
            } else if (((s32 (*)(void))Match_IsLeagueMode)()) {
                PlayerRanking_FillFromLeagueModeTeams(buf);
            }
            PlayerRanking_SortByStat(buf, lbl_1_data_154DF8[j], 0, 0);
            num = PlayerRanking_GetRankedCount(buf);
            if (num != 0) {
                s32 first = PlayerRanking_GetScore(buf, 0);
                if (j == 4 || first != 0) {
                    counts[i][j] = 0;
                    for (k = 0; k < num; k++) {
                        if (j == 4) {
                            if (first < PlayerRanking_GetScore(buf, k) && b == 0) {
                                break;
                            }
                        } else {
                            if (first > PlayerRanking_GetScore(buf, k) && b == 0) {
                                break;
                            }
                        }
                        counts[i][j]++;
                        if (a == 0 && counts[i][j] >= 3) {
                            break;
                        }
                    }
                    if (a != 0) {
                        m = counts[i][j];
                    } else {
                        m = 3;
                    }
                    if (counts[i][j] < 3) m = counts[i][j];
                    prev = -1;
                    rank = 0;
                    for (l = 0; l < m; l++) {
                        u16 id = PlayerRanking_GetPlayer(buf, l);
                        s32 s = PlayerTable_GetSavedName(id);
                        s32 u = ((V60BC78 *)Season_GetMode())->vf24(id);
                        s32 t = PackedPlayer_GetPlateBack(PlayerTable_GetById(id));
                        s32 val = PlayerRanking_GetScore(buf, l);
                        if (prev != val) {
                            rank = l + 1;
                            prev = val;
                        }
                        LeaderEntry_Set(entry, id, s, t, u, val, rank);
                        LeaderList_Add(&lists[i][j], entry);
                    }
                }
            }
        }
    }
    PlayerRanking_Destroy(buf, -1);
}
#pragma dont_inline reset
#pragma cplusplus reset


extern int LeaderList_Clear(void *);
extern void *LeaderBoard_Create();
int LeaderList_Reset(void *arg0) { return LeaderList_Clear(arg0); }

int LeaderList_Add(void *arg0, void *arg1) {
    return LeaderList_AddEntry(arg0, arg1);
}

void *LeaderList_GetEntry(void *, void *);
void *LeaderList_GetAt(void *, void *);
/* Gives one of the leaders of a league in a statistic. */
int *LeaderBoard_GetEntry(void *arg0, int arg1, int arg2) {
    char *p = (char *)LeaderBoard_Get();
    p += (int)arg0 * 0x3D40;
    p += arg1 * 0x620;
    return LeaderList_GetAt(p + 4, (void *)arg2);
}

void *LeaderList_GetAt(void *arg0, void *arg1) {
    return LeaderList_GetEntry(arg0, arg1);
}

/* Tells how many leaders a league has in a statistic. */
int LeaderBoard_GetCount(void *arg0, int arg1) {
    char *base = (char *)LeaderBoard_Get() + (int)arg0 * 0x28;
    return *(int *)(base + arg1 * 4 + 0x7A84);
}

int LeaderList_ReadCount(int *);
void LeaderList_SetPosition(void *, s32, s32);
void LeaderList_GetFirstPosition(void *, u32);
void LeaderList_GetEndPosition(void *, void *);
int LeaderList_ArePositionsDifferent(void *, void *);
void LeaderList_AdvancePosition(s32 *);
void *LeaderList_GetEntryAtPosition();
extern void NumberMap_Clear(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);
#pragma use_lmw_stmw on
/* Counts how many times a team appears among the leaders of a league. */
int LeaderBoard_CountTeamPlaces(void *arg0, int arg1) {
    int count = 0;
    int i;
    for (i = 0; i < 8; i++) {
        int n = LeaderBoard_GetCount(arg0, i);
        int j;
        for (j = 0; j < n; j++) {
            int v = LeaderBoard_GetEntry(arg0, i, j)[3];
            if (v == arg1) {
                count++;
            }
        }
    }
    return count;
}

extern void *NumberMap_Create(void *);
extern void *NumberMap_Destroy(void *, int);
extern s32 NumberMap_GetCount(void *);
#pragma use_lmw_stmw on
/* Counts the leaders of a league, or how many different players of a team are among them. */
s32 LeaderBoard_CountPlayers(int arg0, int arg1, int arg2) {
    typedef struct Team60C068 {
        s32 unk0;
        u8 rows[8][0x620];
        u8 pad[0x3D40 - 4 - 8 * 0x620];
    } Team60C068;
    u8 list[0x18];
    u8 it[8];
    u8 end[8];
    u8 out[8];
    u8 *base = (u8 *)LeaderBoard_Get();
    s32 sum = 0;
    s32 j;
    u8 *p;
    s32 i;
    if (arg2 != 0) {
        for (j = 0; j < 8; j++) {
            sum += LeaderBoard_GetCount((void *)arg0, j);
        }
        return sum;
    }
    NumberMap_Create(list);
    NumberMap_Clear(list);
    p = (u8 *)(((u32)base + 4) + arg0 * 0x3D40);
    for (i = 0; i < 8; i++, p += 0x620) {
        LeaderList_GetFirstPosition(it, (u32)p);
        LeaderList_GetEndPosition(end, p);
        for (; LeaderList_ArePositionsDifferent(it, end); LeaderList_AdvancePosition((s32 *)it)) {
            if (arg1 == ((int *)LeaderList_GetEntryAtPosition(it))[3]) {
                NumberMap_Insert(out, list, LeaderList_GetEntryAtPosition(it), LeaderList_GetEntryAtPosition(it));
            }
        }
    }
    sum = NumberMap_GetCount(list);
    NumberMap_Destroy(list, -1);
    return sum;
}
#pragma dont_inline reset

#pragma use_lmw_stmw reset

int LeaderList_ArePositionsEqual(void *, void *);
int LeaderList_ArePositionsDifferent(void *arg0, void *arg1) {
    return !LeaderList_ArePositionsEqual(arg0, arg1);
}

int LeaderList_ArePositionsEqual(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void LeaderList_GetFirstPosition(void *arg0, u32 arg1) {
    LeaderList_SetPosition(arg0, 0, arg1);
}

void LeaderList_SetPosition(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern s32 LeaderList_GetCount();
void LeaderList_GetEndPosition(void *, void *);
void LeaderList_GetEndPosition(void *arg0, void *arg1) {
    LeaderList_SetPosition(arg0, LeaderList_GetCount(arg1), (s32)arg1);
}

s32 LeaderList_GetCount(int *arg0) {
    return LeaderList_ReadCount(arg0);
}

extern void *LeaderList_FindEntry(void *, void *);
void *LeaderList_GetEntryAtPosition();
void *LeaderList_GetEntryAtPosition(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return LeaderList_FindEntry(field, value);
}

void LeaderList_AdvancePosition(s32 *arg0) {
    *arg0 += 1;
}

extern void NumberMap_Clear(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);
#pragma use_lmw_stmw on
/* Lists the players of a team who are among the leaders of a league. */
void LeaderBoard_ListTeamPlayers(int arg0, int arg1, void *arg2) {
    u8 *p;
    u8 it[8];
    u8 end[8];
    u8 out[8];
    int i;
    u8 *base = (u8 *)LeaderBoard_Get();
    NumberMap_Clear(arg2);
    p = (u8 *)(((u32)base + 4) + arg0 * 0x3D40);
    for (i = 0; i < 8; i++) {
        LeaderList_GetFirstPosition(it, (u32)p);
        LeaderList_GetEndPosition(end, p);
        for (; LeaderList_ArePositionsDifferent(it, end); LeaderList_AdvancePosition((s32 *)it)) {
            if (arg1 == ((int *)LeaderList_GetEntryAtPosition(it))[3]) {
                NumberMap_Insert(out, arg2, LeaderList_GetEntryAtPosition(it), LeaderList_GetEntryAtPosition(it));
            }
        }
        p += 0x620;
    }
}
#pragma use_lmw_stmw reset

/* Tells whether a player is among the leaders in a statistic. */
int LeaderBoard_HasPlayer(u8 *arg0, register u32 arg1, s32 arg2, s32 arg3) {
    u8 it[8];
    u8 end[8];
    register void *list;
    arg0 += arg2 * sizeof(Row60C348);
    arg0 += arg3 * sizeof(Slot60C348);
    list = ((Slot60C348 *)arg0)->data;
    LeaderList_GetFirstPosition(it, (u32)list);
    LeaderList_GetEndPosition(end, list);
    for (; LeaderList_ArePositionsDifferent(it, end); LeaderList_AdvancePosition((s32 *)it)) {
        if (arg1 == *(u16 *)LeaderList_GetEntryAtPosition(it)) {
            return 1;
        }
    }
    return 0;
}

extern void *lbl_1_data_154E38[];
void *LeaderList_InitBlock(void *);
void *LeaderList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_154E38);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LeaderList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LeaderList_Clear(void *);
void *LeaderList_DestroyBlock(void *, s32);
void *LeaderList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_154E38);
        LeaderList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LeaderList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LeaderEntry_Copy(void *, void *);
int LeaderList_AddBlock(void *);
int LeaderList_AddEntry(void *arg0, void *arg1) {
    LeaderEntry_Copy((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x18 + 12, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        LeaderList_AddBlock(arg0);
    }
    return 1;
}

void *LeaderList_FindEntry(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x18 + 12;
}

void *LeaderList_GetEntry(void *arg0, void *arg1) {
    return LeaderList_FindEntry(arg0, arg1);
}

int LeaderList_ReadCount(int* arg0) { return arg0[1]; }

int LeaderList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x60c, 1);
    if (node != 0) {
        node = LeaderList_InitBlock(node);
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

void LeaderEntry_Copy(void *__restrict dst, void *__restrict src) {
    *(u16 *)dst = *(u16 *)src;
    ((s32 *)dst)[1] = ((s32 *)src)[1];
    ((s32 *)dst)[2] = ((s32 *)src)[2];
    ((s32 *)dst)[3] = ((s32 *)src)[3];
    ((s32 *)dst)[4] = ((s32 *)src)[4];
    ((s32 *)dst)[5] = ((s32 *)src)[5];
}

void *LeaderList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x60c;
    char *p = (char *)arg0 + 0xc;
    *(void **)arg0 = ((u8 *)lbl_1_data_154E44);
    do {
        LeaderEntry_Init(p);
        p += 0x18;
    } while (p < end);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeaderList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_154E44);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Writes one stretch of the table that turns a player's value into a salary. */
void SalaryCurve_SetStretch(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[3] = arg3;
    arg0[4] = arg4;
    arg0[2] = arg2 - arg1;
    arg0[5] = arg4 - arg3;
}

s32 SalaryCurve_CalcSalary(u32 *arg0, u32 arg1) {
    u32 d = arg1 - arg0[0];
    return arg0[3] + d * arg0[5] / arg0[2];
}

extern void fn_1_583C54(void*, int);
void* fn_1_60C830(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_583C54(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Works out the salary a player is worth from his overall value, between 390,000 and 15 million dollars. */
s32 Contract_CalcSalaryByValue(void *arg0, s32 arg1) {
    s32 *d = ((s32 *)lbl_1_data_154E50);
    u32 val;
    u32 v;
    s32 i;
    v = PlayerWorth_Calc(arg0, 0, 1);
    if ((s32)v <= 0) {
        return 0x186;
    }
    val = 0x3A98;
    for (i = 0; i < 6; i++) {
        if (v <= gSalaryByValue[i].end) {
            val = gSalaryByValue[i].base + (v - gSalaryByValue[i].start) * gSalaryByValue[i].scale / gSalaryByValue[i].len;
            if (arg1 == 1) {
                val = d[2] + ((s32)val - d[0]) * (d[3] - d[2]) / (d[1] - d[0]);
            }
            Contract_RoundSalary(&val);
            break;
        }
    }
    return val;
}

#pragma cplusplus on
extern "C" int LeaderList_Clear(void *arg0) {
    V5F875C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(V5F875C **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on


/* Throws away the lists of leaders. */
extern "C" void LeaderBoard_Free(void) {
    VDel5ED *p = *(VDel5ED **)gLeaderBoard;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gLeaderBoard[0] = 0;
    }
}
#pragma cplusplus reset

const s32 lbl_1_rodata_3EDFC[1] = { 52 };
void *lbl_1_data_154DB8[16] = {
    0, 0, (void *)SeasonMatch_Destroy, (void *)SeasonMatch_ShowsMilestones, (void *)fn_1_39D5E4,
    (void *)SeasonMatch_IsOwnClub, (void *)SeasonMatch_GetKind, (void *)SeasonMatch_GetSeriesGame,
    (void *)SeasonMatch_StoreScore, (void *)SeasonMatch_CountsForStats, (void *)fn_1_60AAE4,
    (void *)SeasonMatch_Store, (void *)SeasonMatch_StoreTie, (void *)SeasonMatch_StoreTeams, (void *)SeasonMatch_RefreshTeamCards, 0
};
s32 lbl_1_data_154DF8[10] = { 15, 6, 7, 11, 35, 33, 40, 49, 67, 70 };
void *lbl_1_data_154E20[3] = { 0, 0, (void *)LeaderBoard_Destroy };
void *lbl_1_data_154E2C[3] = { 0, 0, (void *)LeaderList_Destroy };
void *lbl_1_data_154E38[3] = { 0, 0, (void *)LeaderList_DestroyBase };
void *lbl_1_data_154E44[3] = { 0, 0, (void *)LeaderList_DestroyBlock };
void *lbl_1_data_154E50[8] = {
    (void *)0x186, (void *)0x3a98, (void *)0x186, (void *)0xbb8, 0, 0, (void *)fn_1_60C830, 0
};
Seg60C888 gSalaryByValue[6];
void * gLeaderBoard[2];
void * lbl_1_bss_20788[2];
u32 lbl_1_bss_20784;
u32 lbl_1_bss_20780;
u32 lbl_1_bss_2077C;
u32 lbl_1_bss_20778;
