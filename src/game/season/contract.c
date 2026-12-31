/* Functions from 0x005C6D04 to 0x005C9C80 of ovl_main. */
#include "common.h"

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
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
struct Obj5C7114;
extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;
extern s32 LastSeason_GetHomeRuns(void *);
extern s32 LastSeason_GetRunsBattedIn(void *);
extern u32 Player_GetSeasonHomeRuns(void *);
extern u32 Player_GetSeasonRunsBattedIn(void *);
extern s32 Contract_GradeIncrease(u32, u32, s32, s32);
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
extern s32 Player_IsSeasonBattingQualified(void *);
extern s32 LastSeason_GetAtBats(void *);
extern s32 LastSeason_GetHits(void *);
extern u32 Player_GetSeasonHits(void *);
void *Season_GetMode(void);
extern s32 Team_GetLeague(s32);
u32 Player_GetSeasonAtBats(void *);
unsigned int Player_GetTeamGamesPlayed(void* arg0);
u32 Player_GetSeasonDoublePlays(void *);
u32 Player_GetSeasonWalks(void *);
u32 Player_GetSeasonBatterStrikeouts(void *);
u32 Player_GetSeasonSteals(void *);
u8 Contract_LimitGrade(u8, u8, u8);
u32 Player_GetSeasonDoubles(void *);
s32 Contract_LimitSignedGrade(s32, s32, s32);
s32 Season_GetYearIndex(void);
#pragma cplusplus on
class VCls_5D0190 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual s32 vf24(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class Cls5C9A74 {
public:
    virtual void vf08(int);
};
class Cls5C9B70 {
public:
    virtual ~Cls5C9B70();
};
#pragma cplusplus reset
extern void *lbl_1_data_150518[];
s32 *TodayParkChunk_GetAt(void *, u32);
void TodayParkEntry_Clear(void *);
s32 *TodayParkStore_GetAt(void *, u32);
int TodayParkStore_GetCount(int *);
u32 TodayParkList_GetCount(void *);
void TodayParksPanel_ShowCurrent(void *);
#pragma cplusplus on
class VObj5C9930 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14(); virtual void vf18(); virtual int vf1C(); };
#pragma cplusplus reset


extern void Memory_Delete(void *);
extern void UpdateTask_Create(void *);
extern void TeamIdList_Create(void *);
extern void TeamIdListIter_Init(void *);

extern void Memory_Delete(void *);
extern void *Season_GetUserTeam(void);
extern void *Season_GetClubId(s32);
extern s32 fn_1_5BEDF0(void *);
extern s32 Postseason_WonDivision(s32, s32, s32);
extern s32 Postseason_WonPennant(s32, s32);
extern int Postseason_IsChampion(int);
extern void Team_GetLeagueAndDivision(u32, s32 *, s32 *);
extern void Contract_SetSalary(s32, u16);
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


extern void *Memory_New(s32);
#pragma cplusplus on
class Obj5C7278 {
public:
    virtual void vf08();
    virtual void vf0C();
};
#pragma cplusplus reset


#pragma cplusplus on
class Obj5C96F8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *);
};
#pragma cplusplus reset


extern void AskingSalaryBase_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void AskingSalaryBase_Init(void *);
extern void *lbl_1_data_1504B0[];
extern void TeamIdList_Empty(void *);
extern s32 Season_CountTeams(void);
extern void TeamIdList_Add(void *, s32 *);
extern void TeamIdList_Begin(void *, void *);
extern void TeamIdListIter_Assign(void *, void *);
extern void ContractRenewal_New(void);
extern void *ContractRenewal_Get(void);
extern void ContractRenewal_Reset();
extern void *lbl_1_data_1503F8[];
extern void *lbl_1_bss_20688[];
void *AskingSalary_Create(void *);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void Task_Start(void *, s32, s32);
extern void TeamIdList_Create(void *);
extern void TeamIdListIter_Init(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void *lbl_1_data_150398[];
extern void *lbl_1_data_150404[];
void fn_1_5C6E4C(void *);
extern void fn_1_32EB0(void *);
#pragma cplusplus on
class Obj5C6E50 {
public:
    u8 pad[0x38];
    void (Obj5C6E50::*pmf)();
};
#pragma cplusplus reset
void UpdateTask_End_4B1C(void *);
extern void *RosterPlan_GetShared(void);
extern void *TeamIdListIter_GetItem(void *);
extern void RosterPlan_LoadTeam(void *, s32, s32);
extern void ContractRenewal_PrepareTeam(void *, s32);
extern void *lbl_1_data_1503A4[];
extern void *lbl_1_data_1503B0[];
extern void *lbl_1_data_1503BC[];
extern void *lbl_1_data_1503E0[];
extern void *lbl_1_data_1503EC[];
extern void TeamIdList_End(void *, void *);
extern void *TeamIdListIter_Next(void *);
extern int TeamIdListIter_AreDifferent(void *, void *);
extern void RosterPlan_DestroyShared(void);
extern void ContractRenewal_Free(void);
extern void AskingSalaryBase_Close(void);
extern void AskingSalaryBase_Open(void);
#pragma cplusplus on
class Obj5C72F0 {
public:
    virtual ~Obj5C72F0();
};
#pragma cplusplus reset
#pragma dont_inline on
void *ContractRenewalTask_Create(Obj5C7114 *arg0) {
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_150404);
    arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_150398);
    TeamIdList_Create(arg0->list44);
    TeamIdListIter_Init(arg0->teamIter);
    arg0->running = 0;
    return arg0;
}

void *RosterCheck_Destroy_5C6D74(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TeamIdList_Destroy((u8 *)arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Starts the winter work in which the teams of the machine renew contracts, one team after another. */
void *Contract_CreateRenewalTask(void *arg0) {
    void *p = Memory_New(0x170);
    if (p != 0) p = ContractRenewalTask_Create(p);
    if (p != 0) {
        Task_Start(p, (s32)arg0, -1);
        fn_1_5C6E4C(p);
    }
    return p;
}

void fn_1_5C6E4C(void *arg0) {
}

extern void fn_1_32EB0(void *);
extern void *TeamIdListIter_GetItem(void *);
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_LoadTeam(void *, s32, s32);
extern void ContractRenewal_PrepareTeam(void *, s32);
extern void *lbl_1_data_1503A4[];
extern void *lbl_1_data_1503B0[];
#pragma cplusplus on
extern "C" void ContractRenewalTask_Update(Obj5C6E50 *arg0) {
    fn_1_32EB0(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset
void fn_1_5C6E8C(void *arg0) {
    UpdateTask_End_4B1C(arg0);
}

void fn_1_5C6E90(void) {
}

void ContractRenewalTask_LoadTeam(Obj5C7114 *arg0) {
    s32 r31 = *(s32 *)TeamIdListIter_GetItem(arg0->teamIter);
    if (r31 == (s32)Season_GetUserTeam()) {
        RosterPlan_LoadTeam(RosterPlan_GetShared(), r31, 0);
        r31 = (s32)TeamIdListIter_GetItem(arg0->teamIter);
        ContractRenewal_PrepareTeam(ContractRenewal_Get(), *(s32 *)r31);
        arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1503A4);
    } else {
        RosterPlan_LoadTeam(RosterPlan_GetShared(), r31, 0);
        arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1503B0);
    }
}

void ContractRenewalTask_CalcAskingSalaries(Obj5C7114 *arg0) {
    s32 *r31 = (s32 *)TeamIdListIter_GetItem(arg0->teamIter);
    ContractRenewal_PrepareTeam(ContractRenewal_Get(), *r31);
    arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1503BC);
}

extern void ContractRenewal_RenewTeam(u8 *, s32);
extern void *lbl_1_data_1503C8[];
void ContractRenewalTask_RenewTeam(Obj5C7114 *arg0) {
    s32 *r31 = (s32 *)TeamIdListIter_GetItem(arg0->teamIter);
    ContractRenewal_RenewTeam(ContractRenewal_Get(), *r31);
    arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1503C8);
}

extern void ContractRenewal_ReleaseTeam(void *, s32);
extern void *lbl_1_data_1503D4[];
void ContractRenewalTask_ReleaseTeam(Obj5C7114 *arg0) {
    s32 *r31 = (s32 *)TeamIdListIter_GetItem(arg0->teamIter);
    ContractRenewal_ReleaseTeam(ContractRenewal_Get(), *r31);
    arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1503D4);
}

void ContractRenewalTask_NextTeam(Obj5C7114 *arg0) {
    s32 tmp[4];
    TeamIdList_End(tmp, arg0->list44);
    if (TeamIdListIter_AreDifferent(TeamIdListIter_Next(arg0->teamIter), tmp)) {
        arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1503E0);
    } else {
        RosterPlan_DestroyShared();
        ContractRenewal_Free();
        arg0->running = 0;
        arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1503EC);
    }
}

#pragma dont_inline reset

void ContractRenewalTask_Start(Obj5C7114 *arg0) {
    s32 i;
    s32 n;
    s32 tmp[4];
    s32 idx;
    TeamIdList_Empty(arg0->list44);
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        idx = i;
        TeamIdList_Add(arg0->list44, &idx);
    }
    TeamIdList_Begin(tmp, arg0->list44);
    TeamIdListIter_Assign(arg0->teamIter, tmp);
    arg0->running = 1;
    ContractRenewal_New();
    ContractRenewal_Get();
    ContractRenewal_Reset();
    arg0->vec38 = *(fn_1_1B812C_vec *)((u8 *)lbl_1_data_1503F8);
}

u8 ContractRenewalTask_IsRunning(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x16C);
}

void *AskingSalary_Create(void *arg0) {
    AskingSalaryBase_Init(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_1504B0);
    M2C_FIELD(arg0, u16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u16 *, 0x10) = 0;
    return arg0;
}

s32 AskingSalary_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AskingSalaryBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" Obj5C7278 *AskingSalary_Open(void) {
    if (lbl_1_bss_20688[0] != 0) {
        return (Obj5C7278 *)lbl_1_bss_20688[0];
    }
    Obj5C7278 *p = (Obj5C7278 *)Memory_New(0x14);
    if (p != 0) {
        p = (Obj5C7278 *)AskingSalary_Create(p);
    }
    lbl_1_bss_20688[0] = p;
    if (p != 0) {
        p->vf0C();
    }
    return (Obj5C7278 *)lbl_1_bss_20688[0];
}
#pragma cplusplus reset
#pragma dont_inline reset
void* AskingSalary_Get(void);
extern void* lbl_1_bss_20688[];
void* AskingSalary_Get(void) { return lbl_1_bss_20688[0]; }

#pragma cplusplus on
extern "C" void AskingSalary_Close(void) {
    AskingSalaryBase_Close();
    Obj5C72F0 *p = (Obj5C72F0 *)lbl_1_bss_20688[0];
    if (p != 0) {
        delete p;
        lbl_1_bss_20688[0] = 0;
    }
}
#pragma cplusplus reset

extern void Contract_ApplyRaise(void *, u32, s32 *, s16 *);
void Contract_CalcRaise(void *, s32, s32 *, s16 *);
void fn_1_5C7344(void) {
    AskingSalaryBase_Open();
}

extern u16 Contract_GetSalary(void *);
extern u8 Player_GetProYearsById(void *);
extern s16 AskingSalary_CalcPerformanceRate(void *, void *);
extern void Contract_SetNextSalary(void *, void *);
extern int Math_LimitRange(int, int, int);
/* Works out the salary a player asks for next year and stores it. */
void Contract_CalcAskingSalary(u8 *arg0, s32 arg1) {
    *(s16 *)(arg0 + 4) = arg1;
    *(s32 *)(arg0 + 0xC) = Contract_GetSalary((void *)(u16)arg1);
    if (Player_GetProYearsById((void *)arg1) == 0) {
        *(s16 *)(arg0 + 0x10) = AskingSalary_CalcPerformanceRate(arg0, (void *)*(u16 *)(arg0 + 4));
        Contract_ApplyRaise((void *)*(u16 *)(arg0 + 4), *(s32 *)(arg0 + 0xC), (s32 *)(arg0 + 8), (s16 *)(arg0 + 0x10));
    } else {
        Contract_CalcRaise((void *)*(u16 *)(arg0 + 4), *(s32 *)(arg0 + 0xC), (s32 *)(arg0 + 8), (s16 *)(arg0 + 0x10));
    }
    *(s32 *)(arg0 + 8) = Math_LimitRange((Season_GetYearIndex() + 1) * 10 + 0x186, *(s32 *)(arg0 + 8), 0x7530);
    Contract_SetNextSalary((void *)*(u16 *)(arg0 + 4), (void *)(u16)*(s32 *)(arg0 + 8));
}

extern u16 Contract_GetNextSalary(void *);
extern void Contract_SetTeamDays(void *, int);
extern int Contract_GetSeasonsToServiceDays(void *, int);
/* Puts the new salary of a player in force. */
void Contract_ApplyNextSalary(void *arg0) {
    Contract_SetSalary((s32)arg0, Contract_GetNextSalary(arg0));
    Contract_SetTeamDays(arg0, 0);
}

int Contract_GetSeasonsTo3Years(void *arg0) {
    return Contract_GetSeasonsToServiceDays(arg0, 0x204);
}

int Contract_GetSeasonsTo6Years(void *arg0) {
    return Contract_GetSeasonsToServiceDays(arg0, 0x408);
}

int Contract_GetSeasonsToServiceDays(void *arg0, int arg1) {
    u16 v = Contract_GetServiceTime();
    int d;
    int q;
    if ((u32)v >= (u32)arg1) {
        return 0;
    }
    d = arg1 - v;
    q = d / 172;
    if (d % 172 > 0) {
        q++;
    }
    return q;
}

/* Raise boost when crossing 3 (x1.75) or 6 (x1.20) years of service, then
   scale it by the current-salary band table (gSalaryRaises). */
extern u16 Contract_GetPastServiceTime(void *);
extern s32 Contract_HasBigRaiseAt3Years(void *);
extern s32 gSalaryRaises[];
extern s32 lbl_1_data_150498[];
extern s32 PlayerWorth_Interpolate(s32 *, s32 *, s32 *, s32 *, s32 *, int);
#pragma function_align 4
/* Makes a player's raise bigger or smaller by his time in the majors and by how much he already earns. */
void Contract_ScaleRaise(void *arg0, s32 arg1, s16 *arg2) {
    s32 mult = 100;
    u16 service = Contract_GetServiceTime(arg0);
    u32 start = Contract_GetPastServiceTime(arg0);
    s32 i;
    s32 *row;
    s32 scale;
    if (service >= 0x204 && start < 0x204) {
        if (Contract_HasBigRaiseAt3Years(arg0)) {
            mult = 175;
        }
    } else if (service >= 0x408 && start < 0x408) {
        mult = 120;
    }
    if (*arg2 >= 100) {
        *arg2 = (*arg2 - 100) * mult / 100 + 100;
    }
    row = gSalaryRaises;
    scale = 100;
    for (i = 0; i < (*(s32 *)lbl_1_data_150498); i++, row += 4) {
        if (arg1 >= row[0] && arg1 <= row[1]) {
            scale = PlayerWorth_Interpolate(&row[0], &row[1], &row[2], &row[3], &arg1, 0);
            break;
        }
    }
    if (*arg2 >= 100) {
        *arg2 = (*arg2 - 100) * scale / 100 + 100;
    }
}
#pragma function_align reset

/* Turns very small raises or cuts into at least five percent. */
void Contract_RoundRaise(s16 *arg0) {
    s16 v = *arg0;
    if ((u16)(v - 0x65) <= 3) {
        *arg0 = 0x69;
    } else if ((u16)(v - 0x60) <= 3) {
        *arg0 = 0x5f;
    }
}

extern s16 Contract_CalcBatterRaise(void *);
extern s16 Contract_CalcPitcherRaise(void *);
extern void Contract_ApplyRaise(void *, u32, s32 *, s16 *);
extern void PlayerTable_GetById();
extern u8 PackedPlayer_GetOrigin(void);
/* Rounds a salary down to tens of thousands of dollars. */
void Contract_RoundSalary(u32 *arg0) {
    *arg0 = (*arg0 / 10) * 10;
}

void Contract_CalcRaise(void *arg0, s32 arg1, s32 *arg2, s16 *arg3) {
    if ((u8)Contract_GetYears(arg0) == 0) {
        if (PlayerTable_IsFielder(arg0) != 0) {
            *arg3 = Contract_CalcBatterRaise(arg0);
        } else {
            *arg3 = Contract_CalcPitcherRaise(arg0);
        }
    } else {
        *arg2 = arg1;
        *arg3 = 100;
        return;
    }
    Contract_ApplyRaise(arg0, arg1, arg2, arg3);
}

s32 Contract_HasBigRaiseAt3Years(void *arg0) {
    u8 r;
    PlayerTable_GetById();
    r = PackedPlayer_GetOrigin();
    if (r == 1 || (u8)(r + 250) <= 1) {
        return 1;
    }
    return 0;
}

extern u32 lbl_1_data_150428[];
extern s32 PlayerWorth_Interpolate(s32 *, s32 *, s32 *, s32 *, s32 *, int);
extern s32 Math_LimitTop(s32, s32);
/* Keeps down the salary of a player who has not yet been three years in the majors. */
void Contract_LimitYoungSalary(void *arg0, u32 arg1, u32 *arg2) {
    u16 id = Contract_GetServiceTime(arg0);
    u32 limit;
    s32 f;
    s32 a;
    s32 b;
    s32 e;
    s32 g;
    if (id < 0x204) {
        limit = lbl_1_data_150428[(u32)id / 172];
        if (arg1 > limit && *arg2 > limit) {
            g = *arg2;
            e = arg1;
            b = arg1;
            f = arg1 * 120 / 100;
            a = limit;
            *arg2 = PlayerWorth_Interpolate(&a, &b, &e, &f, &g, 0);
        } else {
            *arg2 = Math_LimitTop(*arg2, limit);
        }
    }
}

/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on
void Contract_ApplyRaise(void *arg0, u32 arg1, s32 *arg2, s16 *arg3) {
    u32 v;
    Contract_ScaleRaise(arg0, arg1, arg3);
    Contract_RoundRaise(arg3);
    v = 0;
    if (*arg3 < 0) {
        v = arg1 * 50 / 100;
    } else {
        v = arg1 * *arg3 / 100;
    }
    Contract_LimitYoungSalary(arg0, arg1, &v);
    Contract_RoundSalary(&v);
    if (v > 30000) {
        *arg3 = (30000 - arg1) * 100 / arg1;
        *arg2 = 30000;
    } else if (v < 390) {
        *arg3 = (390 - arg1) * 100 / arg1;
        *arg2 = 390;
    } else {
        *arg2 = v;
    }
}
#pragma dont_inline reset

/* Batter raise percent: sum of the season stat grades, adjusted by
   Contract_CalcTeamRate (mirrored around 100 when the sum is negative), then
   Contract_ScaleByAtBats, bonuses, and the cap curve with rating range +-400. */
extern s8 Contract_GradeAtBats(void *);
extern s8 Contract_GradeHits(void *);
extern s8 Contract_GradeHomeRuns(void *);
extern s8 Contract_GradeRunsBattedIn(void *);
extern s8 Contract_GradeAverage(void *);
extern u8 Contract_GradeDoubles(void *);
extern u8 Contract_GradeTriples(void *);
extern u8 fn_1_5C7F74(void *);
extern u8 Contract_GradeSacrificeBunts(void *);
extern u8 Contract_GradeSacrificeFlies(void *);
extern u8 Contract_GradeSteals(void *);
extern s8 fn_1_5C8058(void *);
extern s8 fn_1_5C80D4(void *);
extern s8 Contract_GradeFielding(void *);
extern s8 fn_1_5C8250(void *);
extern s32 Contract_CalcTeamRate(void *, s16);
extern s32 Contract_ScaleByAtBats(void *, s32);
extern u8 Contract_CalcAwardBonus(void *);
extern u8 Contract_CalcBatterTitleBonus(s32);
extern s16 Contract_CalcRaiseFromScore(u32, s16, s32, s32);
s16 Contract_CalcBatterRaise(void *arg0) {
    s16 total;
    s8 r;
    s32 v;
    total = Contract_GradeAtBats(arg0);
    total += Contract_GradeHits(arg0);
    total += Contract_GradeHomeRuns(arg0);
    total += Contract_GradeRunsBattedIn(arg0);
    total += Contract_GradeAverage(arg0);
    total += Contract_GradeDoubles(arg0);
    total += Contract_GradeTriples(arg0);
    total += fn_1_5C7F74(arg0);
    total += Contract_GradeSacrificeBunts(arg0);
    total += Contract_GradeSacrificeFlies(arg0);
    total += Contract_GradeSteals(arg0);
    total += fn_1_5C8058(arg0);
    total += fn_1_5C80D4(arg0);
    total += Contract_GradeFielding(arg0);
    total += fn_1_5C8250(arg0);
    r = Contract_CalcTeamRate(arg0, total);
    if (total < 0) {
        s8 mirrored = (s8)(100 - r) + 100;
        if (r >= 100) {
            mirrored = 100 - (s8)(r - 100);
        }
        r = mirrored;
    }
    v = Contract_ScaleByAtBats(arg0, (s16)(total * r / 100));
    v += Contract_CalcAwardBonus(arg0);
    v += Contract_CalcBatterTitleBonus((s32)arg0);
    return Contract_CalcRaiseFromScore(Contract_GetSalary(arg0), (s16)v, 400, -400);
}

extern s32 Player_IsSeasonPitchingQualified(void *);
extern s32 Contract_CalcStarterScore(void *);
extern s32 RosterPlan_GetRole(void *, void *);
extern s32 Contract_CalcRelieverScore(void *);
extern u8 Contract_CalcAwardBonus(void *);
extern u8 Contract_CalcPitcherTitleBonus(void *);
extern s16 Contract_CalcRaiseFromScore(u32, s16, s32, s32);
s16 Contract_CalcPitcherRaise(void *arg0) {
    s32 r31;
    s32 r30;
    if (Player_IsSeasonPitchingQualified(arg0) != 0) {
        r31 = Contract_CalcStarterScore(arg0);
        r30 = 0x15E;
    } else if (RosterPlan_GetRole(RosterPlan_GetShared(), arg0) == 15) {
        r31 = Contract_CalcStarterScore(arg0);
        r30 = 0x15E;
    } else {
        r31 = Contract_CalcRelieverScore(arg0);
        r30 = 0x172;
    }
    r31 = r31 + Contract_CalcAwardBonus(arg0);
    r31 = r31 + Contract_CalcPitcherTitleBonus(arg0);
    return Contract_CalcRaiseFromScore(Contract_GetSalary(arg0), (s16)r31, r30, -0x15E);
}

s8 Contract_GradeAtBats(void *arg0) {
    s32 a = LastSeason_GetAtBats(arg0);
    u32 b = Player_GetSeasonAtBats(arg0);
    s8 r = Contract_GradeIncrease(a, b, (s16)lbl_1_data_150420, (s16)lbl_1_data_150424);
    if (Player_IsSeasonBattingQualified(arg0) != 0) {
        r += 10;
    }
    return r;
}

s8 Contract_GradeHits(void *arg0) {
    s32 a = LastSeason_GetHits(arg0);
    u32 b = Player_GetSeasonHits(arg0);
    s8 r = Contract_GradeIncrease(a, b, (s16)lbl_1_data_150420, (s16)lbl_1_data_150424);
    if (b >= 190) {
        r += 10;
    }
    return r;
}

s8 Contract_GradeHomeRuns(void *arg0) {
    s32 a = LastSeason_GetHomeRuns(arg0);
    u32 b = Player_GetSeasonHomeRuns(arg0);
    s8 r = Contract_GradeIncrease(a, b, (s16)lbl_1_data_150420, (s16)lbl_1_data_150424);
    if (b >= 40) {
        r += 10;
    }
    return r;
}

s8 Contract_GradeRunsBattedIn(void *arg0) {
    s32 a = LastSeason_GetRunsBattedIn(arg0);
    u32 b = Player_GetSeasonRunsBattedIn(arg0);
    s8 r = Contract_GradeIncrease(a, b, (s16)lbl_1_data_150420, (s16)lbl_1_data_150424);
    if (b >= 110) {
        r += 10;
    }
    return r;
}

s32 LastSeason_GetAverage(void *);
u32 Player_GetSeasonAverage(void *);
s32 Contract_GradeDifference(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
static const u8 raiseRate5C7E00[5] = { 90, 95, 100, 105, 110 };
static const u8 cutRate5C7E00[5] = { 110, 105, 100, 95, 90 };
s8 Contract_GradeAverage(void *arg0) {
    s32 a = LastSeason_GetAverage(arg0);
    u32 b = Player_GetSeasonAverage(arg0);
    s8 r;
    if (b == 0) {
        return -50;
    }
    r = Contract_GradeDifference(a, b, (s16)lbl_1_data_150420, (s16)lbl_1_data_150424);
    if (Player_IsSeasonBattingQualified(arg0) != 0) {
        if ((f32)Player_GetSeasonAverage(arg0) >= 0.31f) {
            r += 10;
        }
    }
    return r;
}

u8 Contract_GradeDoubles(void *arg0) {
    u32 v = Player_GetSeasonDoubles(arg0);
    return Contract_LimitGrade((u8) (v > 10 ? (v - 10) >> 2 : 0), 0, 10);
}

#pragma dont_inline on
u8 Contract_LimitGrade(u8 a, u8 lo, u8 hi) {
    if (a < lo) {
        return lo;
    }
    if (a > hi) {
        return hi;
    }
    return a;
}
#pragma dont_inline reset

u32 Player_GetSeasonTriples(void *);
u8 Contract_GradeTriples(void *arg0) {
    u32 v = Player_GetSeasonTriples(arg0);
    return Contract_LimitGrade((u8) (v > 10 ? 10 : v), 0, 10);
}

u8 fn_1_5C7F74(void *arg0) {
    u32 v = Player_GetSeasonWalks(arg0);
    return Contract_LimitGrade((u8) (v > 20 ? (v - 20) / 3 : 0), 0, 30);
}

extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;
s32 LastSeason_GetHomeRuns(void *);
s32 LastSeason_GetRunsBattedIn(void *);
u32 Player_GetSeasonHomeRuns(void *);
u32 Player_GetSeasonRunsBattedIn(void *);
u32 Player_GetSeasonSacrificeBunts(void *);
u32 Player_GetSeasonSacrificeFlies(void *);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeSacrificeBunts(void *arg0) {
    return Contract_LimitGrade((Player_GetSeasonSacrificeBunts(arg0) >> 1) & 0xFF, 0, 10);
}

u8 Contract_GradeSacrificeFlies(void *arg0) {
    return Contract_LimitGrade((u8)Player_GetSeasonSacrificeFlies(arg0), 0, 10);
}

u8 Contract_GradeSteals(void *arg0) {
    return Contract_LimitGrade((Player_GetSeasonSteals(arg0) >> 1) & 0xFF, 0, 30);
}

s8 fn_1_5C8058(void *arg0) {
    u32 a = Player_GetSeasonWalks(arg0);
    u32 b = Player_GetSeasonBatterStrikeouts(arg0);
    return Contract_LimitSignedGrade((s16)((a - b) >> 1), -50, 20);
}

#pragma dont_inline on
s32 Contract_LimitSignedGrade(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < arg1) {
        return arg1;
    }
    if (arg0 > arg2) {
        return arg2;
    }
    return arg0;
}
#pragma dont_inline reset

s8 fn_1_5C80D4(void *arg0) {
    u32 temp = Player_GetSeasonAtBats(arg0);
    u32 v = Player_GetSeasonDoublePlays(arg0) * 1000 / temp;
    s16 r = v - v * 2;
    if (r < -50) {
        r = -50;
    }
    return r;
}

extern int Player_CalcSeasonFieldingPercentage(u32);
extern u32 Player_SumSeasonGamesAtPositions(s32);
extern u8 PlayerTable_GetMainPosition(void *);
__declspec(section ".rodata") static u16 limits5C8138[8] = { 0x2BF, 0x36A, 0x1B0, 0x16A, 0x276, 0xF9, 0xF9, 0xF9 };
s8 Contract_GradeFielding(void *arg0) {
    u16 tab[8];
    const u16 *p = limits5C8138;
    s16 delta;
    u8 kind;
    u32 n, lim;
    tab[0] = *p++;
    tab[1] = *p++;
    tab[2] = *p++;
    tab[3] = *p++;
    tab[4] = *p++;
    tab[5] = *p++;
    tab[6] = *p++;
    tab[7] = *p;
    delta = (1000 - Player_CalcSeasonFieldingPercentage((u32)arg0)) * -1;
    kind = PlayerTable_GetMainPosition(arg0);
    n = Player_SumSeasonGamesAtPositions((s32)arg0);
    lim = tab[kind - 1];
    if (n < lim) {
        u8 pct = n * 100 / lim;
        if (pct < 50) {
            pct = 50;
        }
        delta = delta * 100 / pct;
    }
    if (delta < -50) {
        delta = -50;
    }
    return delta;
}

unsigned int fn_1_5C822C(unsigned int* arg0);
unsigned int fn_1_5C822C(unsigned int* arg0) {
    return (arg0[1] >> 12) & 0x3FF;
}

unsigned int fn_1_5C8238(unsigned int* arg0);
unsigned int fn_1_5C8238(unsigned int* arg0) { return (arg0[1] >> 2) & 0x3FF; }

extern u32 fn_1_5C8244(void*);
u32 fn_1_5C8244(void *arg0) { return (*(u32 *)arg0 >> 12) & 0x3FF; }

s8 fn_1_5C8250(void *arg0) {
    s32 Player_IsSeasonBattingQualified(void *);
    u32 Player_GetSeasonOps(void *);
    s8 r = 0;
    if (Player_IsSeasonBattingQualified(arg0) != 0) {
        u32 t = Player_GetSeasonOps(arg0);
        r = t > 700 ? (t - 700) / 10 : 0;
        if (r > 30) {
            r = 30;
        }
    }
    return r;
}

s32 Contract_ScaleByAtBats(void *arg0, s32 arg1) {
    s32 Player_IsSeasonBattingQualified(void *);
    if (arg1 > 0 && Player_IsSeasonBattingQualified(arg0) == 0) {
        u32 d = (u16)(Player_GetTeamGamesPlayed(arg0) * 31 / 10);
        u8 r = Player_GetSeasonAtBats(arg0) * 100 / d;
        if (r < 20) {
            r = 20;
        }
        return (s16)(arg1 * r / 100);
    }
    return arg1;
}
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s16 Contract_ScaleByInnings(void *arg0, s32 arg1);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
int Player_GetSeasonPitchingGames();
extern u32 LastSeason_GetStarts(s32 arg0);
u32 Player_GetSeasonGamesStarted(u16);
unsigned int Player_GetSeasonOuts(void* arg0);
extern u32 LastSeason_GetWins(s32 arg0);
s32 Player_GetSeasonWins(u16);
extern u32 LastSeason_GetLosses(s32 arg0);
u32 Player_GetSeasonLosses(u16);
extern u32 LastSeason_GetEra(u32 arg0);
void *Player_GetSeasonEra(void *);
extern int fn_1_60E4F8(s32 arg0);
extern u32 fn_1_60E5EC(s32 arg0);
extern u32 fn_1_60E73C(s32 arg0);
extern u32 LastSeason_GetStrikeoutsPerNine(s32 arg0);
extern void Player_GetSeasonStrikeouts(void);
u8 fn_1_5C8E08(void);
u8 fn_1_5C8E3C(void);
s32 fn_1_5C8DE4(void);
extern u32 LastSeason_GetSaves(s32 arg0);
u32 Player_GetSeasonSaves(u16);
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s16 Contract_ScaleByInnings(void *arg0, s32 arg1);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s16 Contract_ScaleByInnings(void *arg0, s32 arg1);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
s32 Contract_CalcStarterScore(void *self) {
    s32 flag;
    s32 a;
    u32 b;
    s32 y;
    s32 x;
    s32 rate;
    s32 score;
    s32 v;
    f32 f = 0.0f;
    flag = A(Player_GetSeasonPitchingGames)(self);
    a = A(LastSeason_GetStarts)(self);
    b = A(Player_GetSeasonGamesStarted)(self);
    v = Contract_GradeIncrease(a, b, D0, D1);
    if (b >= 30) v = (s16)(v + 5);
    if (b >= 35) v = (s16)(v + 10);
    b = (u32)A(Player_GetSeasonOuts)(self) / 3;
    if (b >= 200) v = (s16)(v + 5);
    if (b >= 230) v = (s16)(v + 10);
    a = A(LastSeason_GetWins)(self);
    x = A(Player_GetSeasonWins)(self);
    y = A(LastSeason_GetLosses)(self);
    A(Player_GetSeasonLosses)(self);
    v += Contract_GradeTenfoldChange(a - y, x - y, D0, D1);
    v += (u8)Contract_GradeWins(self, x);
    a = A(LastSeason_GetEra)(self);
    y = A(Player_GetSeasonEra)(self);
    f = (u32)A(Player_GetSeasonEra)(self);
    if (flag != 0) v = (s16)(v + Contract_GradeDecrease(a, y, D0, D1));
    if (Player_IsSeasonPitchingQualified(self) != 0) {
        if (f < 350.0f) v = (s16)(v + 5);
        if (f < 300.0f) v = (s16)(v + 5);
        if (f < 250.0f) v = (s16)(v + 5);
        if (f < 200.0f) v = (s16)(v + 10);
    }
    a = A(fn_1_60E4F8)(self);
    y = Player_CalcSeasonAverageAgainst(self);
    f = (u32)Player_CalcSeasonAverageAgainst(self);
    if (flag != 0) v = (s16)(v + Contract_GradeDecrease(a, y, D0, D1));
    if (Player_IsSeasonPitchingQualified(self) != 0 && f < 0.3f) v = (s16)(v + 10);
    a = A(fn_1_60E5EC)(self);
    y = Player_CalcSeasonWalksPerNine(self);
    f = (u32)Player_CalcSeasonWalksPerNine(self);
    if (flag != 0) v = (s16)(v + Contract_GradeDecrease(a, y, D0, D1));
    if (Player_IsSeasonPitchingQualified(self) != 0 && f < 2.0f) v = (s16)(v + 10);
    a = A(fn_1_60E73C)(self);
    y = Player_CalcSeasonHomeRunsPerNine(self);
    if (flag != 0) v = (s16)(v + Contract_GradeDecrease(a, y, D0, D1));
    a = A(LastSeason_GetStrikeoutsPerNine)(self);
    y = Player_GetSeasonStrikeoutsPerNine(self);
    if (flag != 0) v = (s16)(v + Contract_GradeIncrease(a, y, D0, D1));
    v += (u8)Contract_GradeStrikeouts((u32)self, A(Player_GetSeasonStrikeouts)(self));
    v += (u8)((s32 (*)(void *))fn_1_5C8E08)(self);
    v += (u8)((s32 (*)(void *))fn_1_5C8E3C)(self);
    v += (u8)((s32 (*)(void *))fn_1_5C8DE4)(self);
    a = A(LastSeason_GetSaves)(self);
    y = A(Player_GetSeasonSaves)(self);
    v += Contract_GradeIncrease(a, y, 0, 20);
    v += (u8)Contract_GradeSaves((u32)self, y);
    if (flag == 0) v = -350;
    rate = Contract_CalcTeamRate(self, v);
    score = (s16)v;
    score = score * (u8)rate / 100;
    return ((s32 (*)(void *, s32))Contract_ScaleByInnings)(self, (s16)score);
}
#undef A
#undef D0
#undef D1
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
s16 Contract_ScaleByGames(u16 arg0, s32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#pragma use_lmw_stmw on
s32 Player_CalcSeasonWalksPerNine(void *);
s32 Player_CalcSeasonAverageAgainst(void *);
s32 Player_CalcSeasonHomeRunsPerNine(void *);
s32 Player_GetSeasonStrikeoutsPerNine(void *);
s32 Player_IsSeasonPitchingQualified(void *);
s32 Contract_CalcTeamRate(void *arg0, s16 arg1);
s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
u8 Contract_GradeWins(void *arg0, u32 arg1);
u8 Contract_GradeSaves(u32 arg0, u32 arg1);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1);
s16 Contract_ScaleByGames(u16 arg0, s32 arg1);
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
s32 LastSeason_GetGamesPitched();
#pragma use_lmw_stmw on
s32 Contract_CalcRelieverScore(void *self) {
    s32 v;
    u32 flag;
    s32 a;
    s32 b;
    s32 y;
    s32 x;
    s32 rate;
    s32 score;
    flag = A(Player_GetSeasonPitchingGames)(self);
    v = Contract_GradeIncrease(A(LastSeason_GetGamesPitched)(self), flag, D0, D1);
    if (flag >= 60) v = (s16)(v + 10);
    if (flag >= 70) v = (s16)(v + 10);
    if (flag >= 80) v = (s16)(v + 10);
    a = A(LastSeason_GetWins)(self);
    x = A(Player_GetSeasonWins)(self);
    y = A(LastSeason_GetLosses)(self);
    A(Player_GetSeasonLosses)(self);
    v += Contract_GradeTenfoldChange(a - y, x - y, 0, 10);
    v += (u8)Contract_GradeWins(self, x);
    a = A(LastSeason_GetSaves)(self);
    y = A(Player_GetSeasonSaves)(self);
    v += Contract_GradeIncrease(a, y, D0, D1);
    v += (u8)Contract_GradeSaves((u32)self, y);
    a = A(LastSeason_GetEra)(self);
    y = A(Player_GetSeasonEra)(self);
    if (flag != 0) v = (s16)(v + Contract_GradeDecrease(a, y, D0, D1));
    a = A(fn_1_60E4F8)(self);
    y = Player_CalcSeasonAverageAgainst(self);
    if (flag != 0) v = (s16)(v + Contract_GradeDecrease(a, y, D0, D1));
    a = A(fn_1_60E5EC)(self);
    y = Player_CalcSeasonWalksPerNine(self);
    if (flag != 0) v = (s16)(v + Contract_GradeDecrease(a, y, D0, D1));
    a = A(fn_1_60E73C)(self);
    y = Player_CalcSeasonHomeRunsPerNine(self);
    if (flag != 0) v = (s16)(v + Contract_GradeDecrease(a, y, D0, D1));
    a = A(LastSeason_GetStrikeoutsPerNine)(self);
    y = Player_GetSeasonStrikeoutsPerNine(self);
    if (flag != 0) v = (s16)(v + Contract_GradeIncrease(a, y, D0, D1));
    v += (u8)Contract_GradeStrikeouts((u32)self, A(Player_GetSeasonStrikeouts)(self));
    a = A(LastSeason_GetStarts)(self);
    y = A(Player_GetSeasonGamesStarted)(self);
    v += Contract_GradeIncrease(a, y, 0, 10);
    v += (u8)((s32 (*)(void *))fn_1_5C8E08)(self);
    v += (u8)((s32 (*)(void *))fn_1_5C8E3C)(self);
    v += (u8)((s32 (*)(void *))fn_1_5C8DE4)(self);
    if (flag == 0) v = -370;
    rate = Contract_CalcTeamRate(self, v);
    score = (s16)v;
    score = score * (u8)rate / 100;
    return ((s32 (*)(void *, s32))Contract_ScaleByGames)(self, (s16)score);
}
#pragma use_lmw_stmw reset
#undef A
#undef D0
#undef D1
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


s32 Contract_GradeTenfoldChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return Contract_LimitSignedGrade((s16)((arg1 - arg0) * 10), arg2, arg3);
}

s32 Contract_GradeDecrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s16 r = 0;
    if (arg0 == 0) {
        arg0 = 1;
    }
    if (arg1 > arg0) {
        u32 v = (arg1 - arg0) * 100 / arg0;
        r = v - v * 2;
    } else if (arg1 < arg0) {
        r = (arg0 - arg1) * 100 / arg0;
    }
    return Contract_LimitSignedGrade(r, arg2, arg3);
}

unsigned int Player_GetSeasonOuts(void* arg0);
unsigned int Player_GetTeamGamesPlayed(void* arg0);
s16 Contract_ScaleByInnings(void *arg0, s32 arg1) {
    u8 r = 100;
    if (arg1 > 0 && Player_IsSeasonPitchingQualified(arg0) == 0) {
        u32 d = (u16)Player_GetTeamGamesPlayed(arg0);
        r = Player_GetSeasonOuts(arg0) / 3 * 100 / d;
        if (r < 20) {
            r = 20;
        }
    }
    return arg1 * r / 100;
}

s16 Contract_ScaleByGames(u16 arg0, s32 arg1) {
    u8 r = 100;
    if (arg1 > 0) {
        u32 v = Player_GetSeasonPitchingGames(arg0);
        if (v < 32) {
            r = v * 100 >> 5;
            if (r < 20) {
                r = 20;
            }
        }
    }
    return arg1 * r / 100;
}

u8 Contract_GradeWins(void *arg0, u32 arg1) {
    u8 r = 0;
    if (arg1 >= 10) {
        r = 5;
    }
    if (arg1 >= 13) {
        r += 5;
    }
    if (arg1 >= 17) {
        r += 10;
    }
    return r;
}

u8 Contract_GradeSaves(u32 arg0, u32 arg1) {
    s32 var_r31 = 0;
    u32 v;
    if (arg1 >= 0x1E) {
        var_r31 = 5;
    }
    if (arg1 >= 0x28) {
        var_r31 += 10;
    }
    if (arg1 >= 0x2D) {
        var_r31 += 10;
    }
    v = Player_GetSeasonSaveChances();
    if (v > arg1) {
        var_r31 -= v - arg1;
        if (var_r31 < 0) {
            var_r31 = 0;
        }
    }
    return var_r31;
}

extern u32 fn_1_5904A4(void);
extern u32 fn_1_590500(void);
u8 Contract_GradeStrikeouts(u32 arg0, u32 arg1) {
    u8 r = 0;
    if (arg1 >= 0x96) {
        r = 5;
    }
    if (arg1 >= 0xC8) {
        r += 10;
    }
    return r;
}

s32 fn_1_5C8DE4(void) {
    void fn_1_59031C(void);
    fn_1_59031C();
    return 50;
}

u8 fn_1_5C8E08(void) {
    u32 v = fn_1_5904A4() * 4;
    if (v > 0x19) {
        v = 0x19;
    }
    return v;
}

u8 fn_1_5C8E3C(void) {
    u32 v = fn_1_590500() * 5;
    if (v > 0x19) {
        v = 0x19;
    }
    return v;
}

#pragma cplusplus reset
s32 Contract_GradeIncrease(u32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        arg0 = arg1 * 85 / 100;
    }
    if (arg0 != 0 && arg1 != 0) {
        arg2 = Contract_LimitSignedGrade((s16)((arg1 - arg0) * 100 / arg0), arg2, arg3);
    }
    return arg2;
}
#pragma dont_inline reset
extern s32 Player_GetTitlePlace(s32, s32);
extern s32 Awards_IsWinner(s32, s32, s32);
s32 Contract_GradeDifference(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return Contract_LimitSignedGrade((s16)(arg1 - arg0), arg2, arg3);
    }
    return 0;
}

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
s16 Contract_CalcRaiseFromScore(u32 salary, s16 rating, s32 ratingMax, s32 ratingMin) {
    SalaryCurveData *data = (SalaryCurveData *)&lbl_1_data_150420;
    if (rating >= 0) {
        s16 cap;
        if (salary <= 2000) {
            cap = 500;
        } else if (salary >= 12000) {
            cap = 150;
        } else if (salary > 2000 && salary <= 4000) {
            s32 x = salary;
            cap = PlayerWorth_Interpolate(&data->lowSalary[0], &data->lowSalary[1], (s32 *)&lbl_1_rodata_3D154,
                              (s32 *)&lbl_1_rodata_3D158, &x, 0);
        } else {
            s32 x = salary;
            cap = PlayerWorth_Interpolate(&data->highSalary[0], &data->highSalary[1], (s32 *)&lbl_1_rodata_3D158,
                              (s32 *)&lbl_1_rodata_3D15C, &x, 0);
        }
        {
            s32 x1;
            s32 y1;
            s32 x;
            x = rating;
            y1 = cap;
            x1 = ratingMax;
            rating = (s16)PlayerWorth_Interpolate((s32 *)&lbl_1_rodata_3D160, &x1, (s32 *)&lbl_1_rodata_3D164, &y1, &x, 0);
        }
        if (rating > cap) {
            rating = cap;
        }
    } else {
        s32 x0;
        s32 x;
        x = rating;
        x0 = ratingMin;
        rating = (s16)PlayerWorth_Interpolate(&x0, (s32 *)&lbl_1_rodata_3D160, &data->floorRate, (s32 *)&lbl_1_rodata_3D164, &x, 0);
    }
    return rating;
}

#pragma cplusplus on
extern "C" s32 Contract_CalcTeamRate(void *arg0, s16 arg1) {
    s32 a;
    s32 b;
    s32 result;
    u8 n;
    s32 id = ((VCls_5D0190 *)Season_GetMode())->vf24((s32)arg0);

    Team_GetLeagueAndDivision(id, &a, &b);
    Season_GetYearIndex();
    if (arg1 > 0) {
        n = raiseRate5C7E00[fn_1_5BEDF0(Season_GetClubId(id))];
        if (Postseason_WonDivision(a, b, id) != 0) {
            n += 5;
        }
        if (Postseason_WonPennant(a, id) != 0) {
            n += 5;
        }
        result = n;
        if (Postseason_IsChampion(id) != 0) {
            result += 5;
        }
    } else {
        n = cutRate5C7E00[fn_1_5BEDF0(Season_GetClubId(id))];
        if (Postseason_WonDivision(a, b, id) != 0) {
            n -= 5;
        }
        if (Postseason_WonPennant(a, id) != 0) {
            n -= 5;
        }
        if (Postseason_IsChampion(id) != 0) {
            n -= 5;
        }
        result = n;
    }
    return result;
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 Postseason_IsMvp(s32);
extern "C" u8 Contract_CalcAwardBonus(void *a) {
    u8 n = 0;
    s32 v = Team_GetLeague(((VCls_5D0190 *)Season_GetMode())->vf24((s32)a));
    u32 i, j;
    if (Postseason_IsMvp((s32)a) != 0) {
        n = 0x32;
    }
    if (Awards_IsWinner(0, v, (s32)a) != 0) {
        n += 0x32;
    }
    if (Awards_IsWinner(4, v, (s32)a) != 0) {
        n += 0x14;
    }
    for (i = 0; i < 10; i++) {
        if (Awards_IsWinner(i + 5, v, (s32)a) != 0) {
            n += 0x14;
            break;
        }
    }
    for (j = 0; j < 10; j++) {
        if (Awards_IsWinner(j + 0xf, v, (s32)a) != 0) {
            n += 0x14;
            break;
        }
    }
    return n;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 Contract_CalcBatterTitleBonus(s32 arg0) {
    u8 n = 0;
    s32 v = Team_GetLeague(((VCls_5D0190 *)Season_GetMode())->vf24(arg0));
    if (Player_GetTitlePlace(arg0, 0) == 1) {
        n = 0x14;
    }
    if (Player_GetTitlePlace(arg0, 1) == 1) {
        n += 0x14;
    }
    if (Player_GetTitlePlace(arg0, 2) == 1) {
        n += 0x14;
    }
    if (Player_GetTitlePlace(arg0, 3) == 1) {
        n += 0x14;
    }
    if (Awards_IsWinner(2, v, arg0) != 0) {
        n += 0x1e;
    }
    return n;
}

extern "C" u8 Contract_CalcPitcherTitleBonus(void *a) {
    u8 n = 0;
    s32 v = Team_GetLeague(((VCls_5D0190 *)Season_GetMode())->vf24((s32)a));
    if (Player_GetTitlePlace((s32)a, 4) == 1) {
        n = 0x14;
    }
    if (Player_GetTitlePlace((s32)a, 6) == 1) {
        n += 0x14;
    }
    if (Player_GetTitlePlace((s32)a, 8) == 1) {
        n += 0x14;
    }
    if (Player_GetTitlePlace((s32)a, 7) == 1) {
        n += 0x14;
    }
    if (Awards_IsWinner(1, v, (s32)a) != 0) {
        n += 0x1e;
    }
    if (Awards_IsWinner(3, v, (s32)a) != 0) {
        n += 0x1e;
    }
    return n;
}
#pragma cplusplus reset

extern void *lbl_1_data_1504C0[];
extern void *lbl_1_data_150500[];
extern void *Pane_Create(void *);
extern void *TodayParkStore_Create(void *);
void *TodayParkList_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *Fader_Create(void *);
extern void Fader_SetForgetsAtEnd(void *, s32);
extern void *TodayParkPicture_New(void *);
extern void Pane_SetRoot(void *, s32);
extern void Pane_Destroy(void *, s32);
void *TodayParksPanel_Create(void *arg0) {
    Pane_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_1504C0);
    TodayParkList_Create((char *)arg0 + 0xE4);
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
    M2C_FIELD(arg0, s32 *, 0x308) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    return arg0;
}

void *TodayParkList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x21C) = (u32)((u8 *)lbl_1_data_150500);
    TodayParkStore_Create(arg0);
    return arg0;
}

void *TodayParkStore_Destroy(void *, int);
void *TodayParkList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        TodayParkStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *TodayParksPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_1504C0);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xDC)) {
                delete *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xDC);
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0xDC) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x304)) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x304);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x304) = 0;
        }
        TodayParkList_Destroy((u8 *)arg0 + 0xE4, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *TodayParksPanel_New(void *arg0) {
    Obj5E0628 *p = (Obj5E0628 *)Memory_New(0x310);
    if (p != 0) p = (Obj5E0628 *)TodayParksPanel_Create(p);
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void TodayParksPanel_Build(void *arg0) {
    void *p = Memory_New(0x58);
    u32 i;
    if (p != 0) p = Fader_Create(p);
    M2C_FIELD(arg0, void **, 0x304) = p;
    Fader_SetForgetsAtEnd(p, 0);
    for (i = 0; i < 2; i++) {
        void *q = TodayParkPicture_New(arg0);
        ((void **)arg0)[0x37 + i] = q;
        Pane_SetRoot(q, 0);
    }
    M2C_FIELD(arg0, Obj5C96F8 **, 0x304)->vf18(M2C_FIELD(arg0, void **, 0xE0));
}

extern void TodayParkPicture_ListToday(void *);
struct Obj5C9E40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct V5C97A4 {
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14(f32);
};
extern "C" void *fn_1_5C98B8(void *);
extern "C" s32 fn_1_5C98C0(void *);
extern "C" s32 *TodayParkList_GetAt(void *, u32);
extern "C" void TodayParkPicture_Show(void *, s32, s32);
#pragma cplusplus reset
void TodayParksPanel_ListToday(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x308) = 0;
    TodayParkPicture_ListToday((char *)arg0 + 0xE4);
}

extern const f32 lbl_1_rodata_3D16C;
#pragma dont_inline on
#pragma cplusplus on
const s32 lbl_1_rodata_3D154 = 500;
const s32 lbl_1_rodata_3D158 = 250;
const s32 lbl_1_rodata_3D15C = 150;
const s32 lbl_1_rodata_3D160 = 100;
const s32 lbl_1_rodata_3D164 = 100;

extern "C" void TodayParksPanel_ShowCurrent(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (TodayParkList_GetAt(self + 0xE4, *(u32 *)(self + 0x308))[0] != (s32)fn_1_5C98B8(*(void **)(self + 0xDC)) ||
        TodayParkList_GetAt(self + 0xE4, *(u32 *)(self + 0x308))[1] != fn_1_5C98C0(*(void **)(self + 0xDC))) {
        TodayParkPicture_Show(*(void **)(self + 0xE0), (s32)fn_1_5C98B8(*(void **)(self + 0xDC)), fn_1_5C98C0(*(void **)(self + 0xDC)));
        (*(Obj5C9E40 **)(self + 0xE0))->vf10(1);
        u32 n = *(u32 *)(self + 0x308);
        TodayParkPicture_Show(*(void **)(self + 0xDC), TodayParkList_GetAt(self + 0xE4, n)[0], n >> 1);
        (*(V5C97A4 **)(self + 0x304))->vf14(1.0f);
        (*(V5C97A4 **)(self + 0x304))->vf0C(5, 0.0f);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

void *fn_1_5C98B8(void *arg0) {
    return M2C_FIELD(arg0, void **, 0xE0);
}

s32 fn_1_5C98C0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

s32 *TodayParkList_GetAt(void *arg0, u32 arg1) {
    return TodayParkStore_GetAt(arg0, arg1);
}

void TodayParksPanel_Step(u8 *arg0) {
    if (TodayParkList_GetCount(arg0 + 0xE4) == 1 ||
        TodayParkList_GetCount(arg0 + 0xE4) > *(u32 *)(arg0 + 0x308)) {
        TodayParksPanel_ShowCurrent(arg0);
    }
    (*(s32 *)(arg0 + 0x308))++;
}

u32 TodayParkList_GetCount(void *arg0) {
    return TodayParkStore_GetCount((int *)arg0);
}

#pragma cplusplus on
extern "C" int TodayParksPanel_IsFadeDone(u8 *arg0) {
    if ((*(VObj5C9930 **)(arg0 + 0x304))->vf1C()) {
        (*(VObj5C9930 **)(arg0 + 0xE0))->vf10(0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

extern void *lbl_1_data_15050C[];
void *TodayParkStore_Create(void *);
void *TodayParkChunk_Create(void *);
void *TodayParkStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15050C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    TodayParkChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int TodayParkStore_Clear(void *);
void *TodayParkChunk_Destroy(void *, s32);
void *TodayParkStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15050C);
        TodayParkStore_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        TodayParkChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 *TodayParkStore_GetAt(void *arg0, u32 arg1) {
    return TodayParkChunk_GetAt(arg0, arg1);
}

int TodayParkStore_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int TodayParkStore_Clear(void *arg0) {
    Cls5C9A74 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Cls5C9A74 **)((char *)arg0 + 0x14);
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

void *TodayParkChunk_Create(void *arg0) {
    char *end = (char *)arg0 + 0x20c;
    char *p = (char *)arg0 + 0xc;
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_150518);
    do {
        TodayParkEntry_Clear(p);
        p += 8;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

void TodayParkEntry_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

#pragma cplusplus on
extern "C" void *TodayParkChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Cls5C9B70 *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_150518);
        p = *(Cls5C9B70 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(Cls5C9B70 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset


s32 *TodayParkChunk_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 8 + 0xc);
}

extern void Pane_Destroy(void *, s32);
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
#pragma cplusplus on
const f32 lbl_1_rodata_3D16C = 0.0f;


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


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma dont_inline reset

extern int Contract_GetYears(void *);
extern int PlayerTable_IsFielder(void *);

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
#pragma cplusplus on
extern "C" {
void *RosterPlan_GetShared(void);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


extern s32 RosterPlan_GetRole(void *, void *);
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


void * lbl_1_bss_20688[2];


#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset



extern void Screen_AttachNodeAt(void);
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
void *lbl_1_data_150398[3] = { 0, (void *)0xffffffff, (void *)fn_1_5C6E90 };
void *lbl_1_data_1503A4[3] = { 0, (void *)0xffffffff, (void *)ContractRenewalTask_NextTeam };
void *lbl_1_data_1503B0[3] = { 0, (void *)0xffffffff, (void *)ContractRenewalTask_CalcAskingSalaries };
void *lbl_1_data_1503BC[3] = { 0, (void *)0xffffffff, (void *)ContractRenewalTask_RenewTeam };
void *lbl_1_data_1503C8[3] = { 0, (void *)0xffffffff, (void *)ContractRenewalTask_ReleaseTeam };
void *lbl_1_data_1503D4[3] = { 0, (void *)0xffffffff, (void *)ContractRenewalTask_NextTeam };
void *lbl_1_data_1503E0[3] = { 0, (void *)0xffffffff, (void *)ContractRenewalTask_LoadTeam };
void *lbl_1_data_1503EC[3] = { 0, (void *)0xffffffff, (void *)fn_1_5C6E90 };
void *lbl_1_data_1503F8[3] = { 0, (void *)0xffffffff, (void *)ContractRenewalTask_LoadTeam };
void *lbl_1_data_150404[7] = {
    0, 0, (void *)RosterCheck_Destroy_5C6D74, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ContractRenewalTask_Update, (void *)fn_1_5C6E8C
};
s32 lbl_1_data_150420 = -47;
s32 lbl_1_data_150424 = 53;
u32 lbl_1_data_150428[4] = { 800, 900, 1000, 0 };
s32 gSalaryRaises[24] = {
    390, 1000, 100, 100, 1000, 5000, 100, 60, 5000, 10000, 60, 35, 10000, 15000, 35, 20, 15000, 20000, 20, 10,
    20000, 30000, 10, 5
};
s32 lbl_1_data_150498[6] = { 6, 2000, 4000, 4000, 12000, 40 };
void *lbl_1_data_1504B0[4] = { 0, 0, (void *)AskingSalary_Destroy, (void *)fn_1_5C7344 };
void *lbl_1_data_1504C0[16] = {
    0, 0, (void *)TodayParksPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TodayParksPanel_Build
};
void *lbl_1_data_150500[3] = { 0, 0, (void *)TodayParkList_Destroy };
void *lbl_1_data_15050C[3] = { 0, 0, (void *)TodayParkStore_Destroy };
void *lbl_1_data_150518[4] = { 0, 0, (void *)TodayParkChunk_Destroy, 0 };
