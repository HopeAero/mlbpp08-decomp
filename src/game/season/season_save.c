/* Functions from 0x005ED614 to 0x0060C988 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
typedef struct MatchSetup {
    u8 pad0[4];
    u16 teamAHome; /* 0x04: teamA plays at home */
    u16 f6;
    u8 pad8[5];
    u8 fD;         /* 0x0D: Match_GetGameMode() */
    u8 fE;         /* 0x0E: 2 in Season mode */
    u8 padF;
    s8 dh;         /* 0x10: designated hitter (the home team's league has one) */
    u8 pad11[2];
    u8 teamA;      /* 0x13 */
    u8 teamB;      /* 0x14 */
    u8 pad15[3];
    u8 sideA;      /* 0x18: 0 when teamA is at home */
    u8 sideB;      /* 0x19 */
    u8 pad1A[5];
    u8 stadium;    /* 0x1F: the home team's park, or 0x21/0x25 at random for a special game */
    u8 pad20[0x12C];
    u32 b0 : 3;    /* 0x14C bit fields, from the top bit */
    u32 b3 : 2;
    u32 b5 : 4;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 b11 : 2;   /* Schedule_GetWeather(date, home) */
    u32 b13 : 1;
    u32 b14 : 1;
    u32 b15 : 1;
    u32 b16 : 3;   /* 0 on event 7 days, else 3 */
    u32 b19 : 3;
    u32 b22 : 2;
    u32 b24 : 1;
    u32 b25 : 1;
    u32 b26 : 1;
    u32 b27 : 2;
    u32 b29 : 3;
} MatchSetup;
typedef struct MatchStadiums { s32 id[2]; } MatchStadiums;
/* Player record, word 0x5C: main fielding position (1 = pitcher). */
typedef struct PlayerPos5C {
    u8 pad0[0x5C];
    u32 pad5C : 22;
    u32 pos : 4;
    u32 pad5C_6 : 6;
} PlayerPos5C;
extern void FreeAgents_ListUserPlayers(void);
extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_Update(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
extern void fn_1_5E2AC4(void);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_UpdateOpen(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void EventPanel_LoadFiles(void *, void *);
extern void WeeklyAwardPanel_Destroy(void);
extern void WeeklyAwardPanel_Build(void *arg0);
extern void WeeklyAwardPanel_RequestFiles(void* arg0);
extern void* WinterFreeAgents_Destroy(void* arg0, int arg1);
extern void WinterFreeAgents_RecordSigning(u8 *arg0, void *arg1);
extern void *SlotMap_Destroy(void *arg0, int arg1);
extern void SeasonSaveReader_StepBeginCheck(void *arg0);
extern void SeasonSaveReader_StepReadCheck(u8 *arg0);
extern void SeasonSaveReader_StepEndCheck(u8 *arg0);
extern void SeasonSaveReader_StepBeginSummaries(u8 *arg0);
extern void SeasonSaveReader_StepReadSummaries(u8 *arg0);
extern void SeasonSaveReader_StepEndSummaries(u8 *self);
extern void SeasonSaveReader_StepCheckAgain(u8 *arg0);
extern void SeasonSaveReader_StepPrepareSave(u8 *arg0);
extern void SeasonSaveReader_StepWrite(u8 *arg0);
extern void fn_1_5F4428(u8 *arg0);
extern void SeasonSaveReader_StepBeginLoad(void *arg0);
extern void SeasonSaveReader_StepRead(u8 *arg0);
extern void fn_1_5F45F8(u8 *arg0);
extern void SeasonSaveReader_StepIdle(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void * gWinterFreeAgents[2];
void * gPlayerMover;
extern void * gSeasonSaveReader[2];

static inline void SetPlayerPos(PlayerPos5C *player, u8 pos) {
    if (pos < 1) {
        pos = 1;
    }
    if (pos > 10) {
        pos = 10;
    }
    player->pos = pos;
}
extern void PackedPlayer_SetAptitude(void *, u8, u8); /* set the level at a position */
extern void PackedPlayer_SetRoleAptitude(void *, u8, u8); /* set a pitcher role's level: 0..2 */
extern const s32 gMadeUpPositions[10][10]; /* [main position][position] */
extern const s32 lbl_1_rodata_3DFF8[2];
s32 TalkLog_Get(void);
void TalkLog_Free(void);
u8 Match_GetGameMode(void);
s32 Season_PickStadium(s32);
s32 Random_GetSecondBelow(s32);
s32 Schedule_GetWeather(s32, s32);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern s32 Team_GetLeague();
extern s32 Season_IsSpringTraining(void *);
void SeasonOptions_IsWindOn(void);
void SeasonOptions_AreErrorsOn(void);
void SeasonOptions_IsConditionHidden(void);
void SeasonOptions_GetReplayAmount(void);
void SeasonOptions_IsMatchInfoHidden(void);
void SeasonOptions_GetPitchSpeed(void);
#pragma cplusplus on
struct VDel5ED { virtual void vf08(int); };
struct MsgMgr5F1EE4 { virtual u8 *vf08(s32, s32); };
class Obj4620C4 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma cplusplus reset
#pragma cplusplus on
struct VDel5ED620 { virtual ~VDel5ED620(); };
struct Mem5ED620 { VDel5ED620 *p; };
struct Obj5ED620 { char pad0[0x58]; Mem5ED620 m_58; Mem5ED620 m_5C; Mem5ED620 m_60; Mem5ED620 m_64; };
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void TimedValueHolder_Destroy(void *, s32);
extern void *SeasonPictureFrame_Destroy(void *, s32);
extern void* lbl_1_bss_20748[];
extern void* gLeaderBoard[];
extern s32 lbl_1_rodata_3EB68[];
extern void *GameList_Copy(void *, void *);
extern s32 ScheduleMaker_CalcDay(u32, s32, s32);
extern void fn_1_46AA00(void *, s32 *);
#pragma cplusplus on
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
extern u32 lbl_1_bss_20778;
extern u32 lbl_1_bss_2077C;
extern u32 lbl_1_bss_20780;
extern u32 lbl_1_bss_20784;
typedef struct { s32 x, y, z; } Tri32_604;
typedef struct N5F2C48 {
    s32 unk0, unk4, unk8, unkC;
    struct N5F2C48 *unk10;
    struct N5F2C48 *unk14;
    struct N5F2C48 *unk18;
} N5F2C48;
typedef struct T5F2C48 {
    N5F2C48 *root;
    s32 unk4;
    u8 cmp[4];
} T5F2C48;
typedef struct Seg60C888 { u32 start, end, len, base; s32 unk10; u32 scale; } Seg60C888;
extern Seg60C888 gSalaryByValue[6];
extern s32 lbl_1_data_154E50[8];
extern s32 PlayerWorth_Calc(void *, s32, s32);
extern s32 Contract_RoundSalary(u32 *);
extern u8 lbl_1_data_15498C[12];
extern u8 lbl_1_data_154998[12];
extern u8 lbl_1_data_1549A4[12];
extern u8 lbl_1_data_154980[12];
extern u8 lbl_1_data_1549B0[12];
extern u8 lbl_1_data_15495C[12];
extern u8 lbl_1_data_154968[12];
extern void Record_UpdateSeasonPitching(s32);
extern void Leaders_Update(void);
extern void FatigueRules_Get(void);
extern void FatigueRules_LowerAllFatigue(void);
typedef struct Slot605BB4 {
    u16 id;
    u16 kind : 4;
    u16 rest : 12;
} Slot605BB4;
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct V5EF1D4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct V60642C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
struct Obj60642C { char pad[0xBC]; V60642C *m_BC; };
#pragma cplusplus reset
#pragma cplusplus on
struct V60ABE0A { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual int vf24(); };
struct V60ABE0B { virtual void vf08(void *, void *); };
#pragma cplusplus reset
#pragma cplusplus on
struct V60A970 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct V6071A4 { virtual void vf08(int); };
#pragma cplusplus reset
extern u8 lbl_1_data_154C98[];
extern void StandingsHelpPrompt_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct Rec606440 { s32 a, b, c, d, e, f, g; f32 h; s32 i; u8 j, k, l, m; s32 n; } Rec606440;
extern f32 lbl_1_rodata_3EB40;
Rec606440 *StandingsRow_InitData(Rec606440 *arg0);
void StandingsRow_CopyData(Rec606440 *arg0, Rec606440 *arg1);
extern u8 lbl_1_data_154B98[];
extern void *StandingsTable_Create(void *);
/* Object with 32 numbered child icons on a layout. */
typedef struct Obj605F00 {
    u8 pad0[0x38];
    void *m_38;
    void *m_3C[0x20];
    void *m_BC; /* layout */
    u8 m_C0;
} Obj605F00;
extern void StandingsTable_Build(Obj605F00 *, void *);
void *StandingsRow_Create(void *arg0);
#pragma cplusplus on
struct V606840 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *, void *);
};
#pragma cplusplus reset
typedef struct Node5F2538 {
    u8 pad0[0x54];
    struct Node5F2538 *unk54;
    struct Node5F2538 *unk58;
    struct Node5F2538 *unk5C;
} Node5F2538;
typedef struct Node5F2330 {
    u8 pad0[0x50];
    struct Node5F2330 *unk50;
    struct Node5F2330 *unk54;
    struct Node5F2330 *unk58;
    struct Node5F2330 *unk5C;
} Node5F2330;
typedef struct Tree5F2330 {
    Node5F2330 *root;
    s32 unk4;
} Tree5F2330;
extern Node5F2330 *FreeAgentTree_Find(void *, void *);
extern Node5F2538 *MarketTree_GetPrevious(Node5F2538 *);
#pragma cplusplus on
#define OBJ62B680_DEFINED
class Obj62B680 {
public:
    u8 pad0[0x34D0];
    virtual void vf08(int);
    virtual void vf0C(int, u16);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
extern "C" Obj62B680 *Roster_GetManager(void);
#pragma cplusplus reset
#pragma cplusplus on
class Obj603F80 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
};
#pragma cplusplus reset
typedef struct V603E84 { u32 a, b, c; } V603E84;
extern u8 lbl_1_data_154A38[];
extern V603E84 lbl_1_data_154950;
extern void FrameBudget_Create(void *);
typedef struct Bits74603C14 { u32 pad0 : 16; s32 dir : 2; u32 pad1 : 14; } Bits74603C14;
typedef struct Bits7C603520 { u32 pad0 : 14; s32 dir : 2; u32 pad1 : 16; } Bits7C603520;
typedef struct Bits7C603428 { u32 pad0 : 20; s32 dir : 2; u32 pad1 : 10; } Bits7C603428;
typedef struct Bits68603098 { u32 pad0 : 18; s32 dir : 2; u32 pad1 : 12; } Bits68603098;
typedef struct Bits70603110 { u32 pad0 : 25; s32 dir : 2; u32 pad1 : 5; } Bits70603110;
typedef struct Bits706031A0 { u32 pad0 : 27; s32 dir : 2; u32 pad1 : 3; } Bits706031A0;
typedef struct Bits74603230 { u32 pad0 : 1; s32 dir : 2; u32 pad1 : 29; } Bits74603230;
typedef struct Bits7C603598 { u32 pad0 : 8; s32 dir : 2; u32 pad1 : 22; } Bits7C603598;
typedef struct Bits78603748 { u32 pad0 : 30; s32 dir : 2; } Bits78603748;
typedef struct Bits6C6032A8 { u32 pad0 : 24; s32 dir : 2; u32 pad1 : 6; } Bits6C6032A8;
typedef struct Bits7C603320 { s32 dir : 2; u32 pad1 : 30; } Bits7C603320;
typedef struct Bits7C603398 { u32 pad0 : 12; s32 dir : 2; u32 pad1 : 18; } Bits7C603398;
typedef struct Bits7C603628 { u32 pad0 : 6; s32 dir : 2; u32 pad1 : 24; } Bits7C603628;
extern void WinterFreeAgents_AnswerOffers();
extern s8 *Text_GetLanguage(void);
typedef struct S604D1C { u32 a:2; u32 b:2; u32 rest:28; } S604D1C;
typedef struct S604F98 { u32 pad:8; u32 a:2; u32 b:2; u32 d:2; u32 e:2; u32 f:1; u32 g:1; u32 rest:14; } S604F98;
typedef struct S605004 { u32 a:1; u32 b:1; u32 c:1; u32 d:1; u32 e:1; u32 f:2; u32 g:2; u32 h:1; u32 i:1; u32 rest:21; } S605004;
typedef struct D605004 { u16 a:1; u16 b:1; u16 c:1; u16 d:1; u16 e:1; u16 f:2; u16 g:2; u16 h:1; u16 i:1; u16 rest:5; } D605004;
typedef struct S60586C { u32 pad:2; u32 a:2; u32 pad4:20; u32 c:3; u32 rest:5; } S60586C;
typedef struct Blk204F4 { u8 pad0[0x8]; S60586C w8; u8 padC[4]; S604F98 w10; S605004 w14; } Blk204F4;
extern Blk204F4 *gSeasonSettings;
extern D605004 lbl_1_bss_20758;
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
extern void FrameBudget_Start(void *);
extern void FrameBudget_Measure(void *);
extern s32 FrameBudget_IsSpent(void *);
u8 DayAdvance_IsActive(void *arg0);
typedef struct Vec2_5EFA78 { s32 a; s32 b; } Vec2_5EFA78;
extern Vec2_5EFA78 lbl_1_rodata_3DDB8;
extern void InsertPanel_LoadFiles(void *, void *);
extern s32 gFreeAgentLastDayRounds;
extern void RosterFiller_New();
extern void RosterFiller_Get();
extern void RosterFiller_Complete();
extern void RosterFiller_Free();
extern s32 Season_GetTeamStadium(s32);
extern s32 Travel_GetPlace(void);
struct Obj601E5C;
struct VTbl601E5C {
    void *unk0;
    void *unk4;
    void (*unk8)(struct Obj601E5C *, s32);
};
struct Obj601E5C {
    struct VTbl601E5C *vt;
};
extern void Memory_Clear(void *arg0, u32 arg1);
extern void *LineupBackup_DestroyTeam(void *arg0, s32 arg1);
extern void *MatchRosterBase_Create(void *arg0);
extern u8 lbl_1_data_154058[];
extern void Lineup_SetEntry(u8, s16, void *);
extern void Lineup_SetGroups(s32, void *);
extern void Match_SetOptions(s32, void *);
extern s32 gSeasonPlayerCount;
extern u16 gSeasonFirstPlayerId;
extern void *PlayerTable_GetById(u16);
extern void *LastSeason_GetTable(void);
extern s32 PackedPlayer_IsUsed(void);
extern void AllStar_ClearPlayerVotes(u16);
void LastSeason_ClearPlayer(void *arg0, void *arg1);
void* fn_1_5F3A6C(u8* arg0);
#pragma cplusplus on
class Obj5FA058 {
public:
    virtual void vf08();
    virtual void *vf0C(s32);
    virtual void vf10();
    virtual void *vf14(s32);
};
#pragma cplusplus reset
extern void* lbl_1_bss_20750[];
extern void *Season_CalcEventDate(void *, s32, s32);
extern s32 Schedule_GetGame(s32, s32);
extern s32 Season_GetPhaseAt(void *, s32);
extern s32 Season_IsSpringTrainingAt(void *, s32);
extern s32 Schedule_CopyGame(s32, s32, void *);
extern s32 Season_GetSeriesGamesPlayed(void);
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
extern s32 Schedule_GetDayWinner(u32, s32);
extern void *NamePool_New(void *);
extern s32 gSeasonSaveLastSlot[];
extern void SeasonSaveReader_SetStep(void *, s32);
typedef struct Unk5F36E4 {
    s32 league;
    s32 division;
    s32 clubId;
    u32 unkC_hi : 12;
    u32 unkC_lo : 20;
    s32 unk10;
    s32 unk14;
    s32 money;
    s32 payroll;
    u32 unk20_hi : 29;
    u32 unk20_lo : 3;
    u32 unk24_hi : 21;
    u32 unk24_lo : 11;
} Unk5F36E4;
typedef struct Unk5F3978 {
    u8 unk0[0x100];
    u16 dayGameCount;
    u16 unk102;
    u8 unk104_0 : 2;
    u32 finished : 1;
    u32 unk104_3 : 29;
} Unk5F3978;
void *SeasonSaveBlock_Init(u8 *arg0);
extern void *fn_1_46A9A8(void *, int);
extern void GameScoreLine_SetInning(void *, s32, s32);
extern void fn_1_5F605C(void *, s32);
extern u8 lbl_1_data_153F4C[];
extern u8 lbl_1_data_15403C[];
extern s32 SavePort_GetResult(void *);
extern s32 SavePort_IsBusy(void *);
extern void SlotSavePort_StartRead(void *, s32, s32, void *);
extern void SlotSavePort_StartWrite(void *, s32, s32, void *);
u16 Season_GetToday(void);
s32 Travel_GetNextPlace();
extern void Travel_SetPlace(void*);
extern void *Season_GetCalendar(void);
extern void *RosterPlan_GetShared(void);
extern int RosterPlan_GetTeam(void *);
extern int RosterPlan_CountPlayers(void *);
extern int Rand_TestPerMille(int);
extern int Season_IsRegularSeason(void *);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern void *Schedule_GetSlot(s32, s32);
extern s32 Schedule_IsGameTime();
extern s32 Schedule_HasGame();
s32 Season_DateOrToday(s32 arg0);
extern s32 Season_GetEventDate(void *, s32);
extern s32 Schedule_HasTeamGame(s32, s32);
extern void Season_SetInterleagueDay(s8);
s32 Schedule_GetDate(s32 arg0);
typedef struct F9520_Node {
    u8 pad0[0x8];
    struct F9520_Node *unk8;
    struct F9520_Node *unkC;
    struct F9520_Node *unk10;
} F9520_Node;
F9520_Node *ByteMap_FindRemovalSuccessor(F9520_Node *node);
void SlotMap_Remove(void *arg0, void *arg1);
extern void fn_1_5F2EFC(void *, void *);
extern int NumberTree_IsLess(void *, void *, void *);
extern void *SeasonSaveReader_Init(void *, void *, void *);
extern void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
struct VObj5F3560 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
#pragma cplusplus reset
typedef struct Node5F2E24 {
    u8 pad0[0x14];
    struct Node5F2E24 *unk14;
    struct Node5F2E24 *unk18;
} Node5F2E24;
typedef struct {
    Node5F2E24 *root;
    s32 unk4;
    s32 cmp;
} Tree5F2E24;
typedef struct Node5F330C {
    u8 pad0[0xC];
    s32 unkC;
    struct Node5F330C *parent;
    struct Node5F330C *left;
    struct Node5F330C *right;
} Node5F330C;
#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class Unk5F0FCCDel {
public:
    virtual ~Unk5F0FCCDel();
};
class Ptr5F0FCC {
public:
    Unk5F0FCCDel *p;
    inline ~Ptr5F0FCC() { if (p != 0) delete p; }
};
class Unk5F0FCC {
public:
    char pad[0x19C];
    Ptr5F0FCC m_19C;
    Ptr5F0FCC m_1A0;
};
#pragma cplusplus reset
extern void *TalkPanel_Destroy(void *, int);
extern void *SeasonOptions_IsDraftOn(void);
extern void *Draft_Get(void);
extern void *Draft_GetBoard(void *);
extern u16 Draft_GetUserPick(void *, int);
extern void *lbl_1_data_153DB8[];
extern void *lbl_1_data_153E1C[];
extern void *FreeAgents_Create(void *);
extern void* gWinterFreeAgents[];
void *WinterFreeAgents_Init(void *);
extern void *memset(void *, int, unsigned long);
extern void *Memory_New(u32);
#pragma cplusplus on
class Obj5ED9EC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
#pragma cplusplus reset
extern void fn_1_5EBA70(void);
extern void InsertPanel_NeedsAccept(void);
#pragma cplusplus on
class Obj5EF97C { public:
    virtual void v08(); virtual void v0C(); virtual void v10();
};
class Owner5EF97C { public:
    u8 pad[0x184];
    Obj5EF97C *unk184;
};

#pragma cplusplus reset
#pragma cplusplus on
class V5EF5F8 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual int v2C();
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj5EF680 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual int v2C();
};
class Self5EF680 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
    u8 pad[0x188 - 4];
    Obj5EF680 *unk188;
};
class V5EF860Sub { public:
    virtual void v08(); virtual void v0C(); virtual void v10(f32, f32, s32); virtual void v14();
    virtual void v18(s32); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28();
};
class V5EE124 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma cplusplus reset
extern void *PaletteWindowHolder_Access(void *);
extern void SeasonPictureBack_SetKind(void *);
extern void InsertPanel_StepEnter(void *);
extern void __ptmf_scall(void *);
#pragma cplusplus on
struct Obj5EF520 {
    u8 pad0[0x170];
    void (Obj5EF520::*step)();
    u8 pad17C[0x1C];
    u8 finished;
};
#pragma cplusplus reset
extern void InsertPanel_SetStepDone(void *, s32);
extern unsigned char lbl_1_data_153B28[96];
extern unsigned char lbl_1_data_153B88[28];
extern void UpdateTask_Create(void *);
extern void InsertPanel_StepShown(void *);
extern void InsertPanel_StepLeave(void *);
extern u32 lbl_1_data_153A40[3];
typedef struct { s32 a, b, c; } Vec5EDA8C;
extern Vec5EDA8C lbl_1_data_1538E0;
extern Vec5EDA8C lbl_1_data_1538EC;
extern Vec5EDA8C lbl_1_data_1538F8;
extern Vec5EDA8C lbl_1_data_1538D4;
#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern Vec5EDA8C lbl_1_data_1549BC;
extern Vec5EDA8C lbl_1_data_1549C8;
extern Vec5EDA8C lbl_1_data_1549D4;
extern Vec5EDA8C lbl_1_data_1549E0;
extern Vec5EDA8C lbl_1_data_1549EC;
extern Vec5EDA8C lbl_1_data_1549F8;
extern Vec5EDA8C lbl_1_data_154974;
extern Vec5EDA8C lbl_1_data_154A10;
extern Vec5EDA8C lbl_1_data_154A1C;
extern Vec5EDA8C lbl_1_data_154A28;
extern void Record_UpdateSeasonBatting(s32);
extern void RosterWork_ResetProgress(void *);
extern s32 Season_IsAllStarDay(void *);
extern void Season_SetupClubMatch(void *);
#pragma cplusplus on
class V604570Sub { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual int vf24(); };
class V62B68C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int); };
class Vt604570 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
};
class Obj604570 : public Vt604570 { public:
    u8 pad4[0x34]; void *p38; V604570Sub *p3c; u8 pad40[0x14]; Vec5EDA8C v54;
};
extern "C" V62B68C *DayWork_GetManager(void);
extern "C" void *Season_GetPreviousDay(void *, s32);
extern "C" void DayWork_ProcessPeriodStart(void *, s32);
extern "C" s32 RosterWork_IsBusy(void *);
#pragma cplusplus reset
extern void fn_1_5EBA6C(void *);
extern u32 SeasonPictureKind_GetFile(s32);
#pragma cplusplus on
class Obj5ED9A0 {
public:
    u8 pad[0x4C];
    void (Obj5ED9A0::*pmf)();
    u8 pad58[0x31];
    u8 m89;
    u8 m8A;
};
#pragma cplusplus reset
extern void *SeasonPictureTimes_Get(int);
extern s32 SeasonPicture_RunTimes(void *, void *);
extern void SeasonPictureTimes_Reverse(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern s32 iconCells[6];
typedef struct { s32 w[15]; } Blk5EDDCC;
typedef struct { s32 w[3]; } Vec12_5EDDCC;
extern Vec12_5EDDCC lbl_1_data_153904;
extern void SeasonPictureTitle_SetLeaving(void *, int);
extern void fn_1_5EBB88(void *);
#pragma cplusplus on
class V5EDD34 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(int);
};
#pragma cplusplus reset
extern s32 Node_SetDrawPassTree(void *, int);
extern void fn_1_5EBCA8(void *);
extern void SeasonPicturePanel_SetKind(void *, void *);
void SeasonPictureTitle_SetKind(u8 *arg0, s32 arg1);
extern void SeasonPictureLogo_SetKind(u8 *, u32);
void SeasonPictureFigure_SetTeam(void *arg0, void *arg1);
extern void fn_1_63AB78(void);
extern void fn_1_63AB90(void);
void ByteMap_InitTree(void *arg0);
void ByteMap_Clear(void *arg0);
s32 ByteMap_DestroyTree(s32 arg0, int arg1);
void ByteMap_SetPosition(int *arg0, int arg1);
s32 Season_GetDivisionSize(s32 a, s32 b);
s32 *Season_GetDivisionClubs(s32 a, s32 b);
s32 Season_GetClubOrder(s32 arg0);
u16 Season_GetToday(void);
void Schedule_FindScheduledRival(u32 a, void *b, s32 *c, s32 *d);
extern void SlotTree_Remove(void *, int);
extern void fn_1_5F32F0(void *, void *, void *);
void Season_FindClubDivision(void *arg0, s32 *a, s32 *b);
extern void PlayerTable_SetBuntTrait(void *, int);
s8 PlayerTable_GetBuntTrait(void *arg0);
extern u8 gDeclineTraits[][0x14];
s32 DeclineTrait_CallHas(s32 (**arg0)(void *), s32 arg1, void *arg2);
s32 DeclineTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3);
s32 Decline_RemoveTrait(s32 arg0, void *arg1, s32 arg2);
extern void *DeclineTraitCheck_Create(void *);
extern s32 DeclineTraitCheck_CheckTrait(void *, s32, void *, s32);
extern void DeclineTraitCheck_Destroy(void *, s32);
extern s32 Postseason_GetSeriesTeam(void *, int);
extern s32 Postseason_GetTeamWinsNow(s32, s32);
extern s32 Season_IsEventDay(void *, s32, s32);
extern void PlayerTable_SetInfieldHitTrait(void *, int);
extern s8 PlayerTable_GetInfieldHitTrait(void *);
extern void PlayerTable_SetCatcherTrait(void *, int);
extern s32 Schedule_IsWinnerTeam();
extern void Postseason_AddWin(void *, int);
extern void Schedule_SetWinner(void *, int);
extern void Schedule_SetGameState(void *, int);
extern void fn_1_57CC60(void *);
extern s32 Season_FindOpeningDay(int, int);
extern s32 Season_GetMonthStart(void *, int);
extern u8 *gGameState;
extern void *ModeMatch_Get(void);
extern void Season_ClearTeamCards(void *);
extern void Season_WritePostseasonCards(void *);
extern u8 gSeasonFileIds[];
extern u8 lbl_1_data_154E44[];
typedef struct Rec60C6BC { u16 a; s32 b; s32 c; s32 d; s32 e; s32 f; } Rec60C6BC;
typedef struct Rec60C6BCb { u16 a; u16 pad; s32 b[5]; } Rec60C6BCb;
extern void *LeaderEntry_Init(void *);
extern void *LeaderList_Create(void *);
extern void *LeaderList_Destroy(void *, int);
#pragma cplusplus on
struct VObj5EECA8 {
    virtual void vf08(f32, f32, f32);
};
struct VObj5EEB28 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V5EE898 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V5EE898(); };
struct V5EEA74a { virtual void vf08(int); };
struct V5EEA74b { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14(int); virtual void vf18(int); };
struct V5EE6E4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual int vf14(); };
struct V5F01BC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

struct V5F875C { virtual void vf08(int a); };
struct V5F88A8 { virtual ~V5F88A8(); };
struct PtrDC5EE900 { V5F88A8 *p; ~PtrDC5EE900() { if (p != 0) delete p; } };
struct PtrE05EE900 { V5EE898 *p; ~PtrE05EE900() { if (p != 0) delete p; } };
struct Obj5EE900 { char pad[0xDC]; PtrDC5EE900 m_DC; PtrE05EE900 m_E0; };
struct V5EE9B4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void *TimedValue_New(void);
extern void *TimedValueHolder_Access(void *);
extern void SeasonPictureBack_UpdateSlide(void *);
extern void SeasonPictureBack_StartSlide(void *);
extern f32 TimedValue_GetCurrentValue(void);
extern f32 TimedValue_GetProgress(void *);
extern void NodeHolder_Access(void *);
extern void Pane_SetX(f32);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern u8 lbl_1_data_153980[];
extern const f32 lbl_1_rodata_3DD50;
extern const f32 lbl_1_rodata_3DD54;
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Pane_SetScaleY(void *, f32);
extern void Node_SetAlphaTree(void *, f32);
extern s32 Season_GetUserTeam();
u8 Postseason_GetGamesToday(void);
s32 Schedule_GetTeamInSlot(s32, s32, s32);
extern u8 lbl_1_data_1539C0[];
extern u8 lbl_1_data_153978[];
extern const s32 gSeasonPictureTitles[];
extern void PlayerRowHolder_InitNull(void);
extern void PlayerRowHolder_Destroy(void);
extern void *EventPanel_Destroy(void *, int);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void Picture_Load(void *, s32, s32);
void *EventPanel_Create();
#pragma cplusplus on
class Obj60A7B0 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
extern Obj60A7B0Fn gSeasonFileLoaderSteps[];
#pragma cplusplus reset
extern unsigned int lbl_1_data_154CFC[4];
extern unsigned int lbl_1_data_154D08[6];
extern unsigned char lbl_1_data_154D20[];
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
typedef struct {
    void **vtable;
    void **unk4;
} Obj5C25EC;

extern unsigned int lbl_1_data_153BA4[4];
void SpeechWindowList_Clear(void *);
void *SpeechWindowListNode_Destroy(void *, int);
void *SpeechWindowListNode_Create(void *);
extern void *ScrollListBase_GetScrollBarNode(void *);
extern int Player_GetRecordTeam(void *);
typedef struct { u8 pad[4]; u8 data[0x61C]; } Slot60C348;
typedef struct { Slot60C348 slot[10]; u8 pad[0x3D40 - 10 * 0x620]; } Row60C348;
extern int LeaderBoard_GetCount(void *, int);
extern int *LeaderBoard_GetEntry(void *, int, int);
void *fn_1_5FC680(void *arg0);
void* fn_1_573FA8(void);
extern u8 lbl_1_data_153EB8[];
extern s32 kindPictures_153E78[];
extern void *gPlayerMover;
void *PlayerMover_Init(void *arg0);
extern void InsertPanel_StartEnter(void *);
extern void InsertPanel_StartLeave(void *);
extern void InsertPanel_TurnPage(void *);
extern void TalkPanel_StartSlide(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
typedef struct { s32 a; s32 b; s32 c; u8 d; u8 e; u8 f; } S5FFB48;
typedef struct { s32 v[3]; } Vec5EF804;
extern Vec5EF804 lbl_1_data_153A58;
extern Vec5EF804 lbl_1_data_153A4C;
extern const f32 lbl_1_rodata_3DDB0;
#pragma cplusplus on
struct VObj5F4DD4 {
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
    virtual void vf3C();
};
static inline void Call3C_5F4DD4(VObj5F4DD4 *o) {
    o->vf3C();
}
static inline void Call10_5F4DD4(VObj5F4DD4 *o) {
    o->vf10();
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj606088 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
static inline void Del606088(VObj606088 *o) {
    if (o != 0) {
        o->vf08(1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj5EF468 {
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
    virtual void vf3C(f32, f32);
};
static inline void Call10_5EF468(VObj5EF468 *o) {
    o->vf10(0);
}
static inline void Call3C_5EF468(VObj5EF468 *o, f32 a, f32 b) {
    o->vf3C(a, b);
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj5F59EC {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
static inline void Call5F59EC(VObj5F59EC *o) {
    o->vf1C();
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj5F19A0 {
    virtual void vf08();
    virtual void vf0C(void *);
};
#pragma cplusplus reset
void PlayerIdList_SetPlace(void *, s32, s32);
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))

extern void* gSeasonSaveReader[];

typedef struct Unk3DDC0 { u32 unk0; u32 unk4; } Unk3DDC0;
extern Unk3DDC0 cardPacks;
extern void *TradePanel_Create(void *, void *, void *);
extern void WindowHolder_Destroy();
extern void SeasonTeamCellHolder_Destroy();
extern void *TeamNameHolder_Destroy(void *, int);
void TeamNameHolder_InitNull(int *arg0);
extern void NumberTextHolder_Destroy();
extern void NumberTextHolder_InitNull();
extern void WindowHolder_InitNull();
extern void SeasonTeamCellHolder_InitNull();
extern void PlayerRowHolder_InitNull();
extern void PlayerRowHolder_Destroy();
extern void EventPanel_LoadFiles(void *, void *);
extern void TeamNameHolder_Init(int *, int);

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
extern u8 lbl_1_data_154088[12];
void ByteMap_Find(int *arg0, void *arg1, void *arg2);
void ByteMap_GetEnd(int *arg0, void *arg1);
int ByteMap_ArePositionsDifferent(void *arg0, void *arg1);
s32 *ByteMap_CopyPosition(s32 *arg0, s32 *arg1);
s32 *PlayerSlotMap_CopyPosition(s32 *arg0, s32 *arg1);
void ByteMap_RemoveEntryAtPosition(u8 *, int *);
void PlayerSlotMap_RemoveEntryAtPosition(u8 *, int *);
void PlayerSlotMap_Find(void *arg0, void *arg1, void *arg2);
void PlayerSlotMap_GetEnd(void *arg0, void *arg1);
int PlayerSlotMap_ArePositionsDifferent(void *, void *);
void PlayerSlotMap_SetPosition(int *, int);
D8008_Node *PlayerSlotMap_FindFirstTreeEntry(D8008_Tree *);

typedef struct Unk85028Node {
    u8 pad0[4];
    s32 unk4;
    struct Unk85028Node *unk8;
    struct Unk85028Node *unkC;
    struct Unk85028Node *unk10;
} Unk85028Node;
typedef struct {
    Unk85028Node *root;
    s32 unk4;
    s32 cmp;
} Unk85028Tree;

extern u8 lbl_1_data_154AA8[56];
extern u8 lbl_1_data_1563B0[36];
extern void TirednessRules_Create(void*);

extern u8 lbl_1_data_1540B0[48];

extern void *PaletteWindowHolder_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void SeasonPictureBack_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void Math_ClearVec4(void *);
extern u8 lbl_1_data_153930[72];
void PaletteWindowHolder_Init(int *, int);
void TimedValueHolder_Init(int *, int);
void PaletteWindowHolder_InitNull(void *);

#pragma cplusplus on
extern "C" void *SeasonPictureTitle_New(void *context);
extern "C" void *Node_AddChild();
extern "C" void Task_Start(void *, void *, s32);
struct V5ED744 { virtual ~V5ED744(); };
struct W5ED744 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~W5ED744(); };
struct C5ED744 { void upd(); };
typedef void (C5ED744::*PM5ED744)();
extern "C" PM5ED744 lbl_1_data_1538C8;
typedef struct {
    void *vt;
    u8 pad4[0x48];
    PM5ED744 st;
    V5ED744 *x58;
    V5ED744 *x5C;
    V5ED744 *x60;
    V5ED744 *x64;
    W5ED744 *x68[6];
    u8 pad80[4];
    s32 x84;
    u8 x88, x89, x8A;
} S5ED744;
extern "C" u8 lbl_1_data_153910[];
extern "C" void SeasonPictureFrame_Create(void *);
extern "C" void *SeasonPicturePanel_New(void *);
extern "C" void *fn_1_5EB4CC(void *);
extern "C" void fn_1_5EB884(void *, void *);
extern "C" void SeasonPictureFrame_BuildSides(void *, void *);
extern "C" void *SeasonPictureLogo_New(void *);
extern "C" void *TimedValue_New(void);
static inline void *rst5ED744(V5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (V5ED744 *)q;
    return q;
}
static inline void rstW5ED744(W5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (W5ED744 *)q;
}
static inline void fill5ED744(S5ED744 *self) {
    s32 i;
    for (i = 0; i < 6; i++) {
        rstW5ED744(self->x68[i], TimedValue_New());
    }
}
extern "C" void TimedValueHolder_InitNull(s32 *arg0);
#pragma inline_depth(8)
#pragma dont_inline off
static inline S5ED744 *mk5ED744(void) {
    S5ED744 *self = (S5ED744 *)Memory_New(0x8C);
    if (self != 0) {
        SeasonPictureFrame_Create(self);
        self->vt = lbl_1_data_153910;
        self->st = lbl_1_data_1538C8;
        self->x58 = 0;
        self->x5C = 0;
        self->x60 = 0;
        self->x64 = 0;
        __construct_array(self->x68, (void *)TimedValueHolder_InitNull, (void *)TimedValueHolder_Destroy, 4, 6);
        self->x84 = 0;
        self->x88 = 0;
        self->x89 = 0;
        self->x8A = 0;
    }
    return self;
}

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset




void SeasonPictureFrame_SetLeaving(void *arg0, s32 arg1);
void SeasonPictureLogo_SetLeaving(u8 *arg0, s32 arg1);


extern s32 SeasonPictureFrame_UpdateSides(u8 *p);
extern void SeasonPictureFrame_UpdateLine(void *p);
extern s32 SeasonPictureFrame_UpdateLights(void *p);
extern int SeasonPicturePanel_UpdateFade(u8 *p);
extern int SeasonPictureLogo_UpdateTurn(u8 *p);
extern int SeasonPictureTitle_UpdateOpen(u8 *p);
extern int SeasonPictureFigure_UpdateSlide(u8 *p);
extern s32 SeasonPictureTimes_IsStart(void *p, u32 t);
extern s32 SeasonPictureTimes_GetLength(void *p);
extern void SeasonPictureFrame_StartSides(void *p, s32 v);
extern void SeasonPictureFrame_StartLine(void *p, s32 v);
extern void SeasonPictureLogo_StartTurn(u8 *p, s32 v);
extern void SeasonPictureTitle_StartOpen(u8 *p, s32 v);
extern void SeasonPicturePanel_StartFade(u8 *p, s32 v);
extern void SeasonPictureFigure_StartSlide(u8 *p, int v);
extern void SeasonPictureFrame_StartLights(u8 *p, s32 v);
extern s32 SeasonPictureTimes_IsOver(void *p, s32 t);


extern void TimedValueHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void SeasonPictureBack_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void SeasonPictureBack_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void Math_ClearVec4(void *);
extern u8 lbl_1_data_153930[72];
extern void SeasonPictureBack_Build(void *);
extern void *Node_AddChild();
extern void InsertPanel_Create(void *);
extern void InsertPanel_GetParent(void *);
extern void *RetiredPlayersPanel_Create(void *, int, int);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *TalkPanel_Create();
extern void *Screen_CreatePanel(void *, int);
extern void Panel_SetPalette(void *, int);
extern void *Slide_New(void);
extern void *lbl_1_data_153AC8;
extern u32 lbl_1_data_153A34[3];
extern f32 lbl_1_rodata_3DDA0;
extern f32 lbl_1_rodata_3DDA4;
extern void NodeHolder_Set(void *, void *);
extern void NodeHolder_Get(void *);
extern void *PaletteWindow_New(void);
extern void PaletteWindowHolder_Set(void *, void *);
extern void *PaletteWindowHolder_Access(void *);
extern void Pane_SetRoot(void *, s32);
extern void *TimedValue_New(void);
extern void TimedValueHolder_Set(void *, void *);
void PaletteWindowHolder_Init(int *, int);
void TimedValueHolder_Init(int *, int);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 SeasonPictureKind_HasFigure(void *, s32);
extern "C" s32 SeasonPictureColors_Has(s32, s32);
extern "C" void Window_Clear(void *);
extern "C" s32 SeasonPictureKind_GetPartPicture(void *, s32, s32);
extern "C" void Window_AddPicture(void *, u32, s32, s32, s32);
extern "C" s32 SeasonPictureColors_Get(s32, s32);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" s32 fn_1_5EC94C(void *, s32);
extern "C" void Window_AddText(void *, u32, s32, s32, s32);
#pragma push
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern s32 Season_HasArrangeUniform(void *);
extern void *Season_GetArrangeRecord();
extern s32 Season_GetClubId(void *);
typedef struct { u8 unk0, unk1, unk2, unk3, unk4, unk5, unk6, unk7; } Unk5EE3C4;
extern void SeasonPictureFigure_DrawArrangeUniform(void *, void *);
extern void SeasonPictureFigure_DrawPart(void *, s32, s32);
void SeasonPictureFigure_DrawClub(void *arg0, s32 arg1);

#pragma scheduling on

#pragma scheduling reset
extern void SeasonPictureBack_SetLeaving(void *, u8);
extern s32 Layout_GetWidth(void);
extern const f32 lbl_1_rodata_3DCF8;





#pragma cplusplus on

extern "C" void Pane_Destroy(void *, s32);

#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonMessage_GetQueue();
extern u8 *MessageQueue_GetDetails(void *);
extern s32 TalkPanel_GetPage(void *);
extern void *SeasonMessageExtraList_GetAt(void *, s32);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern u32 SeasonMessageExtraList_GetCount(void *);
extern u8 *MessageQueue_GetDetails();
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

extern void InsertPanel_Destroy(void *, int);


#pragma cplusplus on
struct C5EF5A0 { char pad[0x170]; void (C5EF5A0::*pm)(); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_153A20[];
extern const f32 lbl_1_rodata_3DDB0;
extern s32 InsertPanel_GetPlace(void *);
extern void Pane_SetPosXY(void *, f32, f32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth reset

#pragma cplusplus reset
#pragma inline_depth (smart)

extern u8 lbl_1_data_153A68[96];
extern void *Memory_New(u32);

extern void Memory_Delete(void*);

extern void TalkPanel_Build(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void InsertPanel_SetNeedsAccept(void *, s32);
extern void *SpeechWindowList_Create(void *);
extern unsigned char lbl_1_data_153B28[96];
extern unsigned char lbl_1_data_153B88[28];

extern unsigned char lbl_1_data_153BB0[24];
void *SpeechWindowListNode_Create(void *);
void SpeechWindowListNodeBase_Init(void *);

extern unsigned char lbl_1_data_153BC8[];
extern unsigned int lbl_1_data_153BA4[4];

extern void *SpeechWindowListNodeBase_Destroy(void*, int);
extern void SpeechWindowListNode_Free(void*);
#pragma dont_inline on

#pragma dont_inline reset

void SpeechWindowList_Clear(void *);
void SpeechWindowList_PopBack(void *);
#pragma cplusplus on
struct VObj5EFE48 { virtual void vf08(int); };
#pragma cplusplus reset
void SpeechWindowList_End(void *, void *);
void SpeechWindowList_Begin(void *, void *);


typedef struct L5D0D0_Node L5D0D0_Node;
typedef struct L5F01DC_Obj L5F01DC_Obj;
#pragma cplusplus on
class L5F01DC_VObj {
public:
    virtual void vf08(int);
    L5F01DC_VObj *unk4;
    L5F01DC_VObj *unk8;
};
#pragma cplusplus reset
typedef struct L5F01DC_Vtbl {
    void *vf00;
    void *vf04;
    void (*vf08)(void *, int);
} L5F01DC_Vtbl;
struct L5F01DC_Obj {
    void **vtbl;
    L5F01DC_Obj *unk4;
    L5F01DC_Obj *unk8;
};
L5D0D0_Node *SpeechWindowListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
s32 SpeechWindowList_GetCount(void *arg0);

void SpeechWindowListIter_Set(int *, int);
extern void *SpeechWindowList_Destroy(void *, int);
extern void UpdateTask_Destroy(void *, int);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *SpeechWindows_Create(void *);
extern void fn_1_5EFFE4(void *);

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
int SpeechWindowListIter_Equal(void *, void *);

void SpeechWindowList_PushBack(void *, void *);
void *SpeechWindowListNode_Init(void *, void *);


extern int Match_IsLifeMode(void);
extern void *SeasonSpeechWindow_New(void *);
extern void *LifeSpeechWindow_New(void *);
extern void Script_SetWindow(void *, int);
extern void SpeechWindow_SetScreen(void *, int);
extern void Script_Open(void *, int, int);

extern s32 SpeechWindowList_IsEmpty(void*);

extern void WindowHolder_Init(void *, s32);
extern u8 lbl_1_data_153BE0[];

#pragma dont_inline on

extern void SeasonTeamCellHolder_Destroy();
extern void NumberTextHolder_Destroy();
extern void WindowHolder_Destroy();
extern void PlayerRowHolder_Destroy();
extern void Memory_Delete();

#pragma dont_inline reset


#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern u8 lbl_1_data_153C40[376];
extern void SeasonScreen_Create(void*);

extern void SeasonScreen_Destroy(void*, int);

extern u8 lbl_1_rodata_3DE68[36];

#pragma cplusplus on

extern "C" void *WeeklyAwardPanel_New(void *arg0, void *arg1, void *arg2) {
    u8 *p = (u8 *)Memory_New(0x1A4);
    if (p != 0) {
        EventPanel_Create(p, arg1, arg2);
        *(void **)p = ((u32 *)lbl_1_data_153DB8);
        *(s32 *)(p + 0x19C) = 0;
        *(s32 *)(p + 0x1A0) = 0;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus reset
#pragma cplusplus on
struct V5F1124 { virtual ~V5F1124(); };
/* gives an owner pointer a new object and deletes the old one */
static inline V5F1124 *own5F1124(V5F1124 *&owner, void *made) {
    if (owner != 0 && owner != made) delete owner;
    owner = (V5F1124 *)made;
    return owner;
}
struct Page5F1124 {
    u8 pad0[0x19C];
    V5F1124 *text;      /* 0x19C */
    V5F1124 *marks;     /* 0x1A0 */
};
extern "C" {
void EventPanel_Build(void *);
void Window_AddPanelByPair(void *, s32, void *, s32, s32);
void *WeeklyAwardRow_New(void *);
void WeeklyAwardRow_ResetTitlePos(void *);
void WeeklyAwardRow_SetTitlePosXY(void *, f32, f32);
void WeeklyAwardRow_ShowWeek(void *, s32);
void WeeklyAwardRow_SetWinnerPos(void *, void *, s32, s32);
void *TalkPanel_GetContent(void *);
void *Window_New(void *);
void Window_AddText(void *, u32, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetRoot(void *, s32);
s32 WeeklyAward_GetLastWeek();
}
static inline void mark5F1124(void *marks, const s32 &cell, s32 i, s32 j) {
    f32 at[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(at, 0xD57, cell);
    WeeklyAwardRow_SetWinnerPos(marks, at, i, j);
}
#pragma inline_depth(8)
#pragma dont_inline off
extern "C" void WeeklyAwardPanel_Build(void *arg0) {
    EventPanel_Build(arg0);
    Page5F1124 *self = (Page5F1124 *)arg0;
    s32 first[2] = { 0x40000098, 0x4000009C };
    s32 second[2] = { 0x400000A0, 0x400000A4 };
    s32 places[2][2] = { { 0x40000088, 0x4000008C }, { 0x40000090, 0x40000094 } };
    
    Window_AddPanelByPair(own5F1124(self->text, Window_New(TalkPanel_GetContent(self))), 0xD57, first, 1, 0);
    Window_AddPanelByPair(self->text, 0xD57, second, 1, 0);
    Window_AddText(self->text, 0xD57, 0x400006FC, 0, 0);
    Pane_SetRoot(own5F1124(self->marks, WeeklyAwardRow_New(TalkPanel_GetContent(self))), 0);
    WeeklyAwardRow_ResetTitlePos(self->marks);
    WeeklyAwardRow_SetTitlePosXY(self->marks, 16.0f, 23.0f);
    s32 kind = WeeklyAward_GetLastWeek();
    if (kind != 25) {
        WeeklyAwardRow_ShowWeek(self->marks, kind);
        s32 *row;
        s32 i, j;
        for (i = 0; i < 2; i++) {
            row = places[i];
            for (j = 0; j < 2; j++) {
                mark5F1124(self->marks, row[j], i, j);
            }
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


struct Unk12 { s32 a; s32 b; s32 c; };
__declspec(section ".rodata") static struct Unk12 lbl_1_rodata_3DE98 = { 3415, 2364, 0 };
void WeeklyAwardPanel_RequestFiles(void* arg0) {
    void EventPanel_LoadFiles();
    struct Unk12 s = lbl_1_rodata_3DE98;
    EventPanel_LoadFiles(arg0, &s);
}
const s32 lbl_1_rodata_3DEA4 = 0xD57;

void *WinterFreeAgents_Init(void *arg0) {
    u8 *p = (u8 *)arg0;
    FreeAgents_Create(arg0);
    *(void **)p = ((u32 *)lbl_1_data_153E1C);
    memset(p + 0x9408, 0, 0x80);
    memset(p + 0x9488, 0, 0x80);
    memset(p + 0x9508, 0, 0x80);
    return arg0;
}

extern void FreeAgents_Destroy(void*, int);
void* WinterFreeAgents_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FreeAgents_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void WinterFreeAgents_New(void) {
    void *p = Memory_New(0x10000 - 0x6A78);
    if (p != 0) {
        p = WinterFreeAgents_Init(p);
    }
    gWinterFreeAgents[0] = p;
}
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
int PlayerIdList_AreDifferent(void);
void PlayerIdList_GetFirst(void *arg0, u32 arg1);
extern void *PlayerFilter_Get(void);
extern s32 PlayerTable_IsPitcher(u16);
extern s32 Roster_CountFielders(s32);
extern s32 Roster_CountPitchers(s32);
extern void RosterIdList_Create(void *);
extern void RosterIdList_Destroy(void *, s32);
extern int RosterIdList_Add(void *, u16 *);
extern int FreeAgentMapIter_AreDifferent(void *, void *);
extern int FreeAgentMapIter_GetNode(void *);
extern s32 *FreeAgentMapIter_Next(void *);
extern void FreeAgentMap_Insert();
extern void FreeAgentMap_Clear(void *);
extern void FreeAgentMap_Begin(void *, void *);
extern void FreeAgentMap_End(int *, void *);
extern void FreeAgentMap_Find(s32 *, void *, void *);
extern s32 RosterRow_HasNewTeam(void *);
extern void RosterRow_SetOfferingTeam(void *, s32, s32);
extern s32 RosterRow_IsOfferingTeam(void *, s32);
extern s32 RosterRow_CountOfferingTeams(void *);
extern void PlayerOffers_RateUserOffer(void *, void *, s32, s32);
extern void PlayerOffers_AddTeamOffer(void *, void *, s32);
extern s32 PlayerOffers_PickOffer(void *);
extern void *PlayerIdList_GetEntry(void *arg0);
extern s32 *fn_1_5F1938(s32 *arg0, s32 *arg1);
extern void PlayerIdList_MoveNext(s32 *arg0);
extern void PlayerIdList_GetEnd(void *arg0, void *arg1);
extern void fn_1_5F218C(u8 *arg0, int *arg1);
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern int Roster_CountPlayers(void *);
typedef struct { u8 p0[0x9408]; s32 a[32]; s32 b[32]; s32 c[32]; } S5F14F8;
typedef struct { u8 p0[0xC]; u16 id; u8 pe[2]; s32 from; s32 to; } E5F14F8;
#pragma cplusplus on
struct V5F14F8 { virtual void v08(); virtual void v0C(); virtual s32 v10(s32); virtual s32 v14(s32); };
static inline s32 v14_5F14F8(void *o, s32 x) { return ((V5F14F8 *)o)->v14(x); }
static inline s32 v10_5F14F8(void *o, s32 x) { return ((V5F14F8 *)o)->v10(x); }
#pragma cplusplus reset
void WinterFreeAgents_AnswerOffers(u8 *self) {
    S5F14F8 *s = (S5F14F8 *)self;
    s32 n = Season_CountTeams();
    s32 *list = Season_GetTeamList();
    s32 i;
    s32 j;
    s32 obj[32];
    s32 it28[2];
    s32 it20[2];
    s32 it[2];
    s32 it14;
    int end10;
    s32 t0c;
    s32 t8;
    for (i = 0; i < n; i++) {
        s->a[i] = ((int (*)(s32))Roster_CountPlayers)(i);
        s->b[i] = (u8)Roster_CountFielders(i);
        s->c[i] = (u8)Roster_CountPitchers(i);
    }
    RosterIdList_Create(obj);
    for (FreeAgentMap_Begin(it, self + 0x5D24); FreeAgentMap_End(&end10, self + 0x5D24), FreeAgentMapIter_AreDifferent(it, &end10); FreeAgentMapIter_Next(it)) {
        E5F14F8 *e;
        s32 t;
        if (v14_5F14F8(PlayerFilter_Get(), *(u16 *)FreeAgentMapIter_GetNode(it)) == 0) continue;
        e = (E5F14F8 *)(FreeAgentMapIter_GetNode(it) + 4);
        if (RosterRow_HasNewTeam(e) != 0) continue;
        if (RosterRow_CountOfferingTeams(e) == 0) continue;
        if (e->from < 0x20) {
            s32 ok = PlayerTable_IsPitcher(*(u16 *)FreeAgentMapIter_GetNode(it));
            s32 k = e->from;
            if (ok) {
                if (s->c[k] <= 1) continue;
            } else {
                if (s->b[k] <= 9) continue;
            }
        }
        for (j = 0; j < n; j++) {
            s32 v = list[j];
            if (v == 0x2C) continue;
            if (s->a[j] >= 0x2C) {
                RosterRow_SetOfferingTeam(e, v, 0);
            } else if (RosterRow_IsOfferingTeam(e, v)) {
                if (v10_5F14F8(PlayerFilter_Get(), v) == 0 && RosterRow_CountOfferingTeams((void *)(FreeAgentMapIter_GetNode(it) + 4)) == 1) {
                    PlayerOffers_RateUserOffer(self, (void *)(FreeAgentMapIter_GetNode(it) + 4), v, 1);
                } else {
                    PlayerOffers_AddTeamOffer(self, (void *)(FreeAgentMapIter_GetNode(it) + 4), v);
                }
            }
        }
        if (PlayerOffers_PickOffer(self) == 0) continue;
        RosterIdList_Add(obj, (u16 *)FreeAgentMapIter_GetNode(it));
        t = PlayerTable_IsPitcher(e->id);
        if (e->from < 0x20) {
            S5F14F8 *k = (S5F14F8 *)(self + e->from * 4);
            k->a[0]--;
            if (t) k->c[0]--;
            else k->b[0]--;
        }
        if (e->to < 0x20) {
            S5F14F8 *m = (S5F14F8 *)(self + e->to * 4);
            m->a[0]++;
            if (t) m->c[0]++;
            else m->b[0]++;
        }
    }
    FreeAgentMap_Clear(self + 0x5D34);
    for (((void (*)(void *, void *))PlayerIdList_GetFirst)(it28, obj); PlayerIdList_GetEnd(it20, obj), ((int (*)(void *, void *))PlayerIdList_AreDifferent)(it28, it20); PlayerIdList_MoveNext(it28)) {
        s32 p;
        s32 q;
        FreeAgentMap_Find(&it14, self + 0x5D24, PlayerIdList_GetEntry(it28));
        p = FreeAgentMapIter_GetNode(&it14);
        q = FreeAgentMapIter_GetNode(&it14);
        FreeAgentMap_Insert(&t0c, self + 0x5D34, q, p + 4);
        fn_1_5F218C(self + 0x5D24, (int *)fn_1_5F1938(&t8, &it14));
    }
    RosterIdList_Destroy(obj, -1);
}
#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern void* gWinterFreeAgents[];
extern void *lbl_1_data_153E1C[];
extern void *FreeAgents_Create(void *);
void* WinterFreeAgents_Get(void) { return gWinterFreeAgents[0]; }

#pragma cplusplus on
#pragma inline_depth (smart)
extern "C" void WinterFreeAgents_Free(void) {
    VDel5ED *p = *(VDel5ED **)gWinterFreeAgents;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gWinterFreeAgents[0] = 0;
    }
}
#pragma cplusplus reset
#pragma inline_depth (0)


void* WinterFreeAgents_Get(void);
extern void FreeAgentMarket_MakeOffers(void*);
void fn_1_5F14D4(void) { FreeAgentMarket_MakeOffers(WinterFreeAgents_Get()); }

int PlayerIdList_AreDifferent(void) {
    return !PlayerIdList_AreSame();
}

int PlayerIdList_AreSame(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void PlayerIdList_GetFirst(void *arg0, u32 arg1) {
    PlayerIdList_SetPlace(arg0, 0, arg1);
}

void PlayerIdList_SetPlace(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *RosterIdList_Get(void *, void *);
void *PlayerIdList_GetEntry();
void *PlayerIdList_GetEntry(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return RosterIdList_Get(field, value);
}

extern void OfferRowList_Create();
extern void RosterRow_CreateCopy();
extern void OfferRowList_Push();
extern void OfferRowList_Begin();
extern void FreeAgentMap_Insert();
extern void MarketMap_Remove();
extern void WinterFreeAgents_ApplySignings(void *);
extern void OfferRowList_Destroy();
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern void NumberMap_Erase();
extern s32 FreeAgentMap_GetCount();

s32 *fn_1_5F1938(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

void PlayerIdList_MoveNext(s32 *arg0) {
    *arg0 += 1;
}

extern s32 fn_1_5CA5D0();
void PlayerIdList_GetEnd(void *, void *);
void PlayerIdList_GetEnd(void *arg0, void *arg1) {
    PlayerIdList_SetPlace(arg0, fn_1_5CA5D0(arg1), (s32)arg1);
}

#pragma cplusplus on
extern "C" void WinterFreeAgents_SignFromRow(VObj5F19A0 *arg0, s32 arg1) {
    u8 sp68[0x4c20];
    u8 sp24[0x44];
    u8 sp18[0xC];
    u8 sp10[8];
    u8 sp8[8];
    OfferRowList_Create(sp68);
    RosterRow_CreateCopy(sp18, arg1);
    OfferRowList_Push(sp68, sp18);
    OfferRowList_Begin(sp10, sp68);
    arg0->vf0C(sp10);
    FreeAgentMap_Insert(sp8, (u8 *)arg0 + 0x5d34, sp24, sp18);
    MarketMap_Remove((u8 *)arg0 + 0x5d24, sp24);
    WinterFreeAgents_ApplySignings(arg0);
    OfferRowList_Destroy(sp68, -1);
}
#pragma cplusplus reset

extern void FreeAgentMap_Find(s32 *, void *, void *);
extern int FreeAgentMapIter_GetNode(void *);
extern void *OfferRowIter_Get(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern void WinterFreeAgents_DropFromOtherTeams(u8 *, s32, u16);
extern void *PlayerFilter_Get(void);
extern int RosterIdList_Add(void *, u16 *);
extern void Contract_SetYears(s32, s32);
extern void Contract_SetNextSalary(s32, s32);
#pragma cplusplus on
struct VObj53EA30 {
    virtual void vf08();
    virtual void vf0C();
    virtual int vf10(s32);
    virtual int vf14(u16);
};
extern "C" void WinterFreeAgents_RecordSigning(u8 *arg0, void *arg1) {
    s32 it;
    s32 tmp;
    u16 id;
    u8 *e;
    s32 team;
    FreeAgentMap_Find(&it, arg0 + 0x5D24, (u8 *)OfferRowIter_Get(arg1) + 0xC);
    e = (u8 *)FreeAgentMapIter_GetNode(&it);
    team = *(s32 *)((u8 *)OfferRowIter_Get(arg1) + 0x14);
    id = *(u16 *)(e + 0x10);
    *(s32 *)(e + 0xC) = *(s32 *)((u8 *)OfferRowIter_Get(arg1) + 8);
    *(s32 *)(e + 8) = *(s32 *)((u8 *)OfferRowIter_Get(arg1) + 4);
    *(s32 *)(e + 0x18) = team;
    NumberMap_Insert(&tmp, arg0 + team * 0x88 + 0x4C9C, &id, &id);
    WinterFreeAgents_DropFromOtherTeams(arg0, team, id);
    if (((VObj53EA30 *)PlayerFilter_Get())->vf10(team) == 0) {
        RosterIdList_Add(arg0 + 0x10000 - 0x6C70, &id);
        Contract_SetYears(id, *(s32 *)(e + 0xC) & 0xFF);
        Contract_SetNextSalary(id, (u16) * (s32 *)(e + 8));
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
void WinterFreeAgents_DropFromOtherTeams(u8 *arg0, s32 arg1, u16 arg2) {
    u16 sp8 = arg2;
    s32 *p = Season_GetTeamList();
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; p++, i++) {
        if (*p != 0x2c && *p != arg1) {
            NumberMap_Erase(arg0 + *p * 0x88 + 0x4c9c, &sp8);
        }
    }
}
#pragma use_lmw_stmw reset
s32 WinterFreeAgents_AreFewLeft(u8 *arg0) {
    s32 r = 0;
    if (FreeAgentMap_GetCount(arg0 + 0x5d24) <= 0x32) {
        r = 1;
    }
    return r;
}

#pragma cplusplus on
extern "C" void WinterFreeAgents_FinishMarket(u8 *arg0) {
    s32 i;
    for (i = 0; i < gFreeAgentLastDayRounds; i++) {
        if (WinterFreeAgents_AreFewLeft(arg0) != 0) {
            break;
        }
        FreeAgentMarket_MakeOffers(arg0);
        WinterFreeAgents_AnswerOffers(arg0);
        WinterFreeAgents_ApplySignings(arg0);
    }
    RosterFiller_New();
    RosterFiller_Get();
    RosterFiller_Complete();
    RosterFiller_Free();
    Roster_GetManager()->vf08(0);
}
#pragma cplusplus reset

extern void *Player_GetTeam(void *);
void FreeAgentMap_End(int *, void *);
extern void *PlayerMover_Get(void);
extern void PlayerMover_Free(void);
extern void Roster_RefreshPlayerTeams(void);
extern void SeasonPlayerRecord_SetPlayerId(void *item, s32 id);
extern void fn_1_5F1ED8(s32 *, s32 *);
extern void FreeAgentMap_Begin(void *, void *);
extern int FreeAgentMapIter_AreDifferent(void *, void *);
extern s32 *FreeAgentMapIter_Next(void *);
extern s32 Roster_GetPlayerSlot(s32);
extern int PlayerMover_TakeOut(void *, s32, s32);
extern void Roster_CompactPlace(void *, s32);
extern void Contract_ApplyNextSalary(s32);
extern void Player_RefreshConditionList(void *);
extern void PlayerMover_AfterMove(void *, u16, int);
extern int PlayerMover_PutIn(void *, u16, int);
extern void Roster_ReplanTeam(s32);
#pragma cplusplus on
extern "C" void WinterFreeAgents_ApplySignings(void *self) {
    u8 *arg0 = (u8 *)self;
    void *r30 = PlayerMover_Get();
    u16 i;
    s32 it;
    int end;
    s32 beg2;
    int end2;
    s32 beg3;
    int end3;
    for (FreeAgentMap_Begin(&it, arg0 + 0x5D34); FreeAgentMap_End(&end, arg0 + 0x5D34), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        i = *(u16 *)(FreeAgentMapIter_GetNode(&it) + 0x10);
        s32 t = (s32)Player_GetTeam((void *)i);
        PlayerMover_TakeOut(r30, i, Roster_GetPlayerSlot(i));
        Roster_CompactPlace(Roster_GetManager(), t);
    }
    FreeAgentMap_Begin(&beg2, arg0 + 0x5D34);
    fn_1_5F1ED8(&it, &beg2);
    for (; FreeAgentMap_End(&end2, arg0 + 0x5D34), FreeAgentMapIter_AreDifferent(&it, &end2); FreeAgentMapIter_Next(&it)) {
        i = *(u16 *)(FreeAgentMapIter_GetNode(&it) + 0x10);
        s32 f = *(s32 *)(FreeAgentMapIter_GetNode(&it) + 0x18);
        if (f == 0x2C) f = 0x20;
        PlayerMover_AfterMove(r30, i, f);
    }
    FreeAgentMap_Begin(&beg3, arg0 + 0x5D34);
    fn_1_5F1ED8(&it, &beg3);
    for (; FreeAgentMap_End(&end3, arg0 + 0x5D34), FreeAgentMapIter_AreDifferent(&it, &end3); FreeAgentMapIter_Next(&it)) {
        i = *(u16 *)(FreeAgentMapIter_GetNode(&it) + 0x10);
        s32 f = *(s32 *)(FreeAgentMapIter_GetNode(&it) + 0x18);
        if (f == 0x2C) f = 0x20;
        PlayerMover_PutIn(r30, i, f);
        Contract_ApplyNextSalary(i);
        Contract_SetYears(i, *(s32 *)(FreeAgentMapIter_GetNode(&it) + 0xC) & 0xFF);
    }
    PlayerMover_Free();
    Player_RefreshConditionList(Roster_GetManager());
    Roster_GetManager()->vf18();
    Roster_RefreshPlayerTeams();
    Roster_ReplanTeam(Season_GetUserTeam());
    Roster_GetManager()->vf08(0);
}
#pragma cplusplus reset

void fn_1_5F1ED8(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern void PlayerScoreList_Create(void *);
extern void PlayerScoreList_Destroy(void *, s32);
extern void PlayerScoreList_Add(void *, void *);
extern void *PlayerScoreEntry_Init(void *, u16, s32);
extern void PlayerRanking_Create(void *);
extern void PlayerRanking_Destroy(void *, s32);
extern void PlayerRanking_SetPlayers(void *, void *);
extern void PlayerList_SortByKey(void *, s32, s32);
extern u16 PlayerRanking_GetPlayer(void *, s32);
extern s32 PlayerRanking_GetCount(void *);
extern void AwardEntry_InitPlayerEntry(void *);
extern int FreeAgentMapIter_AreSame(void *, void *);
extern int PlayerRecordList_Add(void *, void *);
extern int MarketMap_IsEmpty(void *);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void WinterFreeAgents_EndDay(u8 *arg0) {
    u8 players[0x520];
    u8 sorter[0x1AE0];
    u8 item[0x20];
    u8 info[0x14];
    s32 it;
    s32 found;
    int end;
    s32 beg;
    int end2;
    int end3;
    u16 key;
    s32 n;
    s32 i;
    u8 *msg;

    WinterFreeAgents_ApplySignings(arg0);
    if (Season_IsEventDay(Season_GetCalendar(), 0x1D, ((s32 (*)(void))Season_GetToday)()) != 0) {
        WinterFreeAgents_FinishMarket(arg0);
    }
    n = Season_GetUserTeam();
    i = 0;
    for (FreeAgentMap_Begin(&it, arg0 + 0x5D34); FreeAgentMap_End(&end, arg0 + 0x5D34), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        if (n == *(s32 *)(FreeAgentMapIter_GetNode(&it) + 0x18)) {
            i++;
        }
    }
    if (MarketMap_IsEmpty(arg0 + 0x5D34) == 0) {
        msg = 0;
        if (i == 0) {
            msg = ((MsgMgr5F1EE4 *)SeasonMessage_GetQueue())->vf08(0x92, 0);
        } else if (i > 0) {
            msg = ((MsgMgr5F1EE4 *)SeasonMessage_GetQueue())->vf08(0x93, 0);
            *(s32 *)(msg + 0x18) = i;
        }
        if (msg != 0) {
            PlayerScoreList_Create(players);
            FreeAgentMap_Begin(&beg, arg0 + 0x5D34);
            fn_1_5F1ED8(&it, &beg);
            for (; FreeAgentMap_End(&end2, arg0 + 0x5D34), FreeAgentMapIter_AreDifferent(&it, &end2); FreeAgentMapIter_Next(&it)) {
                u16 id = *(u16 *)FreeAgentMapIter_GetNode(&it);
                PlayerScoreList_Add(players, PlayerScoreEntry_Init(info, id, 0));
            }
            PlayerRanking_Create(sorter);
            PlayerRanking_SetPlayers(sorter, players);
            PlayerList_SortByKey(sorter, 0x18, 0);
            n = PlayerRanking_GetCount(sorter);
            for (i = 0; i < n && i < 6; i++) {
                key = PlayerRanking_GetPlayer(sorter, i);
                FreeAgentMap_Find(&found, arg0 + 0x5D34, &key);
                FreeAgentMap_End(&end3, arg0 + 0x5D34);
                if (FreeAgentMapIter_AreSame(&found, &end3) == 0) {
                    AwardEntry_InitPlayerEntry(item);
                    SeasonPlayerRecord_SetPlayerId(item, key);
                    *(s32 *)(item + 0x18) = *(s32 *)(FreeAgentMapIter_GetNode(&found) + 0x14);
                    PlayerRecordList_Add(msg + 0x2BC, item);
                }
            }
            PlayerRanking_Destroy(sorter, -1);
            PlayerScoreList_Destroy(players, -1);
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

void FreeAgentMap_Find(s32 *, void *, void *);
void FreeAgentMap_End(int *, void *);
int PlayerRecordList_Append();
int PlayerRecordList_Add(void *arg0, void *arg1) {
    return PlayerRecordList_Append(arg0, arg1);
}

int MarketMap_IsEmpty(void *arg0) {
    return !FreeAgentMap_GetCount(arg0);
}

void fn_1_5F218C(u8 *, int *);
void MarketTree_Remove(void *, int);
void fn_1_5F218C(u8 *arg0, int *arg1)
{
    MarketTree_Remove(arg0 + 4, FreeAgentMapIter_GetNode(arg1));
}

void *SeasonMessageExtraList_InitBlock(void *);
void MarketMap_Remove(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    FreeAgentMap_Find(&it, arg0, arg1);
    FreeAgentMap_End(&end, arg0);
    if (FreeAgentMapIter_AreDifferent(&it, &end)) {
        fn_1_5F218C(arg0, (int *)fn_1_5F1938(&tmp, &it));
    }
}

int PlayerRecordList_Append(void *arg0) {
    void AwardEntry_CopyPlayerEntry(void *);
    int PlayerRecordList_AddBlock(void *);
    AwardEntry_CopyPlayerEntry(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x20 + 0xc);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        PlayerRecordList_AddBlock(arg0);
    }
    return 1;
}

int PlayerRecordList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x80c, 1);
    if (node != 0) {
        node = SeasonMessageExtraList_InitBlock(node);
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

void MarketTree_Remove(void *a0, int key) {
    Node5F2330 *node;
    Node5F2330 *parent;
    Node5F2330 *succ;
    Node5F2330 *child;
    Tree5F2330 *arg0 = (Tree5F2330 *)a0;
    node = FreeAgentTree_Find(arg0, (void *)key);
    if (node != 0) {
        if (node->unk58 == 0 && node->unk5C == 0) {
            parent = node->unk54;
            if (parent == 0) {
                arg0->root = 0;
            } else if (parent->unk58 == node) {
                parent->unk58 = 0;
            } else {
                parent->unk5C = 0;
            }
        } else if (node->unk58 == 0 || node->unk5C == 0) {
            if (node->unk58 != 0) {
                node->unk58->unk54 = node->unk54;
                parent = node->unk54;
                if (parent != 0) {
                    if (parent->unk58 == node) {
                        parent->unk58 = node->unk58;
                    } else {
                        parent->unk5C = node->unk58;
                    }
                } else {
                    child = node->unk58;
                    arg0->root = child;
                    child->unk50 = 0;
                }
            } else {
                node->unk5C->unk54 = node->unk54;
                parent = node->unk54;
                if (parent != 0) {
                    if (parent->unk58 == node) {
                        parent->unk58 = node->unk5C;
                    } else {
                        parent->unk5C = node->unk5C;
                    }
                } else {
                    child = node->unk5C;
                    arg0->root = child;
                    child->unk50 = 0;
                }
            }
        } else {
            succ = (Node5F2330 *)MarketTree_GetPrevious((Node5F2538 *)node);
            if (succ->unk54 == node) {
                succ->unk5C = node->unk5C;
                succ->unk54 = node->unk54;
                node->unk5C->unk54 = succ;
            } else {
                succ->unk54->unk5C = succ->unk58;
                if (succ->unk58 != 0) {
                    succ->unk58->unk54 = succ->unk54;
                }
                succ->unk54 = node->unk54;
                succ->unk5C = node->unk5C;
                succ->unk58 = node->unk58;
                node->unk58->unk54 = succ;
                node->unk5C->unk54 = succ;
            }
            parent = node->unk54;
            if (parent != 0) {
                if (parent->unk58 == node) {
                    parent->unk58 = succ;
                } else {
                    parent->unk5C = succ;
                }
            } else {
                arg0->root = succ;
            }
            succ->unk50 = node->unk50;
        }
        arg0->unk4--;
        Memory_Delete(node);
    }
}

Node5F2538 *MarketTree_GetPrevious(Node5F2538 *node) {
    Node5F2538 *next = node->unk58;
    if (next != 0) {
        while (next->unk5C != 0) {
            next = next->unk5C;
        }
    } else {
        while ((next = node->unk54) != 0 && next->unk58 == node) {
            node = next;
        }
    }
    return next;
}

void *PlayerMover_Get(void) {
    void *p = gPlayerMover;
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x20);
    if (p != 0) {
        p = PlayerMover_Init(p);
    }
    gPlayerMover = p;
    return p;
}

extern void *gPlayerMover;
void *PlayerMover_Destroy(void *arg0, int arg1);
void *SlotMap_Create(void *arg0);
void *SlotMap_Destroy(void *arg0, int arg1);
void SlotMap_Clear(void *arg0);
void PlayerMover_Free(void) {
    if (gPlayerMover != 0) {
        PlayerMover_Destroy(gPlayerMover, 1);
    }
    gPlayerMover = 0;
}

void *PlayerMover_Init(void *arg0) {
    SlotMap_Create(arg0);
    SlotMap_Create((u8 *)arg0 + 0x10);
    SlotMap_Clear(arg0);
    return arg0;
}

void *PlayerMover_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SlotMap_Clear(arg0);
        SlotMap_Destroy((u8 *)arg0 + 0x10, -1);
        SlotMap_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);
void SlotMap_End(void *arg0, void *arg1);
void SlotMap_Find(void *arg0, void *arg1, void *arg2);
void Roster_SetSlotLevel(void *arg0, int arg1);
void Roster_SetSlotTeam(void *arg0, int arg1);
void Roster_SetSlotUniformNumber(void *arg0, int arg1);
int SlotMap_AreDifferent(void *arg0, void *arg1);
int SlotMap_AreSame(void *arg0, void *arg1);
void SlotMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
int PlayerMover_TakeOut(void *arg0, s32 arg1, s32 arg2) {
    u8 buf[8];
    s32 it;
    s32 end;
    s32 it2;
    s32 end2;
    s16 key;
    s16 key2;
    if (arg1 == 0) {
        return 0;
    }
    key = arg1;
    SlotMap_End(&end, arg0);
    SlotMap_Find(&it, arg0, &key);
    if (SlotMap_AreDifferent(&it, &end)) {
        return 0;
    }
    memcpy(buf, (void *)arg2, 8);
    Roster_SetSlotLevel(buf, 2);
    Roster_SetSlotTeam(buf, 0);
    Roster_SetSlotUniformNumber(buf, 0xFFF);
    key2 = arg1;
    SlotMap_End(&end2, arg0);
    SlotMap_Insert(&it2, arg0, &key2, buf);
    if (SlotMap_AreSame(&it2, &end2)) {
        return 0;
    }
    memset((void *)arg2, 0, 8);
    return 1;
}

/* Writes in a roster slot which team the player belongs to. */
void Roster_SetSlotTeam(void *arg0, int arg1) {
    struct { u32 b0 : 18; u32 b18 : 8; u32 rest : 6; } *p = arg0;
    p->b18 = arg1;
}

void Roster_SetSlotUniformNumber(void *arg0, int arg1) {
    struct { u32 unk0; u32 b0 : 12; u32 rest : 20; } *p = arg0;
    p->b0 = arg1;
}

int SlotMap_AreSame(void *arg0, void *arg1);
int SlotMap_AreDifferent(void *arg0, void *arg1) {
    return !SlotMap_AreSame(arg0, arg1);
}

int SlotMap_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

#pragma cplusplus on
#ifndef OBJ62B680_DEFINED
class Obj62B680 {
public:
    u8 pad0[0x34D0];
    virtual void vf08(int);
    virtual void vf0C(int, u16);
};
extern "C" Obj62B680 *Roster_GetManager(void);
#endif
extern "C" void Roster_AfterMove(Obj62B680 *, int, u16);
extern "C" int Roster_FillEmptySlot(Obj62B680 *, int, void *);
extern "C" void PlayerMover_Forget(void *, int);
extern "C" int PlayerMover_ReadSlot(void *arg0, u16 arg1, void *arg2);
extern "C" void PlayerMover_AfterMove(void *arg0, u16 arg1, int arg2) {
    Roster_AfterMove(Roster_GetManager(), arg2, arg1);
}

extern "C" int PlayerMover_PutIn(void *arg0, u16 arg1, int arg2) {
    u8 buf[8];
    memset(buf, 0, 8);
    if (!PlayerMover_ReadSlot(arg0, arg1, buf)) {
        return 0;
    }
    Roster_GetManager()->vf0C(arg2, arg1);
    if (Roster_FillEmptySlot(Roster_GetManager(), arg2, buf)) {
        PlayerMover_Forget(arg0, arg1);
        return 1;
    }
    return 0;
}

void PlayerMover_Forget(void *arg0, int arg1) {
    s16 v = arg1;
    if ((u16)arg1 != 0) {
        SlotMap_Remove(arg0, &v);
    }
}

#pragma cplusplus reset

int PlayerMover_ReadSlot(void *arg0, u16 arg1, void *arg2) {
    char a[8];
    char b[4];
    s16 key;
    if (arg1 == 0) return 0;
    key = arg1;
    SlotMap_Find(a, arg0, &key);
    SlotMap_End(b, arg0);
    if (SlotMap_AreSame(a, b) != 0) {
        memset(arg2, 0, 8);
        return 0;
    }
    memcpy(arg2, (char *)fn_1_5F2A10((int *)a) + 4, 8);
    return 1;
}

int fn_1_5F2A10(int* arg0) { return *arg0; }

extern void *lbl_1_data_153E30[];
extern void SlotTree_Init(void *);
extern s32 SlotTree_Destroy(s32, int);
extern void *SlotTree_Insert();
void SlotMap_Clear(void *arg0);
void fn_1_5F2BDC(int *arg0, int arg1);
void *SlotMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_153E30);
    SlotTree_Init((char *)arg0 + 4);
    return arg0;
}

void *SlotMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_153E30);
        SlotMap_Clear(arg0);
        SlotTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SlotMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    fn_1_5F2BDC((int *)arg0, (int)SlotTree_Insert((T5F2C48 *)((char *)arg1 + 4), (s32 *)arg2, (s32 *)arg3));
}

s32 *fn_1_5F2BD0(s32 *arg0, s32 *arg1);
void fn_1_5F2BDC(int *arg0, int arg1);
extern void SlotTree_Clear(void *);
int SlotTree_Find(void *tree, void *key);
void fn_1_5F3264(void *, s32 *);
void SlotMap_Remove(void *arg0, void *arg1);
void SlotMap_Clear(void *arg0);
void SlotMap_End(void *arg0, void *arg1);
void SlotMap_Find(void *arg0, void *arg1, void *arg2);

void SlotMap_Remove(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    SlotMap_Find(&it, arg0, arg1);
    SlotMap_End(&end, arg0);
    if (SlotMap_AreDifferent(&it, &end)) {
        fn_1_5F3264(arg0, fn_1_5F2BD0(&tmp, &it));
    }
}

void SlotMap_Clear(void *arg0) {
    SlotTree_Clear((char *)arg0 + 4);
}

void SlotMap_End(void *arg0, void *arg1) {
    fn_1_5F2BDC(arg0, 0);
}

void SlotMap_Find(void *arg0, void *arg1, void *arg2) {
    fn_1_5F2BDC(arg0, SlotTree_Find((Tree5F2E24 *)((char *)arg1 + 4), arg2));
}

s32 *fn_1_5F2BD0(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

void fn_1_5F2BDC(int* arg0, int arg1) { *arg0 = arg1; }

void SlotTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void SlotTree_Clear(void *);
s32 SlotTree_Destroy(s32 arg0, int arg1);
s32 SlotTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SlotTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_5F32A0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void SlotTree_SplitNode(void **arg0, int *arg1);
#pragma use_lmw_stmw on
void *SlotTree_Insert(T5F2C48 *tree, void *key, void *value) {
    N5F2C48 *parent = 0;
    N5F2C48 *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(tree->cmp, node, key)) {
            node = node->unk18;
        } else if (NumberTree_IsLess(tree->cmp, key, node)) {
            node = node->unk14;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x1c, 1);
    if (node != 0) {
        node = fn_1_5F32A0(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(tree->cmp, parent, node)) {
        parent->unk18 = node;
        node->unk10 = parent;
        if (parent->unk14 != 0 && parent->unk14->unkC == 1) {
            SlotTree_SplitNode((void **)tree, (int *)parent);
        }
        if (parent->unkC == 1) {
            fn_1_5F2EFC(tree, node);
        }
    } else {
        parent->unk14 = node;
        node->unk10 = parent;
        if (parent->unk18 != 0 && parent->unk18->unkC == 1) {
            SlotTree_SplitNode((void **)tree, (int *)parent);
        }
        if (parent->unkC == 1) {
            fn_1_5F2EFC(tree, node);
        }
    }
    tree->root->unkC = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset
void fn_1_5F3200(void *arg0, void *arg1);
void SlotTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        fn_1_5F3200(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
int SlotTree_Find(void *arg0, void *key) {
    Tree5F2E24 *tree = arg0;
    Node5F2E24 *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk18;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk14;
        } else {
            return (int)node;
        }
    }
    return 0;
}

void SlotTree_SplitNode(void **arg0, int *arg1) {
    ((int *)arg1[5])[3] = 0;
    ((int *)arg1[6])[3] = 0;
    if (arg1 == (int *)*arg0) return;
    arg1[3] = 1;
    if (((int *)arg1[4])[3] != 1) return;
    fn_1_5F2EFC(arg0, arg1);
}
typedef struct Unk85028Node_5F2EFC {
    u8 pad_0[0xC];
    s32 unk4;
    struct Unk85028Node_5F2EFC *unk8;
    struct Unk85028Node_5F2EFC *unkC;
    struct Unk85028Node_5F2EFC *unk10;
} Unk85028Node_5F2EFC;
typedef struct {
    Unk85028Node_5F2EFC *root;
    u8 pad_0[0x8];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_5F2EFC;
void fn_1_5F2EFC(void *arg0, void *arg1)
{
    typedef struct Link {
    s32 key;
    u8 pad_0[0x8];
    s32 color;
    struct Link *parent;
} Link;
    static Unk85028Node_5F2EFC *a[3];
    static Unk85028Node_5F2EFC *b[4];
    Unk85028Tree_5F2EFC *tree = arg0;
    Unk85028Node_5F2EFC *node = arg1;
    Unk85028Node_5F2EFC *great = (Unk85028Node_5F2EFC *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        fn_1_5F2EFC(tree, a[1]);
    }
}



void fn_1_5F3200(void *arg0, void *arg1)
{
    if (M2C_FIELD(arg1, void **, 0x14) != 0) {
        fn_1_5F3200(arg0, M2C_FIELD(arg1, void **, 0x14));
    }
    if (M2C_FIELD(arg1, void **, 0x18) != 0) {
        fn_1_5F3200(arg0, M2C_FIELD(arg1, void **, 0x18));
    }
    Memory_Delete(arg1);
}

void fn_1_5F3264(void *arg0, s32 *arg1)
{
    SlotTree_Remove((u8 *)arg0 + 4, fn_1_5F2A10((int *)arg1));
}

#pragma use_lmw_stmw on
void *fn_1_5F32A0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    fn_1_5F32F0(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 0x18) = arg6;
    return arg0;
}

#pragma use_lmw_stmw on
void fn_1_5F32F0(void *__restrict arg0, void *arg1, void *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0);
    *(D7CF0_Pair *)((u8 *)arg0 + 4) = *(D7CF0_Pair *)arg2;
}

void SlotTree_Remove(void *arg0, int key) {
    Node5F330C *node;
    Tree5F2E24 *tree = (Tree5F2E24 *)arg0;
    Node5F330C *parent;
    Node5F330C *succ;
    Node5F330C *child;
    node = (Node5F330C *)SlotTree_Find(tree, (void *)key);
    if (node != 0) {
        if (node->left == 0 && node->right == 0) {
            parent = node->parent;
            if (parent == 0) {
                tree->root = 0;
            } else if (parent->left == node) {
                parent->left = 0;
            } else {
                parent->right = 0;
            }
        } else if (node->left == 0 || node->right == 0) {
            if (node->left != 0) {
                node->left->parent = node->parent;
                parent = node->parent;
                if (parent != 0) {
                    if (parent->left == node) {
                        parent->left = node->left;
                    } else {
                        parent->right = node->left;
                    }
                } else {
                    child = node->left;
                    tree->root = (Node5F2E24 *)child;
                    child->unkC = 0;
                }
            } else {
                node->right->parent = node->parent;
                parent = node->parent;
                if (parent != 0) {
                    if (parent->left == node) {
                        parent->left = node->right;
                    } else {
                        parent->right = node->right;
                    }
                } else {
                    child = node->right;
                    tree->root = (Node5F2E24 *)child;
                    child->unkC = 0;
                }
            }
        } else {
            succ = (Node5F330C *)SlotTree_GetPrevious((int)node);
            if (succ->parent == node) {
                succ->right = node->right;
                succ->parent = node->parent;
                node->right->parent = succ;
            } else {
                succ->parent->right = succ->left;
                if (succ->left != 0) {
                    succ->left->parent = succ->parent;
                }
                succ->parent = node->parent;
                succ->right = node->right;
                succ->left = node->left;
                node->left->parent = succ;
                node->right->parent = succ;
            }
            parent = node->parent;
            if (parent != 0) {
                if (parent->left == node) {
                    parent->left = succ;
                } else {
                    parent->right = succ;
                }
            } else {
                tree->root = (Node5F2E24 *)succ;
            }
            succ->unkC = node->unkC;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

int SlotTree_GetPrevious(int arg0) {
    Node5F2E24 *node = (Node5F2E24 *)arg0;
    Node5F2E24 *next = node->unk14;
    if (next != 0) {
        while (*(Node5F2E24 **)((u8 *)next + 0x18) != 0) {
            next = *(Node5F2E24 **)((u8 *)next + 0x18);
        }
    } else {
        while ((next = *(Node5F2E24 **)((u8 *)node + 0x10)) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

#pragma cplusplus on
extern "C" void *SeasonSaveReader_Create(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_NewInHeap(0x3C0, 1);
    if (p != 0) {
        p = SeasonSaveReader_Init(p, arg1, arg2);
    }
    gSeasonSaveReader[0] = p;
    Task_Start(p, arg0, -1);
    ((VObj5F3560 *)gSeasonSaveReader[0])->vf1C();
    return gSeasonSaveReader[0];
}
#pragma cplusplus reset
void SeasonSaveReader_Forget(void) {
    gSeasonSaveReader[0] = 0;
}

void* SeasonSaveReader_Get(void);
extern void* gSeasonSaveReader[];
void* SeasonSaveReader_Get(void) { return gSeasonSaveReader[0]; }

extern void *lbl_1_data_153E48[];
void SeasonSaveSummary_Clear(Unk5F36E4 *arg0);
void LifeSaveSummary_Clear(void *);
void SeasonSaveReader_ClearSummaries(u8 *arg0);
int SeasonSaveReader_IsOpen(void) {
    return gSeasonSaveReader[0] != 0;
}

void *SeasonSaveReader_Init(void *arg0, void *arg1, void *arg2) {
    struct Obj5F3620 {
        u8 pad0[0x3BC];
        u32 unk3BC;
    };
    u8 *p;
    u8 *q;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_153E48);
    *(void **)((u8 *)arg0 + 0x44) = arg1;
    *(void **)((u8 *)arg0 + 0x48) = arg2;
    *(u32 *)((u8 *)arg0 + 0x4C) = 0;
    *((u8 *)arg0 + 0x50) = 0;
    *((u8 *)arg0 + 0x51) = 0;
    *((u8 *)arg0 + 0x55) = 0;
    *((u8 *)arg0 + 0x56) = 0;
    *((u8 *)arg0 + 0x57) = 0;
    *(u32 *)((u8 *)arg0 + 0x60) = 0;
    *(u32 *)((u8 *)arg0 + 0x64) = 0;
    p = (u8 *)arg0 + 0x68;
    do {
        SeasonSaveSummary_Clear((Unk5F36E4 *)p);
        p += 0x60;
    } while (p < (u8 *)arg0 + 0x188);
    q = (u8 *)arg0 + 0x188;
    do {
        LifeSaveSummary_Clear(q);
        q += 0xBC;
    } while (q < (u8 *)arg0 + 0x3BC);
    ((struct Obj5F3620 *)arg0)->unk3BC = 0;
    memset((u8 *)arg0 + 0x52, 0, 3);
    SeasonSaveReader_ClearSummaries(arg0);
    return arg0;
}

extern s32 SlotSavePort_New(void *, s32, s32);
/* Records of the two 0x696-entry tables of the block built by SeasonData_Clear. */
typedef struct Unk5F3AE4 {
    u8 unk0[0x18];
} Unk5F3AE4;
typedef struct Unk5F3B14 {
    u8 unk0[0x84];
} Unk5F3B14;
/* The 0x119828-byte block that SeasonSaveBlock_Init allocates at +0x60 (SeasonWork_FillSave saves it). */
typedef struct Unk5F3884 {
    u8 unk0[0x47D9C];                   /* SeasonData_ClearLeague */
    Unk5F3978 state;
    u8 userData[0x3564];                /* SeasonUserData_Init */
    u8 players[0x48720];
    Unk5F3AE4 playerSeasonData[0x696];
    u8 rosters[0x2C00];
    u8 freeAgents[0xFA0];
    u8 padA14D8[0xE3298 - 0xA14D8];
    Unk5F3B14 periodStats[0x696];
    u32 unk1197F0[7];                   /* fn_1_5F3B54 */
    u8 unk11980C[0x1C];
} Unk5F3884;
extern void *SeasonData_Clear(void *);
extern Unk5F3978 *SeasonState_Init(Unk5F3978 *);
extern void *SeasonUserData_Init(u8 *);
extern Unk5F3AE4 *PlayerSeasonData_Create_5F3AE4(Unk5F3AE4 *);
extern void *PeriodStats_Create(void *);
extern void fn_1_5F3B54(u32 *);
extern void *LifeSaveBlock_Init(u8 *);
extern void SeasonState_Clear(void *);
void SeasonSaveSummary_Clear(Unk5F36E4 *arg0) {
    arg0->league = 2;
    arg0->division = 3;
    arg0->clubId = 0;
    arg0->unkC_hi = 0;
    arg0->unkC_lo = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->money = 0;
    arg0->payroll = 0;
    arg0->unk20_hi = 0;
    arg0->unk24_hi = 0;
}

extern void UpdateTask_Destroy(void*, int);
void* SeasonSaveReader_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void SeasonSaveReader_Start(u8 *arg0) {
    void *p;
    if (*(s32 *)(arg0 + 0x44) == 0) {
        *(s32 *)(arg0 + 0x3BC) = SlotSavePort_New(arg0, 1, 0);
        if (*(s32 *)(arg0 + 0x48) == 1) {
            p = Memory_New(0x119888);
            if (p != 0) {
                p = SeasonSaveBlock_Init(p);
            }
            *(void **)(arg0 + 0x60) = p;
        }
    } else if (*(s32 *)(arg0 + 0x44) == 1) {
        *(s32 *)(arg0 + 0x3BC) = SlotSavePort_New(arg0, 2, 0);
        if (*(s32 *)(arg0 + 0x48) == 1) {
            p = Memory_New(0xF2264);
            if (p != 0) {
                p = LifeSaveBlock_Init(p);
            }
            *(void **)(arg0 + 0x64) = p;
        }
    }
    SeasonSaveReader_SetStep(arg0, 0xD);
}

void *SeasonSaveBlock_Init(u8 *arg0) {
    SeasonSaveSummary_Clear((Unk5F36E4 *)arg0);
    SeasonData_Clear(arg0 + 0x60);
    return arg0;
}

extern void SeasonData_ClearLeague(void *);
void *SeasonData_Clear(void *arg0) {
    Unk5F3AE4 *a;
    Unk5F3B14 *c;
    Unk5F3884 *self = arg0;
    SeasonData_ClearLeague(self);
    SeasonState_Init(&self->state);
    SeasonUserData_Init(self->userData);
    a = self->playerSeasonData;
    do {
        PlayerSeasonData_Create_5F3AE4(a);
        a++;
    } while (a < &self->playerSeasonData[0x696]);
    c = self->periodStats;
    do {
        PeriodStats_Create(c);
        c++;
    } while (c < &self->periodStats[0x696]);
    fn_1_5F3B54(self->unk1197F0);
    memset(self->rosters, 0, sizeof(self->rosters));
    memset(self->freeAgents, 0, sizeof(self->freeAgents));
    memset(self->players, 0, sizeof(self->players));
    return self;
}

Unk5F3978 *SeasonState_Init(Unk5F3978 *arg0) {
    SeasonState_Clear(arg0);
    arg0->dayGameCount = 0;
    arg0->unk104_0 = 0;
    arg0->unk102 = 0;
    arg0->finished = 0;
    memset(arg0->unk0 + 0x10, 0, 0x78);
    memset(arg0->unk0 + 0x88, 0, 0x78);
    return arg0;
}

void *SeasonUserData_Init(u8 *arg0) {
    u8 *end;
    u8 *p;
    fn_1_4DFC94(arg0);
    p = arg0 + 0xD;
    end = arg0 + 0x2F;
    do {
        fn_1_5F3A6C(p);
        p += 2;
    } while (p < end);
    *(s32 *)(arg0 + 0x30) = 0;
    *(s32 *)(arg0 + 0x34) = 0;
    *(s32 *)(arg0 + 0x38) = 0;
    *(u8 *)(arg0 + 0x53C) = 0;
    Finance_InitLedger(arg0 + 0x540);
    SeasonPracticeData_Create(arg0 + 0x934);
    return arg0;
}

void* fn_1_5F3A6C(u8* arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    return arg0;
}

void *SeasonUserData_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeData_Destroy((u8 *)arg0 + 0x934, -1);
        Finance_DestroyLedger((u8 *)arg0 + 0x540, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PlayerSeasonData_Clear(void *);
Unk5F3AE4 *PlayerSeasonData_Create_5F3AE4(Unk5F3AE4 *arg0) {
    PlayerSeasonData_Clear(arg0);
    return arg0;
}

void *PeriodStats_Create(void *arg0) {
    fn_1_4DFD74(arg0);
    memset(arg0, 0, 0x84);
    return arg0;
}

void *SeasonData_DestroyLeague(void *, s32);
extern void Memory_Delete(void *);

/* Tail of the Season block: three plain words and four packed ones; only the low bits of each are kept. */
typedef struct Unk5F3B54 {
    u32 w0;
    u32 w1;
    u32 w2;
    u32 x3 : 28; u32 v3 : 4;
    u32 x4 : 28; u32 v4 : 4;
    u32 x5 : 24; u32 v5 : 8;
    u32 x6 : 25; u32 v6 : 7;
} Unk5F3B54;

/* Tail of the Season block: packed numbers, all set to zero; the widths of the fields are a guess, only the bits left alone at the end of each word are known. */
typedef struct {
    struct { u32 a : 7, b : 7, c : 7, d : 7, rest : 4; } ids[5];
    u32 x5a : 8, x5b : 8, x5c : 8, x5rest : 8;
    u32 x6a : 8, x6b : 8, x6c : 9, x6rest : 7;
} Packed5F3B54;

void fn_1_5F3B54(u32 *raw) {
    Packed5F3B54 *arg0 = (Packed5F3B54 *)raw;
    s32 i;
    for (i = 0; i < 5; i++) {
        arg0->ids[i].a = 0;
        arg0->ids[i].b = 0;
        arg0->ids[i].c = 0;
        arg0->ids[i].d = 0;
    }
    arg0->x5a = 0;
    arg0->x5b = 0;
    arg0->x5c = 0;
    arg0->x6a = 0;
    arg0->x6b = 0;
    arg0->x6c = 0;
}

void *SeasonData_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonUserData_Destroy((u8 *)arg0 + 0x47EA4, -1);
        SeasonData_DestroyLeague(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void LifeSaveSummary_Clear(void *);
void LifeData_ClearCareer(void *);
void *SeasonSaveBlock_Destroy(void *, int);
void *LifeSaveBlock_Destroy(void *, int);

void Memory_Delete(void *);
void *LifeSaveBlock_Init(u8 *arg0) {
    LifeSaveSummary_Clear(arg0);
    LifeData_ClearCareer(arg0 + 0xBC);
    return arg0;
}

void SeasonSaveReader_Release(u8 *arg0) {
    if (*(void **)(arg0 + 0x60) != 0) {
        SeasonSaveBlock_Destroy(*(void **)(arg0 + 0x60), 1);
        *(void **)(arg0 + 0x60) = 0;
    }
    if (*(void **)(arg0 + 0x64) != 0) {
        LifeSaveBlock_Destroy(*(void **)(arg0 + 0x64), 1);
        *(void **)(arg0 + 0x64) = 0;
    }
}

void *SeasonSaveBlock_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonData_Destroy((char *)arg0 + 0x60, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeSaveBlock_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        LifeData_DestroyCareer((char *)arg0 + 0xBC, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonSaveReader_StartSave(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x4C) = arg1;
    (*(s32 *)gSeasonSaveLastSlot) = arg1;
    SeasonSaveReader_SetStep(arg0, 7);
}

void SeasonSaveReader_StartLoad(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x4C) = arg1;
    (*(s32 *)gSeasonSaveLastSlot) = arg1;
    SeasonSaveReader_SetStep(arg0, 10);
}

void SeasonSaveReader_StartCheck(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 state = *(s32 *)(arg0 + 0x48);
        if (state == 0) {
            SeasonSaveReader_SetStep(arg0, 0);
        } else if (state == 1) {
            SeasonSaveReader_SetStep(arg0, 3);
        }
    } else {
        SeasonSaveReader_SetStep(arg0, 0xD);
    }
}

void SeasonSaveReader_SetStep(void *, s32);
typedef struct Unk5F3E24_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk5F3E24_Entry;
typedef struct Unk5F3E24_Table { Unk5F3E24_Entry e[14]; } Unk5F3E24_Table;
extern void *const gSeasonSaveReaderSteps[];
extern void SeasonSaveReader_CopyStep(void *, Unk5F3E24_Entry *);
extern void SlotSavePort_StartFilesCheck(void *);
extern s32 SlotSavePort_HasAnyFile(void *);
extern void SeasonSaveReader_UpdateSlotStates();

u8 *SeasonSaveReader_GetSeasonSummary(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x60 + 0x68;
}

void *SeasonSaveReader_GetSeasonBlock(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x60);
}

u8 *SeasonSaveReader_GetLifeSummary(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0xBC + 0x188;
}

void *SeasonSaveReader_GetLifeBlock(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x64);
}

#pragma cplusplus on
extern "C" void fn_1_5F3DFC(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void SeasonSaveReader_SetStep(void *arg0, s32 arg1) {
    Unk5F3E24_Table tbl;
    Unk5F3E24_Entry sel;
    *(s32 *)((u8 *)arg0 + 0x5C) = arg1;
    tbl = (*(Unk5F3E24_Table *)gSeasonSaveReaderSteps);
    sel = tbl.e[*(s32 *)((u8 *)arg0 + 0x5C)];
    SeasonSaveReader_CopyStep(arg0, &sel);
}

void SeasonSaveReader_CopyStep(void *__restrict arg0, Unk5F3E24_Entry *__restrict arg1) {
    s32 *dst = (s32 *)((u8 *)arg0 + 0x38);
    s32 *src = (s32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void SeasonSaveReader_StepBeginCheck(void *arg0) {
    ((u8 *)arg0)[0x50] = 0;
    SeasonSaveReader_SetStep(arg0, 1);
}

void SeasonSaveReader_StepReadCheck(u8 *arg0) {
    if (SavePort_IsBusy(*(void **)(arg0 + 0x3BC)) == 0) {
        SlotSavePort_StartFilesCheck(*(void **)(arg0 + 0x3BC));
        SeasonSaveReader_SetStep(arg0, 2);
    }
}

void SeasonSaveReader_StepEndCheck(u8 *arg0) {
    switch (SavePort_GetResult(*(void **)(arg0 + 0x3BC))) {
    case 1:
        if (SlotSavePort_HasAnyFile(*(void **)(arg0 + 0x3BC)) != 0) {
            arg0[0x51] = 1;
        } else {
            arg0[0x51] = 0;
        }
        SeasonSaveReader_UpdateSlotStates(arg0, 0);
        arg0[0x50] = 1;
        break;
    case 2:
        arg0[0x51] = 0;
        arg0[0x50] = 1;
        arg0[0x56] = 1;
        break;
    }
}

extern void SeasonSaveReader_SetStep(void *, s32);
extern void SlotSavePort_StartSummaryRead(void *, void *, void *, void *, s32);
void SeasonSaveReader_ClearSummaries(u8 *arg0);
void SeasonSaveReader_StepBeginSummaries(u8 *arg0) {
    arg0[0x50] = 0;
    SeasonSaveReader_SetStep(arg0, 4);
}

void SeasonSaveReader_StepReadSummaries(u8 *arg0) {
    if (SavePort_IsBusy(*(void **)(arg0 + 0x3BC)) == 0) {
        SeasonSaveReader_ClearSummaries(arg0);
        if (*(s32 *)(arg0 + 0x44) == 0) {
            SlotSavePort_StartSummaryRead(*(void **)(arg0 + 0x3BC), arg0 + 0x68, arg0 + 0xC8, arg0 + 0x128, 0x60);
        } else if (*(s32 *)(arg0 + 0x44) == 1) {
            SlotSavePort_StartSummaryRead(*(void **)(arg0 + 0x3BC), arg0 + 0x188, arg0 + 0x244, arg0 + 0x300, 0xBC);
        }
        SeasonSaveReader_SetStep(arg0, 5);
    }
}

void SeasonSaveReader_ClearSummaries(u8 *arg0) {
    memset(arg0 + 0x68, 0, 0x120);
    memset(arg0 + 0x188, 0, 0x234);
}
void SeasonSaveReader_StepEndSummaries(u8 *self) {
    void NandSavePort_StartCheck(void *);
    s32 fn_1_49718C(void *);
    s32 LifePastFile_HasOldVersion(void *);
    switch (SavePort_GetResult(*(void **)(self + 0x3BC))) {
    case 1:
        if (((s32 (*)())LifePastFile_HasOldVersion)(*(void **)(self + 0x3BC)) != 0) {
            *(s32 *)(self + 0x58) = 2;
            self[0x50] = 1;
            self[0x56] = 0;
            self[0x51] = 1;
        } else {
            SeasonSaveReader_UpdateSlotStates(self, 1);
            *(s32 *)(self + 0x58) = 1;
            self[0x50] = 1;
            self[0x56] = 0;
            self[0x51] = 1;
        }
        self[0x57] = 0;
        ((s32 (*)())NandSavePort_StartCheck)(*(void **)(self + 0x3BC));
        SeasonSaveReader_SetStep(self, 6);
        break;
    case 2:
        if (((s32 (*)())fn_1_49718C)(*(void **)(self + 0x3BC)) == 1) {
            self[0x52] = 1;
            self[0x53] = 1;
            self[0x54] = 1;
            self[0x55] = 1;
            *(s32 *)(self + 0x58) = 1;
            self[0x50] = 1;
            self[0x56] = 0;
            self[0x51] = 1;
            self[0x57] = 1;
        } else {
            *(s32 *)(self + 0x58) = 2;
            self[0x50] = 1;
            self[0x56] = 0;
            self[0x51] = 0;
            self[0x57] = 0;
        }
        ((s32 (*)())NandSavePort_StartCheck)(*(void **)(self + 0x3BC));
        SeasonSaveReader_SetStep(self, 6);
        break;
    }
}


void SeasonSaveReader_StepCheckAgain(u8 *arg0) {
    extern s32 LifePastFile_HasOldVersion(void *);
    extern s32 fn_1_49718C(void *);
    extern void NandSavePort_StartCheck(void *);
    s32 side = SavePort_GetResult(*(void **)(arg0 + 0x3BC));
    if ((side == 2 && *(s32 *)(arg0 + 0x58) == 1) || (*(s32 *)(arg0 + 0x58) == 2 && side == 1)) {
        if (side == 2) {
            SeasonSaveReader_SetStep(arg0, 5);
        } else {
            SeasonSaveReader_SetStep(arg0, 3);
        }
        arg0[0x52] = 1;
        arg0[0x53] = 1;
        arg0[0x54] = 1;
        arg0[0x55] = 1;
        (*(s32 *)gSeasonSaveLastSlot) = -1;
        arg0[0x50] = 0;
        arg0[0x56] = 1;
    } else if (LifePastFile_HasOldVersion(*(void **)(arg0 + 0x3BC)) != 0) {
        SeasonSaveReader_SetStep(arg0, 3);
        arg0[0x52] = 1;
        arg0[0x53] = 1;
        arg0[0x54] = 1;
        arg0[0x55] = 1;
        (*(s32 *)gSeasonSaveLastSlot) = -1;
        arg0[0x50] = 0;
        arg0[0x56] = 1;
    } else if (fn_1_49718C(*(void **)(arg0 + 0x3BC)) == 1 && arg0[0x57] == 0) {
        SeasonSaveReader_SetStep(arg0, 3);
        arg0[0x52] = 1;
        arg0[0x53] = 1;
        arg0[0x54] = 1;
        arg0[0x55] = 1;
        (*(s32 *)gSeasonSaveLastSlot) = -1;
        arg0[0x50] = 0;
        arg0[0x56] = 1;
    }
    if (SavePort_IsBusy(*(void **)(arg0 + 0x3BC)) == 0) {
        NandSavePort_StartCheck(*(void **)(arg0 + 0x3BC));
    }
}

void SeasonSaveReader_StepPrepareSave(u8 *arg0) {
    s32 mode = *(s32 *)(arg0 + 0x44);
    if (mode == 0) {
        SeasonWork_FillSave(Season_GetData(), *(void **)(arg0 + 0x60));
    } else if (mode == 1) {
        Life_FillSaveSummary(LifeData_Get(), *(void **)(arg0 + 0x64));
    }
    *(u8 *)(arg0 + 0x50) = 0;
    SeasonSaveReader_SetStep(arg0, 8);
}

void SeasonSaveReader_StepWrite(u8 *arg0) {
    SavePort_GetResult(*(void **)(arg0 + 0x3BC));
    if (SavePort_IsBusy(*(void **)(arg0 + 0x3BC)) == 0) {
        if (*(s32 *)(arg0 + 0x44) == 0) {
            SlotSavePort_StartWrite(*(void **)(arg0 + 0x3BC), *(s32 *)(arg0 + 0x4C), *(s32 *)(arg0 + 0x60), (void *)0x119888);
        } else if (*(s32 *)(arg0 + 0x44) == 1) {
            SlotSavePort_StartWrite(*(void **)(arg0 + 0x3BC), *(s32 *)(arg0 + 0x4C), *(s32 *)(arg0 + 0x64), (void *)0xF2264);
        }
        SeasonSaveReader_SetStep(arg0, 9);
    }
}

void fn_1_5F4428(u8 *arg0)
{
    extern s32 fn_1_49718C(void *);
    extern s32 fn_1_3303DC(void *);
    extern s32 SlotSavePort_GetSlotState(void *, s32);
    extern void NandSavePort_StartCheck(void *);
    switch (SavePort_GetResult(*(void **)(arg0 + 0x3BC))) {
    case 1:
        if (fn_1_49718C(*(void **)(arg0 + 0x3BC)) == 2) {
            *(s32 *)(arg0 + 0x58) = 2;
            arg0[0x51] = 0;
            arg0[0x50] = 1;
            arg0[0x57] = 1;
            SeasonSaveReader_SetStep(arg0, 6);
        } else {
            *(s32 *)(arg0 + 0x58) = 1;
            arg0[0x51] = 1;
            arg0[0x50] = 1;
            arg0[0x57] = 0;
            SeasonSaveReader_SetStep(arg0, 6);
        }
        NandSavePort_StartCheck(*(void **)(arg0 + 0x3BC));
        break;
    case 2:
        if (fn_1_3303DC(*(void **)(arg0 + 0x3BC)) != 0 &&
            SlotSavePort_GetSlotState(*(void **)(arg0 + 0x3BC), *(s32 *)(arg0 + 0x4C)) == 2) {
            *(s32 *)(arg0 + 0x58) = 1;
            arg0[0x51] = 0;
            arg0[0x50] = 1;
            arg0[0x57] = 0;
            SeasonSaveReader_SetStep(arg0, 6);
        } else {
            *(s32 *)(arg0 + 0x58) = 2;
            arg0[0x51] = 0;
            arg0[0x50] = 1;
            arg0[0x57] = 0;
            SeasonSaveReader_SetStep(arg0, 6);
        }
        NandSavePort_StartCheck(*(void **)(arg0 + 0x3BC));
        break;
    }
}

void SeasonSaveReader_StepBeginLoad(void *arg0) {
    ((u8 *)arg0)[0x50] = 0;
    SeasonSaveReader_SetStep(arg0, 0xB);
}

void SeasonSaveReader_StepRead(u8 *arg0) {
    SavePort_GetResult(*(void **)(arg0 + 0x3BC));
    if (SavePort_IsBusy(*(void **)(arg0 + 0x3BC)) == 0) {
        if (*(s32 *)(arg0 + 0x44) == 0) {
            SlotSavePort_StartRead(*(void **)(arg0 + 0x3BC), *(s32 *)(arg0 + 0x4C), *(s32 *)(arg0 + 0x60), (void *)0x119888);
        } else if (*(s32 *)(arg0 + 0x44) == 1) {
            SlotSavePort_StartRead(*(void **)(arg0 + 0x3BC), *(s32 *)(arg0 + 0x4C), *(s32 *)(arg0 + 0x64), (void *)0xF2264);
        }
        SeasonSaveReader_SetStep(arg0, 0xC);
    }
}

void fn_1_5F45F8(u8 *arg0)
{
    extern void SeasonWork_TakeSave(s32, void *);
    extern void LifeData_TakeSave(s32, void *);
    extern void NandSavePort_StartCheck(void *);
    switch (SavePort_GetResult(*(void **)(arg0 + 0x3BC))) {
    case 1:
        if (*(s32 *)(arg0 + 0x44) == 0) {
            SeasonWork_TakeSave(Season_GetData(), *(void **)(arg0 + 0x60));
        } else if (*(s32 *)(arg0 + 0x44) == 1) {
            LifeData_TakeSave(LifeData_Get(), *(void **)(arg0 + 0x64));
        }
        *(s32 *)(arg0 + 0x58) = 1;
        arg0[0x50] = 1;
        arg0[0x51] = 1;
        arg0[0x57] = 0;
        SeasonSaveReader_SetStep(arg0, 0xD);
        break;
    case 2:
        *(s32 *)(arg0 + 0x58) = 2;
        arg0[0x50] = 1;
        arg0[0x51] = 0;
        arg0[0x57] = 0;
        SeasonSaveReader_SetStep(arg0, 6);
        NandSavePort_StartCheck(*(void **)(arg0 + 0x3BC));
        break;
    }
}

/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */
#pragma cplusplus on
extern "C" {
extern u32 lbl_1_data_154C20[3][4] ;
extern u32 lbl_1_data_154C50[3] ;
extern u32 lbl_1_data_154C60[2] ;
extern u32 lbl_1_data_154C68[4] ;
extern u32 lbl_1_data_154C78[3] ;
extern u32 lbl_1_data_154C88[2] ;
extern u32 lbl_1_data_154C90[2] ;
}
#pragma cplusplus reset

void SeasonSaveReader_StepIdle(void) {
}

void SeasonSaveReader_UpdateSlotStates(u8 *arg0, s32 arg1) {
    extern s32 SlotSavePort_GetSlotState(void *, s32);
    extern s32 SlotSavePort_GetMainFileState(void *);
    extern s32 SeasonSave_FindNewest(void *);
    if (SlotSavePort_GetSlotState(*(void **)(arg0 + 0x3BC), 0) == 1) {
        arg0[0x52] = 0;
    } else {
        arg0[0x52] = 1;
    }
    if (SlotSavePort_GetSlotState(*(void **)(arg0 + 0x3BC), 1) == 1) {
        arg0[0x53] = 0;
    } else {
        arg0[0x53] = 1;
    }
    if (SlotSavePort_GetSlotState(*(void **)(arg0 + 0x3BC), 2) == 1) {
        arg0[0x54] = 0;
    } else {
        arg0[0x54] = 1;
    }
    if (SlotSavePort_GetMainFileState(*(void **)(arg0 + 0x3BC)) == 1) {
        arg0[0x55] = 0;
    } else {
        arg0[0x55] = 1;
    }
    if (arg1 != 0 && (*(s32 *)gSeasonSaveLastSlot) == -1 && (arg0[0x52] != 0 || arg0[0x53] != 0 || arg0[0x54] != 0)) {
        (*(s32 *)gSeasonSaveLastSlot) = SeasonSave_FindNewest(arg0);
    }
}
#pragma cplusplus on
extern "C" void *ScoreLine_Destroy(u8 *arg0, s32 arg1);
struct V5F4BC4 { virtual void vf08(int); };
extern "C" u8 lbl_1_data_153EB8[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


void fn_1_5F6048(void *, int);
#pragma cplusplus on
extern "C" void *Memory_New(u32);
extern "C" void *ScoreLine_Create(void *);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void *GameScoreLine_Create(void *arg0);

#pragma function_align 4
typedef struct A5F47E4 { u32 p : 4; u32 a : 11; u32 b : 7; u32 c : 7; u32 r : 3; } A5F47E4;
typedef struct C5F47E4 { u32 d : 7; u32 e : 7; u32 f : 7; u32 s : 11; } C5F47E4;
typedef struct B5F47E4 { u32 a : 11; u32 b : 7; u32 c : 7; u32 d : 7; } B5F47E4;
typedef struct D5F47E4 { u32 e : 7; u32 f : 7; u32 s : 18; } D5F47E4;
extern "C" void SeasonSave_CompareThree(void *self, s32 *a, s32 *b, s32 *c);
/* Finds the newest of the three saved seasons. */
extern "C" s32 SeasonSave_FindNewest(u8 *self) {
    u8 skip[3] = { 0, 0, 0 };
    s32 v[3][6];
    s32 i;
    s32 k;
    for (i = 0; i < 3; i++) {
        if (self[0x52 + i] == 0) {
            skip[i] = 1;
        } else if (*(s32 *)(self + 0x44) == 0) {
            A5F47E4 *q = (A5F47E4 *)(self + 0x88 + i * 0x60);
            v[i][0] = q->a;
            v[i][1] = q->b;
            v[i][2] = q->c;
            v[i][3] = ((C5F47E4 *)(self + 0x8C + i * 0x60))->d;
            v[i][4] = ((C5F47E4 *)(self + 0x8C + i * 0x60))->e;
            v[i][5] = ((C5F47E4 *)(self + 0x8C + i * 0x60))->f;
        } else if (*(s32 *)(self + 0x44) == 1) {
            B5F47E4 *q = (B5F47E4 *)(self + 0x18C + i * 0xBC);
            v[i][0] = q->a;
            v[i][1] = q->b;
            v[i][2] = q->c;
            v[i][3] = q->d;
            v[i][4] = ((D5F47E4 *)(self + 0x190 + i * 0xBC))->e;
            v[i][5] = ((D5F47E4 *)(self + 0x190 + i * 0xBC))->f;
            }
        }
    if (skip[1] && skip[2] && skip[3]) return -1;
    for (k = 0; k < 6; k++) {
        s32 x = skip[0] ? 0 : v[0][k];
        s32 y = skip[1] ? 0 : v[1][k];
        s32 z = skip[2] ? 0 : v[2][k];
        SeasonSave_CompareThree(self, &x, &y, &z);
        if (x == 2) return 0;
        if (y == 2) return 1;
        if (z == 2) return 2;
        if (x == 0) {
            skip[0] = 1;
        } else if (y == 0) {
            skip[1] = 1;
        } else if (z == 0) {
            skip[2] = 1;
        }
    }
    return -1;
}
#pragma function_align reset

extern "C" void SeasonSave_CompareThree(void *self, s32 *a, s32 *b, s32 *c) {
    if (*a > *b) {
        if (*a > *c) {
            *a = 2; *b = 0; *c = 0;
        } else if (*a == *c) {
            *a = 1; *b = 0; *c = 1;
        } else if (*a < *c) {
            *a = 0; *b = 0; *c = 2;
        }
    } else if (*a == *b) {
        if (*a > *c) {
            *a = 1; *b = 1; *c = 0;
        } else if (*a == *c) {
            *a = 1; *b = 1; *c = 1;
        } else if (*a < *c) {
            *a = 0; *b = 0; *c = 2;
        }
    } else if (*a < *b) {
        if (*b > *c) {
            *a = 0; *b = 2; *c = 0;
        } else if (*b == *c) {
            *a = 0; *b = 1; *c = 1;
        } else if (*b < *c) {
            *a = 0; *b = 0; *c = 2;
        }
    }
}

void *const  gSeasonSaveReaderSteps[42] = {
    0, (void *)0xffffffff, (void *)SeasonSaveReader_StepBeginCheck, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepReadCheck, 0, (void *)0xffffffff,
    (void *)SeasonSaveReader_StepEndCheck, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepBeginSummaries, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepReadSummaries, 0,
    (void *)0xffffffff, (void *)SeasonSaveReader_StepEndSummaries, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepCheckAgain, 0, (void *)0xffffffff,
    (void *)SeasonSaveReader_StepPrepareSave, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepWrite, 0, (void *)0xffffffff, (void *)fn_1_5F4428, 0,
    (void *)0xffffffff, (void *)SeasonSaveReader_StepBeginLoad, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepRead, 0, (void *)0xffffffff,
    (void *)fn_1_5F45F8, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepIdle
};
void *lbl_1_data_153DB8[24] = {
    0, 0, (void *)WeeklyAwardPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)WeeklyAwardPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)WeeklyAwardPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
s32 gFreeAgentLastDayRounds = 5;
void *lbl_1_data_153E1C[5] = { 0, 0, (void *)WinterFreeAgents_Destroy, (void *)WinterFreeAgents_RecordSigning, (void *)FreeAgents_ListUserPlayers };
void *lbl_1_data_153E30[4] = { 0, 0, (void *)SlotMap_Destroy, 0 };
s32 gSeasonSaveLastSlot[2] = { -1, 0 };

void *lbl_1_data_153E48[8] = {
    0, 0, (void *)SeasonSaveReader_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5F3DFC, (void *)SeasonSaveReader_Release,
    (void *)SeasonSaveReader_Start
};
void * gSeasonSaveReader[2];
