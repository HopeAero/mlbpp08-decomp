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
extern u8 lbl_1_data_15498C[12], lbl_1_data_154998[12], lbl_1_data_1549A4[12], lbl_1_data_154980[12], lbl_1_data_1549B0[12];
extern u8 lbl_1_data_15495C[12], lbl_1_data_154968[12];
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
extern s32 gSeasonSaveLastSlot;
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
extern u32 lbl_1_data_153DB8[];
extern u32 lbl_1_data_153E1C[];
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
extern void *lbl_1_data_153EB8[];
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

#pragma cplusplus reset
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


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void SeasonPictureFrame_SetLeaving(void *arg0, s32 arg1);
void SeasonPictureLogo_SetLeaving(u8 *arg0, s32 arg1);

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus reset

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
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
int SpeechWindowListIter_Equal(void *, void *);

void SpeechWindowList_PushBack(void *, void *);
void *SpeechWindowListNode_Init(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern u8 lbl_1_data_153C40[376];
extern void SeasonScreen_Create(void*);

extern void SeasonScreen_Destroy(void*, int);

extern u8 lbl_1_rodata_3DE68[36];

#pragma cplusplus on

#pragma cplusplus reset

extern void FreeAgents_Destroy(void*, int);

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

#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern void* gWinterFreeAgents[];
extern u32 lbl_1_data_153E1C[];
extern void *FreeAgents_Create(void *);

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (0)


void* WinterFreeAgents_Get(void);
extern void FreeAgentMarket_MakeOffers(void*);

extern void *RosterIdList_Get(void *, void *);
void *PlayerIdList_GetEntry();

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

extern s32 fn_1_5CA5D0();
void PlayerIdList_GetEnd(void *, void *);

#pragma cplusplus on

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

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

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

#pragma cplusplus reset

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

#pragma cplusplus reset
#pragma dont_inline reset

void FreeAgentMap_Find(s32 *, void *, void *);
void FreeAgentMap_End(int *, void *);
int PlayerRecordList_Append();

void fn_1_5F218C(u8 *, int *);
void MarketTree_Remove(void *, int);

void *SeasonMessageExtraList_InitBlock(void *);

extern void *gPlayerMover;
void *PlayerMover_Destroy(void *arg0, int arg1);
void *SlotMap_Create(void *arg0);
void *SlotMap_Destroy(void *arg0, int arg1);
void SlotMap_Clear(void *arg0);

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

int SlotMap_AreSame(void *arg0, void *arg1);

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

#pragma cplusplus reset

extern u8 lbl_1_data_153E30[32];
extern void SlotTree_Init(void *);
extern s32 SlotTree_Destroy(s32, int);
extern void *SlotTree_Insert();
void SlotMap_Clear(void *arg0);
void fn_1_5F2BDC(int *arg0, int arg1);

s32 *fn_1_5F2BD0(s32 *arg0, s32 *arg1);
void fn_1_5F2BDC(int *arg0, int arg1);
extern void SlotTree_Clear(void *);
int SlotTree_Find(void *tree, void *key);
void fn_1_5F3264(void *, s32 *);
void SlotMap_Remove(void *arg0, void *arg1);
void SlotMap_Clear(void *arg0);
void SlotMap_End(void *arg0, void *arg1);
void SlotMap_Find(void *arg0, void *arg1, void *arg2);

extern void SlotTree_Clear(void *);
s32 SlotTree_Destroy(s32 arg0, int arg1);

void *fn_1_5F32A0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void SlotTree_SplitNode(void **arg0, int *arg1);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void fn_1_5F3200(void *arg0, void *arg1);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

void* SeasonSaveReader_Get(void);
extern void* gSeasonSaveReader[];

extern u8 lbl_1_data_153E48[32];
void SeasonSaveSummary_Clear(Unk5F36E4 *arg0);
void LifeSaveSummary_Clear(void *);
void SeasonSaveReader_ClearSummaries(u8 *arg0);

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

extern void UpdateTask_Destroy(void*, int);

extern void SeasonData_ClearLeague(void *);

extern void *PlayerSeasonData_Clear(void *);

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

void LifeSaveSummary_Clear(void *);
void LifeData_ClearCareer(void *);
void *SeasonSaveBlock_Destroy(void *, int);
void *LifeSaveBlock_Destroy(void *, int);

void Memory_Delete(void *);

void SeasonSaveReader_SetStep(void *, s32);
typedef struct Unk5F3E24_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk5F3E24_Entry;
typedef struct Unk5F3E24_Table { Unk5F3E24_Entry e[14]; } Unk5F3E24_Table;
extern Unk5F3E24_Table gSeasonSaveReaderSteps;
extern void SeasonSaveReader_CopyStep(void *, Unk5F3E24_Entry *);
extern void SlotSavePort_StartFilesCheck(void *);
extern s32 SlotSavePort_HasAnyFile(void *);
extern void SeasonSaveReader_UpdateSlotStates();

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonSaveReader_SetStep(void *, s32);
extern void SlotSavePort_StartSummaryRead(void *, void *, void *, void *, s32);
void SeasonSaveReader_ClearSummaries(u8 *arg0);

/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */
#pragma cplusplus on
extern "C" {
extern u32 lbl_1_data_154C20[3][4];
extern u32 lbl_1_data_154C50[3];
extern u32 lbl_1_data_154C60[2];
extern u32 lbl_1_data_154C68[4];
extern u32 lbl_1_data_154C78[3];
extern u32 lbl_1_data_154C88[2];
extern u32 lbl_1_data_154C90[2];
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *ScoreLine_Destroy(u8 *arg0, s32 arg1);
struct V5F4BC4 { virtual void vf08(int); };
extern "C" void *lbl_1_data_153EB8[];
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

#pragma function_align reset

extern "C" void *GameScoreLine_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    ScoreLine_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_153EB8);
    p[0x104 / 4] = 0;
    p[0x108 / 4] = 0;
    p[0x10C / 4] = 0;
    p[0x110 / 4] = 0;
    p[0x114 / 4] = 0;
    p[0x118 / 4] = 0;
    p[0x124 / 4] = 0;
    p[0x128 / 4] = 0;
    p[0x11C / 4] = 0;
    p[0x120 / 4] = 0;
    return arg0;
}

#pragma use_lmw_stmw on
extern "C" void *GameScoreLine_Destroy(void *arg0, int arg1) {
    s32 off;
    u32 i;
    V5F4BC4 *q;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_153EB8);
        q = *(V5F4BC4 **)(self + 0x128);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x128) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            q = *(V5F4BC4 **)(self + off + 0x11c);
            if (q) {
                if (q) q->vf08(1);
                *(V5F4BC4 **)(self + (u32)off + 0x11c) = 0;
            }
        }
        q = *(V5F4BC4 **)(self + 0x124);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x124) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x118);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x118) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x114);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x114) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x110);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x110) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x104);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x104) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x108);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x108) = 0;
        }
        q = *(V5F4BC4 **)(self + 0x10c);
        if (q) {
            if (q) q->vf08(1);
            *(V5F4BC4 **)(self + 0x10c) = 0;
        }
        ScoreLine_Destroy((u8 *)arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw reset
extern "C" void *GameScoreLine_New(void *arg0) {
    void *p = Memory_New(0x130);
    if (p != 0) {
        p = GameScoreLine_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj5F4DD4 *)p)->vf3C();
    }
    return p;
}
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern "C" void *Picture_Create(void *);
extern "C" void *Window_New(void *);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void ScoreLine_ShowPlainScore(u8 *arg0, int arg1, int arg2);
struct Place5F4E4C { f32 x, y, z, w; } __attribute__((aligned(16)));
struct V5F4E4C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
/* pictures and places of the panel */
static s32 plainPictures[3] = { 0x400108DC, 0x40010924, 0x4001096C };
static s32 framePicture = 0x400109E0;
s32 kindPictures_153E78[4] = { 0x40010B70, 0x40010C48, 0x40010C90, 0x40010CD8 };
static s32 iconPicture = 0x40010A4C;
s32 markPictures_153E90[2] = { 0x40010BB8, 0x40010C00 };
s32 barPicture_153E98 = 0x40010DC4;
s32 iconCells[2] = { 0x400104AC, 0x400104B0 };
static s32 markCell = 0x400104E0;
static s32 numberCell = 0x400104DC;
static s32 barCell = 0x400104F4;
typedef struct {
    u8 pad0[0x104];
    void *x104;
    void *x108;
    void *x10C;
    void *x110;
    void *x114;
    void *x118;
    void *x11C[2];
    void *x124;
    void *x128;
} S5F4E4C;
extern "C" void ScoreLine_Build(void *);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, int);

static inline void *mkA5F4E4C() {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        p = (void *)((void *(*)(void *))Pane_Create)(p);
    }
    return p;
}
static inline void *mkB5F4E4C() {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    return p;
}
#pragma inline_depth(8)
#pragma dont_inline off
extern "C" void GameScoreLine_Build(void *self_) {
    Place5F4E4C v;
    u32 i;
    void *p;
    S5F4E4C *self = (S5F4E4C *)self_;

    ((void (*)(void *))ScoreLine_Build)(self);
    Math_ClearVec4(&v);
    self->x104 = mkA5F4E4C();
    Screen_AttachNode(self->x104, self);
    Pane_SetRoot(self->x104, 0);
    ((V5F4E4C *)self->x104)->vf10(0);
    self->x108 = mkA5F4E4C();
    Screen_AttachNode(self->x108, self);
    Pane_SetRoot(self->x108, 0);
    ((V5F4E4C *)self->x108)->vf10(0);
    self->x110 = Window_New(self->x104);
    Pane_SetRoot(self->x110, 0);
    Window_AddPictureArray(self->x110, 0x698, plainPictures, 3, 0, 0);
    Node_SetDrawPassTree(self->x110, 8);
    self->x114 = Window_New(self->x108);
    Pane_SetRoot(self->x114, 0);
    Window_AddPictureArray(self->x114, 0x698, &framePicture, 1, 0, 0);
    Node_SetDrawPassTree(self->x114, 8);
    self->x10C = Picture_AddEmpty(self->x108);
    Node_SetDrawPassTree(self->x10C, 8);
    Layout_LoadPoint(&v, 0x698, markCell);
    for (i = 0; i < 2; i++) {
        p = mkB5F4E4C();
        self->x11C[i] = p;
        Screen_AttachNode(p, self->x108);
        Pane_SetRoot(p, 0);
        Picture_SetAutoPos(p, 0);
        Picture_Load(p, 0x698, markPictures_153E90[i]);
        Pane_SetPos(p, &v);
        ((V5F4E4C *)p)->vf10(0);
        Node_SetDrawPassTree(p, 8);
    }
    self->x118 = mkB5F4E4C();
    Screen_AttachNode(self->x118, self->x108);
    Pane_SetRoot(self->x118, 0);
    Picture_SetAutoPos(self->x118, 0);
    Picture_Load(self->x118, 0x698, iconPicture);
    self->x124 = Picture_AddFromFile(self, 0x698, barPicture_153E98, barCell);
    ((V5F4E4C *)self->x124)->vf10(0);
    self->x128 = NumberText_Create(self->x108, 2, 0x10);
    Pane_SetRoot(self->x128, 0);
    NumberText_SetAlign(self->x128, 1);
    NumberText_SetColor(self->x128, 3);
    Layout_LoadPoint(&v, 0x698, numberCell);
    Pane_SetPos(self->x128, &v);
    Node_SetDrawPassTree(self->x128, 8);
    GameScoreLine_SetInning(self, 1, 0);
    ScoreLine_ShowPlainScore((u8 *)self, 0, 0);
}
#pragma dont_inline reset
#pragma inline_depth(smart)



extern "C" void GameScoreLine_ShowInningSuffix(void *arg0, s32 arg1) {
    s32 i = 0;
    if ((u32)(arg1 - 1) <= 2) {
        i = arg1;
    }
    if (i < 0 || (u32)i >= 4) {
        i = 0;
    }
    Picture_Load(*(void **)((u8 *)arg0 + 0x10C), 0x698, kindPictures_153E78[i]);
}

extern "C" void ScoreLine_ShowPlainScore(u8 *, int, int);
extern "C" void fn_1_5F5194(void *arg0, int arg1) {
    (*(VObj5F4DD4 **)((u8 *)arg0 + 0x104))->vf10();
}

struct VObj5F51A8 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void fn_1_5F51A8(u8 *arg0, int arg1) {
    (*(VObj5F51A8 **)(arg0 + 0x104))->vf10();
    (*(VObj606088 **)(arg0 + 0x118))->vf10(arg1);
}
extern "C" void fn_1_5F5208(u8 *arg0, int arg1) {
    (*(VObj606088 **)(arg0 + 0x118))->vf10(arg1);
}
extern "C" void GameScoreLine_ShowInningBox(u8 *arg0, int arg1) {
    (*(VObj606088 **)(arg0 + 0x108))->vf10(arg1);
}
extern "C" void GameScoreLine_ShowNoGame(u8 *arg0, int arg1) {
    (*(VObj5F51A8 **)(arg0 + 0x124))->vf10();
    if (arg1 != 0) {
        (*(VObj606088 **)(arg0 + 0x108))->vf10(0);
        fn_1_5F6048(arg0, 0);
    } else {
        (*(VObj606088 **)(arg0 + 0x108))->vf10(1);
        fn_1_5F6048(arg0, 1);
    }
}

extern "C" void GameScoreLine_SetInning(void *arg0, s32 arg1, s32 arg2) {
    char buf[0x10] __attribute__((aligned(16)));
    s32 off;
    Math_ClearVec4(buf);
    off = arg2 * 4;
    Layout_LoadPoint(buf, 0x698, *(s32 *)((u8 *)iconCells + off));
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x118), buf);
    (*(VObj606088 **)((u8 *)arg0 + off + 0x11C))->vf10(1);
    (*(VObj606088 **)((u8 *)arg0 + (arg2 == 0) * 4 + 0x11C))->vf10(0);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x128), arg1, 1, 0);
    GameScoreLine_ShowInningSuffix(arg0, arg1);
}

extern "C" void GameScoreLine_Reset(u8 *arg0, s32 arg1) {
    GameScoreLine_SetInning(arg0, 1, 0);
    ScoreLine_ShowPlainScore(arg0, 0, 0);
    if (arg1 != 0) {
        fn_1_5F605C(arg0, 0);
        GameScoreLine_ShowInningBox(arg0, 0);
    }
}

struct VObj610A34_5F5424 { virtual void vf08(int); };
#pragma use_lmw_stmw on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_153EB8[34] = {
    0, 0, (void *)GameScoreLine_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)GameScoreLine_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
