/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
extern s32 Season_GetUserTeam(void);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void Memory_Delete(void *);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
extern void fn_1_6842E4(void *);
extern void Season_SetupLeague(void *);
void fn_1_6D2E70(void);
void SeasonAlternateSystemMenu_ClearEntered(u8 *);
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
#pragma cplusplus on
struct VObj6CF604 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct P6D2794 { u8 pad[0x50]; s32 (P6D2794::*pm)(); };
#pragma cplusplus reset
typedef struct { s32 x, y, z; } Tri32;
extern void Season_GetModeData(void *);
extern void SeasonDataBase_Update(void *);
extern void fn_1_63AE48(void *);
extern void *SeasonDataBase_Create(void *);
extern void SeasonData_Clear(void *);
extern void *lbl_1_data_1630D4[];
extern s32 SeasonWork_StepStartGenerator(u8 *);
extern s32 SeasonWork_StepWaitGenerator(u8 *);
extern s32 SeasonWork_StepGeneratePlayers(u8 *);
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);

s32 Season_GetUserTeam(void);
extern s32 Finance_GetMoney(void *);

#pragma cplusplus on
extern "C" void *Memory_NewInHeap(s32, s32);
#pragma cplusplus reset
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, s32);
extern void *SeasonPracticeManager_Get(void);
extern void SeasonPracticeManager_Load();
extern void SeasonAutoPractice_Open(void);
extern s32 Roster_CountPlayers(void);
extern s32 fn_1_107A00(s32, s32, s32);
extern void SeasonPractice_SetupNewPlayer(u16);
extern void SeasonAutoPractice_Close(void);
extern void Arrange_ClearBackups(void);
extern u8 *Arrange_GetBackupTeam(void);
extern void Arrange_SetEditedSlot(void);

extern int memset();

#pragma dont_inline on

#pragma dont_inline reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Resource ids of the contract offer dialog (pack 0x8E1), indexed by mode (0/1). */
typedef struct DlgIds6C4E80 {
    void *unk00[8];
    void *layouts[4];   /* 0x20 */
    void *frame[2];     /* 0x30 */
    void *frameA[4];    /* 0x38: [mode * 2 + n] */
    void *frameB[4];    /* 0x48: [mode * 2 + n], also the stat row group names */
    void *unk58[4];
    void *unk68[10];
    void *cursor[4];    /* 0x90 */
    void *titles[2];    /* 0xA0 */
    void *spinNames[2]; /* 0xA8: salary, years */
    void *digits[4];    /* 0xB0 */
} DlgIds6C4E80;
extern "C" void *lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

/* Layout position read from the pack (SeasonLayout_GetPicturePosition / SeasonLayout_GetGridCellPosition). */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos6C4E80;

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */
extern Entry3B550 gSeasonShopItemPictures[46];
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern Entry3B550 gSeasonShopItemPictures[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
static inline void Put6C9D9C(void *q, u32 v) {
    *(u32 *)((char *)*(void **)((char *)q + 0x18) + *(s32 *)((char *)q + 0xc) * 4 + 0xc) = v;
}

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

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 1
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define PL(n) (self + (n) * 0xe4 + 0xbc)

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#undef PL

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#define Q (self + 0x48)
#define SE(n) Sound_PlayEffect(Engine_GetSound(), n)

#undef Q
#undef SE

extern "C" {
}

#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6D0950 { s32 a[4]; } __attribute__((aligned(16)));

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void *SeasonWork_Create(void *);
extern void fn_1_63AC80(void);
extern void SeasonPracticeManager_Open(void);
extern void *gSeasonWorkData[2];

#pragma inline_depth(8)

#pragma inline_depth(0)

#pragma cplusplus on

extern "C" void *SeasonWork_New(void *arg0) {
    void *p = Memory_NewInHeap(0x119888, 1);
    if (p != 0) {
        p = SeasonWork_Create(p);
    }
    Task_Start(p, arg0, -1);
    ((VObj6CF604 *)p)->vf20();
    return p;
}
#pragma cplusplus reset

Unk8003E330* SeasonPlayerTables_Create(Unk8003E330* arg0);
void SeasonWork_CreateParts(void *arg0) {
    Unk8003E330 *p;
    fn_1_63AC80();
    SeasonPracticeManager_Open();
    p = Memory_New(0x30);
    if (p != 0) {
        p = SeasonPlayerTables_Create(p);
    }
    *(Unk8003E330 **)((u8 *)arg0 + 0x44) = p;
    gSeasonWorkData[0] = (u8 *)arg0 + 0x5C;
}

extern void PlayerTables_Create(void*);
extern u8 lbl_1_data_160060[32];
Unk8003E330* SeasonPlayerTables_Create(Unk8003E330* arg0) { PlayerTables_Create(arg0); arg0->unk0 = lbl_1_data_160060; return arg0; }

/* Gives all that Season mode keeps of the game being played. */
void Season_GetData(void *arg0) { Season_GetModeData(arg0); }

typedef struct { s32 delta, index; s32 (*function)(u8 *); } LoadState6D2660; /* pointer to a member function */
LoadState6D2660 firstState_6D2660 = { 0, -1, SeasonWork_StepStartGenerator };
void *SeasonWork_Create(void *arg0)
{
    SeasonDataBase_Create(arg0);
    *(void ***)arg0 = lbl_1_data_1630D4;
    *(LoadState6D2660 *)((u8 *)arg0 + 0x50) = firstState_6D2660;
    SeasonData_Clear((u8 *)arg0 + 0x5C);
    return arg0;
}

void *SeasonWork_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonData_Destroy((u8 *)arg0 + 0x5C, -1);
        SeasonDataBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonDataBase_Release(void *);
void SeasonPracticeManager_Close(void *);
void SeasonWork_End(void *arg0) {
    SeasonPracticeManager_Close(arg0);
    SeasonDataBase_Release(arg0);
}

void SeasonWork_Update(void *arg0) { SeasonDataBase_Update(arg0); }

void SeasonWork_ResetArrangeBackup(void *);
void fn_1_63ADCC(void *);
void fn_1_6D2760(void *arg0) {
    fn_1_63ADCC(arg0);
    SeasonWork_ResetArrangeBackup(arg0);
}

#pragma cplusplus on
extern "C" void fn_1_63AE48(void *);
extern "C" void SeasonWork_UpdateSetup(P6D2794 *arg0)
{
    if ((arg0->*(arg0->pm))()) {
        fn_1_63AE48(arg0);
    }
}
#pragma cplusplus reset
LoadState6D2660 secondState_6D27D8 = { 0, -1, SeasonWork_StepWaitGenerator };
s32 SeasonWork_StepStartGenerator(u8 *arg0) {
    extern s32 SeasonExpansionRoster_StartPlayerGenerator(void *);
    if (SeasonExpansionRoster_StartPlayerGenerator(arg0) != 0) {
        *(LoadState6D2660 *)(arg0 + 0x50) = secondState_6D27D8;
        return 0;
    }
    return 1;
}

LoadState6D2660 thirdState_6D2834 = { 0, -1, SeasonWork_StepGeneratePlayers };
s32 SeasonWork_StepWaitGenerator(u8 *arg0) {
    extern s32 PlayerGenerator_IsInstanceReady(void *);
    if (PlayerGenerator_IsInstanceReady(arg0) != 0) {
        *(LoadState6D2660 *)(arg0 + 0x50) = thirdState_6D2834;
    }
    return 0;
}

s32 SeasonWork_StepGeneratePlayers(u8 *arg0) {
    extern void SeasonExpansionRoster_GeneratePlayers(void *);
    extern u8 __ptmf_null[12];
    SeasonExpansionRoster_GeneratePlayers(arg0);
    *(Tri32 *)(arg0 + 0x50) = *(Tri32 *)__ptmf_null;
    return 1;
}

void fn_1_6D28D4(void *arg0) {
    extern void SeasonDataBase_StepMarkLoaded(void *);
    SeasonDataBase_StepMarkLoaded(arg0);
}

extern void SeasonDataBase_DescribeParts(void *);
extern void SeasonWork_DescribeSizes(void *, s32);
void SeasonWork_DescribeParts(void *arg0) {
    SeasonDataBase_DescribeParts(arg0);
    SeasonWork_DescribeSizes(arg0, 1);
}
struct W6D2910 { s32 x; };
extern void fn_1_63B798(struct W6D2910 *, f32);
extern void fn_1_63B7A0(struct W6D2910 *, f32, const char *);
extern void fn_1_63B7B0(struct W6D2910 *, f32, const char *);
void SeasonWork_DescribeSizes(void *arg0, s32 arg1) {
    struct W6D2910 w;
    fn_1_63B798(&w, 1153064.0f);
    fn_1_63B7A0(&w, 1153160.0f, "\x83\x56\x81\x5B\x83\x59\x83\x93\x83\x5A\x81\x5B\x83\x75\x83\x66\x81\x5B\x83\x5E");
    fn_1_63B7A0(&w, 96.0f, "\x83\x56\x81\x5B\x83\x59\x83\x93\x83\x8D\x81\x5B\x83\x68\x89\xE6\x96\xCA\x97\x70\x83\x66\x81\x5B\x83\x5E");
    fn_1_63B7A0(&w, 1153064.0f, "\x83\x56\x81\x5B\x83\x59\x83\x93\x83\x8F\x81\x5B\x83\x4E\x83\x66\x81\x5B\x83\x5E");
    if (arg1 != 0) {
        fn_1_63B7B0(&w, 264.0f, "CommonData");
        fn_1_63B7B0(&w, 88560.0f, "SeasonSeriesData");
        fn_1_63B7B0(&w, 3896.0f, "PlayoffData");
        fn_1_63B7B0(&w, 35520.0f, "TeamData");
        fn_1_63B7B0(&w, 296736.0f, "m_PlayerData");
        fn_1_63B7B0(&w, 40464.0f, "SeasonPlayerData");
        fn_1_63B7B0(&w, 11264.0f, "SeasonRosterData");
        fn_1_63B7B0(&w, 4000.0f, "SeasonRosterDataFA");
        fn_1_63B7B0(&w, 269760.0f, "PlayerStatsData");
        fn_1_63B7B0(&w, 222552.0f, "SeasonPlayerStatsData");
        fn_1_63B7B0(&w, 11032.0f, "SeriesData");
        fn_1_63B7B0(&w, 37760.0f, "SuccessiveRecordData");
        fn_1_63B7B0(&w, 896.0f, "CommonTeamStats");
        fn_1_63B7B0(&w, 3712.0f, "SeasonTeamStats");
        fn_1_63B7B0(&w, 1152.0f, "TradeData");
        fn_1_63B7B0(&w, 28.0f, "ModeData");
        fn_1_63B7B0(&w, 28.0f, "UserMemorialData");
    }
}

/* Prepares a new game of Season mode: expansion teams, league and the points of the user's players. */
void Season_SetupNewGame(void *arg0) {
    fn_1_6842E4(arg0);
    Season_SetupLeague(arg0);
    ((void (*)(void *))fn_1_6D2E70)(arg0);
    ((void (*)(void))Season_GetData)();
    ((void (*)(void))SeasonAlternateSystemMenu_ClearEntered)();
}

extern void SeasonPracticeManager_Clear(void *);
void SeasonAlternateSystemMenu_ClearEntered(u8 *arg0) {
    *(u32 *)(arg0 + 0x47EFC) &= ~0x20000000;
}

void fn_1_6D2B04(void) {
    SeasonDataBase_AfterLoad();
    SeasonPracticeManager_Clear(SeasonPracticeManager_Get());
    SeasonPracticeManager_Load(SeasonPracticeManager_Get(), 0);
}

typedef struct SlotDate6D2B38 {
    u16 year;
    u8 month, day, hour, minute, second;
} SlotDate6D2B38;
typedef struct SlotSummary6D2B38 {
    s32 league;
    s32 division;
    s32 clubId;
    u32 unkC_a : 12;
    u32 unkC_b : 10;
    u32 unkC_c : 10;
    s32 unk10;
    s32 unk14;
    s32 money;
    s32 payroll;
    u32 unk20_a : 4;
    u32 unk20_year : 11;
    u32 unk20_month : 7;
    u32 unk20_day : 7;
    u32 unk20_pad : 3;
    u32 unk24_hour : 7;
    u32 unk24_minute : 7;
    u32 unk24_second : 7;
    u32 unk24_pad : 11;
    u8 unk28[0x38];
} SlotSummary6D2B38;
extern s32 Clock_GetDate(void *);
extern void SeasonSaveSummary_Clear(void *);
extern void Season_GetUserPlace(s32 *, s32 *);
extern void Roster_CountByLevel(s32, s32 *, s32 *);
extern s32 Season_IsArrangePlace(s32);
extern void *Season_GetArrangeRecord(s32);
extern s32 Arrange_IsTeamUnedited();
extern s32 Season_GetClubId(s32);
extern void *Season_GetCalendar(void);
extern u32 Season_GetYear(void *);
extern u32 Season_GetMonth(void *);
extern u32 Season_GetDayOfMonth(void *);
extern s32 Finance_CalcPayroll(void);
extern s32 Team_GetDivisionPlace(s32);
void SeasonWork_FillSave(u8 *arg0, u8 *arg1) {
    SlotDate6D2B38 date;
    SlotSummary6D2B38 sum;
    s32 team = Season_GetUserTeam();
    void *teamData;
    Clock_GetDate(&date);
    SeasonSaveSummary_Clear(&sum);
    Season_GetUserPlace(&sum.league, &sum.division);
    Roster_CountByLevel(team, &sum.unk10, &sum.unk14);
    if (Season_IsArrangePlace(team) != 0) {
        teamData = Season_GetArrangeRecord(team);
        if (Arrange_IsTeamUnedited() != 0) {
            sum.clubId = Season_GetClubId(team);
        } else {
            sum.clubId = 0x21;
        }
        memcpy(sum.unk28, teamData, 0x38);
    } else {
        sum.clubId = Season_GetClubId(team);
        memset(sum.unk28, 0, 0x38);
    }
    sum.unkC_a = Season_GetYear(Season_GetCalendar());
    sum.unkC_b = Season_GetMonth(Season_GetCalendar());
    sum.unkC_c = Season_GetDayOfMonth(Season_GetCalendar());
    sum.money = ((s32 (*)(void))Finance_GetMoney)();
    sum.payroll = Finance_CalcPayroll();
    sum.unk20_a = Team_GetDivisionPlace(team);
    sum.unk20_year = date.year;
    sum.unk20_month = date.month;
    sum.unk20_day = date.day;
    sum.unk24_hour = date.hour;
    sum.unk24_minute = date.minute;
    sum.unk24_second = date.second;
    memcpy(arg1, &sum, 0x60);
    memcpy(arg1 + 0x60, arg0 + 0x5C, 0x119828);
}

void SeasonWork_TakeSave(u8 *dst, u8 *src) {
    memcpy(dst + 0x5C, src + 0x60, 0x119828);
}

typedef struct SeasonTableDesc {
    void *players;
    void *rosters;
    void *freeAgents;
    u32 slotsPerTeam;
    u32 capacity;
    u32 freeAgentSlots;
    u16 firstId;
    u16 lastId;
} SeasonTableDesc;
extern void *PlayerTablesPlaces_Clear(void *);
extern void PlayerTables_SetPlaces(void *, void *);
extern void SeasonDataBase_ConnectTables(void *);
extern void fn_1_4E12D4(u32);
extern void fn_1_4E12C8(u32);
extern void Season_SetState(u32);
extern void fn_1_5C21FC(u32);
extern void ModeFormations_SetTable(u32);
extern void Player_SetSeasonDataTable(u32, u32, u16);
extern void Player_SetSeasonStatsTable(u32, u32, u16);
extern void Player_SetPostseasonStatsTable(u32, u32, u16);
extern void Season_SetPlayerTables(void *, void *, void *);
/* Points the league tables at the block of Season mode: players, teams, free agents, contracts and statistics. */
void Season_ConnectPlayerTables(u8 *arg0) {
    SeasonTableDesc desc;
    PlayerTablesPlaces_Clear(&desc);
    desc.players = arg0 + 0x4B464;
    desc.rosters = arg0 + 0x9D994;
    desc.freeAgents = arg0 + 0xA0594;
    desc.slotsPerTeam = 0x2C;
    desc.capacity = 0x696;
    desc.freeAgentSlots = 0x1F4;
    desc.firstId = 0x1B59;
    desc.lastId = 0x2328;
    PlayerTables_SetPlaces(*(void **)(arg0 + 0x44), &desc);
    SeasonDataBase_ConnectTables(arg0);
    fn_1_4E12D4((u32)(arg0 + 0x5C));
    fn_1_4E12C8((u32)(arg0 + 0x47F00));
    Season_SetState((u32)(arg0 + 0x47DF8));
    fn_1_5C21FC((u32)(arg0 + 0x11984C));
    ModeFormations_SetTable((u32)(arg0 + 0x119868));
    Player_SetSeasonDataTable((u32)(arg0 + 0x93B84), 0x18, 0x1B59);
    Player_SetSeasonStatsTable((u32)(arg0 + 0xA1534), 0xA0, 0x1B59);
    Player_SetPostseasonStatsTable((u32)(arg0 + 0xE32F4), 0x84, 0x1B59);
    Season_SetPlayerTables(arg0 + 0xA1534, arg0 + 0xE32F4, arg0 + 0x93B84);
}

void SeasonWork_ResetArrangeBackup(void *arg0) {
    u8 *p;
    Arrange_ClearBackups();
    p = Arrange_GetBackupTeam();
    p[0] = 1;
    p[1] = 0;
    p[0x2445] = 1;
    Arrange_SetEditedSlot();
}

void SeasonDataBase_ClearRecords(void);
void SeasonMatchBonusManager_Get(void);
void SeasonMatchBonusManager_ClearLevelBonuses(void);
void fn_1_6D2E48(void) {
    SeasonDataBase_ClearRecords();
    SeasonMatchBonusManager_Get();
    SeasonMatchBonusManager_ClearLevelBonuses();
}

void fn_1_6D2E70(void) {
    s32 a, n, i;
    SeasonPracticeManager_Load(SeasonPracticeManager_Get(), 1);
    SeasonAutoPractice_Open();
    a = Season_GetUserTeam();
    n = Roster_CountPlayers();
    for (i = 0; i < n; i++) {
        SeasonPractice_SetupNewPlayer(fn_1_107A00(a, i, 0x2c));
    }
    SeasonAutoPractice_Close();
}

void* SeasonDataBase_StartSeason(void);
extern void Finance_FillPastMonths(void*);
void fn_1_6D2EF4(void) { Finance_FillPastMonths(SeasonDataBase_StartSeason()); }

u8 *SeasonWork_GetContents(u8 *arg0) {
    return arg0 + 0x5c;
}

#pragma cplusplus on

extern "C" void SeasonDataBase_StepLoadFiles(void);
extern "C" void SeasonDataBase_StepWaitFiles(void);
extern "C" void SeasonDataBase_StepWaitReady(void);
extern "C" void fn_1_63AF20(void);
extern "C" void SeasonDataBase_CopyStartingData(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void * lbl_1_data_1630D4[23] = {
    0, 0, (void *)SeasonWork_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonWork_Update, (void *)SeasonWork_End,
    (void *)fn_1_6D2B04, (void *)SeasonWork_CreateParts, (void *)fn_1_63AF20, (void *)SeasonDataBase_StepWaitReady, (void *)SeasonDataBase_StepLoadFiles,
    (void *)SeasonDataBase_StepWaitFiles, (void *)fn_1_6D2760, (void *)SeasonWork_UpdateSetup, (void *)fn_1_6D28D4,
    (void *)Season_ConnectPlayerTables, (void *)fn_1_6D2E48, (void *)SeasonDataBase_CopyStartingData, (void *)Season_SetupNewGame,
    (void *)fn_1_6D2EF4, (void *)SeasonWork_GetContents, (void *)SeasonWork_DescribeParts
};
void * gSeasonWorkData[2];
