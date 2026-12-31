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
extern void *lbl_1_data_154B98[];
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
extern u32 lbl_1_data_154C20[][4];
extern u32 lbl_1_data_154C50[];
extern u32 lbl_1_data_154C60[];
extern u32 lbl_1_data_154C68[];
extern u32 lbl_1_data_154C78[];
extern u32 lbl_1_data_154C88[];
extern u32 lbl_1_data_154C90[];
}
#pragma cplusplus reset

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

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern "C" void ScoreLine_ShowPlainScore(u8 *, int, int);

struct VObj5F51A8 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10();
};

struct VObj610A34_5F5424 { virtual void vf08(int); };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern "C" void DayGamesBoard_Build(void *, void *, void *);

extern "C" s32 Match_GetInning(...);
extern "C" s32 Match_GetHalfInning(...);
extern "C" void ScoreLine_ShowResult(u8 *arg0, u32 arg1, u32 arg2);
extern "C" u8 Schedule_GetScore(u8 *arg0, s32 arg1);
struct VObj5F5770 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual s32 vf20();
};

extern "C" void fn_1_5F51A8(u8 *arg0, int arg1);
#pragma dont_inline off
#pragma inline_depth(8)
static inline void hide_5F5770(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x40);
    s32 n = *(s32 *)(p + 0x60) - 1;
    u32 cnt;
    *(s32 *)(arg0 + 0x38) = n;
    cnt = *(u32 *)(p + 0x60);
    if (cnt != 0) {
        fn_1_5F51A8(*(u8 **)(arg0 + n * 4 + 0x44), 0);
        if (cnt > 1) {
            fn_1_5F51A8(*(u8 **)(arg0 + *(s32 *)(arg0 + 0x38) * 4 + 0x40), 0);
        }
    }
}

extern "C" void GameScoreLine_ShowInningBox(u8 *arg0, int arg1);
extern "C" void fn_1_5F5194(void *arg0, int arg1);

#pragma dont_inline reset
#pragma inline_depth reset

extern "C" void *Schedule_GetSlot(s32, s32);
extern "C" void fn_1_5F605C(void *, s32);
extern "C" void ScoreLine_SetTeams(u8 *, int, int, int);
extern "C" void ScoreLine_ShowResult(u8 *, u32, u32);
extern "C" s32 Schedule_GetGameTeam(s32 *, s32);
extern "C" u8 Schedule_GetScore(u8 *, s32);
extern "C" s32 Schedule_IsDayGame(struct Unk5FD28C *);
extern "C" s32 Schedule_IsGameState(struct Unk5FD28C *, s32);

extern "C" u8 lbl_1_data_153FA8[];
extern "C" void Pane_Create(void *);

#pragma cplusplus on
extern u8 lbl_1_data_153FA8[];
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern "C" void SeasonTeamCell_SetTeam(void *, int, int, int);
extern "C" void Window_SetPanelColor(void *, int);
extern "C" void NumberText_SetColor(void *, int);
extern "C" void ScoreLine_SetNumbers(u8 *, u32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 numberPlaces_153F88[];
extern "C" s32 Math_LimitRange(s32, u32, s32);
#pragma cplusplus on

#pragma cplusplus reset
extern void* lbl_1_bss_20720[];
extern char lbl_1_data_154030[];

#pragma cplusplus reset

void* LineupBackup_Get(void);
extern void* lbl_1_bss_20720[];
#pragma cplusplus on
class VObj5F65C0 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
typedef struct A5F6610 { u8 v[6]; } A5F6610;
typedef struct T5F6610 { u8 p0[8]; A5F6610 *p; u8 name[25]; u8 p25[0x1E24 - 0x25]; } T5F6610;
extern u8 *Lineup_GetRow(s32, s16);
extern u8 *Match_GetLineupGroups(s32);
extern u8 *Match_GetOptions(s32);

extern u8 *gMatch;
extern void MatchRoster_FillTeam(void *, void *, s32, s32);
extern void Match_CopyTeamsToLineups(void);
extern u16 *Lineup_GetPlayer(u8, s16);
extern void *MatchRoster_Create(void*);
extern void fn_1_77A10(void *, u8);
extern void Lineup_InitRequest(void *);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern void MatchRoster_MarkUniform(void *, s32);
extern void MatchRosterBase_Destroy(void*, int);

#pragma use_lmw_stmw off
int Season_GetPlayStyle();
#pragma cplusplus on
class V_5F71AC {
public:
    virtual void m0(); virtual void m1();
    virtual s32 m2(u8 *, s32, s32);
    virtual s32 m3(u8 *, s32, s32);
    virtual s32 m4(u8 *, s32, s32);
    virtual void m5(); virtual void m6(); virtual void m7();
    virtual s32 m8(s32);
};
extern "C" {
void MatchRoster_ClearSettings(void *, u8 *, void *);
void MatchRoster_SendToMatch(u8 *, u8 *, s32, s32, s32);
void *Season_GetCalendar(void);
s32 Season_IsAllStarDay(void *);
s32 Season_IsSpringTraining(void *);
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void *MatchEntryList_Init(void *);
extern u8 lbl_1_data_154048[12];

void *MatchEntryList_Release(void *, int);

void MatchEntryIter_Init(void *arg0, s32 arg1, s32 arg2);
typedef struct {
    int unk0[3];
    int vals[1];
} Buf5F8Elem;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    Buf5F8Elem *unk18;
} Buf5F8;

int MatchEntryList_Push();
int MatchEntryList_AddChunk(void *);

int MatchEntryList_GetCount(int *arg0);
s32 MatchEntryList_GetSize(int *arg0);
int ByteMap_ArePositionsEqual();

extern void *MatchEntryList_GetAt(void *, void *);
void *MatchEntryIter_Get();

extern s32 MatchEntryList_GetSize();
void MatchEntryList_End(void *, void *);

#pragma scheduling off

#pragma scheduling reset

int PlayerSlotMap_FindSuccessor(int);

extern u8 lbl_1_data_1540A0[16];
extern u8 AllStar_GetVotedStarterPosition(void *);
extern int AllStar_IsVotedOutfielder(void *);
extern u8 PlayerTable_GetMainPosition(void *);
extern void *ByteMap_InsertTreeEntry(Unk85028Tree *, s32 *, s32 *);
#pragma scheduling once

#pragma scheduling reset

extern void ByteMap_ClearTree(void *);
void ByteMap_FreeTreeBranch(void *, void *);
void ByteMap_SetPosition(int *arg0, int arg1);
Unk85028Node *ByteMap_FindTreeEntry(Unk85028Tree *tree, void *key);
D8008_Node *ByteMap_FindFirstTreeEntry(D8008_Tree *);

void *MatchEntryChunk_Create(void *arg0);

extern u8 lbl_1_data_154088[12];
int MatchEntryList_FreeAll(void *);
void *MatchEntryChunk_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_154094[3];

#pragma cplusplus on

#pragma cplusplus reset

extern void ByteMap_ClearTree(void *);
s32 ByteMap_DestroyTree(s32 arg0, int arg1);

int AllStarGroupMap_IsLess(void *, void *, void *);
void ByteMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node);
void ByteMap_RebalanceAfterInsert(Unk85028Tree *tree, Unk85028Node *node);
s32 *ByteMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void ByteMap_CopyKeyedValue(u8 *arg0, u8 *arg1, u8 *arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

Unk85028Node *ByteMap_FindTreeEntry(Unk85028Tree *tree, void *key);

void ByteMap_FreeTreeBranch(void *, void *);

D8008_Node *PlayerSlotMap_FindFirstTreeEntry(D8008_Tree *);

void ByteMap_RemoveEntryAtPosition(u8 *, int *);
void ByteMap_RemoveTreeEntry(void *, int);

void PlayerSlotMap_RemoveEntryAtPosition(u8 *, int *);
void PlayerSlotMap_RemoveTreeEntry(void *, int);

D8008_Node *PlayerSlotMap_FindTreeEntry(D8008_Tree *, void *);
D8008_Node *PlayerSlotMap_FindRemovalSuccessor(D8008_Node *node);

#pragma push
#pragma dont_inline on

#pragma pop

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_AreInjuriesOn(void*);

extern u32 SeasonOptionBits_IsWindOn(void*);

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_AreErrorsOn(void*);

extern u32 SeasonOptionBits_IsConditionHidden(void*);

extern u32 SeasonOptionBits_GetReplayAmount(void*);

extern u32 SeasonOptionBits_IsMatchInfoHidden(void*);

extern u32 SeasonOptionBits_GetPitchSpeed(void*);

extern int Match_IsSeasonMode(void);
extern void *Player_GetTeam(void *);
extern void *Season_GetArrangeRecord();
extern int ArrangeRecord_HasOwnUniform(void *);
extern int Player_GetSeasonArrangeRecord(int);

extern int ArrangeRecord_HasFlag(void *, int);

extern s32 Season_GetYearIndex(void);
extern s32 Team_GetLeague();
extern s32 AllStar_GetHostLeague(void);

extern void *LastSeason_GetTable(void);
extern s32 PackedPlayer_IsUsed(void);
extern void AllStar_ClearPlayerVotes(u16);
void *memset(void *, int, unsigned long);

#pragma cplusplus on

#pragma cplusplus reset

extern void LastSeason_StorePitching(void *, void *, void *);
extern void LastSeason_StoreBatting(void *, void *, void *);
extern void LastSeason_StoreFielding(void *, void *, void *);
#pragma cplusplus on

#pragma cplusplus reset

unsigned int SeasonStats_GetAtBats(unsigned int *arg0);
unsigned int SeasonStats_GetPlateAppearances(unsigned int *arg0);
unsigned int SeasonStats_GetSteals(unsigned int *arg0);
extern void *SeasonStats_GetHits(void *);
extern void *SeasonStats_GetHomeRuns(void *);
extern void *SeasonStats_GetRunsBattedIn(void *);
void LastSeason_SetAtBats(void *arg0, int arg1);
void LastSeason_SetHits(void *arg0, int arg1);
void LastSeason_SetHomeRuns(void *arg0, int arg1);
void LastSeason_SetRunsBattedIn(void *arg0, int arg1);
void LastSeason_SetSteals(void *arg0, int arg1);
void LastSeason_SetPlateAppearances(void *arg0, int arg1);

int Math_LimitTop(int a, int b);

extern u32 SeasonPitching_GetWins(void *);
extern u32 SeasonPitching_GetLosses(void *);
extern u32 SeasonPitching_GetGames(void *);
extern u32 SeasonPitching_GetGamesStarted(void *);
extern u32 SeasonPitching_GetSaves(void *);
extern u32 SeasonPitching_GetHits(void *);
extern u32 SeasonPitching_GetHomeRuns(void *);
extern u32 SeasonPitching_GetWalks(void *);
extern u32 SeasonPitching_GetStrikeouts(void *);
extern int SeasonPitching_GetOuts(void *);
extern int SeasonPitching_CalcEra(void *);
extern void LastSeason_SetWins(void *, int);
extern void LastSeason_SetLosses(unsigned int *, int);
extern void fn_1_5FA5F4(unsigned int *, int);
extern void fn_1_5FA634(unsigned int *, int);
extern void LastSeason_SetSaves(unsigned int *, int);
extern void fn_1_5FA6B4(unsigned int *, int);
extern void fn_1_5FA6F4(unsigned int *, int);
extern void fn_1_5FA734(unsigned int *, int);
extern void LastSeason_SetStrikeouts(unsigned int *, int);
extern void LastSeason_SetOuts(unsigned int *, int);
extern void LastSeason_SetEra(unsigned int *, int);

extern int Math_LimitTop(int, int);

void fn_1_5FA8A4(void *arg0, int arg1);
void fn_1_5FA8E4(void *arg0, int arg1);
void fn_1_5FA924(void *arg0, int arg1);

void fn_1_5FA924(void *arg0, int arg1);

extern void TeamIdList_Create(void *);
extern void Season_CollectTeams(void *, int);
extern void TeamIdList_Begin(void *, void *);
extern int *TeamIdListIter_GetItem(void *);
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
extern void Memory_DeleteArray(void *);
extern void Roster_CopySlot(void *, void *);
extern void TeamIdListIter_Next(void *);
extern void TeamIdList_End(void *, void *);
extern int TeamIdListIter_AreDifferent(void *, void *);
extern void TeamIdList_Destroy(void *, int);
extern int Roster_CountPlayers(void *);
extern unsigned int Roster_GetPlayerIdAt(void *, int, int);
extern void MonthStats_Clear(unsigned int);
extern int fn_1_5C8244(void *);
extern int fn_1_5C822C(void *);
extern int fn_1_5C8238(void *);
void MonthStats_ClearTeam(void *self, void *arg);

void WeekStats_ClearTeam(void *self, void *arg);
extern u8 PackedPlayer_GetOrigin(void);
extern void Math_LimitBottom(int, int);
extern void PostseasonData_Clear(void *);
extern void ScheduleGame_Copy(void *, void *);
extern void AwardEntry_CopyPlayerEntry(void *);

extern void *fn_1_4DF2B0(void *arg0);

#pragma push
#pragma use_lmw_stmw on

#pragma pop

extern s32 gSeasonPlayerCount;
extern u16 gSeasonFirstPlayerId;
extern void *PlayerTable_GetById(u16);
extern u8 PackedPlayer_GetOrigin(void);
extern void Math_LimitBottom(int, int);

#pragma cplusplus on
class VCls5FB2 {
public:
    virtual void *vf08();
};
#pragma cplusplus reset

void* Season_GetOptions(void);
extern u32 SeasonOptions_CanTradeCreated(void);
extern u32 SeasonOptions_ReadTradesField(void*);

extern void *RosterPlan_GetShared(void);
extern int Draft_NeedsBatter(void);
extern void PlayerSearch_FillFromFreeAgents(void *, s32, u8, u8);
extern void *RosterPlan_FilterNeededFielders(void *, void *);
extern void *RosterPlan_FilterNeededPitchers(void *, void *);
extern void *RosterPlan_PickFromList(void *, void *, void *, void *, int);
#pragma cplusplus on

#pragma cplusplus reset
extern u32 SeasonOptions_ReadCreatedPlayerTradesField(void*);

extern s32 Season_GetUserTeam();
#pragma cplusplus on
struct V5FB3F0 {
    virtual void vf08();
    virtual int vf0C();
    virtual int vf10(s32);
};
#pragma cplusplus reset
extern void Growth_ImproveCpuTeam(struct V5FB3F0 *, s32);
#pragma use_lmw_stmw on

/* One player of a CPU team in Growth_ImproveCpuTeam's growth pass (12 bytes). */
typedef struct CpuPlayerScore {
    void *player; /* 0x0: player record (PlayerTable_GetById) */
    s32 slot;     /* 0x4: roster slot (Roster_GetSlot) */
    s32 score;    /* 0x8: random 0..(age points + draft stars + bonus) */
} CpuPlayerScore;
extern int Season_IsRegularSeason(void *);
extern s8 PackedPlayer_IsRookie(void *);
extern u8 PackedPlayer_GetMainPosition();
extern s32 PlayerTable_GetPitcherStars(u16);
extern s32 PlayerTable_GetBatterStars(u16);
extern s32 Random_GetBelowSafe(s32);
extern s32 Memory_Sort(void *, u32, s32, void *);
void Growth_CopyScore(CpuPlayerScore *dst, const CpuPlayerScore *src);
int Growth_CompareScores(u32 *a, u32 *b);
void Growth_RaiseAbility(void *self, CpuPlayerScore *entry, u32 flag);
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Abilities Growth_RaiseAbility can raise; the selectors return one of these. */
enum CpuGrowthAbility {
    CPU_GROW_CONTACT = 0,
    CPU_GROW_POWER = 1,
    CPU_GROW_SPEED = 2,
    CPU_GROW_ARM = 3,
    CPU_GROW_FIELDING = 4,
    CPU_GROW_ERROR = 5,
    CPU_GROW_PITCH_SPEED = 6,
    CPU_GROW_CONTROL = 7,
    CPU_GROW_STAMINA = 8,
    CPU_GROW_PITCH = 9, /* + pitch slot 1..12 */
    CPU_GROW_NONE = 22
};

extern u8 PackedPlayer_GetContact(void *);  /* contact 0x357/4 */
extern u8 PackedPlayer_GetPower(void *);  /* power 0x360/8 */
extern u8 PackedPlayer_GetRunSpeed(void *);  /* speed 0x368/4 */
extern u8 PackedPlayer_GetArmStrength(void *);  /* arm 0x36C/4 */
extern u8 PackedPlayer_GetFielding(void *);  /* fielding 0x370/4 */
extern u8 PackedPlayer_GetErrorResistance(void *);  /* error 0x374/4 */
extern u8 PackedPlayer_GetPitchSpeed(void *); /* pitch speed km/h 0x3C6/8 */
extern u8 PackedPlayer_GetControl(void *);  /* control 0x3CE/8 */
extern u8 PackedPlayer_GetStamina(void *);  /* stamina 0x3D6/8 */
extern u8 PackedPlayer_GetPitchLevel(void *, u8);      /* pitch slot level */
extern void PackedPlayer_SetPitchLevel(void *, u8, u8); /* set pitch slot level */
extern void PackedPlayer_SetContact(void *, u8);
extern void PackedPlayer_SetPower(void *, u8);
extern void PackedPlayer_SetRunSpeed(void *, u8);
extern void PackedPlayer_SetArmStrength(void *, u8);
extern void PackedPlayer_SetFielding(void *, u8);
extern void PackedPlayer_SetErrorResistance(void *, u8);
extern void PackedPlayer_SetPitchSpeed(void *, u8);
extern void PackedPlayer_SetControl(void *, u8);
extern void PackedPlayer_SetStamina(void *, u8);

/* Picks the ability to raise for a player of a team that did not win (flag 1): the "highest" one. */

u32 Growth_PickWorstAbility(void *self, CpuPlayerScore *entry);

/* Raises one ability of a CPU team's player picked by Growth_ImproveCpuTeam. */

/* Picks the ability to raise for a player of a team that won (flag 0): the "lowest" one. */

extern u8 lbl_1_data_154168[16];
void *ClubSetup_Create(void *);

extern void *gStandingsCalc[];
void StandingsCalc_Free(void);
extern void *Season_GetLeagueData(void);
extern void Season_SetTeamInfo(void *, void *, int, int, int);
extern void *lbl_1_bss_20748[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


void* ClubSetup_Get(void);
extern void* lbl_1_bss_20748[];

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (smart)

extern void *Season_GetLeague();
extern void *Season_GetDivision(s32, s32);
extern void Division_SetTeamCount(void *, u8);
extern s32 Season_GetTeamEntry(void *, u32);
extern s32 TeamEntry_GetLeague(s32);
extern s32 TeamEntry_GetDivision(s32);
extern s32 TeamEntry_GetClub(s32);
extern u8 Division_GetTeamCount(void *);
extern void Division_SetClub(void *, s32, s16);
extern void Division_SetTeam(void *, s32, s32);
extern int League_CountTeams(void *);
extern void League_SetTeam(void *, int, int);
extern u32 Season_AddUpTeams(void *);
extern void LeagueData_SetTeam(void *, s32, u32);
extern void Division_IncTeamCount(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_154178[128];
extern void ModeTools_InitBase(void*);

extern void ModeTools_DestroyBase(void*, int);

extern void *Memory_New(u32);
void *fn_1_5FC680(void *arg0);
extern void *fn_1_493458(void *);
extern void CleanupList_Add(void *, void (*)(void));
void ConditionRules_Free(void);
extern void* lbl_1_bss_1ED08[];

void* fn_1_573FA8(void);
typedef struct Unk5FD28C {
    u32 unk0;
    u32 unk4;
    union {
        struct { u8 b0; u8 b1; } by;
        struct { u32 pad : 16; u32 len : 14; u32 e : 2; } bf;
    } w8;
    struct { s32 hi : 6; s32 f6 : 3; s32 f9 : 3; s32 f12 : 3; s32 f15 : 2; u32 rest : 15; } wc;
} Unk5FD28C;
extern void *StandingsCalc_New(void*);
void* StandingsCalc_Create(void* arg0);

extern u8 lbl_1_data_155618[24];
extern void StandingsCalc_CreateBase(void*);

extern void* fn_1_5FC7CC(void*);

extern void *Rotation_Create(void *);
extern void *SeasonTirednessRules_Create(void *);
extern void *SeasonInjury_Create(void *);
void Rotation_Free(void);
void TirednessRules_Free(void);
void InjuryRules_Free(void);
extern void *lbl_1_bss_1ED10;
extern void *gTirednessRules;
extern void *lbl_1_bss_1ED18;

void* fn_1_573FA8(void);
extern void* fn_1_5FC854(void*);

void* fn_1_573FA8(void);
extern void FatigueRules_New(void*);

void* fn_1_573FA8(void);
extern void* SeasonInjury_New(void*);

void* fn_1_573FA8(void);
extern void *SeasonMode_New(void*);
extern void *SeasonMode_Create(void *);
void Season_DestroyMode(void);

extern void PlayerTable_SetSafePitchTrait(void *, int);
extern void PlayerTable_SetQuickReleaseTrait(void *, s8);
s8 PlayerTable_GetQuickReleaseTrait(void *arg0);

s8 PlayerTable_GetSafePitchTrait(void *arg0);

extern void PlayerTable_SetHeavyBallTrait(void *, int);

s8 PlayerTable_GetHeavyBallTrait(void *arg0);

extern void PlayerTable_SetHeadfirstSlideTrait(void *, int);

unsigned char PlayerTable_HasHeadfirstSlideTrait(void *arg0);

s8 PlayerTable_GetBuntTrait(void *arg0);

extern u8 gDeclineTraits[][0x14];
void Standings_SetMagicNumber(void *arg0, s32 arg1, s32 arg2);
void Season_ResetMagicNumberLit(void);
void Standings_UpdateMagicNumber(s32 arg0, s32 arg1);
void Standings_AnnounceMagicNumber(void);

typedef struct { void *pad[2]; void (*vf08)(void *, s32, s32); } V5FD14CVt;
#pragma cplusplus on
struct V5FD14C { virtual void vf08(s32, s32); };
extern "C" u8 Season_WasMagicNumberLit(void);
extern "C" u8 Season_GetMagicTimes(void);
extern "C" void Season_SetMagicNumberLit(u8);
extern "C" void Season_SetMagicTimes(s8);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

u32 TeamRecord_GetGamesPlayed(s32 arg0);

extern void Travel_SetPlace(void*);

extern s32 Season_IsRuleDay();
extern void Season_AddSeriesGame(void);
extern void Season_SetSeriesGamesPlayed(s32);

extern void Schedule_FindTiebreakerRival(s32 *, s32 *, s32 *, u32);
extern Unk5FD28C *Postseason_GetTiebreaker(u32);

extern void Schedule_SetResult(void *, s32, s32);
extern void Postseason_AddWinToSeries(void *, void *);

extern void *Season_CalcEventDate(void *, s32, s32);
extern s32 Schedule_GetGame(s32, s32);
extern s32 Season_GetPhaseAt(void *, s32);
extern s32 Season_IsSpringTrainingAt(void *, s32);
extern s32 Schedule_CopyGame(s32, s32, void *);
extern s32 Season_GetSeriesGamesPlayed(void);
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
extern s32 Schedule_GetDayWinner(u32, s32);

extern u32 SeasonOptions_ReadRainField(u32 *);
extern void* Season_GetCalendar(void);
extern s32 Season_IsSpringTraining(void *);
extern s32 SpringCamp_GetLeague(s32);
extern s32 Season_GetTodaysGameSlot(void);
extern s32 Season_GetTeamStadium(s32);
extern s32 *Schedule_FindTeamGame(void);
extern u32 Season_GetMonth(void *);
extern u32 Random_GetBelow(s32);
typedef struct { u32 pad0 : 16; s32 dir : 2; u32 pad1 : 14; } Bits7C603918;
extern const u8 lbl_1_rodata_3E018[][7];
u32 SeasonOptions_IsRainOn(void);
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

extern s32 Season_GetYearIndex(void);
extern u16 Season_GetToday(void);
extern s32 Season_GetPhaseAt(void *, s32);
extern void *Season_GetCalendar(void);
extern s32 Team_GetLeague();
extern s32 Team_GetDivision(s32);
extern s32 Postseason_GetQualifierNow(s32);
extern s32 Season_IsTeamPlace(void *);
extern s32 Season_GetUserTeam();
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 id5FE890(s32 self) {
    s32 a = Team_GetLeague(self);
    s32 b = Team_GetDivision(self);
    s32 r = 0x2C;
    if (a == 0) {
        if (b == 0) r = Postseason_GetQualifierNow(0);
        else if (b == 1) r = Postseason_GetQualifierNow(1);
        else if (b == 2) r = Postseason_GetQualifierNow(2);
    } else if (a == 1) {
        if (b == 0) r = Postseason_GetQualifierNow(4);
        else if (b == 1) r = Postseason_GetQualifierNow(5);
        else if (b == 2) r = Postseason_GetQualifierNow(6);
    }
    return r;
}

#pragma inline_depth(smart)
#pragma dont_inline reset

extern s32 Postseason_GetTeamWinsNow(s32, s32);
extern s32 Season_IsEventDay(void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 lbl_1_rodata_3E1D0[];
extern s32 *lbl_1_data_1544A0[];
s32 Team_IsClub(void);
s32 *Season_GetDivisionClubs(s32 a, s32 b);
void Season_FindClubDivision(void *arg0, s32 *a, s32 *b);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern u8 lbl_1_rodata_3E1E8[36];

extern u8 lbl_1_rodata_3E268[36];

typedef struct { s32 v[12]; } A5FF3B8;
typedef struct { s32 v[18]; } B5FF3B8;
typedef struct { s32 v[2]; } N5FF3B8;
extern const A5FF3B8 lbl_1_rodata_3E2E8;
extern const B5FF3B8 lbl_1_rodata_3E318;
extern const N5FF3B8 lbl_1_rodata_3E360;
extern int Season_IsArrangePlace();
extern void *Season_GetPlaceRecord(s32);
void SpringCamp_SetSite(void *arg0, int arg1);
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

void* Season_GetState(void);
extern void* gSeasonState[];

typedef struct { void *pad[7]; void (*vf1C)(void *); } V5FF6E0;
#pragma cplusplus on
class C5FF6E0 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
};
#pragma cplusplus reset

extern void *lbl_1_data_154930;
extern void fn_1_46A96C(void *);
#pragma cplusplus on

#pragma cplusplus reset
extern void Task_Kill(void *);
void PlayerGenerator_Free(void);

void* PlayerGenerator_Get(void);
extern void* lbl_1_bss_20750[];

extern s32 Random_GetRange(s32, s32);
extern void PlayerGenerator_FillPlayer(void *, S5FFB48 *, void *);
extern void PlayerGenerator_FillNewPlayer(void *, S5FFB48 *, void *);

#pragma dont_inline off

#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct B601204 {
    u8 p0[0x5C];
    u32 p5c : 22; u32 idx : 4; u32 p5d : 6;
    u8 p60[8];
    u32 a68 : 20; u32 g : 3; u32 f : 4; u32 r68 : 5;
    u32 h : 8; u32 i : 4; u32 j : 4; u32 k : 4; u32 l : 4; u32 m : 8;
    u8 p70[4];
    u32 a74 : 7; u32 t : 3; u32 r74 : 22;
    u8 p78[8];
    u32 a80 : 14; u32 n : 3; u32 b80 : 3; u32 w : 11; u32 r80 : 1;
} B601204;
typedef struct A601204 { u8 p0[8]; s32 v; } A601204;
extern s32 Random_GetRange(s32, s32);
extern u8 Draft_CalcPotential(s32 arg0, s32 arg1, s32 arg2);
extern const u8 gMadeUpAbilities[][7];
static inline u32 Clamp601204(u32 v, u32 lo, u32 hi) {
    if (v < lo) v = lo;
    if (v > hi) v = hi;
    return v;
}
static inline s32 ClampS601204(s32 v, s32 lo, s32 hi) {
    if (v < lo) v = lo;
    if (v > hi) v = hi;
    return v;
}
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
typedef struct {
    u8 pad0[0x50];
    u32 a0 : 13; u32 num : 12; u32 a1 : 7;
    u32 f0 : 12; u32 f12 : 4; u32 f16 : 4; u32 f20 : 3; u32 f23 : 4; u32 f27 : 4; u32 f31 : 1;
    u32 g0 : 5; u32 g5 : 4; u32 g9 : 5; u32 g14 : 18;
    u32 h0 : 4; u32 h4 : 9; u32 h13 : 9; u32 h22 : 4; u32 h26 : 6;
    u8 pad60[8];
    u32 i0 : 14; u32 i14 : 2; u32 i16 : 2; u32 i18 : 14;
    u8 pad6c[0x14];
    u32 j0 : 13; u32 j13 : 1; u32 j14 : 6; u32 j20 : 11; u32 j31 : 1;
    u32 k0 : 4; u32 k4 : 5; u32 k9 : 6; u32 k15 : 17;
    u8 pad88[4];
    u32 m0 : 14; u32 m14 : 5; u32 m19 : 13;
} P600B4C;
typedef struct { s32 a, b, c, d, e; } R600B4C;
static inline u32 min_600B4C(u32 a, u32 b) { if (a > b) { a = b; } return a; }
static inline u32 max_600B4C(u32 a, u32 b) { if (a < b) { a = b; } return a; }
extern s32 Random_GetRange(s32, s32);
extern s32 Season_GetDaysInMonth(void *, u32, u32);

void PackedPlayer_SetRunsBattedIn();
void PackedPlayer_SetHomeRuns();
void PackedPlayer_SetBattingAverage();
void PackedPlayer_SetEarnedRunAverage();
s32 Season_GetYear(void *);
#pragma function_align 4

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma function_align reset

#pragma inline_depth reset
#pragma dont_inline reset

extern u32 lbl_1_data_13AE50[4];
extern s32 NamePool_CountNames(s32, s32);
#pragma function_align 4
#pragma cplusplus on

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_4E59C8(void *, u32, u32);

typedef struct S603C8C {
    u8 pad0[0x5c];
    u32 a5c : 22;
    u32 type : 4;
    u32 r5c : 6;
    u8 pad60[8];
    u32 a68 : 23;
    u32 v68 : 4;
    u32 r68 : 5;
    u32 top : 8;
    u32 v1 : 4;
    u32 v2 : 4;
    u32 v3 : 4;
    u32 r6c : 12;
    u8 pad70[4];
    u32 a74 : 15;
    u32 flag : 1;
    u32 r74 : 16;
    u32 a78 : 6;
    u32 v78 : 8;
    u32 r78 : 18;
} S603C8C;

extern s32 Contract_CalcSalaryByValue(void *, s32);

void FrameBudget_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

struct V6046C4 { virtual void vf08(); };
extern "C" Tri32_604 lbl_1_data_154A04;
extern "C" s32 Schedule_CountGames(s32);
extern "C" void MessageQueue_Clear(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void* LifeMatchRoster_Destroy(void*, int);

void Season_SetupAllStarMatch(void *);

#pragma opt_propagation off
typedef struct S6049D8 { u8 v[25]; } S6049D8;
typedef union U6049D8 { S6049D8 s; s32 align; } U6049D8;
extern u8 *gGameState;
extern void Memory_Clear(void *arg0, u32 arg1);
extern u8 SeasonOptions_GetCpuRunningLevel(void);
extern u8 SeasonOptions_GetCpuFieldingLevel(void);
extern u8 SeasonOptions_GetCpuBattingLevel(void);
extern u8 SeasonOptions_GetCpuPitchingLevel(void);
extern s32 SeasonOptions_GetCpuBattingCursor(void);
extern u8 SeasonOptions_GetCpuPitchMark(void);
extern u8 SeasonOptions_IsCpuCatchMarkHidden(void);
extern u8 SeasonOptions_GetCpuPitchCursor(void);
extern u8 SeasonOptions_GetCpuPitchDisplay(void);
extern u8 SeasonOptions_IsCpuStrikeZoneHidden(void);
extern S6049D8 *SeasonOptions_GetControls(void);
extern void Match_SetOptionsAtStart(s32, void *);
extern void Match_SetOptions(s32, void *);
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma opt_propagation reset


void* fn_1_3041EC(void);
extern u32 SeasonOptions_ReadControlPresetField(void*);
extern void Season_ApplyControls(void *);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;

extern void Season_PrepareMatch(void *, s32, s32, s32);
extern s32 Team_GetTactics(s32);
extern void Team_CopyTactics(void *, s32);
extern u8 Season_GetClinchKind(s32, s32);

extern void AllStar_SetupMatch(void *);
extern void Season_ApplyControls(void *);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;

extern void ModeMatch_SetSeasonStatsOff(void *, s32);
extern void ModeMatch_SetupTeams(void *, u8 *, u8 *);

#pragma opt_propagation off
typedef struct {
    s8 f0, f1, f2, f3; u8 f4; s8 f5; u8 f6; s8 f7; u8 f8; s8 f9; u8 fA, fB; s8 fC, fD, fE, fF, f10, f11, f12, f13, f14, f15, f16, f17;
} S605088;
typedef struct { s32 p:10; s32 a:3; s32 b:3; s32 c:3; s32 d:3; s32 e:3; s32 f:2; s32 g:1; s32 h:2; s32 i:1; s32 j:1; } A605088;
typedef struct { s32 p:2; s32 mode:2; s32 s0:2; s32 v78:4; s32 v34:4; s32 v9a:4; s32 v56:4; s32 fb:1; s32 f11:1; s32 e:3; s32 f14:1; s32 f15:2; s32 f16:1; s32 q:1; } B605088;
typedef struct { s32 ff:2; s32 f10:1; s32 fd:1; s32 f2:1; s32 rest:27; } C605088;
typedef struct { u32 x; A605088 a; B605088 b; C605088 c; } G605088;
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 pair605088(s8 t, u8 n) { u8 r; if (t == 0) r = 0; else { r = n + 6; if (t == 1) r = n + 1; } return r; }

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset


extern void Lineup_BuildForTeam(s32, s32);

extern s8 *Text_GetLanguage(void);

typedef struct { s32 slot; void *player; s32 zero; u32 flag : 1; u32 rest : 31; } E605998;
typedef struct { u16 id; u16 pos : 4; u16 flag : 1; u16 rest : 11; } R605998;
typedef struct { u8 side; u8 a; u8 b; u8 c; u8 pad[4]; } S605998;
typedef struct { s32 v[4]; } M605998;
extern u8 Roster_GetSlotLevel(void *);
extern void *PlayerTable_GetById(u16);
extern u16 Roster_GetSlotPlayerId();
extern s32 Roster_GetSlot(s32, s32);
extern int Roster_CountPlayers(void *);
extern void Lineup_InitRequest(void *);
extern void *NumberMap_Create(void *);
extern void *NumberMap_Destroy(void *, int);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern void NumberMap_Find(void *, void *, void *);
extern void NumberMap_End(void *, void *);
extern s32 NumberMap_AreSame(void *, void *);
extern u8 *NumberMapIter_GetNode(void *);
extern u8 *Lineup_GetRow(s32, s16);
extern void Lineup_SetSavedRowWithoutDh(s32, s32, void *);
extern void Lineup_SetSavedRowWithDh(s32, s32, void *);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern s32 Season_IsRealClub(void *);
extern s32 Season_IsArrangeTeam(void *);
void Lineup_LoadClubOrder(void *arg0, s32 arg1);

extern s32 Season_IsRealClub(void *);
extern void *Lineup_GetTeamOrders(u8, s32);
extern void *Lineup_GetClubOrderRow(void *, s32, u16);
extern void LineupRow_Copy(void *, void *);
extern u16 *Lineup_GetSavedWithDh(void *);
extern u16 *Lineup_GetSavedWithoutDh(void *);
extern int Roster_ToSeasonPlayerId(void *, int);

extern u8 lbl_1_data_154AF0[];

#pragma cplusplus on
extern "C" void *PageScrollList_New(void *, void *, s32);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void *StandingsRow_New(void *, void *, void *);
extern "C" void PageScrollList_InitByIds(void *, s32, s32, s32, void *);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
extern "C" s32 lbl_1_data_154AE0[2];
extern "C" s32 lbl_1_data_154AE8[2];
extern "C" const s32 lbl_1_rodata_3EB30[2];
extern "C" const f32 lbl_1_rodata_3EB38;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

s32 Standings_GetDivisionRow(u8, s32, s32);
s32 Season_CountDivisionTeams(s32, s32);
void *Season_GetCalendar(void);
Rec606440 *StandingsRow_InitData(Rec606440 *arg0);
s32 Season_CountTeams(void);
s32 Team_GetDivision(s32);
int Season_IsUserTeam(void *);
u8 Team_GetMagicNumber(s32);
void StandingsRow_ClearData(Rec606440 *);
void StandingsRow_SetTeam(u8 *, u8 *);
u8 Season_GetLastSeasonIndex(void);
void StandingsSortEntry_Init(void *);
void StandingsEntry_Init(void *);
void StandingsEntry_Copy(void *, void *);
void PageScrollList_SetCount(void *, s32);
s32 TeamRecord_GetWins(s32);
s32 TeamRecord_GetLosses(s32);
s32 TeamRecord_GetWinRate(s32);
f32 TeamRecord_CalcGamesBehind(s32, s32);
s32 Postseason_IsDivisionWinner(s32, s32, s32);
s32 Postseason_IsWildCard(s32, s32);
void Standings_SortAllTeams(void *, s32);
void *Standings_GetLeagueRow(u8, s32);
s32 Season_CountLeagueTeams(s32);
s32 Standings_GetRowPlace(void *);
s32 StandingsRow_GetTeam(void *);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma cplusplus on
struct A606140 { u8 p[0x18]; A606140() { StandingsSortEntry_Init(this); } };
struct B606140 { s32 p; B606140() { StandingsEntry_Init(this); } };
struct O606140 {
    virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(s32);
};
struct S606140 { u8 pad[0x3C]; O606140 *o[32]; O606140 *p; };

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma pop


#pragma cplusplus on

#pragma cplusplus on

void *StandingsRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_154B98);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    return arg0;
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *StandingsRow_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        s32 off;
        u32 i;
        u32 j;
        s32 joff;
        *(void **)self = ((u8 *)lbl_1_data_154B98);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(self + off + 0x10C)) {
                delete *(VObjDel44E4D4 **)(self + off + 0x10C);
                *(VObjDel44E4D4 **)(self + off + 0x10C) = 0;
            }
        }
        for (j = 0, joff = 0; j < 4; j++, joff += 4) {
            if (*(VObjDel44E4D4 **)(self + joff + 0xF8)) {
                delete *(VObjDel44E4D4 **)(self + joff + 0xF8);
                *(VObjDel44E4D4 **)(self + joff + 0xF8) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(self + 0x108)) {
            delete *(VObjDel44E4D4 **)(self + 0x108);
            *(VObjDel44E4D4 **)(self + 0x108) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xF4)) {
            delete *(VObjDel44E4D4 **)(self + 0xF4);
            *(VObjDel44E4D4 **)(self + 0xF4) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xF0)) {
            delete *(VObjDel44E4D4 **)(self + 0xF0);
            *(VObjDel44E4D4 **)(self + 0xF0) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xEC)) {
            delete *(VObjDel44E4D4 **)(self + 0xEC);
            *(VObjDel44E4D4 **)(self + 0xEC) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xE8)) {
            delete *(VObjDel44E4D4 **)(self + 0xE8);
            *(VObjDel44E4D4 **)(self + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xE4)) {
            delete *(VObjDel44E4D4 **)(self + 0xE4);
            *(VObjDel44E4D4 **)(self + 0xE4) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xE0)) {
            delete *(VObjDel44E4D4 **)(self + 0xE0);
            *(VObjDel44E4D4 **)(self + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)(self + 0xDC)) {
            delete *(VObjDel44E4D4 **)(self + 0xDC);
            *(VObjDel44E4D4 **)(self + 0xDC) = 0;
        }
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


extern "C" void *StandingsRow_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x120);
    if (p != 0) {
        p = StandingsRow_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V606840 *)p)->vf3C(arg1, arg2);
    }
    return p;
}
extern "C" void StandingsRow_BuildHeadings(u8 *arg0);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
struct V6068D8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
/* pictures and places of the player card */
s32 titlePictures_154B10[7] = { 0x400292A0, 0x40029258, 0x40029330, 0x400292E8, 0x40029408, 0x400293C0, 0x40029378 };
static s32 gradePictures[3] = { 0x40000308, 0x400002C0, 0x40000278 };
s32 markPictures_154B38[3] = { 0x4000037C, 0x4000040C, 0x400003C4 };
static s32 barPlaces[8] = { 0x400000A8, 0x400000AC, 0x400000B0, 0x400000B4, 0x400000B8, 0x400000BC, 0x400000C0, 0x400000C4 };
s32 namePlace_154B68 = 0x4000005C;
s32 levelPlace_154B6C = 0x40000050;
static s32 gradePlace = 0x40000054;
s32 numberPlaces_154B78[4] = { 0x40000060, 0x4000006C, 0x40000078, 0x40000088 };
static s32 countPlace = 0x40000058;
s32 markPlaces_154B8C[3] = { 0x4000009C, 0x400000A4, 0x400000A0 };
typedef struct { s32 a; s32 b; f32 c; s32 d[5]; } P6068D8;
extern "C" void *CellStrip_New(void *);
extern "C" void CellStrip_AddCellsFrom(void *, void *, s32);
extern "C" void CellStrip_Flush(void *);
extern "C" void CellSpec_Init(void *);
extern "C" void StandingsRow_BuildFigures(void *);
typedef struct { u8 pad0[0xE0]; void *xE0; void *xE4; } S6068D8;

#pragma dont_inline on
extern "C" void StandingsRow_Build(S6068D8 *self, s32 a1, s32 a2) {
    P6068D8 v __attribute__((aligned(16)));
    s32 *p;
    s32 i;

    self->xE0 = CellStrip_New(self);
    Pane_SetRoot(self->xE0, 0);
    self->xE4 = CellStrip_New(self);
    Pane_SetRoot(self->xE4, 0);
    CellSpec_Init(&v);
    for (i = 0, p = barPlaces; i < 7; i++, p++) {
        if (a1 == 0) {
            f32 buf[4] __attribute__((aligned(16)));
            v.a = 0;
            v.b = 0;
            SeasonLayout_GetIntegerBounds(buf, 0xD2F, p[0], p[1]);
            v.c = (s32)Rect_GetWidth(buf);
        } else {
            f32 buf2[4] __attribute__((aligned(16)));
            v.a = i == 0;
            { s32 n = 6; if (a2 != 0) n = 5; v.b = n; }
            SeasonLayout_GetIntegerBounds(buf2, 0xD2F, p[0], p[1]);
            v.c = (s32)Rect_GetWidth(buf2);
        }
        CellStrip_AddCellsFrom(self->xE0, &v, 1);
        v.b = 5;
        CellStrip_AddCellsFrom(self->xE4, &v, 1);
        ((V6068D8 *)self->xE4)->vf10(0);
    }
    CellStrip_Flush(self->xE0);
    CellStrip_Flush(self->xE4);
    if (a1 == 0) {
        StandingsRow_BuildHeadings((u8 *)self);
    } else {
        StandingsRow_BuildFigures(self);
    }
}
#pragma dont_inline reset


extern "C" void *Window_New(void *);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void StandingsRow_BuildHeadings(u8 *arg0) {
    void *p = Window_New(arg0);
    *(void **)(arg0 + 0xE8) = p;
    Pane_SetRoot(p, 0);
    Window_AddPictureArray(*(void **)(arg0 + 0xE8), 0xD2F, titlePictures_154B10, 7, 0, 0);
}
#pragma cplusplus on
struct V606AEC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Place606AEC { f32 x, y, z, w; } __attribute__((aligned(16)));
/* digits of the four numbers of the card */
extern const s32 numberWidths[4] ;
struct Card606AEC {
    u8 pad0[0xDC];
    void *front;        /* 0xDC */
    void *bars;         /* 0xE0 */
    void *xE4;
    void *xE8;
    void *name;         /* 0xEC */
    void *level;        /* 0xF0 */
    void *grade;        /* 0xF4 */
    void *number[4];    /* 0xF8 */
    void *count;        /* 0x108 */
    void *mark[3];      /* 0x10C */
};
extern "C" {
void CellStrip_PlaceNumber(void *, s32, void *, s32);
void *SeasonTeamCell_New(void *, s32, s32);
void *TeamName_Create(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void *Picture_Create(void *);
void Picture_SetAutoPos(void *, s32);
}
static inline void *newLayer606AEC() {
    void *p = Memory_New(0xE0);
    if (p != 0) p = (void *)((void *(*)(void *))Pane_Create)(p);
    return p;
}
static inline void *newSprite606AEC() {
    void *p = Memory_New(0x100);
    if (p != 0) p = Picture_Create(p);
    return p;
}
static inline void place606AEC(void *sprite, s32 cell) {
    Place606AEC at;
    SeasonLayout_GetPicturePosition(&at, 0xD2F, cell);
    Pane_SetPos(sprite, &at);
}
#pragma inline_depth(8)
#pragma dont_inline off
extern "C" void StandingsRow_BuildFigures(void *arg0) {
    u32 i;
    void *number;
    void *mark;
    u32 j;
    Card606AEC *self = (Card606AEC *)arg0;

    self->front = newLayer606AEC();
    Screen_AttachNode(self->front, self);
    Pane_SetRoot(self->front, 0);
    self->name = SeasonTeamCell_New(self->front, 0, 0);
    Pane_SetRoot(self->name, 0);
    {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, namePlace_154B68);
        Pane_SetPos(self->name, &at);
    }
    self->level = TeamName_Create(self->front, 1, 1);
    Pane_SetRoot(self->level, 0);
    {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, levelPlace_154B6C);
        Pane_SetPos(self->level, &at);
    }
    self->grade = newSprite606AEC();
    Screen_AttachNode(self->grade, self->front);
    Pane_SetRoot(self->grade, 0);
    Picture_SetAutoPos(self->grade, 0);
    {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, gradePlace);
        Pane_SetPos(self->grade, &at);
    }
    Picture_Load(self->grade, 0xD2F, gradePictures[0]);
    for (i = 0; i < 4; i++) {
        number = NumberText_Create(self->front, 0, 0x10);
        self->number[i] = number;
        Pane_SetRoot(number, 0);
        NumberText_SetValue(number, 11, 1, 0);
        NumberText_SetAlign(number, 1);
        {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, numberPlaces_154B78[i]);
        Pane_SetPos(number, &at);
    }
        CellStrip_PlaceNumber(self->bars, i + 3, number, numberWidths[i]);
    }
    self->count = NumberText_Create(self->front, 6, 0x10);
    Pane_SetRoot(self->count, 0);
    NumberText_SetValue(self->count, 11, 1, 0);
    NumberText_SetAlign(self->count, 1);
    {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, countPlace);
        Pane_SetPos(self->count, &at);
    }
    CellStrip_PlaceNumber(self->bars, 0, self->count, 2);
    for (j = 0; j < 3; j++) {
        mark = newSprite606AEC();
        self->mark[j] = mark;
        Screen_AttachNode(mark, self->front);
        Pane_SetRoot(mark, 0);
        Picture_Load(mark, 0xD2F, markPictures_154B38[j]);
        {
        Place606AEC at;
        SeasonLayout_GetPicturePosition(&at, 0xD2F, markPlaces_154B8C[j]);
        Pane_SetPos(mark, &at);
    }
        ((V606AEC *)mark)->vf10(0);
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void TeamName_ShowTeam(void *, s32);
extern "C" void NumberText_SetPercentage(void *, u16, s32);
extern "C" void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern "C" void NumberText_SetDecimalOrBlank(void *, s32, f32);
extern "C" void StandingsRow_SetHighlighted(u8 *, int);
extern "C" void StandingsRow_SetPlaceColor(u8 *, u32 *);
extern "C" void StandingsRow_ShowBadge(u8 *, u8 *);
extern "C" void StandingsRow_SetTeam(u8 *arg0, u8 *arg1) {
    SeasonTeamCell_SetTeam(*(void **)(arg0 + 0xEC), *(s32 *)(arg1 + 4), 2, 0);
    TeamName_ShowTeam(*(void **)(arg0 + 0xF0), *(s32 *)(arg1 + 4));
    Picture_Load(*(void **)(arg0 + 0xF4), 0xD2F, gradePictures[*(s32 *)(arg1 + 0xC)]);
    NumberText_SetValue(*(void **)(arg0 + 0xF8), *(s32 *)(arg1 + 0x10), 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0xFC), *(s32 *)(arg1 + 0x14), 1, 0);
    NumberText_SetPercentage(*(void **)(arg0 + 0x100), *(s32 *)(arg1 + 0x18), 0);
    (*(V5EF1D4 **)(arg0 + 0x104))->vf10(1);
    if (lbl_1_rodata_3EB40 == *(f32 *)(arg1 + 0x1C) && *(s32 *)(arg1 + 0x28) > 0) {
        NumberText_SetFloat(*(void **)(arg0 + 0x104), 1, *(f32 *)(arg1 + 0x1C), 1, 0);
    } else {
        NumberText_SetDecimalOrBlank(*(void **)(arg0 + 0x104), 1, *(f32 *)(arg1 + 0x1C));
    }
    NumberText_SetValue(*(void **)(arg0 + 0x108), *(s32 *)arg1, 1, 0);
    StandingsRow_SetHighlighted(arg0, arg1[0x24]);
    StandingsRow_SetPlaceColor(arg0, (u32 *)arg1);
    StandingsRow_ShowBadge(arg0, arg1);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void StandingsRow_SetHighlighted(u8 *arg0, int arg1) {
    if (arg1 != 0) {
        (*(V5EF1D4 **)(arg0 + 0xE0))->vf10(0);
        (*(V5EF1D4 **)(arg0 + 0xE4))->vf10(1);
    } else {
        (*(V5EF1D4 **)(arg0 + 0xE0))->vf10(1);
        (*(V5EF1D4 **)(arg0 + 0xE4))->vf10(0);
    }
}
#pragma cplusplus reset

void StandingsRow_SetPlaceColor(u8 *arg0, u32 *arg1) {
    if (*arg1 == 1) {
        NumberText_SetColor(*(void **)(arg0 + 0x108), 1);
    } else {
        NumberText_SetColor(*(void **)(arg0 + 0x108), 0);
    }
}

void StandingsRow_ShowBadges(void *, void *);
#pragma cplusplus on
extern "C" void StandingsRow_ShowBadges(void *, void *);
/* Shows on a row of the standings if the team has won its division, the wild card, or how many wins it needs. */
extern "C" void StandingsRow_ShowBadge(u8 *arg0, u8 *arg1) {
    StandingsRow_ShowBadges(arg0, 0);
    if (arg1[0x27] != 0) {
        (*(V5EF1D4 **)(arg0 + 0x10C))->vf10(1);
        NumberText_SetValue(*(void **)(arg0 + 0x104), *(s32 *)(arg1 + 0x20), 1, 0);
    }
    if (arg1[0x26] != 0) {
        (*(V5EF1D4 **)(arg0 + 0x10C))->vf10(0);
        (*(V5EF1D4 **)(arg0 + 0x110))->vf10(1);
        (*(V5EF1D4 **)(arg0 + 0x104))->vf10(0);
    }
    if (arg1[0x25] != 0) {
        (*(V5EF1D4 **)(arg0 + 0x110))->vf10(0);
        (*(V5EF1D4 **)(arg0 + 0x114))->vf10(1);
        (*(V5EF1D4 **)(arg0 + 0x104))->vf10(0);
    }
}
#pragma cplusplus reset
extern u8 lbl_1_data_154C98[];
extern void *StandingsHelpPrompt_Create(void *);
void *StandingsHeading_Create(void *arg0);
#pragma cplusplus on
struct V6070F4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct V607268 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};
extern "C" void StandingsRow_ShowBadges(void *arg0, void *arg1) {
    V6070F4 **p = (V6070F4 **)arg0;
    u32 i;
    for (i = 0; i < 3; i++) {
        p[0x10C / 4]->vf10(arg1);
        p++;
    }
}
#pragma cplusplus reset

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
const s32 numberWidths[4] = { 3, 3, 4, 5 };
void *lbl_1_data_154B98[34] = {
    0, 0, (void *)StandingsRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)StandingsRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
