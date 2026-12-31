/* Functions from 0x005ED614 to 0x0060C988 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*ScreenCallback)(void);

#include "unk8003E330.h"
#include "pair.h"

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
extern s32 lbl_1_data_15498C[];
extern s32 lbl_1_data_154998[];
extern s32 lbl_1_data_1549A4[];
extern s32 lbl_1_data_154980[];
extern s32 lbl_1_data_1549B0[];
extern s32 lbl_1_data_15495C[];
extern s32 lbl_1_data_154968[];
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
extern const f32 lbl_1_rodata_3EB40;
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
extern ScreenCallback lbl_1_data_154A38[];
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
extern ScreenCallback lbl_1_data_154058[];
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
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u32 unkC_hi : 12;
    u32 unkC_lo : 20;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u32 unk20_hi : 29;
    u32 unk20_lo : 3;
    u32 unk24_hi : 21;
    u32 unk24_lo : 11;
} Unk5F36E4;
typedef struct Unk5F3978 {
    u8 unk0[0x100];
    u16 unk100;
    u16 unk102;
    u8 unk104_0 : 2;
    u32 unk104_2 : 1;
    u32 unk104_3 : 29;
} Unk5F3978;
void *SeasonSaveBlock_Init(u8 *arg0);
extern void *fn_1_46A9A8(void *, int);
extern void GameScoreLine_SetInning(void *, s32, s32);
extern void fn_1_5F605C(void *, s32);
extern u8 lbl_1_data_153F4C[];
extern void *lbl_1_data_15403C[];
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
extern s32 lbl_1_data_154A28[];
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
extern void *gDeclineTraits[];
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
typedef struct { s32 a; s32 b; s32 c; u8 d; u8 e; u8 f; u8 g; } S5FFB48;
typedef struct P600B4C P600B4C;
typedef struct A601204 A601204;
typedef struct B601204 B601204;
#pragma cplusplus on
struct A601448;
struct P601448;
#pragma cplusplus reset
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
extern void *lbl_1_data_154088[];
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

extern ScreenCallback lbl_1_data_154AA8[];
extern u8 lbl_1_data_1563B0[36];
extern void TirednessRules_Create(void*);

extern ScreenCallback lbl_1_data_1540B0[];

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
    Unk5F3978 unk47D9C;
    u8 unk47EA4[0x3564];                /* SeasonUserData_Init */
    u8 unk4B408[0x48720];
    Unk5F3AE4 unk93B28[0x696];
    u8 unk9D938[0x2C00];
    u8 unkA0538[0xFA0];
    u8 padA14D8[0xE3298 - 0xA14D8];
    Unk5F3B14 unkE3298[0x696];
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

extern "C" ScreenCallback lbl_1_data_153FA8[];
extern "C" void Pane_Create(void *);

/* Prepares the empty panel that shows two teams and their score. */
extern "C" void *ScoreLine_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_153FA8);
    p[0xDC / 4] = 0;
    p[0xE0 / 4] = 0;
    p[0xE4 / 4] = 0;
    p[0xE8 / 4] = 0;
    p[0xEC / 4] = 0;
    p[0xF0 / 4] = 0;
    p[0xF4 / 4] = 0;
    p[0xF8 / 4] = 0;
    p[0xFC / 4] = 0;
    p[0x100 / 4] = 0;
    return arg0;
}

#pragma cplusplus on
extern ScreenCallback lbl_1_data_153FA8[];
#pragma opt_common_subs off
/* Puts away the panel with two teams and their score. */
extern "C" void *ScoreLine_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        u32 j;
        s32 joff;
        u32 k;
        s32 koff;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_153FA8);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off + 0xF8)) {
                delete *(VObjDel44E4D4 **)(arg0 + off + 0xF8);
                *(VObjDel44E4D4 **)(arg0 + off + 0xF8) = 0;
            }
        }
        for (j = 0, joff = 0; j < 2; j++, joff += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + joff + 0xE8)) {
                delete *(VObjDel44E4D4 **)(arg0 + joff + 0xE8);
                *(VObjDel44E4D4 **)(arg0 + joff + 0xE8) = 0;
            }
        }
        for (k = 0, koff = 0; k < 2; k++, koff += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + koff + 0xF0)) {
                delete *(VObjDel44E4D4 **)(arg0 + koff + 0xF0);
                *(VObjDel44E4D4 **)(arg0 + koff + 0xF0) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE0)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE0);
            *(VObjDel44E4D4 **)(arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xDC)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xDC);
            *(VObjDel44E4D4 **)(arg0 + 0xDC) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE4)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE4);
            *(VObjDel44E4D4 **)(arg0 + 0xE4) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
struct V5F5DCC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis5F5DCC(void *o, int v) { ((V5F5DCC *)o)->vf10(v); }
/* where the numbers of the score panel stand (one or two digits, for each side) */
s32 sidePictures_153F68[2] = { 0x40010B00, 0x40010AB8 };
static s32 titlePlace = 0x400104A0;
static s32 titleSize = 0x400104A8;
static s32 sidePlace = 0x400104B4;
static s32 namePlaces[2] = { 0x400104D4, 0x400104D8 };
s32 numberPlaces_153F88[6] = { 0x400104C4, 0x400104C8, 0x400104CC, 0x400104B8, 0x400104BC, 0x400104C0 };
static s32 dashPlace = 0x400104D0;
struct Place5F5DCC { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct {
    u8 pad0[0xDC];
    void *xDC;
    void *xE0;
    void *xE4;
    void *xE8[2];
    void *xF0[2];
    void *xF8[2];
    void *x100;
} S5F5DCC;
extern "C" {
void *Window_New(void *);
void Picture_SetAutoPos(void *, s32);
void *Picture_Create(void *);
void Window_AddPanelByIds(void *, s32, s32, s32, s32, s32);
void *SeasonTeamCell_New(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetSymbol(void *, s32);
void ScoreLine_ShowSideMark(u8 *, int);
}

static inline void *mkB5F5DCC() {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    return p;
}
static inline void *mkA5F5DCC() {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        p = (void *)((void *(*)(void *))Pane_Create)(p);
    }
    return p;
}
#pragma inline_depth(8)
#pragma dont_inline off
/* Makes the pieces of the score panel: title, two team names, sides, two numbers and the dash. */
extern "C" void ScoreLine_Build(void *self_) {
    Place5F5DCC v;
    u32 i;
    u32 side;
    u32 digits;
    void *name;
    void *picture;
    void *number;
    void *dash;
    S5F5DCC *self = (S5F5DCC *)self_;

    Math_ClearVec4(&v);
    self->xE4 = Window_New(self);
    Pane_SetRoot(self->xE4, 0);
    Window_AddPanelByIds(self->xE4, 0x698, titlePlace, titleSize, 0, 0);
    self->xDC = (void *)Node_AddChild(self);
    for (i = 0; i < 2; i++) {
        name = SeasonTeamCell_New(self->xDC, 1, 0);
        self->xF0[i] = name;
        Pane_SetRoot(name, 0);
        Layout_LoadPoint(&v, 0x698, namePlaces[i]);
        Pane_SetPos(name, &v);
    }
    for (side = 0; side < 2; side++) {
        picture = mkB5F5DCC();
        self->xE8[side] = picture;
        Screen_AttachNode(picture, self->xDC);
        Pane_SetRoot(picture, 0);
        Picture_SetAutoPos(picture, 0);
        Layout_LoadPoint(&v, 0x698, sidePlace);
        Pane_SetPos(picture, &v);
        Picture_Load(picture, 0x698, sidePictures_153F68[side]);
        vis5F5DCC(picture, 0);
    }
    ScoreLine_ShowSideMark((u8 *)self, 1);
    self->xE0 = mkA5F5DCC();
    Screen_AttachNode(self->xE0, self->xDC);
    Pane_SetRoot(self->xE0, 0);
    vis5F5DCC(self->xE0, 0);
    for (digits = 0; digits < 2; digits++) {
        number = NumberText_Create(self->xE0, 0, 0x10);
        self->xF8[digits] = number;
        Pane_SetRoot(number, 0);
        NumberText_SetAlign(number, 1);
    }
    dash = NumberText_Create(self->xE0, 0, 0x10);
    self->x100 = dash;
    Pane_SetRoot(dash, 0);
    NumberText_SetAlign(dash, 1);
    NumberText_SetSymbol(dash, 0xC);
    Layout_LoadPoint(&v, 0x698, dashPlace);
    Pane_SetPos(dash, &v);
    Node_SetDrawPassTree(self->xE0, 8);
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

extern "C" void SeasonTeamCell_SetTeam(void *, int, int, int);
extern "C" void Window_SetPanelColor(void *, int);
extern "C" void NumberText_SetColor(void *, int);
extern "C" void ScoreLine_SetNumbers(u8 *, u32, u32);
extern "C" void fn_1_5F6048(void *arg0, int arg1) {
    (*(VObj606088 **)((u8 *)arg0 + 0xDC))->vf10(arg1);
}

extern "C" void fn_1_5F605C(void *arg0, s32 arg1) {
    (*(V5EF1D4 **)((u8 *)arg0 + 0xE0))->vf10(arg1);
}

/* Lights the mark of one side of the score panel and puts out the other. */
extern "C" void ScoreLine_ShowSideMark(u8 *arg0, int arg1) {
    (*(VObj606088 **)(arg0 + 0xE8 + arg1 * 4))->vf10(1);
    (*(VObj606088 **)(arg0 + 0xE8 + (arg1 == 0) * 4))->vf10(0);
}

#pragma use_lmw_stmw on
/* Writes the two teams on the score panel, visitor first. */
extern "C" void ScoreLine_SetTeams(u8 *arg0, int arg1, int arg2, int arg3) {
    u8 *p = arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        SeasonTeamCell_SetTeam(*(void **)(p + 0xF0), i == 0 ? arg2 : arg1, 2, 0);
        p += 4;
    }
    if (arg3 != 0) {
        Window_SetPanelColor(*(void **)(arg0 + 0xE4), 6);
    } else {
        Window_SetPanelColor(*(void **)(arg0 + 0xE4), 0);
    }
}
#pragma use_lmw_stmw reset
/* Shows the score of the panel without marking who wins. */
extern "C" void ScoreLine_ShowPlainScore(u8 *arg0, int arg1, int arg2) {
    ScoreLine_SetNumbers(arg0, arg1, arg2);
    NumberText_SetColor(*(void **)(arg0 + 0xF8), 0);
    NumberText_SetColor(*(void **)(arg0 + 0xFC), 0);
}

/* Shows the final score of the panel and colours the winner, the loser or a tie. */
extern "C" void ScoreLine_ShowResult(u8 *arg0, u32 arg1, u32 arg2) {
    ScoreLine_SetNumbers(arg0, arg1, arg2);
    if (arg1 > arg2) {
        NumberText_SetColor(*(void **)(arg0 + 0xF8), 3);
        NumberText_SetColor(*(void **)(arg0 + 0xFC), 1);
    } else if (arg1 == arg2) {
        NumberText_SetColor(*(void **)(arg0 + 0xF8), 6);
        NumberText_SetColor(*(void **)(arg0 + 0xFC), 6);
    } else {
        NumberText_SetColor(*(void **)(arg0 + 0xF8), 1);
        NumberText_SetColor(*(void **)(arg0 + 0xFC), 3);
    }
}

extern "C" s32 Math_LimitRange(s32, u32, s32);
#pragma cplusplus on
/* Writes the two scores of the panel and moves them if they have two digits. */
extern "C" void ScoreLine_SetNumbers(u8 *arg0, u32 arg1, u32 arg2) {
    if (arg1 >= 10) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x698, numberPlaces_153F88[1]);
        Pane_SetPos(*(void **)(arg0 + 0xF8), v);
    } else {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x698, numberPlaces_153F88[2]);
        Pane_SetPos(*(void **)(arg0 + 0xF8), v);
    }
    if (arg2 >= 10) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x698, numberPlaces_153F88[4]);
        Pane_SetPos(*(void **)(arg0 + 0xFC), v);
    } else {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x698, numberPlaces_153F88[5]);
        Pane_SetPos(*(void **)(arg0 + 0xFC), v);
    }
    NumberText_SetValue(*(void **)(arg0 + 0xF8), Math_LimitRange(0, arg1, 99), 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0xFC), Math_LimitRange(0, arg2, 99), 1, 0);
}
#pragma cplusplus reset
extern void* lbl_1_bss_20720[];
extern void *lbl_1_data_154030[];
/* Prepares empty the copy of one team's players for a match. */
extern "C" void *LineupBackup_CreateTeam(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15403C);
    *(s32 *)((u8 *)arg0 + 4) = 0;
    memset((u8 *)arg0 + 0x24, 0, 0x1B80);
    memset((u8 *)arg0 + 0x1BA4, 0, 0x280);
    return arg0;
}

/* Puts away the copy of one team's players for a match. */
extern "C" void *LineupBackup_DestroyTeam(void *arg0, s32 arg1) {
    void *child;
    if (arg0 != 0) {
        child = *(void **)((u8 *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_15403C);
        if (child != 0) {
            if (child != 0) {
                Memory_Delete(child);
            }
            *(void **)((u8 *)arg0 + 4) = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Puts away the copy of the players of both teams. */
extern "C" void *LineupBackup_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 4, (void *)LineupBackup_DestroyTeam, 0x1E24, 2);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the place where the players of both teams are kept before a Season match. */
extern "C" void *LineupBackup_New(void) {
    s32 i;
    u8 *s;
    u8 *p = (u8 *)Memory_New(0x3C4C);
    if (p != 0) {
        *(void **)p = ((char *)lbl_1_data_154030);
        __construct_array(p + 4, (void *)LineupBackup_CreateTeam, (void *)LineupBackup_DestroyTeam, 0x1E24, 2);
    }
    lbl_1_bss_20720[0] = p;
    if (p != 0) {
        for (i = 0; i < 2; i++) {
            s = (u8 *)Memory_New(0x107);
            if (s != 0) {
                memset(s, 0, 0xF0);
                memset(s + 0xF0, 0, 0x17);
            }
            *(void **)(p + 8) = s;
            p += 0x1E24;
        }
    }
    return lbl_1_bss_20720[0];
}

#pragma cplusplus reset

void* LineupBackup_Get(void);
extern void* lbl_1_bss_20720[];
#pragma cplusplus on
class VObj5F65C0 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
/* Gives the copy of the players of both teams. */
void* LineupBackup_Get(void) { return lbl_1_bss_20720[0]; }

#pragma cplusplus on
/* Throws away the copy of the players of both teams, if there is one. */
extern "C" void LineupBackup_Free(void) {
    VObj5F65C0 *p = (VObj5F65C0 *)lbl_1_bss_20720[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_20720[0] = 0;
    }
}
#pragma cplusplus reset
typedef struct A5F6610 { u8 v[6]; } A5F6610;
typedef struct T5F6610 { u8 p0[8]; A5F6610 *p; u8 name[25]; u8 p25[0x1E24 - 0x25]; } T5F6610;
extern u8 *Lineup_GetRow(s32, s16);
extern u8 *Match_GetLineupGroups(s32);
extern u8 *Match_GetOptions(s32);
/* Keeps a copy of both teams' lineups before a match. */
void Match_BackupLineups(T5F6610 *t) {
    s32 i;
    s32 k;
    for (i = 0; i < 2; i++) {
        u8 *src;
        u8 *d;
        for (k = 0; k < 40; k++) {
            src = Lineup_GetRow((u8)i, k);
            d = (u8 *)&t[i].p[(u8)k];
            d[0] = src[0];
            d[1] = src[1];
            d[2] = src[2];
            d[3] = src[3];
            d[4] = src[4];
            d[5] = src[5];
        }
        src = Match_GetLineupGroups(i);
        d = (u8 *)t[i].p;
        d[0xF0 + 0] = src[0];
        d[0xF0 + 1] = src[1];
        d[0xF0 + 2] = src[2];
        d[0xF0 + 3] = src[3];
        d[0xF0 + 4] = src[4];
        d[0xF0 + 5] = src[5];
        d[0xF0 + 6] = src[6];
        d[0xF0 + 7] = src[7];
        d[0xF0 + 8] = src[8];
        d[0xF0 + 9] = src[9];
        d[0xF0 + 10] = src[10];
        d[0xF0 + 11] = src[11];
        d[0xF0 + 12] = src[12];
        d[0xF0 + 13] = src[13];
        d[0xF0 + 14] = src[14];
        d[0xF0 + 15] = src[15];
        d[0xF0 + 16] = src[16];
        d[0xF0 + 17] = src[17];
        d[0xF0 + 18] = src[18];
        d[0xF0 + 19] = src[19];
        d[0xF0 + 20] = src[20];
        d[0xF0 + 21] = src[21];
        d[0xF0 + 22] = src[22];
        src = Match_GetOptions(i);
        t[i].name[0] = src[0];
        t[i].name[1] = src[1];
        t[i].name[2] = src[2];
        t[i].name[3] = src[3];
        t[i].name[4] = src[4];
        t[i].name[5] = src[5];
        t[i].name[6] = src[6];
        t[i].name[7] = src[7];
        t[i].name[8] = src[8];
        t[i].name[9] = src[9];
        t[i].name[10] = src[10];
        t[i].name[11] = src[11];
        t[i].name[12] = src[12];
        t[i].name[13] = src[13];
        t[i].name[14] = src[14];
        t[i].name[15] = src[15];
        t[i].name[16] = src[16];
        t[i].name[17] = src[17];
        t[i].name[18] = src[18];
        t[i].name[19] = src[19];
        t[i].name[20] = src[20];
        t[i].name[21] = src[21];
        t[i].name[22] = src[22];
        t[i].name[23] = src[23];
        t[i].name[24] = src[24];
    }
}
#pragma legacy_struct_alignment on
typedef struct { s32 a, b, c, d; } B5F6848;
typedef struct { u16 v[9]; } H9_5F6848;
typedef struct { u16 v[13]; } H13_5F6848;
typedef struct { u8 v[8]; } Q8_5F6848;
typedef union { u16 h; u32 w[18]; } U5F6848;
typedef struct {
    u16 h0; H9_5F6848 p1; u16 h14; H13_5F6848 p2; u16 h30; H13_5F6848 p3;
    U5F6848 u;
    Q8_5F6848 q1; u8 c0, c1, c2, c3; Q8_5F6848 q2; u8 d0, d1, d2, d3, d4, d5, d6;
} A5F6848;
typedef struct { u8 pad[0x24]; A5F6848 records[40]; B5F6848 heads[40]; } Team5F6848;
typedef struct { u32 x; Team5F6848 team[2]; } Game5F6848;
extern void *memset(void *, int, unsigned long);
#define COPY5F6848(m) game->team[idx].records[i].m = records[i].m
/* Keeps the forty players of one team with their marks. */
void LineupBackup_StoreTeam(Game5F6848 *game, s32 idx, B5F6848 *heads, A5F6848 *records) {
    s32 i;
    memset(game->team[idx].records, 0, sizeof(game->team[idx].records));
    memset(game->team[idx].heads, 0, sizeof(game->team[idx].heads));
    for (i = 0; i < 40; i++) {
        game->team[idx].heads[i].a = heads[i].a;
        game->team[idx].heads[i].b = heads[i].b;
        game->team[idx].heads[i].c = heads[i].c;
        game->team[idx].heads[i].d = heads[i].d;
        COPY5F6848(h0); COPY5F6848(p1);
        COPY5F6848(h14); COPY5F6848(p2);
        COPY5F6848(h30); COPY5F6848(p3);
        COPY5F6848(u.h);
        COPY5F6848(u.w[0]);
        COPY5F6848(u.w[1]);
        COPY5F6848(u.w[2]);
        COPY5F6848(u.w[3]);
        COPY5F6848(u.w[4]);
        COPY5F6848(u.w[5]);
        COPY5F6848(u.w[6]);
        COPY5F6848(u.w[7]);
        COPY5F6848(u.w[8]);
        COPY5F6848(u.w[9]);
        COPY5F6848(u.w[10]);
        COPY5F6848(u.w[11]);
        COPY5F6848(u.w[12]);
        COPY5F6848(u.w[13]);
        COPY5F6848(u.w[14]);
        COPY5F6848(u.w[15]);
        COPY5F6848(u.w[16]);
        COPY5F6848(u.w[17]);
        COPY5F6848(q1);
        COPY5F6848(c0); COPY5F6848(c1); COPY5F6848(c2); COPY5F6848(c3);
        COPY5F6848(q2);
        COPY5F6848(d0); COPY5F6848(d1); COPY5F6848(d2); COPY5F6848(d3); COPY5F6848(d4); COPY5F6848(d5); COPY5F6848(d6);
    }
}
#pragma legacy_struct_alignment reset
#pragma legacy_struct_alignment on
typedef struct { s32 a, b, c, d; } B5F6BA0;
typedef struct { u16 v[9]; } H9_5F6BA0;
typedef struct { u16 v[13]; } H13_5F6BA0;
typedef struct { u8 v[8]; } Q8_5F6BA0;
typedef union { u16 h; u32 w[18]; } U5F6BA0;
typedef struct {
    u16 h0; H9_5F6BA0 p1; u16 h14; H13_5F6BA0 p2; u16 h30; H13_5F6BA0 p3;
    U5F6BA0 u;
    Q8_5F6BA0 q1; u8 c0, c1, c2, c3; Q8_5F6BA0 q2; u8 d0, d1, d2, d3, d4, d5, d6;
} A5F6BA0;
typedef struct { u8 p[0x28]; A5F6BA0 a[40]; B5F6BA0 b[40]; } T5F6BA0;
#define COPY5F6BA0(m) recordsOut[i].m = t->a[i].m
/* Gives back the forty players of one team that were kept. */
void LineupBackup_CopyTeam(u8 *self, s32 idx, B5F6BA0 *headsOut, A5F6BA0 *recordsOut) {
    T5F6BA0 *t = (T5F6BA0 *)(self + idx * 0x1E24);
    s32 i;
    for (i = 0; i < 40; i++) {
        headsOut[i].a = t->b[i].a;
        headsOut[i].b = t->b[i].b;
        headsOut[i].c = t->b[i].c;
        headsOut[i].d = t->b[i].d;
        COPY5F6BA0(h0); COPY5F6BA0(p1);
        COPY5F6BA0(h14); COPY5F6BA0(p2);
        COPY5F6BA0(h30); COPY5F6BA0(p3);
        COPY5F6BA0(u.h);
        COPY5F6BA0(u.w[0]);
        COPY5F6BA0(u.w[1]);
        COPY5F6BA0(u.w[2]);
        COPY5F6BA0(u.w[3]);
        COPY5F6BA0(u.w[4]);
        COPY5F6BA0(u.w[5]);
        COPY5F6BA0(u.w[6]);
        COPY5F6BA0(u.w[7]);
        COPY5F6BA0(u.w[8]);
        COPY5F6BA0(u.w[9]);
        COPY5F6BA0(u.w[10]);
        COPY5F6BA0(u.w[11]);
        COPY5F6BA0(u.w[12]);
        COPY5F6BA0(u.w[13]);
        COPY5F6BA0(u.w[14]);
        COPY5F6BA0(u.w[15]);
        COPY5F6BA0(u.w[16]);
        COPY5F6BA0(u.w[17]);
        COPY5F6BA0(q1);
        COPY5F6BA0(c0); COPY5F6BA0(c1); COPY5F6BA0(c2); COPY5F6BA0(c3);
        COPY5F6BA0(q2);
        COPY5F6BA0(d0); COPY5F6BA0(d1); COPY5F6BA0(d2); COPY5F6BA0(d3); COPY5F6BA0(d4); COPY5F6BA0(d5); COPY5F6BA0(d6);
        headsOut[i].b = (s32)&recordsOut[i];
    }
}
#pragma legacy_struct_alignment reset

/* Puts back the lineups of both teams as they were before the game. */
void Season_RestoreLineups(void *arg0) {
    s32 j;
    u8 *p = (u8 *)arg0;
    u8 *q = p + 0xC;
    s32 i;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 0x28; j++) {
            Lineup_SetEntry(i, j, *(u8 **)(p + 8) + (u8)j * 6);
        }
        Lineup_SetGroups(i, *(u8 **)(p + 8) + 0xF0);
        Match_SetOptions(i, q);
        p += 0x1E24;
        q += 0x1E24;
    }
}

/* Prepares the empty list of up to forty players that goes to a Season match. */
void *MatchRoster_Create(void *arg0) {
    MatchRosterBase_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_154058);
    *(u8 *)((u8 *)arg0 + 0x1E04) = 1;
    Memory_Clear((u8 *)arg0 + 4, 0x1B80);
    Memory_Clear((u8 *)arg0 + 0x1B84, 0x280);
    return arg0;
}

extern u8 *gMatch;
extern s32 MatchRoster_FillTeam(void *, void *, s32, s32);
extern void Match_CopyTeamsToLineups(void);
extern u16 *Lineup_GetPlayer(u8, s16);
extern void *MatchRoster_Create(void*);
extern void fn_1_77A10(void *, u8);
extern void Lineup_InitRequest(void *);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern void MatchRoster_MarkUniform(void *, s32);
extern void MatchRosterBase_Destroy(void*, int);
void* MatchRoster_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MatchRosterBase_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Empties the list of players that goes to a match. */
void MatchRoster_Clear(void *arg0) {
    Memory_Clear((u8 *)arg0 + 4, 0x1B80);
    Memory_Clear((u8 *)arg0 + 0x1B84, 0x280);
}

/* Fills the lists of both teams of today's match with their season players. */
void MatchRoster_MeasureTeams(s32 arg0, s32 arg1) {
    u8 buf[0x1E00];
    MatchRoster_Create(buf);
    MatchRoster_FillTeam(buf, gMatch + 0x6D8, arg0, 0);
    MatchRoster_FillTeam(buf, gMatch + 0xF74, arg1, 1);
    Match_CopyTeamsToLineups();
    MatchRoster_Destroy(buf, -1);
}

/* Gives each of the forty players of a team in the match the uniform of its side. */
void MatchRoster_MarkUniform(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 0x28; i++) {
        fn_1_77A10(*(void **)((u8 *)Lineup_GetPlayer(arg1, i) + 0xC), gGameState[arg1 + 0x18]);
    }
}

void MatchRoster_SetSeasonMode(u8 *arg0, u8 arg1) {
    *(u8 *)(arg0 + 0x1E04) = arg1;
}

s32 fn_1_5F7124(void) { return 0; }

/* Passes the list of players to the match, with the designated hitter and the team's strategy. */
void MatchRoster_SendToMatch(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 buf[0x8];
    Lineup_InitRequest(buf);
    buf[0] = arg1[6];
    buf[3] = 1;
    if (arg4 != 0) {
        buf[1] = arg1[0x888];
    }
    Match_BuildTeamFromList(arg2, arg0 + 0x1B84, arg3, buf);
    MatchRoster_MarkUniform(arg0, arg2);
}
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
/* Prepares a team's players for a Season match according to the day: All-Star Game, spring training or an ordinary
   one. */
extern "C" void MatchRoster_SetupTeam(u8 *self, u8 *a, s32 b, s32 c) {
    MatchRoster_ClearSettings(self, a, (void *)b);
    if (self[0x1E04] == 0) {
        MatchRoster_SendToMatch(self, a, c, ((V_5F71AC *)self)->m8(c), 0);
    } else if (Season_IsAllStarDay(Season_GetCalendar()) != 0) {
        MatchRoster_SendToMatch(self, a, c, ((V_5F71AC *)self)->m3(a, b, c), 0);
    } else if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        s32 r;
        if (b == ((s32 (*)(void))Season_GetUserTeam)() && Season_GetPlayStyle() == 2) {
            r = ((V_5F71AC *)self)->m2(a, b, c);
        } else {
            r = ((V_5F71AC *)self)->m4(a, b, c);
        }
        MatchRoster_SendToMatch(self, a, c, r, 1);
    } else {
        MatchRoster_SendToMatch(self, a, c, ((V_5F71AC *)self)->m2(a, b, c), 1);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
extern u16 Roster_GetSlotPlayerId();
extern s32 Season_IsRuleDay();
#pragma cplusplus on
typedef struct {
    u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 f4 : 4; u32 b8 : 1; u32 f9 : 4; u32 b13 : 1; u32 f14 : 4; u32 b18 : 1; u32 pad19 : 13;
} Flg5F7354;
typedef struct { s32 player; void *p4; s32 x8; Flg5F7354 f; } Ent5F7354;
typedef struct { u8 d[0xb0]; } Pl5F7354;
typedef struct { u16 id; u16 pos : 4; u16 dh : 1; u16 pad : 11; } Order5F7354;
class List5F7354 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C(); virtual s32 vf20(u16); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(s32, s32, u8 *);
    Pl5F7354 pl[40];
    Ent5F7354 e[40];
};
struct Season5F7354 { virtual void vf08(); virtual s32 vf0C(s32); };
extern "C" Season5F7354 *fn_1_CD824(void);
extern "C" s32 Season_HasLineupFlags(s32, s32);
extern "C" u16 *Lineup_GetSavedWithoutDh(void *);
extern "C" u16 *Lineup_GetSavedWithDh(void *);
extern "C" void LineupRow_Copy(void *, void *);
extern "C" int Roster_CountPlayers(void *);
extern "C" s32 Roster_GetSlot(s32, s32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" s32 PlayerTable_IsPitcher(u16);
extern "C" void *Season_GetCalendar(void);
extern "C" u16 Season_GetToday(void);
extern "C" void LineupFiller_New(void);
extern "C" void *LineupFiller_Get(void);
extern "C" void LineupFiller_ReplaceInjured(void *, s32, void *);
extern "C" void LineupFiller_Delete(void);
extern "C" s32 fn_1_107A00(s32, s32, s32);
extern "C" void PackedPlayer_Copy(void *, void *);
extern "C" s32 Player_GetSourceId(u16);
extern "C" void PackedPlayer_SetId(void *, u16);
extern "C" void PackedPlayer_SetBatType(void *, s32);
extern "C" u8 PackedPlayer_GetAccessory1(void *);
extern "C" void PackedPlayer_SetAccessory1(void *, s32);
extern "C" u8 PackedPlayer_GetAccessory2(void *);
extern "C" void PackedPlayer_SetAccessory2(void *, s32);
extern "C" s32 Player_GetCondition(u16);

/* Fills the list with the major league players of a team, today's starter and the batting order. */
extern "C" s32 MatchRoster_FillTeam(void *self, void *settings, s32 team, s32 side) {
    u8 *args = (u8 *)settings;
    u8 useOrder;
    Order5F7354 order[9];
    Order5F7354 *lineup;
    s32 starter;
    s32 num;
    s32 count;
    s32 i;

    starter = fn_1_CD824()->vf0C(team);
    lineup = 0;
    useOrder = 0;
    if (team == Season_GetUserTeam()) {
        useOrder = 1;
    }
    if (args[6] != 0) {
        if (Season_HasLineupFlags(team, 4) == 0) useOrder = 1;
    } else {
        if (Season_HasLineupFlags(team, 2) == 0) useOrder = 1;
    }
    ((List5F7354 *)self)->vf2C(team, args[6] != 0, &useOrder);
    if (useOrder != 0) {
        Order5F7354 *src;
        s32 j;
        if (args[6] == 0) {
            src = (Order5F7354 *)Lineup_GetSavedWithoutDh((void *)team);
        } else {
            src = (Order5F7354 *)Lineup_GetSavedWithDh((void *)team);
        }
        for (j = 0; j < 9; j++) {
            LineupRow_Copy(&order[j], &src[j]);
        }
        lineup = order;
        LineupFiller_New();
        LineupFiller_ReplaceInjured(LineupFiller_Get(), team, lineup);
        LineupFiller_Delete();
    }
    count = 0;
    num = Roster_CountPlayers((void *)team);
    for (i = 0; i < (u32)num; i++) {
        s32 id;
        s32 player;
        if (num < count) break;
        id = fn_1_107A00(team, i, 0x2C);
        player = Roster_GetSlot(team, i);
        if (Roster_GetSlotLevel((void *)player) == 1 && ((List5F7354 *)self)->vf20(id) != 0) {
            s32 faceId;
            ((List5F7354 *)self)->e[count].player = player;
            PackedPlayer_Copy(&((List5F7354 *)self)->pl[count], PlayerTable_GetById(id));
            faceId = Player_GetSourceId(id);
            PackedPlayer_SetId(&((List5F7354 *)self)->pl[count], faceId);
            ((List5F7354 *)self)->e[count].p4 = &((List5F7354 *)self)->pl[count];
            ((List5F7354 *)self)->e[count].f.b0 = 1;
            ((List5F7354 *)self)->e[count].f.b1 = 1;
            if (((List5F7354 *)self)->vf1C() != 0 && ((s32 (*)(void *, s32, s32))Season_IsRuleDay)(Season_GetCalendar(), 4, ((s32 (*)(void))Season_GetToday)()) != 0) {
                void *look = ((List5F7354 *)self)->e[count].p4;
                PackedPlayer_SetBatType(look, 11);
                if (PackedPlayer_GetAccessory1(look) != 0) PackedPlayer_SetAccessory1(look, 5);
                if (PackedPlayer_GetAccessory2(look) != 0) PackedPlayer_SetAccessory2(look, 5);
            }
            if (((List5F7354 *)self)->vf24() != 0 && (u16)id == (u16)starter) {
                ((List5F7354 *)self)->e[count].f.b2 = 1;
                ((List5F7354 *)self)->e[count].f.b3 = 1;
                ((List5F7354 *)self)->e[count].f.f4 = 1;
                ((List5F7354 *)self)->e[count].f.b8 = 1;
                if (lineup != 0) {
                    s32 j;
                    for (j = 0; j < 9; j++) {
                        if (lineup[j].pos == 1) {
                            ((List5F7354 *)self)->e[count].f.f9 = j + 1;
                            ((List5F7354 *)self)->e[count].f.b13 = lineup[j].dh;
                        }
                    }
                }
            }
            if (lineup != 0) {
                Ent5F7354 *e = &((List5F7354 *)self)->e[count];
                s32 j;
                for (j = 0; j < 9; j++) {
                    if (PlayerTable_IsPitcher(((u16 (*)(s32))Roster_GetSlotPlayerId)(player)) == 0 && lineup[j].id == ((u16 (*)(s32))Roster_GetSlotPlayerId)(player)) {
                        e->f.b2 = 1;
                        e->f.b3 = 1;
                        e->f.f9 = j + 1;
                        e->f.b13 = lineup[j].dh;
                        e->f.f4 = lineup[j].pos;
                        e->f.b8 = 1;
                        break;
                    }
                }
            }
            ((List5F7354 *)self)->e[count].f.f14 = Player_GetCondition(id);
            ((List5F7354 *)self)->e[count].f.b18 = 1;
            count++;
        }
    }
    return count;
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 f4 : 4;
    u32 b8 : 1;
    u32 f9 : 4;
    u32 b13 : 1;
    u32 f14 : 4;
    u32 b18 : 1;
    u32 pad19 : 9;
    u32 b28 : 1;
    u32 pad29 : 3;
} Flg5F77A0;
typedef struct { s32 x0; void *p4; s32 x8; Flg5F77A0 f; } Ent5F77A0;
typedef struct { u8 d[0xb0]; } Pl5F77A0;
typedef struct {
    s32 x0;
    Pl5F77A0 pl[40];
    Ent5F77A0 e[40];
} Self5F77A0;
typedef struct { u8 d[0x10]; } O10_5F77A0;
typedef struct { u8 d[0x120]; } Q5F77A0;
typedef struct { u8 d[0x2110]; } B5F77A0;
typedef struct { s32 a, b; } It5F77A0;
void *NumberMap_Create(void *);
void *NumberMap_Destroy(void *, int);
void *ByteMap_Create(void *);
void *ByteMap_Destroy(void *, int);
void *MatchEntryList_Create(void *);
void *MatchEntryList_Destroy(register void *, register int);
s32 Team_GetLeague();
u8 PackedPlayer_GetMainPosition();
void *PlayerTable_GetById(u16);
s32 Roster_GetPlayerSlot(s32);
void PackedPlayer_Copy(void *, void *);
void PackedPlayer_SetId(void *, u16);
s32 Player_GetCondition(u16);
s32 AllStar_CountLeaguePlayers(s32);
s32 AllStar_GetPlayerId(s32, s32);
void AllStarPicker_Init(void *);
void AllStarPicker_Release(void *, s32);
s32 AllStarPicker_PickStartingPitcher(void *, s32);
s32 Player_GetSourceId(u16);
/* Fills the list with the All-Star players of a league, in their positions and with a starting pitcher. */
s32 MatchRoster_FillAllStars(Self5F77A0 *self, u8 *a, s32 c) {
    void ByteMap_GetFirst(int *arg0, void *arg1);
    void ByteMap_Remove(u8 *arg0, void *arg1);
    void ByteMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
    void MatchEntryIter_Copy(void *arg0, void *arg1);
    void MatchEntryList_End(void *arg0, void *arg1);
    void MatchEntryIter_Next(s32 *arg0);
    void *MatchEntryIter_Get(void *arg0);
    int MatchEntryIter_NotEqual(void);
    void MatchEntryList_Begin(void *arg0, s32 arg1);
    void MatchEntryList_Add(void);
    u8 MatchRoster_GetAllStarPosition(void *arg0, void *arg1, int *arg2);
    B5F77A0 big;
    Q5F77A0 q;
    O10_5F77A0 x58;
    O10_5F77A0 map;
    It5F77A0 it;
    It5F77A0 end1;
    It5F77A0 beg;
    It5F77A0 end2;
    s32 n;
    s32 team;
    s32 num;
    s32 sel;
    s32 j;
    s32 count;
    s32 i;
    team = Team_GetLeague(c);
    num = AllStar_CountLeaguePlayers(team);
    n = count = 0;
    NumberMap_Create(&x58);
    ByteMap_Create(&map);
    MatchEntryList_Create(&q);
    for (j = 0; j < 3; j++) {
        s32 res;
        u8 v = j + 7;
        ByteMap_Insert(&res, &map, &v, &v);
    }
    AllStarPicker_Init(&big);
    sel = AllStarPicker_PickStartingPitcher(&big, team);
    for (i = 0; i < num; i++) {
        s32 faceId;
        s32 r;
        u32 id;
        Ent5F77A0 *ep;
        id = AllStar_GetPlayerId(team, i);
        self->e[count].x0 = Roster_GetPlayerSlot((u16)id);
        PackedPlayer_Copy(&self->pl[count], PlayerTable_GetById((u16)id));
        faceId = Player_GetSourceId((u16)id);
        PackedPlayer_SetId(&self->pl[count], faceId);
        self->e[count].p4 = &self->pl[count];
        self->e[count].f.b0 = 1;
        self->e[count].f.b1 = 1;
        self->e[count].f.b28 = 1;
        if ((u16)id == (u16)sel) {
            self->e[count].f.b2 = 1;
            self->e[count].f.b3 = 1;
            self->e[count].f.f4 = 1;
            self->e[count].f.b8 = 1;
            if (a[6] == 0) {
                self->e[count].f.f9 = 9;
                self->e[count].f.b13 = 1;
            }
        }
        r = ((s32 (*)(void *, void *, s32 *))MatchRoster_GetAllStarPosition)(self, (void *)(u32)(u16)id, &n);
        if ((u8)r != 0) {
            self->e[count].f.b2 = 1;
            self->e[count].f.b3 = 1;
            self->e[count].f.f4 = r;
            if ((u8)r != 7 && (u8)r != 8 && (u8)r != 9) {
                self->e[count].f.b8 = 1;
            } else {
                ep = &self->e[count];
                ((void (*)(void *, void *))MatchEntryList_Add)(&q, &ep);
                self->e[count].f.f4 = 0;
            }
        }
        self->e[count].f.f14 = Player_GetCondition((u16)id);
        self->e[count].f.b18 = 1;
        count++;
    }
    for (((void (*)(void *, void *))MatchEntryList_Begin)(&it, &q);
         MatchEntryList_End(&end1, &q), ((int (*)(void *, void *))MatchEntryIter_NotEqual)(&it, &end1);
         MatchEntryIter_Next((s32 *)&it)) {
        Ent5F77A0 *e = *(Ent5F77A0 **)MatchEntryIter_Get(&it);
        s32 found, last;
        u8 v = PackedPlayer_GetMainPosition(*(void **)((u8 *)e + 4));
        ((s32 (*)())ByteMap_GetEnd)(&last, &map);
        ((s32 (*)())ByteMap_Find)(&found, &map, &v);
        if (!ByteMap_ArePositionsEqual(&found, &last)) {
            e->f.f4 = v;
            ByteMap_Remove((u8 *)&map, &v);
        }
    }
    ((void (*)(void *, void *))MatchEntryList_Begin)(&beg, &q);
    for (MatchEntryIter_Copy(&it, &beg);
         MatchEntryList_End(&end2, &q), ((int (*)(void *, void *))MatchEntryIter_NotEqual)(&it, &end2);
         MatchEntryIter_Next((s32 *)&it)) {
        Ent5F77A0 *e = *(Ent5F77A0 **)MatchEntryIter_Get(&it);
        if (e->f.f4 == 0) {
            s32 first;
            u8 v;
            ((s32 (*)())ByteMap_GetFirst)(&first, &map);
            v = *(u8 *)ByteMap_GetEntryAtPosition(&first);
            e->f.f4 = v;
            ByteMap_Remove((u8 *)&map, &v);
        }
    }
    AllStarPicker_Release(&big, -1);
    MatchEntryList_Destroy(&q, -1);
    ByteMap_Destroy(&map, -1);
    NumberMap_Destroy(&x58, -1);
    return count;
}
#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)
#pragma dont_inline reset

int MatchRoster_UsesTodaysStarter(void) { return 1; }

int MatchEntryIter_NotEqual(void) {
    return !MatchEntryIter_Equal();
}

int MatchEntryIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void *MatchEntryList_Init(void *);
extern void *lbl_1_data_154048[];
void *MatchEntryList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_154048);
    MatchEntryList_Init(arg0);
    return arg0;
}

void *MatchEntryList_Release(void *, int);
void *MatchEntryList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        MatchEntryList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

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
void MatchEntryList_Add(void) { MatchEntryList_Push(); }

void MatchEntryList_Begin(void *arg0, s32 arg1) { MatchEntryIter_Init(arg0, 0, arg1); }

int MatchEntryList_GetCount(int *arg0);
s32 MatchEntryList_GetSize(int *arg0);
int ByteMap_ArePositionsEqual();

void MatchEntryIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *MatchEntryList_GetAt(void *, void *);
void *MatchEntryIter_Get();
void *MatchEntryIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return MatchEntryList_GetAt(field, value);
}

int ByteMap_ArePositionsEqual(void *arg0, void *arg1) { return *(s32 *)arg0 == *(s32 *)arg1; }

void MatchEntryIter_Next(s32 *arg0) {
    *arg0 += 1;
}

extern s32 MatchEntryList_GetSize();
void MatchEntryList_End(void *, void *);
void MatchEntryList_End(void *arg0, void *arg1) {
    MatchEntryIter_Init(arg0, MatchEntryList_GetSize(arg1), (s32)arg1);
}

s32 MatchEntryList_GetSize(int *arg0) { return MatchEntryList_GetCount(arg0); }

#pragma scheduling off
void MatchEntryIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset
extern s32 PlayerSearch_RemoveCandidate();
extern u8 PackedPlayer_GetMainPosition();
#pragma cplusplus on
typedef struct {
    u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 f4 : 4; u32 b8 : 1; u32 f9 : 4; u32 b13 : 1; u32 f14 : 4; u32 b18 : 1; u32 pad19 : 9; u32 b28 : 1; u32 pad29 : 3;
} Flg5F7CAC;
typedef struct { s32 player; void *p4; s32 x8; Flg5F7CAC f; } Ent5F7CAC;
typedef struct { u8 d[0xb0]; } Pl5F7CAC;
typedef struct { void *vt; Pl5F7CAC pl[40]; Ent5F7CAC e[40]; } List5F7CAC;
typedef struct { s32 option, chance, minBench, minPitchers, starter; } Level5F7CAC;
typedef struct { s32 position; u8 kind; } Slot5F7CAC;
typedef struct { u16 id; s32 player; } Item5F7CAC;
struct Sorter5F7CAC { virtual s32 count(); virtual void clear(); };
typedef struct { u32 d[0x6B8]; } SorterData5F7CAC;
extern "C" void PlayerRanking_Create(void *);
extern "C" void PlayerSearch_ExcludeLifePlayer(void *);
extern "C" void PlayerSearch_FillFromTeam(void *, void *, s32, s32, s32, s32);
extern "C" void PlayerSlotMap_Create(void *);
extern "C" int Roster_CountPlayers(void *);
extern "C" s32 fn_1_107A00(s32, s32, s32);
extern "C" s32 Roster_GetSlot(s32, s32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" void PlayerSlotMap_Insert(void *, void *, u16 *, s32 *);
extern "C" u16 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsStopDay(void *, s32, s32);
extern "C" s32 Roster_CountMajorsAtPosition(void *, u8);
extern "C" s32 Rotation_GetCount(void *);
extern "C" u16 Rotation_GetStarterAt(void *, s32);
extern "C" u8 Roster_CountFitFielders(void *);
extern "C" u32 Random_GetBelow(s32);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
extern "C" void PlayerList_SortByKey(void *, s32, s32);
extern "C" u16 PlayerRanking_GetPlayer(void *, s32);
extern "C" void PlayerSlotMap_Remove(u8 *, void *);
extern "C" void PlayerSlotMap_GetFirst(int *, void *);
extern "C" int PlayerSlotMap_GetEntryAtPosition(void *);
extern "C" void *PlayerTable_GetById(u16);
extern "C" void PackedPlayer_Copy(void *, void *);
extern "C" s32 Player_GetSourceId(u16);
extern "C" void PackedPlayer_SetId(void *, u16);
extern "C" s32 Player_GetCondition(u16);
extern "C" int *PlayerSlotMap_AdvancePosition(int *);
extern "C" void PlayerSlotMap_GetEnd(void *, void *);
extern "C" int PlayerSlotMap_ArePositionsDifferent(void *, void *);
extern "C" s32 PlayerSlotMap_GetCount(void *);
extern "C" void PlayerSlotMap_Destroy(void *, s32);
extern "C" void PlayerRanking_Destroy(void *, s32);

#pragma dont_inline off
#pragma auto_inline on
/* Picks who plays a spring training game: fewer minor leaguers as the days go by. */
extern "C" s32 MatchRoster_FillSpringTeam(void *self, s32 unused, void *team) {
    s32 player;
    s32 player2;
    s32 it;
    s32 list[4];
    SorterData5F7CAC sorter;
    int inserted;
    s32 end;
    u16 id;
    s32 bench;
    s32 pitchers;
    s32 chance;
    s32 i2;
    u16 starterId;
    s32 starter;
    s32 i1;
    s32 total;
    u16 pick;
    s32 i4;
    s32 num;
    PlayerRanking_Create(&sorter);
    PlayerSearch_ExcludeLifePlayer(&sorter);
    PlayerSearch_FillFromTeam(&sorter, team, 3, 0, 1, 1);
    ((Sorter5F7CAC *)&sorter)->clear();
    PlayerSlotMap_Create(list);
    for (num = Roster_CountPlayers(team), i1 = 0; i1 < num; ++i1) {
        id = fn_1_107A00((s32)team, i1, 0x2C);
        player = Roster_GetSlot((s32)team, i1);
        if (Roster_GetSlotLevel((void *)player) == 1) {
            PlayerSlotMap_Insert(&inserted, list, &id, &player);
        }
    }
    Level5F7CAC levels[4] =  { { 16, 3, 12, 7, 3 } , { 17, 20, 13, 9, 2 } , { 18, 50, 14, 11, 1 } , { 19, 100, 15, 13, 0 } };
    bench = 12;
    pitchers = 7;
    starter = 0;
    chance = 100;
    for (i2 = 0; i2 < 4; i2++) {
        Level5F7CAC *level;
        level = &levels[i2];
        if (Season_IsStopDay(Season_GetCalendar(), level->option, ((s32(*)(void))Season_GetToday)()) != 0) {
            chance = level->chance;
            bench = level->minBench;
            pitchers = level->minPitchers;
            starter = level->starter;
            break;
        }
    }
    Slot5F7CAC slots[9] =  { { 0, 1 } , { 1, 2 } , { 2, 3 } , { 3, 4 } , { 4, 5 } , { 5, 6 } , { 6, 7 } , { 8, 9 } , { 7, 8 } };
    s32 have[11] =  { 0 };
    for (s32 i3 = 1; i3 <= 10; i3++) {
        have[i3] = Roster_CountMajorsAtPosition(team, i3);
    }
    s32 n = Rotation_GetCount(team);
    if (starter > n - 1) {
        starter = n - 1;
    }
    s32 turn = starter > 0 ? starter : 0;
    starterId = 0;
    if (n > 0) {
        starterId = Rotation_GetStarterAt(team, turn);
    }
    total = Roster_CountFitFielders(team);
    for (i4 = 0; i4 < 9; i4++) {
        s32 enough;
        int position;
        position = slots[i4].position;
        enough = 1;
        ((Sorter5F7CAC *)&sorter)->clear();
        PlayerSearch_SetPositionFilter(&sorter, position);
        s32 count = ((Sorter5F7CAC *)&sorter)->count();
        if (count > 1) {
            PlayerList_SortByKey(&sorter, 0, 1);
            s32 last = count - 1;
            for (s32 j = 0; j < last; j++) {
                if (Random_GetBelow(100) < chance) {
                    continue;
                }
                if (!position) {
                    if (have[slots[i4].kind] <= pitchers) {
                        enough = 0;
                    }
                } else {
                    if (have[slots[i4].kind] < 1 || total <= bench) {
                        enough = 0;
                    }
                }
                if (enough == 0) {
                    break;
                }
                pick = PlayerRanking_GetPlayer(&sorter, j);
                if (pick != 0 && pick != starterId) {
                    have[slots[i4].kind] -= 1;
                    if (position != 0) {
                        --total;
                    }
                    PlayerSlotMap_Remove((u8 *)list, &pick);
                    ((void(*)(void *, u16))PlayerSearch_RemoveCandidate)(&sorter, pick);
                }
            }
        }
    }
    s32 i5 = 0;
    for (PlayerSlotMap_GetFirst((int *)&it, list); PlayerSlotMap_GetEnd(&end, list), PlayerSlotMap_ArePositionsDifferent(&it, &end); PlayerSlotMap_AdvancePosition((int *)&it), i5++) {
        u16 id2 = ((const Item5F7CAC *)PlayerSlotMap_GetEntryAtPosition(&it))->id;
        player2 = ((Item5F7CAC *)PlayerSlotMap_GetEntryAtPosition(&it))->player;
        void *info;
        s32 faceId;
        info = PlayerTable_GetById(id2);
        ((List5F7CAC *)self)->e[i5].player = player2;
        PackedPlayer_Copy(&((List5F7CAC *)self)->pl[i5], info);
        faceId = Player_GetSourceId(id2);
        PackedPlayer_SetId(&((List5F7CAC *)self)->pl[i5], faceId);
        ((List5F7CAC *)self)->e[i5].p4 = &((List5F7CAC *)self)->pl[i5];
        ((List5F7CAC *)self)->e[i5].f.b0 = 1;
        ((List5F7CAC *)self)->e[i5].f.b1 = 1;
        if (((u8 (*)(void *))PackedPlayer_GetMainPosition)(info) == 1) ((List5F7CAC *)self)->e[i5].f.b28 = 1;
        ((List5F7CAC *)self)->e[i5].f.f14 = Player_GetCondition(id2);
        ((List5F7CAC *)self)->e[i5].f.b18 = 1;
        if (starterId == id2) {
            ((List5F7CAC *)self)->e[i5].f.b2 = 1;
            ((List5F7CAC *)self)->e[i5].f.b3 = 1;
            ((List5F7CAC *)self)->e[i5].f.f4 = 1;
            ((List5F7CAC *)self)->e[i5].f.b8 = 1;
        }
    }
    n = PlayerSlotMap_GetCount(list);
    PlayerSlotMap_Destroy(list, -1);
    PlayerRanking_Destroy(&sorter, -1);
    return n;
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma cplusplus reset

int ByteMap_GetEntryAtPosition(int* arg0) { return *arg0; }

int PlayerSlotMap_FindSuccessor(int);
int *PlayerSlotMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = PlayerSlotMap_FindSuccessor(*arg0);
    }
    return arg0;
}

/* Empties the list and the match's settings of a team and writes which club it is. */
void MatchRoster_ClearSettings(void *arg0, u8 *arg1, void *arg2) {
    MatchRoster_Clear(arg0);
    Memory_Clear(arg1, 0x89C);
    Season_GetClubId(arg2);
    arg1[0] = Season_GetClubId(arg2);
    arg1[1] = Season_GetClubId(arg2);
    arg1[3] = (u8)(u32)arg2;
    arg1[6] = gGameState[0x10];
}

extern void *lbl_1_data_1540A0[];
extern u8 AllStar_GetVotedStarterPosition(void *);
extern int AllStar_IsVotedOutfielder(void *);
extern u8 PlayerTable_GetMainPosition(void *);
extern void *ByteMap_InsertTreeEntry(Unk85028Tree *, s32 *, s32 *);
#pragma scheduling once
/* Tells in which position an All-Star starts; the three outfielders are shared out. */
u8 MatchRoster_GetAllStarPosition(void *arg0, void *arg1, int *arg2) {
    u8 r31 = AllStar_GetVotedStarterPosition(arg1);
    if (r31 == 0 && *arg2 < 3 && AllStar_IsVotedOutfielder(arg1) != 0) {
        r31 = PlayerTable_GetMainPosition(arg1);
        if ((u8)(r31 + 0xF9) > 2) {
            r31 = *arg2 + 7;
        }
        *arg2 = *arg2 + 1;
    }
    return r31;
}
#pragma scheduling reset

void *ByteMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1540A0);
    ByteMap_InitTree((char *)arg0 + 4);
    return arg0;
}

void *ByteMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1540A0);
        ByteMap_Clear(arg0);
        ByteMap_DestroyTree((s32)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ByteMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    ByteMap_SetPosition((int *)arg0, (int)ByteMap_InsertTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2, arg3));
}

void ByteMap_Remove(u8 *arg0, void *arg1) {
    int it;
    int end;
    s32 tmp;
    ByteMap_Find(&it, arg0, arg1);
    ByteMap_GetEnd(&end, arg0);
    if (ByteMap_ArePositionsDifferent(&it, &end)) {
        ByteMap_RemoveEntryAtPosition(arg0, (int *)ByteMap_CopyPosition(&tmp, (s32 *)&it));
    }
}

extern void ByteMap_ClearTree(void *);
void ByteMap_FreeTreeBranch(void *, void *);
void ByteMap_SetPosition(int *arg0, int arg1);
Unk85028Node *ByteMap_FindTreeEntry(Unk85028Tree *tree, void *key);
D8008_Node *ByteMap_FindFirstTreeEntry(D8008_Tree *);
void ByteMap_Clear(void *arg0) {
    ByteMap_ClearTree((char *)arg0 + 4);
}

void ByteMap_GetFirst(int *arg0, void *arg1) {
    ByteMap_SetPosition(arg0, (int)ByteMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

void ByteMap_GetEnd(int *arg0, void *arg1) {
    ByteMap_SetPosition(arg0, 0);
}

void ByteMap_Find(int *arg0, void *arg1, void *arg2) {
    ByteMap_SetPosition(arg0, (int)ByteMap_FindTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2));
}

s32 PlayerSlotMap_GetCount(void *arg0) {
    return PlayerSlotMap_GetTreeCount((char *)arg0 + 4);
}

void PlayerSlotMap_Remove(u8 *arg0, void *arg1) {
    int it;
    int end;
    s32 tmp;
    PlayerSlotMap_Find(&it, arg0, arg1);
    PlayerSlotMap_GetEnd(&end, arg0);
    if (PlayerSlotMap_ArePositionsDifferent(&it, &end)) {
        PlayerSlotMap_RemoveEntryAtPosition(arg0, (int *)PlayerSlotMap_CopyPosition(&tmp, (s32 *)&it));
    }
}

void PlayerSlotMap_GetFirst(int *arg0, void *arg1) {
    PlayerSlotMap_SetPosition(arg0, (int)PlayerSlotMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

int PlayerSlotMap_FindSuccessor(int arg0) {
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

void *MatchEntryChunk_Create(void *arg0);
void *MatchEntryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_154088);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    MatchEntryChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

extern void *lbl_1_data_154088[];
int MatchEntryList_FreeAll(void *);
void *MatchEntryChunk_Destroy(void *, s32);
void *MatchEntryList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_154088);
        MatchEntryList_FreeAll(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        MatchEntryChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int MatchEntryList_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        MatchEntryList_AddChunk(arg0);
    }
    return 1;
}

void *MatchEntryList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int MatchEntryList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int MatchEntryList_FreeAll(void *arg0) {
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

int MatchEntryList_AddChunk(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = MatchEntryChunk_Create(node);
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

int ByteMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !ByteMap_ArePositionsEqual(arg0, arg1);
}

extern void *lbl_1_data_154094[];
void *MatchEntryChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_154094);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *MatchEntryChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5F88A8 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_154094);
        p = *(V5F88A8 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(V5F88A8 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *PlayerSlotMap_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

int PlayerSlotMap_GetTreeCount(int* arg0) { return arg0[1]; }

s32 *ByteMap_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

void ByteMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void ByteMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void ByteMap_ClearTree(void *);
s32 ByteMap_DestroyTree(s32 arg0, int arg1);
s32 ByteMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ByteMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int AllStarGroupMap_IsLess(void *, void *, void *);
void ByteMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node);
void ByteMap_RebalanceAfterInsert(Unk85028Tree *tree, Unk85028Node *node);
s32 *ByteMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void ByteMap_CopyKeyedValue(u8 *arg0, u8 *arg1, u8 *arg2);
#pragma use_lmw_stmw on
void *ByteMap_InsertTreeEntry(Unk85028Tree *tree, s32 *key, s32 *value)
{
    Unk85028Node *parent = 0;
    Unk85028Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk10;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unkC;
        } else {
            return 0;
        }
    }
    node = (Unk85028Node *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = (Unk85028Node *)ByteMap_InitTreeEntry((s32 *)node, (s32)key, (s32)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AllStarGroupMap_IsLess(&tree->cmp, parent, node)) {
        parent->unk10 = node;
        node->unk8 = parent;
        if (parent->unkC != 0 && parent->unkC->unk4 == 1) {
            ByteMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk4 == 1) {
            ByteMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unkC = node;
        node->unk8 = parent;
        if (parent->unk10 != 0 && parent->unk10->unk4 == 1) {
            ByteMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk4 == 1) {
            ByteMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk4 = 0;
    tree->unk4++;
    return node;
}

void ByteMap_ClearTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        ByteMap_FreeTreeBranch(tree, tree->root);
        tree->root = 0;
        *(s32 *)((char *)arg0 + 4) = 0;
    }
}

#pragma use_lmw_stmw reset

Unk85028Node *ByteMap_FindTreeEntry(Unk85028Tree *tree, void *key);
Unk85028Node *ByteMap_FindTreeEntry(Unk85028Tree *tree, void *key) {
    Unk85028Node *node = tree->root;
    while (node != 0) {
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk10;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unkC;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *ByteMap_FindFirstTreeEntry(D8008_Tree *tree) {
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unkC != 0) {
            node = node->unkC;
        }
        return node;
    }
    return 0;
}

void ByteMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node) {
    node->unkC->unk4 = 0;
    node->unk10->unk4 = 0;
    if (node == tree->root) {
        return;
    }
    node->unk4 = 1;
    if (node->unk8->unk4 == 1) {
        ByteMap_RebalanceAfterInsert(tree, node);
    }
}

void ByteMap_RebalanceAfterInsert(Unk85028Tree * arg0_, Unk85028Node * arg1_) {
    void * arg0 = (void *)arg0_;
    void * arg1 = (void *)arg1_;
    typedef struct Link {
        s32 key;
        s32 color;
        struct Link *parent;
    } Link;
    static Unk85028Node *a[4];
    static Unk85028Node *b[4];
    Unk85028Tree *tree = arg0;
    Unk85028Node *node = arg1;
    Unk85028Node *great = (Unk85028Node *)((Link *)node)->parent->parent->parent;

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
        ByteMap_RebalanceAfterInsert(tree, a[1]);
    }
}

void ByteMap_FreeTreeBranch(void *, void *);
void ByteMap_FreeTreeBranch(void *arg0, void *p) {
    s32 *arg1 = p;
    if (arg1[3] != 0) ByteMap_FreeTreeBranch(arg0, (void *)arg1[3]);
    if (arg1[4] != 0) ByteMap_FreeTreeBranch(arg0, (void *)arg1[4]);
    Memory_Delete(arg1);
}

D8008_Node *PlayerSlotMap_FindFirstTreeEntry(D8008_Tree *);
D8008_Node *PlayerSlotMap_FindFirstTreeEntry(D8008_Tree *tree)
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

void ByteMap_RemoveEntryAtPosition(u8 *, int *);
void ByteMap_RemoveTreeEntry(void *, int);
void ByteMap_RemoveEntryAtPosition(u8 *arg0, int *arg1)
{
    ByteMap_RemoveTreeEntry(arg0 + 4, ByteMap_GetEntryAtPosition(arg1));
}

void PlayerSlotMap_RemoveEntryAtPosition(u8 *, int *);
void PlayerSlotMap_RemoveTreeEntry(void *, int);
void PlayerSlotMap_RemoveEntryAtPosition(u8 *arg0, int *arg1)
{
    PlayerSlotMap_RemoveTreeEntry(arg0 + 4, PlayerSlotMap_GetEntryAtPosition(arg1));
}

s32 *ByteMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    ByteMap_CopyKeyedValue((u8 *)arg0, (u8 *)a1, (u8 *)a2);
    arg0[1] = a3;
    arg0[2] = a4;
    arg0[3] = a5;
    arg0[4] = a6;
    return arg0;
}

void ByteMap_CopyKeyedValue(u8 *arg0, u8 *__restrict arg1, u8 *__restrict arg2) {
    arg0[0] = *arg1;
    arg0[1] = *arg2;
}

void ByteMap_RemoveTreeEntry(void *arg0, int arg1) {
    Unk85028Tree *tree = arg0;
    Unk85028Node *node = ByteMap_FindTreeEntry(arg0, (void *)arg1);
    Unk85028Node *succ;
    Unk85028Node *parent;
    if (node == 0) {
        return;
    }
    if (node->unkC == 0 && node->unk10 == 0) {
        parent = node->unk8;
        if (parent == 0) {
            tree->root = 0;
        } else if (parent->unkC == node) {
            parent->unkC = 0;
        } else {
            parent->unk10 = 0;
        }
    } else if (node->unkC == 0 || node->unk10 == 0) {
        if (node->unkC != 0) {
            node->unkC->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unkC;
                } else {
                    parent->unk10 = node->unkC;
                }
            } else {
                tree->root = node->unkC;
                tree->root->unk4 = 0;
            }
        } else {
            node->unk10->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unk10;
                } else {
                    parent->unk10 = node->unk10;
                }
            } else {
                tree->root = node->unk10;
                tree->root->unk4 = 0;
            }
        }
    } else {
        succ = (Unk85028Node *)ByteMap_FindRemovalSuccessor((F9520_Node *)node);
        if (succ->unk8 == node) {
            succ->unk10 = node->unk10;
            succ->unk8 = node->unk8;
            node->unk10->unk8 = succ;
        } else {
            succ->unk8->unk10 = succ->unkC;
            if (succ->unkC != 0) {
                succ->unkC->unk8 = succ->unk8;
            }
            succ->unk8 = node->unk8;
            succ->unk10 = node->unk10;
            succ->unkC = node->unkC;
            node->unkC->unk8 = succ;
            node->unk10->unk8 = succ;
        }
        parent = node->unk8;
        if (parent != 0) {
            if (parent->unkC == node) {
                parent->unkC = succ;
            } else {
                parent->unk10 = succ;
            }
        } else {
            tree->root = succ;
        }
        succ->unk4 = node->unk4;
    }
    tree->unk4--;
    Memory_Delete(node);
}

D8008_Node *PlayerSlotMap_FindTreeEntry(D8008_Tree *, void *);
D8008_Node *PlayerSlotMap_FindRemovalSuccessor(D8008_Node *node);
void PlayerSlotMap_RemoveTreeEntry(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *succ;
    D8008_Node *parent;
    node = PlayerSlotMap_FindTreeEntry(tree, (void *)key);
    if (node == 0) {
        return;
    }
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
                tree->root = node->unk10;
                *(s32 *)((char *)tree->root + 8) = 0;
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
                tree->root = node->unk14;
                *(s32 *)((char *)tree->root + 8) = 0;
            }
        }
    } else {
        succ = PlayerSlotMap_FindRemovalSuccessor(node);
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

F9520_Node *ByteMap_FindRemovalSuccessor(F9520_Node *node) {
    F9520_Node *p = node->unkC;
    if (p != 0) {
        while (p->unk10 != 0) p = p->unk10;
    } else {
        while ((p = node->unk8) != 0 && p->unkC == node) node = p;
    }
    return p;
}

D8008_Node *PlayerSlotMap_FindRemovalSuccessor(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

#pragma push
#pragma dont_inline on
void* LifeMatchRoster_Create(void* arg0) {
    MatchRoster_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_1540B0);
    return arg0;
}

void* LifeMatchRoster_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        MatchRoster_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma pop
typedef struct {
    u8 p0[0x14C];
    u32 : 15;
    u32 f15 : 1;
    u32 : 10;
    u32 b5 : 1;
    u32 : 5;
} F5F964C;
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern u8 *gGameState;

extern s32 Season_IsSeptember(void *);
extern s32 Arrange_IsTeamUnedited();
extern s32 Schedule_IsNightGameAt(u16, s32);
extern void MatchTeam_LoadInjuries(void *);
extern void SeasonOptions_AreInjuriesOn(void);
extern void Season_SetTodaysGameSlot(s8 arg0);
extern void Season_SetMatchRules(void *arg0, s32 teamA, s32 teamB, s32 home);
extern u16 Season_GetToday(void);
extern s32 Season_GetUserTeam();
extern void *Season_GetArrangeRecord();
extern s32 Team_GetTactics(s32);
extern void Team_CopyTactics(void *, s32);
extern void Season_MarkPlayed(void *);
extern s32 Season_IsSpringTraining(void *);
extern void *Season_GetCalendar(void);
#pragma use_lmw_stmw on
#pragma cplusplus on
class V5F964C { public: virtual void v08(); virtual void v0C(u8 *, s32, s32); };
/* Sets up a game of the season: teams, designated hitter, stadium, day or night and uniforms. */
extern "C" void Season_PrepareMatch(void *self_, s32 x, s32 y, s32 z) {
    s32 a, b, p;
    ((void (*)(s32))Season_SetTodaysGameSlot)(z);
    ((F5F964C *)gGameState)->f15 = ((s32 (*)(void))SeasonOptions_AreInjuriesOn)() != 0;
    gGameState[0x12] = ((s32 (*)(s32, s32))Schedule_IsNightGameAt)(((s32 (*)(void))Season_GetToday)(), z);
    if (Season_IsSeptember(Season_GetCalendar()) || Season_IsSpringTraining(Season_GetCalendar())) {
        ((F5F964C *)gGameState)->b5 = 1;
    } else {
        ((F5F964C *)gGameState)->b5 = 0;
    }
    if (x == Season_GetUserTeam()) {
        a = x;
        b = y;
    } else {
        a = y;
        b = x;
    }
    ((void (*)(void *, s32, s32, s32, s32))Season_SetMatchRules)(self_, a, b, x, y);
    ((V5F964C *)self_)->v0C(lbl_1_bss_12060, a, 0);
    ((V5F964C *)self_)->v0C(lbl_1_bss_12064, b, 1);
    Team_CopyTactics(lbl_1_bss_12060 + 0x888, Team_GetTactics(a));
    Team_CopyTactics(lbl_1_bss_12064 + 0x888, Team_GetTactics(b));
    Season_MarkPlayed(lbl_1_bss_12060);
    Season_MarkPlayed(lbl_1_bss_12064);
    MatchTeam_LoadInjuries(lbl_1_bss_12060);
    MatchTeam_LoadInjuries(lbl_1_bss_12064);
    p = (s32)Season_GetArrangeRecord(a);
    if (p && !Arrange_IsTeamUnedited(p)) *(s32 *)(lbl_1_bss_12060 + 0x894) = p;
    p = (s32)Season_GetArrangeRecord(b);
    if (p && !Arrange_IsTeamUnedited(p)) *(s32 *)(lbl_1_bss_12064 + 0x894) = p;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_AreInjuriesOn(void*);
/* Tells whether injuries are on in the options of Season. */
void SeasonOptions_AreInjuriesOn(void) { SeasonOptionBits_AreInjuriesOn(SeasonOptions_GetData()); }

u32 SeasonOptionBits_AreInjuriesOn(void *arg0) {
    return (*(u32 *)arg0 >> 28) & 1;
}
typedef struct {
    u8 p0[0x14C];
    u32 : 15;
    u32 b16 : 1;
    u32 : 10;
    u32 b5 : 1;
    u32 : 5;
} G5F9858;
typedef struct { u8 pad[0x2118]; } Obj5F9858;
extern void AllStarPicker_Init(void *);
extern void AllStarPicker_CompleteTeams(void *);
extern void AllStarPicker_Release(void *, s32);
extern s32 Season_GetUserLeague(void);
extern s32 AllStar_GetHostLeague();
extern s32 Season_GetYearIndex(void);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern u8 *gGameState;
extern void Season_SetTodaysGameSlot(s8 arg0);
extern void Season_SetMatchRules(void *arg0, s32 teamA, s32 teamB, s32 home);
#pragma cplusplus on
class V5F9858 { public: virtual void v08(); virtual void v0C(u8 *, s32, s32); };
/* Prepares the All-Star Game: both teams, who is at home and the designated hitter. */
extern "C" void AllStar_SetupMatch(void *self_) {
    Obj5F9858 obj;
    s32 a, b, c, d;
    s32 t;
    AllStarPicker_Init(&obj);
    AllStarPicker_CompleteTeams(&obj);
    t = Season_GetUserLeague();
    a = 0x25;
    if (!t) {
        a = 0x21;
    }
    b = a == 0x21 ? 0x25 : 0x21;
    {
        s32 s = AllStar_GetHostLeague(Season_GetYearIndex());
        if (s == t) {
            c = a;
            d = b;
        } else {
            c = b;
            d = a;
        }
        t = s;
    }
    Season_SetTodaysGameSlot(0);
    ((G5F9858 *)gGameState)->b16 = 0;
    gGameState[0x12] = 1;
    ((G5F9858 *)gGameState)->b5 = 1;
    ((void( *)(void *, s32, s32, s32, s32))Season_SetMatchRules)(self_, a, b, c, d);
    if (!t) {
        gGameState[0x10] = 1;
    } else {
        gGameState[0x10] = 0;
    }
    ((V5F9858 *)self_)->v0C(lbl_1_bss_12060, a, 0);
    ((V5F9858 *)self_)->v0C(lbl_1_bss_12064, b, 1);
    *(s32 *)(lbl_1_bss_12064 + 0x894) = *(s32 *)(lbl_1_bss_12060 + 0x894) = 0;
    AllStarPicker_Release(&obj, -1);
}
#pragma cplusplus reset

/* Sets the conditions of a match of the season: teams, stadium, weather, sides and designated hitter. */
void Season_SetMatchRules(void *arg0, s32 teamA, s32 teamB, s32 home) {
    s32 player = Season_GetUserTeam();
    if ((player == teamA || player == teamB) && TalkLog_Get() != 0) {
        TalkLog_Free();
    }
    ((MatchSetup *)gGameState)->fD = Match_GetGameMode();
    ((MatchSetup *)gGameState)->b3 = 0;
    if (Season_IsInPeriod(Season_GetCalendar(), 7, ((s32 (*)(void))Season_GetToday)()) != 0) {
        ((MatchSetup *)gGameState)->b16 = 0;
    } else {
        ((MatchSetup *)gGameState)->b16 = 3;
    }
    ((MatchSetup *)gGameState)->b5 = 0;
    ((MatchSetup *)gGameState)->b10 = ((s32 (*)(void))SeasonOptions_IsWindOn)() != 0;
    ((MatchSetup *)gGameState)->b9 = ((s32 (*)(void))SeasonOptions_AreErrorsOn)() != 0;
    ((MatchSetup *)gGameState)->b13 = ((s32 (*)(void))SeasonOptions_IsConditionHidden)() != 0;
    ((MatchSetup *)gGameState)->b14 = 0;
    ((MatchSetup *)gGameState)->b19 = 0;
    ((MatchSetup *)gGameState)->stadium = Season_PickStadium(home);
    if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        MatchStadiums parks = *(MatchStadiums *)lbl_1_rodata_3DFF8;
        ((MatchSetup *)gGameState)->stadium = parks.id[Random_GetSecondBelow(2)];
    }
    ((MatchSetup *)gGameState)->b11 = Schedule_GetWeather(((s32 (*)(void))Season_GetToday)(), home);
    ((MatchSetup *)gGameState)->b22 = ((s32 (*)(void))SeasonOptions_GetReplayAmount)();
    ((MatchSetup *)gGameState)->b24 = ((s32 (*)(void))SeasonOptions_IsMatchInfoHidden)();
    ((MatchSetup *)gGameState)->b27 = ((s32 (*)(void))SeasonOptions_GetPitchSpeed)();
    ((MatchSetup *)gGameState)->b25 = 0;
    ((MatchSetup *)gGameState)->dh = Team_GetLeague(home) == 0;
    ((MatchSetup *)gGameState)->fE = 2;
    ((MatchSetup *)gGameState)->teamAHome = home == teamA;
    ((MatchSetup *)gGameState)->f6 = 0;
    ((MatchSetup *)gGameState)->teamA = teamA;
    ((MatchSetup *)gGameState)->teamB = teamB;
    if (home == teamA) {
        ((MatchSetup *)gGameState)->sideA = 0;
        ((MatchSetup *)gGameState)->sideB = 1;
    } else {
        ((MatchSetup *)gGameState)->sideA = 1;
        ((MatchSetup *)gGameState)->sideB = 0;
    }
    lbl_1_bss_12060 = gMatch + 0x6D8;
    lbl_1_bss_12064 = gMatch + 0xF74;
}

extern u32 SeasonOptionBits_IsWindOn(void*);
/* Tells whether wind is on in the options of Season. */
void SeasonOptions_IsWindOn(void) { SeasonOptionBits_IsWindOn(SeasonOptions_GetData()); }

u32 SeasonOptionBits_IsWindOn(void *arg0) {
    return *(u32 *)arg0 >> 31;
}

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_AreErrorsOn(void*);
/* Tells whether players can make errors in the options of Season. */
void SeasonOptions_AreErrorsOn(void) { SeasonOptionBits_AreErrorsOn(SeasonOptions_GetData()); }

u32 SeasonOptionBits_AreErrorsOn(void *arg0) {
    return (*(u32 *)arg0 >> 27) & 1;
}

extern u32 SeasonOptionBits_IsConditionHidden(void*);
/* Tells whether the players' condition is hidden in the options of Season. */
void SeasonOptions_IsConditionHidden(void) { SeasonOptionBits_IsConditionHidden(SeasonOptions_GetData()); }

u32 SeasonOptionBits_IsConditionHidden(void *arg0) {
    return (*(u32 *)arg0 >> 29) & 1;
}

extern u32 SeasonOptionBits_GetReplayAmount(void*);
/* Tells how many instant replays the options of Season ask for: none, few, some or many. */
void SeasonOptions_GetReplayAmount(void) { SeasonOptionBits_GetReplayAmount(SeasonOptions_GetData()); }

u32 SeasonOptionBits_GetReplayAmount(void *arg0) {
    return (*(u32 *)arg0 >> 23) & 3;
}

extern u32 SeasonOptionBits_IsMatchInfoHidden(void*);
/* Tells whether the players' data is hidden for a while during the game in the options of Season. */
void SeasonOptions_IsMatchInfoHidden(void) { SeasonOptionBits_IsMatchInfoHidden(SeasonOptions_GetData()); }

u32 SeasonOptionBits_IsMatchInfoHidden(void *arg0) {
    return (*(u32 *)arg0 >> 22) & 1;
}

extern u32 SeasonOptionBits_GetPitchSpeed(void*);
/* Tells the speed at which pitches appear in the options of Season: slow, regular or fast. */
void SeasonOptions_GetPitchSpeed(void) { SeasonOptionBits_GetPitchSpeed(SeasonOptions_GetData()); }

u32 SeasonOptionBits_GetPitchSpeed(void *arg0) {
    return (*(u32 *)arg0 >> 25) & 3;
}

/* Finds today's game of the user's team: rival, home team, visitor and place in the day's list. */
void Season_FindTodaysGame(void *arg0, s32 *a, s32 *b, s32 *c, s32 *d, s32 *e) {
    s32 mode;
    u32 hi;
    s32 i;
    *a = Season_GetUserTeam();
    mode = 2;
    hi = ((s32 (*)(void))Season_GetToday)();
    Schedule_FindRival(hi, *a, b, &mode);
    *c = (mode == 0) ? *a : *b;
    *d = (mode == 1) ? *a : *b;
    Postseason_GetGamesToday();
    for (i = 0; i < 0x10; i++) {
        if (*c == Schedule_GetTeamInSlot(hi, i, 0)) {
            *e = i;
            break;
        }
    }
}

extern int Match_IsSeasonMode(void);
extern void *Player_GetTeam(void *);
extern void *Season_GetArrangeRecord();
extern int ArrangeRecord_HasOwnUniform(void *);
extern int Player_GetSeasonArrangeRecord(int);
/* Gives the uniform and name of the Arrange team a season player belongs to, if his club is one. */
int Player_GetSeasonArrangeRecord(int arg0) {
    void *p;
    if (Match_IsSeasonMode() == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    Player_GetTeam((void *)arg0);
    p = Season_GetArrangeRecord();
    if (p != 0 && ArrangeRecord_HasOwnUniform(p) != 0) {
        return (int)p;
    }
    return 0;
}

extern int ArrangeRecord_HasFlag(void *, int);
int ArrangeRecord_HasOwnUniform(void *arg0) {
    return ArrangeRecord_HasFlag(arg0, 4);
}

int LineupPlayer_GetSeasonArrangeRecord(u16 *arg0) {
    return Player_GetSeasonArrangeRecord(*arg0);
}

u8 LineupPlayer_GetIconClub(u16 *arg0) {
    u8 r = Player_GetRecordTeam(*(void **)((u8 *)arg0 + 0xc));
    if (LineupPlayer_GetSeasonArrangeRecord(arg0) != 0) {
        r = 0x21;
    }
    return r;
}

extern s32 Season_GetYearIndex(void);
extern s32 Team_GetLeague();
extern s32 AllStar_GetHostLeague(void);
u32 AllStar_IsTeamVisiting(void) {
    s32 a = Team_GetLeague();
    Season_GetYearIndex();
    return a != AllStar_GetHostLeague();
}

void **fn_1_5F9F74(void **arg0) {
    extern void *lbl_1_data_1540E0[];
    *arg0 = ((unsigned char *)lbl_1_data_1540E0);
    return arg0;
}

int fn_1_5F9F84(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_5F9FC4(void) {
    fn_1_63AB78();
}

void fn_1_5F9FC8(void) {
    fn_1_63AB90();
}

void SeasonStats_ClearAll(void) {
    memset(LastSeason_GetTable(), 0, gSeasonPlayerCount * 0xA0);
}

extern void *LastSeason_GetTable(void);
extern s32 PackedPlayer_IsUsed(void);
extern void AllStar_ClearPlayerVotes(u16);
void *memset(void *, int, unsigned long);
/* Empties last season's numbers of one player. */
void LastSeason_ClearPlayer(void *arg0, void *arg1) {
    memset(arg1, 0, 0x1C);
    memset((u8 *)arg1 + 0x1C, 0, 0x14);
    memset((u8 *)arg1 + 0x30, 0, 0x14);
}

#pragma cplusplus on
/* Empties last season's numbers of every player. */
extern "C" void LastSeason_ClearStats(Obj5FA058 *arg0) {
    s32 i;
    for (i = 0; i < gSeasonPlayerCount; i++) {
        PlayerTable_GetById(i + gSeasonFirstPlayerId);
        if (PackedPlayer_IsUsed() != 0) {
            LastSeason_ClearPlayer(arg0, arg0->vf14(i));
        }
    }
}
#pragma cplusplus reset

/* Puts the All-Star votes of every player to zero. */
void AllStar_ClearVotes(void) {
    s32 i;
    for (i = 0; i < gSeasonPlayerCount; i++) {
        AllStar_ClearPlayerVotes(i + gSeasonFirstPlayerId);
    }
}

extern void LastSeason_StorePitching(void *, void *, void *);
extern void LastSeason_StoreBatting(void *, void *, void *);
extern void LastSeason_StoreFielding(void *, void *, void *);
#pragma cplusplus on
/* Keeps the numbers of every player of the season that ends as those of last season. */
extern "C" void LastSeason_StoreStats(Obj5FA058 *arg0) {
    LastSeason_ClearStats(arg0);
    u8 *p = (u8 *)LastSeason_GetTable();
    for (s32 i = 0; i < gSeasonPlayerCount; i++) {
        PlayerTable_GetById(i + gSeasonFirstPlayerId);
        if (PackedPlayer_IsUsed() == 0) {
            arg0->vf0C(i);
        } else {
            u8 *q = (u8 *)arg0->vf14(i);
            LastSeason_StoreBatting(arg0, p + 0x40, q);
            LastSeason_StorePitching(arg0, p, q + 8);
            LastSeason_StoreFielding(arg0, p + 0x84, q + 0x18);
        }
        p += 0xA0;
    }
}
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
/* Keeps a player's batting of last season: at-bats, hits, home runs, runs batted in and stolen bases. */
void LastSeason_StoreBatting(void *arg0, void *arg1, void *arg2) {
    LastSeason_SetAtBats(arg2, SeasonStats_GetAtBats(arg1));
    LastSeason_SetHits(arg2, (int)SeasonStats_GetHits(arg1));
    LastSeason_SetHomeRuns(arg2, (int)SeasonStats_GetHomeRuns(arg1));
    LastSeason_SetRunsBattedIn(arg2, (int)SeasonStats_GetRunsBattedIn(arg1));
    LastSeason_SetSteals(arg2, SeasonStats_GetSteals(arg1));
    LastSeason_SetPlateAppearances(arg2, SeasonStats_GetPlateAppearances(arg1));
}

int Math_LimitTop(int a, int b);
void LastSeason_SetAtBats(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->a = Math_LimitTop(arg1, 999); }

void LastSeason_SetHits(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->b = Math_LimitTop(arg1, 999); }

void LastSeason_SetHomeRuns(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->c = Math_LimitTop(arg1, 999); }

void LastSeason_SetRunsBattedIn(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = (void *)((char *)arg0 + 4); p->a = Math_LimitTop(arg1, 999); }

void LastSeason_SetSteals(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = (void *)((char *)arg0 + 4); p->b = Math_LimitTop(arg1, 999); }

void LastSeason_SetPlateAppearances(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = (void *)((char *)arg0 + 4); p->c = Math_LimitTop(arg1, 999); }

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
/* Keeps a player's pitching of last season: wins, losses, saves, earned run average, strikeouts and others. */
void LastSeason_StorePitching(void *arg0, void *arg1, void *arg2) {
    LastSeason_SetWins(arg2, SeasonPitching_GetWins(arg1));
    LastSeason_SetLosses(arg2, SeasonPitching_GetLosses(arg1));
    fn_1_5FA5F4(arg2, SeasonPitching_GetGames(arg1));
    fn_1_5FA634(arg2, SeasonPitching_GetGamesStarted(arg1));
    LastSeason_SetSaves(arg2, SeasonPitching_GetSaves(arg1));
    fn_1_5FA6B4(arg2, SeasonPitching_GetHits(arg1));
    fn_1_5FA6F4(arg2, SeasonPitching_GetHomeRuns(arg1));
    fn_1_5FA734(arg2, SeasonPitching_GetWalks(arg1));
    LastSeason_SetStrikeouts(arg2, SeasonPitching_GetStrikeouts(arg1));
    LastSeason_SetOuts(arg2, SeasonPitching_GetOuts(arg1));
    LastSeason_SetEra(arg2, SeasonPitching_CalcEra(arg1));
}

void LastSeason_SetWins(void *arg0, int arg1) { struct { unsigned int a:7; unsigned int b:25; } *p = arg0; p->a = Math_LimitTop(arg1, 99); }

extern int Math_LimitTop(int, int);
void LastSeason_SetLosses(unsigned int *arg0, int arg1) { struct { unsigned int pad:7; unsigned int a:7; unsigned int b:18; } *p = (void *)arg0; p->a = Math_LimitTop(arg1, 99); }

void fn_1_5FA5F4(unsigned int *arg0, int arg1) { struct { unsigned int pad:14; unsigned int a:7; unsigned int b:11; } *p = (void *)arg0; p->a = Math_LimitTop(arg1, 999); }

void fn_1_5FA634(unsigned int *arg0, int arg1) { struct { unsigned int pad:21; unsigned int a:7; unsigned int b:4; } *p = (void *)arg0; p->a = Math_LimitTop(arg1, 99); }

void LastSeason_SetSaves(unsigned int *arg0, int arg1) { struct { unsigned int a:7; unsigned int b:25; } *p = (void *)(arg0 + 1); p->a = Math_LimitTop(arg1, 99); }

void fn_1_5FA6B4(unsigned int *arg0, int arg1) { struct { unsigned int a:7; unsigned int b:10; unsigned int c:15; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(arg1, 999); }

void fn_1_5FA6F4(unsigned int *arg0, int arg1) { struct { unsigned int a:17; unsigned int b:10; unsigned int c:5; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(arg1, 999); }

void fn_1_5FA734(unsigned int *arg0, int arg1) { struct { unsigned int b:10; unsigned int c:22; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(arg1, 999); }

void LastSeason_SetStrikeouts(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(arg1, 999); }

void LastSeason_SetOuts(unsigned int *arg0, int arg1) { struct { unsigned int pad:20; unsigned int a:10; unsigned int b:2; } *p = (void *)(arg0 + 2); p->a = Math_LimitTop(arg1, 999); }

void fn_1_5FA8A4(void *arg0, int arg1);
void fn_1_5FA8E4(void *arg0, int arg1);
void fn_1_5FA924(void *arg0, int arg1);
void LastSeason_SetEra(unsigned int *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 3);
    p->a = Math_LimitTop(arg1, 999);
}

/* Keeps three fielding numbers of last season of a player. */
void LastSeason_StoreFielding(void *self, void *a, void *b) {
    fn_1_5FA8A4(b, fn_1_5C8244(a));
    fn_1_5FA8E4(b, fn_1_5C822C(a));
    fn_1_5FA924(b, fn_1_5C8238(a));
}

void fn_1_5FA8A4(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->a = Math_LimitTop(arg1, 999); }

void fn_1_5FA8E4(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->b = Math_LimitTop(arg1, 999); }

void fn_1_5FA924(void *arg0, int arg1);
void fn_1_5FA924(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->c = Math_LimitTop(arg1, 999); }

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
/* Puts to zero the figures of the month of every player. */
void MonthStats_ClearAll(void *self) {
    char list[0x120];
    char it[8];
    char end[8];
    TeamIdList_Create(list);
    Season_CollectTeams(list, 1);
    TeamIdList_Begin(it, list);
    while (TeamIdList_End(end, list), TeamIdListIter_AreDifferent(it, end)) {
        MonthStats_ClearTeam(self, (void *)*TeamIdListIter_GetItem(it));
        TeamIdListIter_Next(it);
    }
    TeamIdList_Destroy(list, -1);
}

/* Puts to zero the figures of the month of a team's players. */
void MonthStats_ClearTeam(void *self, void *arg) {
    int n = Roster_CountPlayers(arg);
    int i;
    for (i = 0; i < n; i++) {
        MonthStats_Clear((unsigned short)Roster_GetPlayerIdAt(arg, i, 1));
    }
}

void WeekStats_ClearTeam(void *self, void *arg);
extern u8 PackedPlayer_GetOrigin(void);
extern void Math_LimitBottom(int, int);
extern void PostseasonData_Clear(void *);
extern void ScheduleGame_Copy(void *, void *);
extern void AwardEntry_CopyPlayerEntry(void *);
/* Puts to zero the figures of the week of every player and team. */
void WeekStats_ClearAll(void *self) {
    char list[0x120];
    char it[8];
    char end[8];
    TeamIdList_Create(list);
    Season_CollectTeams(list, 1);
    TeamIdList_Begin(it, list);
    while (TeamIdList_End(end, list), TeamIdListIter_AreDifferent(it, end)) {
        WeekStats_ClearTeam(self, (void *)*TeamIdListIter_GetItem(it));
        TeamIdListIter_Next(it);
    }
    TeamIdList_Destroy(list, -1);
}

/* Puts to zero the figures of the week of a team and its players. */
void WeekStats_ClearTeam(void *self, void *arg) {
    int n = Roster_CountPlayers(arg);
    int i;
    for (i = 0; i < n; i++) {
        WeekStats_Clear((unsigned short)Roster_GetPlayerIdAt(arg, i, 1));
    }
    TeamWeek_Clear(arg);
}

extern void *fn_1_4DF2B0(void *arg0);
void Season_ClearClubRecords(void *arg0, int arg1) {
    u8 buf[0x18];
    int i;
    memset((u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + 0x2B18, 0, 0x380);
    if (arg1 != 0) {
        memset((u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + 0x2E98, 0, 0xE80);
    } else {
        fn_1_4DF2B0(buf);
        for (i = 0; i < 32; i++) {
            memcpy(buf, (u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + i * 0x74 + 0x2EF4, 0x18);
            memset((u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + i * 0x74 + 0x2E98, 0, 0x74);
            memcpy((u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + i * 0x74 + 0x2EF4, buf, 0x18);
        }
    }
}

void PostseasonData_Reset(void *self) {
    struct { char a[0xF08]; char b[0x10]; char c[0x20]; } s;
    char *base;
    s32 x;
    u16 y;
    PostseasonData_Clear(s.a);
    x = *(s32 *)(s.a + 0x280);
    base = (char *)((void *(*)(void *))fn_1_5F9FC4)(self);
    *(s32 *)(base + 0x28358) = x;
    y = *(u16 *)(s.a + 0x284);
    base = (char *)((void *(*)(void *))fn_1_5F9FC4)(self);
    *(u16 *)(base + 0x2835C) = y;
    base = (char *)((void *(*)(void *))fn_1_5F9FC4)(self);
    ScheduleGame_Copy(base + 0x28FE0, s.b);
    base = (char *)((void *(*)(void *))fn_1_5F9FC4)(self);
    ((void (*)(void *, void *))AwardEntry_CopyPlayerEntry)(base + 0x28FF0, s.c);
}

void ScheduleGame_Copy(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
}

#pragma push
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
/* Closes the gaps in the list of players of a team and corrects the team written in each place. */
void Roster_CompactTeam(void *arg0, s32 arg1) {
    struct Slot5FAD18 { u32 b0 : 18; u32 b18 : 8; u32 rest : 6; u32 unk4; };
    s32 n = 0x2C;
//P
    struct Slot5FAD18 *src;
    struct Slot5FAD18 *dst;
    u32 size;
    struct Slot5FAD18 *buf;
    s32 i;
//E
    u8 empty[8];
    if (arg1 == 0x20) {
        n = 0x1F4;
    }
    size = n * 8;
    buf = (struct Slot5FAD18 *)Memory_NewArray(size);
    memset(buf, 0, size);
    src = (struct Slot5FAD18 *)Roster_GetSlot(arg1, 0);
    dst = buf;
    for (i = 0; i < n; i++, src++) {
        if (Roster_GetSlotPlayerId(src) != 0) {
            if (arg1 != src->b18) {
                Roster_SetSlotTeam(src, (u8)arg1);
            }
            memcpy(dst, src, 8);
            dst++;
        }
    }
    memset(empty, 0, 8);
    src = buf;
    for (i = 0; i < n; i++, src++) {
        void *slot = (void *)Roster_GetSlot(arg1, i);
        if (Roster_GetSlotPlayerId(src) != 0) {
            Roster_CopySlot(slot, src);
        } else {
            Roster_CopySlot(slot, empty);
        }
    }
    if (buf != 0) {
        Memory_DeleteArray(buf);
    }
}
#pragma ppc_iro_level reset
#pragma pop

void Roster_GetCreatedPlayersRoom(void) {
    int count = 0xB2;
    int i;
    for (i = 0; i < gSeasonPlayerCount; i++) {
        PlayerTable_GetById(i + gSeasonFirstPlayerId);
        if (PackedPlayer_GetOrigin() == 6) {
            continue;
        }
        count--;
    }
    Math_LimitBottom(count, 0);
}

extern s32 gSeasonPlayerCount;
extern u16 gSeasonFirstPlayerId;
extern void *PlayerTable_GetById(u16);
extern u8 PackedPlayer_GetOrigin(void);
extern void Math_LimitBottom(int, int);
/* Tells how many of the user's Success players can still join the season, one hundred at most. */
void Roster_GetOwnPlayersRoom(void) {
    int count = 100;
    int i;
    for (i = 0; i < gSeasonPlayerCount; i++) {
        PlayerTable_GetById(i + gSeasonFirstPlayerId);
        if (PackedPlayer_GetOrigin() == 5) {
            count--;
        }
    }
    Math_LimitBottom(count, 0);
}

#pragma cplusplus on
class VCls5FB2 {
public:
    virtual void *vf08();
};
#pragma cplusplus reset
/* Lets a team of the machine sign players without a club: always when it has fewer than 24, otherwise by chance on
   a day of the season. */
s32 CpuTeam_SignFreeAgents(void) {
    u32 Season_GetMonth(void *);
    s32 RosterPlan_LoadTeam();
    s32 PlayerSearch_RemoveCandidate();
    s32 Roster_MovePlayerToTeam();
    void *CpuTeam_PickFreeAgent(void ***arg0);
    s32 RosterPlan_GetPitcherCount();
    s32 RosterPlan_GetFielderCount();
    s32 Season_GetDaysToRule();
    void SeasonOptions_AreTradesOn(void);
    s32 Season_IsSigningTime();
    u8 buf[0x1ae8];
    s32 ret;
    u8 kind;
    u32 extra;
    u32 extra2;
    s32 n;
    void *team;
        s32 count;
    s32 who;
    s32 i;
    u16 id;
    ret = 0;
    if (!((s32 (*)(void *))Season_IsSigningTime)(Season_GetCalendar())) {
        return 0;
    }
    if (!CpuTeam_WantsFreeAgent()) {
        return 0;
    }
    team = RosterPlan_GetShared();
    n = (s8)(0x28 - RosterPlan_CountPlayers(team));
    kind = ((s32 (*)())Season_GetMonth)(Season_GetCalendar());
    if (((s32 (*)(void))SeasonOptions_AreTradesOn)()) {
        if ((u8)(kind + 0xfa) <= 1 && ((s32 (*)(void *, s32))Season_GetDaysToRule)(Season_GetCalendar(), 0) < 0) {
            n = (s8)(0x2a - RosterPlan_CountPlayers(team));
        }
    } else {
        n = (s8)(0x2a - RosterPlan_CountPlayers(team));
    }
    if (kind == 0xc) {
        n = (s8)(n / 3);
        if (n == 0) {
            n = 1;
        }
        if (n > 0x28 - RosterPlan_CountPlayers(team)) {
            n = (s8)(0x28 - RosterPlan_CountPlayers(team));
        }
    }
    extra = 0;
    if (((s32 (*)(void *))RosterPlan_GetFielderCount)(team) < 9) {
        extra = (u8)(9 - ((s32 (*)(void *))RosterPlan_GetFielderCount)(team));
    }
    extra2 = 0;
    if (((s32 (*)(void *))RosterPlan_GetPitcherCount)(team) < 1) {
        extra2 = (u8)(1 - ((s32 (*)(void *))RosterPlan_GetPitcherCount)(team));
    }
    if (n < (s32)(extra + extra2)) {
        n = (s8)(n + (extra + extra2));
    }
    if (n > 0) {
        who = RosterPlan_GetTeam(RosterPlan_GetShared());
        PlayerRanking_Create(buf);
        extra = n - 1;
        for (i = 0; (u32)i < (u32)n; i++) {
            id = ((u16 (*)(void *))CpuTeam_PickFreeAgent)(buf);
            if (id != 0) {
                ret = 1;
                ((void (*)(void *, s32, u16))Roster_MovePlayerToTeam)(Roster_GetManager(), who, id);
                ((void (*)(void *, u16))PlayerSearch_RemoveCandidate)(buf, id);
                if (i != 0 && (u32)i != extra) {
                    ((void (*)(void *, s32, s32))RosterPlan_LoadTeam)(team, who, 0);
                }
            }
        }
        PlayerRanking_Destroy(buf, -1);
    }
    return ret;
}

void* Season_GetOptions(void);
extern u32 SeasonOptions_CanTradeCreated(void);
extern u32 SeasonOptions_ReadTradesField(void*);
/* Tells whether trades are allowed in the options of Season. */
void SeasonOptions_AreTradesOn(void) { SeasonOptions_ReadTradesField(Season_GetOptions()); }

u32 SeasonOptions_ReadTradesField(void *arg0) {
    return (*(u32 *)arg0 >> 28) & 1;
}

/* Decides whether a team of the machine looks for a player without a club today. */
int CpuTeam_WantsFreeAgent(void) {
    void *p = RosterPlan_GetShared();
    int r;
    RosterPlan_GetTeam(p);
    r = 0;
    if (RosterPlan_CountPlayers(p) < 0x18) {
        return 1;
    }
    if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Rand_TestPerMille(0xc8) == 0) {
        r = 1;
    }
    return r;
}

extern void *RosterPlan_GetShared(void);
extern int Draft_NeedsBatter(void);
extern void PlayerSearch_FillFromFreeAgents(void *, s32, u8, u8);
extern void *RosterPlan_FilterNeededFielders(void *, void *);
extern void *RosterPlan_FilterNeededPitchers(void *, void *);
extern void *RosterPlan_PickFromList(void *, void *, void *, void *, int);
#pragma cplusplus on
/* Picks the player without a club that a team of the machine signs, batter or pitcher by what it lacks. */
extern "C" void *CpuTeam_PickFreeAgent(void ***arg0) {
    void *r30 = RosterPlan_GetShared();
    void *r29 = 0;
    void *r31;
    s32 mode;
    void *vr;
    int c = Draft_NeedsBatter();
    mode = 2;
    if (c != 0) {
        mode = 1;
    }
    PlayerSearch_FillFromFreeAgents(arg0, mode, SeasonOptions_CanTradeCreated() != 0, 1);
    if (mode == 1) {
        r31 = RosterPlan_FilterNeededFielders(r30, arg0);
    } else {
        r31 = RosterPlan_FilterNeededPitchers(r30, arg0);
    }
    vr = ((VCls5FB2 *)arg0)->vf08();
    if (vr != 0) {
        r29 = RosterPlan_PickFromList(r30, arg0, r31, vr, 0);
    }
    return r29;
}
#pragma cplusplus reset
extern u32 SeasonOptions_ReadCreatedPlayerTradesField(void*);
/* Tells whether the machine may trade created players in the options of Season. */
u32 SeasonOptions_CanTradeCreated(void) { return SeasonOptions_ReadCreatedPlayerTradesField(Season_GetOptions()); }

u32 SeasonOptions_ReadCreatedPlayerTradesField(void *arg0) {
    return (*(u32 *)arg0 >> 26) & 1;
}

void **GrowthPolicy_Create(void **arg0) {
    extern void *lbl_1_data_154150[];
    *arg0 = ((unsigned char *)lbl_1_data_154150);
    return arg0;
}

int GrowthPolicy_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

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
/* Makes the players of all the teams of the machine improve. */
void Growth_ImproveCpuTeams(void *arg0) {
    s32 cur = Season_GetUserTeam();
    u32 n = Season_CountTeams();
    s32 *p = Season_GetTeamList();
    u32 i;
    for (i = 0; i < n; p++, i++) {
        if (*p != cur) {
            Growth_ImproveCpuTeam(arg0, *p);
        }
    }
}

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
/* Chooses at random the three to five players of a team who improve. */
extern "C" void Growth_ImproveCpuTeam(V5FB3F0 *self, s32 team) {
    CpuPlayerScore e;
    CpuPlayerScore list[44];
    CpuPlayerScore *p;
    u32 count;
    u32 i;
    u32 n;
    u16 id;
    s32 age;
    s32 result;
    u32 picks;
    u32 j;

    if (self->vf0C() == 0) {
        return;
    }
    if (Season_IsRegularSeason(Season_GetCalendar()) == 0) {
        return;
    }
    memset(list, 0, sizeof(list));
    count = 0;
    n = Roster_CountPlayers((void *)team);
    p = list;
    for (i = 0; i < n; i++) {
        e.player = 0;
        e.slot = 0;
        e.score = 0;
        e.slot = Roster_GetSlot(team, i);
        id = Roster_GetSlotPlayerId(e.slot);
        if (id == 0) {
            continue;
        }
        if (((VObj53EA30 *)PlayerFilter_Get())->vf14(id) == 0) {
            continue;
        }
        e.player = PlayerTable_GetById(Roster_GetSlotPlayerId(e.slot));
        e.score = 0;
        if (PackedPlayer_IsRookie(e.player) == 1) {
            e.score += 2;
        }
        if (PackedPlayer_GetMainPosition(e.player) == 1) {
            e.score += PlayerTable_GetPitcherStars(id);
        } else {
            e.score += PlayerTable_GetBatterStars(id);
        }
        age = Season_GetMode()->vf10(e.player);
        if (age <= 22) {
            e.score += 5;
        } else if (age < 25) {
            e.score += 4;
        } else if (age < 30) {
            e.score += 3;
        } else if (age < 35) {
            e.score += 2;
        } else {
            e.score += 1;
        }
        e.score = Random_GetBelowSafe(e.score + 1);
        Growth_CopyScore(p, &e);
        p++;
        count++;
    }
    Memory_Sort(list, count, sizeof(CpuPlayerScore), Growth_CompareScores);
    result = self->vf10(team);
    if (result > 0) {
        picks = 3;
    } else {
        picks = 4 + (result < 0);
    }
    p = list;
    for (j = 0; j < picks; j++) {
        if (result > 0) {
            Growth_RaiseAbility(self, p, 0);
        } else {
            Growth_RaiseAbility(self, p, 1);
        }
        p++;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
void Growth_CopyScore(CpuPlayerScore *dst, const CpuPlayerScore *src) {
    dst->player = src->player;
    dst->slot = src->slot;
    dst->score = src->score;
}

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
extern void *PlayerGenerator_Destroy(void *arg0, int arg1);
extern void PlayerGenerator_LoadNames(u8 *arg0);
extern s32 PlayerGenerator_TryAfterHit(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBaseRunning(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBasesLoaded(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBattler(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBlocker(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBreakingSpin(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBreakup(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBunt(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBuntTactic(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryCatcherSkill(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryClutch(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryConsistency(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryDrK(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryErrorProne(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryFastballLife(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryFirstBase(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryFirstPitch(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryGoldGlover(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryGyroball(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHeadfirstSlide(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHeavyBall(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHitForAvg(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHotHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHotZone(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryInfieldHit(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryInjury(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryIntimidatingHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryIntimidatingPitcher(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryLaserBeam(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryLuck(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryMoodMaker(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryNaturalCut(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryOppositeField(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPickoff(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPinchHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPinchPitching(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPitcherConsistency(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPokerFace(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPoorCloser(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPoorSetPosition(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPopular(void *self, S603C8C *p);
extern s32 PlayerGenerator_TryPowerHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryQuickRelease(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryRallyHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryRecovery(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryReflexes(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySafePitch(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySameDelivery(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryShortTemper(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySlowStarter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySpiderCatch(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySprayHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryStealing(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryStrongFinisher(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryTableSetter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryTackle(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryThrowing(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryToughOut(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryTrashTalk(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryTwoStrikeWeakness(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryVersusLefty(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryVersusLeftyBatter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryWalkOff(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryWild(void *arg0, u8 *arg1);
extern void PlayerGenerator_WaitNames(u8 *arg0);
extern void Season_SetupMatchBetween(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void Season_SetupTodaysMatch(void *arg0);
extern void StandingsTable_FreeRows(u8 *arg0);
extern void fn_1_3FFF3C(void);
extern void fn_1_3FFF40(void);
extern void fn_1_3FFF48(void);
extern void fn_1_5FF90C(void);
extern void* LifeMatch_Destroy_604934(void* arg0, int arg1);
extern void* StandingsTable_Destroy(void* arg0, int arg1);
extern void fn_1_606084(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern const s32 lbl_1_rodata_3E150[];
extern const s32 lbl_1_rodata_3E164[];
extern const s32 lbl_1_rodata_3E178[];
extern const s32 lbl_1_rodata_3E188[];
extern const s32 lbl_1_rodata_3E1A0[];
extern const s32 lbl_1_rodata_3E1B8[];
const s32 lbl_1_rodata_3DFF8[2] = { 33, 37 };

/* Picks the ability to raise for a player of a team that did not win (flag 1): the "highest" one. */
u32 Growth_PickBestAbility(void *self, CpuPlayerScore *entry) {
    u32 roll = Random_GetBelowSafe(100);
    f32 best = 0.0f;
    u32 pick = CPU_GROW_NONE;
    f32 rate;

    if (PackedPlayer_GetMainPosition(entry->player) != 1) {
        if (roll < 40) {
            return CPU_GROW_POWER;
        }
        /* BUG (original): integer division, so the rate is 0 or 1 */
        rate = PackedPlayer_GetContact(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_CONTACT;
            best = rate;
        }
        rate = PackedPlayer_GetRunSpeed(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_SPEED;
            best = rate;
        }
        rate = PackedPlayer_GetArmStrength(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_ARM;
            best = rate;
        }
        rate = PackedPlayer_GetFielding(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_FIELDING;
            best = rate;
        }
        rate = PackedPlayer_GetErrorResistance(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_ERROR;
            best = rate;
        }
        return pick;
    }
    if (roll < 25) {
        u8 slot = 0;
        u32 level = 0;
        u32 i;
        for (i = 1; i < 12; i++) {
            u8 cur = PackedPlayer_GetPitchLevel(entry->player, i);
            if (cur != 0 && level < cur) {
                slot = i;
                level = cur;
            }
        }
        if (slot != 0) {
            return slot + CPU_GROW_PITCH;
        }
    }
    if (roll < 60) {
        return CPU_GROW_PITCH_SPEED;
    }
    rate = PackedPlayer_GetControl(entry->player) / 255;
    if (best < rate) {
        pick = CPU_GROW_CONTROL;
        best = rate;
    }
    rate = PackedPlayer_GetStamina(entry->player) / 255;
    if (best < rate) {
        pick = CPU_GROW_STAMINA;
        best = rate;
    }
    return pick;
}

u32 Growth_PickWorstAbility(void *self, CpuPlayerScore *entry);
extern void *DayAdvance_Destroy(void *arg0, s32 arg1);
extern void DayAdvance_Setup(struct Obj603F80 *arg0);
extern void DayAdvance_Start(struct Obj604570 *arg0, u8 arg1, u8 arg2);
extern s32 DayAdvance_StepBattingRecords(u8 *arg0);
extern s32 DayAdvance_StepBegin(void *arg0);
extern s32 DayAdvance_StepCheckStop(u8 *arg0);
extern s32 DayAdvance_StepEndDay(struct Obj604570 *arg0);
extern s32 DayAdvance_StepNextDay(struct Obj604570 *arg0);
extern s32 DayAdvance_StepPitchingRecords(u8 *arg0);
extern s32 DayAdvance_StepRestPitchers(u8 *arg0);
extern s32 DayAdvance_StepUpdateLeaders(struct Obj604570 *arg0);
extern s32 DayAdvance_StepWaitDay(struct Obj604570 *arg0);
extern s32 DayAdvance_StepWaitNight(struct Obj604570 *arg0);
extern s32 DayAdvance_StepWaitTeams(struct Obj604570 *arg0);
extern void DayAdvance_Update(struct Obj603FD4 *arg0);
extern void PlayerTable_HasBattlerTrait(void);
extern void PlayerTable_HasBlockerTrait(void);
extern void PlayerTable_HasDrKTrait(void);
extern void PlayerTable_HasFirstPitchTrait(void);
extern void PlayerTable_HasGoldGloverTrait(void);
extern void PlayerTable_HasGyroballTrait(void);
extern void PlayerTable_HasHitForAvgTrait(void);
extern void PlayerTable_HasHotHitterTrait(void);
extern void PlayerTable_HasIntimidatingHitterTrait(void);
extern void PlayerTable_HasIntimidatingPitcherTrait(void);
extern void PlayerTable_HasLaserBeamTrait(void);
extern void PlayerTable_HasOppositeFieldTrait(void);
extern void PlayerTable_HasPickoffTrait(void);
extern void PlayerTable_HasPinchHitterTrait(void);
extern void PlayerTable_HasPowerHitterTrait(void);
extern void PlayerTable_HasRallyHitterTrait(void);
extern void PlayerTable_HasReflexesTrait(void);
extern void PlayerTable_HasSameDeliveryTrait(void);
extern void PlayerTable_HasSpiderCatchTrait(void);
extern void PlayerTable_HasSprayHitterTrait(void);
extern void PlayerTable_HasStrongFinisherTrait(void);
extern void PlayerTable_HasTableSetterTrait(void);
extern void PlayerTable_HasToughOutTrait(void);
extern void PlayerTable_SetTableSetterTrait(void);
extern s32 Schedule_GetUserGameTime(s32 arg0, s32 arg1);
extern void Screen_AttachNodeAt(void);
extern void PlayerTable_SetRallyHitterTrait(void);
extern void PlayerTable_SetHotHitterTrait(void);
extern void PlayerTable_SetToughOutTrait(void);
extern void PlayerTable_SetOppositeFieldTrait(void);
extern void PlayerTable_SetSprayHitterTrait(void);
extern void PlayerTable_SetHitForAvgTrait(void);
extern void PlayerTable_SetPowerHitterTrait(void);
extern void PlayerTable_SetPinchHitterTrait(void);
extern void PlayerTable_SetFirstPitchTrait(void);
extern void PlayerTable_SetIntimidatingHitterTrait(void);
extern void PlayerTable_SetGoldGloverTrait(void);
extern void PlayerTable_SetLaserBeamTrait(void);
extern void PlayerTable_SetSpiderCatchTrait(void);
extern void PlayerTable_SetBlockerTrait(void);
extern void PlayerTable_SetGyroballTrait(void);
extern void PlayerTable_SetPickoffTrait(void);
extern void PlayerTable_SetSameDeliveryTrait(void);
extern void PlayerTable_SetDrKTrait(void);
extern void PlayerTable_SetIntimidatingPitcherTrait(void);
extern void PlayerTable_SetBattlerTrait(void);
extern void PlayerTable_SetStrongFinisherTrait(void);
extern void PlayerTable_SetReflexesTrait(void);
extern int ClubSetup_Destroy(int arg0, int arg1);
extern void* fn_1_5FC604(void* arg0, int arg1);
extern void fn_1_5FC65C(void);
extern void fn_1_5FC6E4(void);
extern void fn_1_5FC7A8(void);
extern void fn_1_5FC830(void);
extern void fn_1_5FC8F4(void);
extern void fn_1_5FC918(void);
extern void fn_1_5FC9A0(void);
extern void DeclineTrait_SetSafePitch(void *arg0, int arg1);
extern int Ability_HasSafePitchById_5FCA40(void *arg0);
extern void DeclineTrait_SetHeavyBall(void *arg0, int arg1);
extern int Ability_HasHeavyBallById_5FCA88(void *arg0);
extern void DeclineTrait_SetQuickRelease(void *arg0, int arg1);
extern s32 DeclineTrait_GetQuickRelease(void *arg0);
extern void DeclineTrait_SetGreatCatcher(void *arg0, int arg1);
extern int Ability_HasGreatCatcherById_5FCAFC(void *arg0);
extern void DeclineTrait_SetGoodCatcher(void *arg0, int arg1);
extern int Ability_HasGoodCatcherById_5FCB44(void *arg0);
extern void DeclineTrait_SetHeadfirstSlide(void *arg0, int arg1);
extern int DeclineTrait_HasHeadfirstSlide(void *arg0);
extern void DeclineTrait_SetGreatInfieldHitter(void *arg0, int arg1);
extern int Ability_HasGreatInfieldHitterById_5FCBD4(void *arg0);
extern void DeclineTrait_SetInfieldHitter(void *arg0, int arg1);
extern int Ability_HasInfieldHitterById_5FCC1C(void *arg0);
extern void DeclineTrait_SetBuntMaster(void *arg0, int arg1);
extern int Ability_HasBuntMasterById_5FCC64(void *arg0);
extern void DeclineTrait_SetBunter(void *arg0, int arg1);
extern int Ability_HasBunterById_5FCCAC(void *arg0);
extern int SeasonGameTime_Destroy(int arg0, int arg1);
extern void DayAdvance_Release(void);
extern int DayAdvance_StepIdle(void);
extern void DayAdvance_ResetRecordSteps(s32 *arg0);
extern s32 DayAdvance_StepRecordsDone(u8 *arg0);
extern s32 DayAdvance_StartTeamDecisions(struct Obj604570 *arg0);
extern void fn_1_60456C(void);
extern s32 DayAdvance_StepFinish(u8 *arg0);
extern void fn_1_6046C4(void *arg0);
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
ScreenCallback lbl_1_data_153FA8[34] = {
    0, 0, (ScreenCallback)ScoreLine_Destroy, (ScreenCallback)Pane_TryCast, (ScreenCallback)Node_SetVisible,
    (ScreenCallback)Pane_Draw, (ScreenCallback)Pane_Update, (ScreenCallback)Node_DrawEntry,
    (ScreenCallback)Screen_AttachNodeAt, (ScreenCallback)Node_DrawChildren, (ScreenCallback)Pane_UpdateMatrix,
    (ScreenCallback)Pane_ClearChanged, (ScreenCallback)Pane_StartClip, (ScreenCallback)Pane_EndClip,
    (ScreenCallback)Pane_GetLocalRect, (ScreenCallback)ScoreLine_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0,
};
void *lbl_1_data_154030[3] = { 0, 0, (void *)LineupBackup_Destroy };
void *lbl_1_data_15403C[3] = { 0, 0, (void *)LineupBackup_DestroyTeam };
void *lbl_1_data_154048[4] = { 0, 0, (void *)MatchEntryList_Destroy, 0 };
ScreenCallback lbl_1_data_154058[12] = {
    0, 0, (ScreenCallback)MatchRoster_Destroy, (ScreenCallback)MatchRoster_SetupTeam,
    (ScreenCallback)MatchRoster_FillTeam, (ScreenCallback)MatchRoster_FillAllStars,
    (ScreenCallback)MatchRoster_FillSpringTeam, (ScreenCallback)fn_1_3FFF48, (ScreenCallback)fn_1_3FFF40,
    (ScreenCallback)MatchRoster_UsesTodaysStarter, (ScreenCallback)fn_1_5F7124, (ScreenCallback)fn_1_3FFF3C,
};
void *lbl_1_data_154088[3] = { 0, 0, (void *)MatchEntryList_Release };
void *lbl_1_data_154094[3] = { 0, 0, (void *)MatchEntryChunk_Destroy };
void *lbl_1_data_1540A0[4] = { 0, 0, (void *)ByteMap_Destroy, 0 };
ScreenCallback lbl_1_data_1540B0[12] = {
    0, 0, (ScreenCallback)LifeMatchRoster_Destroy, (ScreenCallback)MatchRoster_SetupTeam,
    (ScreenCallback)MatchRoster_FillTeam, (ScreenCallback)MatchRoster_FillAllStars,
    (ScreenCallback)MatchRoster_FillSpringTeam, (ScreenCallback)fn_1_3FFF48, (ScreenCallback)fn_1_3FFF40,
    (ScreenCallback)MatchRoster_UsesTodaysStarter, (ScreenCallback)fn_1_5F7124, (ScreenCallback)fn_1_3FFF3C,
};
void *lbl_1_data_1540E0[6] = { 0, 0, 0, 0, (void *)fn_1_5F9F84, 0 };

/* Raises one ability of a CPU team's player picked by Growth_ImproveCpuTeam. */
void Growth_RaiseAbility(void *self, CpuPlayerScore *entry, u32 flag) {
    u32 pick;
    int v;

    if (flag == 1) {
        pick = Growth_PickBestAbility(self, entry);
    } else {
        pick = Growth_PickWorstAbility(self, entry);
    }
    /* No case for pitch slot 1 (pick 10) nor CPU_GROW_NONE: nothing rises. */
    /* BUG (original): power, control and stamina add 0..3 after checking only < 255, so 253-254 can wrap to 0-1. */
    switch (pick) {
    case CPU_GROW_CONTACT:
        v = PackedPlayer_GetContact(entry->player);
        if (v < 15) {
            PackedPlayer_SetContact(entry->player, v + 1);
        }
        break;
    case CPU_GROW_POWER:
        v = PackedPlayer_GetPower(entry->player);
        if (v < 255) {
            PackedPlayer_SetPower(entry->player, v + Random_GetBelowSafe(4));
        }
        break;
    case CPU_GROW_SPEED:
        v = PackedPlayer_GetRunSpeed(entry->player);
        if (v < 15) {
            PackedPlayer_SetRunSpeed(entry->player, v + 1);
        }
        break;
    case CPU_GROW_ARM:
        v = PackedPlayer_GetArmStrength(entry->player);
        if (v < 15) {
            PackedPlayer_SetArmStrength(entry->player, v + 1);
        }
        break;
    case CPU_GROW_FIELDING:
        v = PackedPlayer_GetFielding(entry->player);
        if (v < 15) {
            PackedPlayer_SetFielding(entry->player, v + 1);
        }
        break;
    case CPU_GROW_ERROR:
        v = PackedPlayer_GetErrorResistance(entry->player);
        if (v < 15) {
            PackedPlayer_SetErrorResistance(entry->player, v + 1);
        }
        break;
    case CPU_GROW_PITCH_SPEED:
        v = PackedPlayer_GetPitchSpeed(entry->player);
        if (v < 165) {
            PackedPlayer_SetPitchSpeed(entry->player, v + 1);
        }
        break;
    case CPU_GROW_CONTROL:
        v = PackedPlayer_GetControl(entry->player);
        if (v < 255) {
            PackedPlayer_SetControl(entry->player, v + Random_GetBelowSafe(4));
        }
        break;
    case CPU_GROW_STAMINA:
        v = PackedPlayer_GetStamina(entry->player);
        if (v < 255) {
            PackedPlayer_SetStamina(entry->player, v + Random_GetBelowSafe(4));
        }
        break;
    case CPU_GROW_PITCH + 2:
        v = PackedPlayer_GetPitchLevel(entry->player, 2);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 2, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 3:
        v = PackedPlayer_GetPitchLevel(entry->player, 3);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 3, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 4:
        v = PackedPlayer_GetPitchLevel(entry->player, 4);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 4, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 5:
        v = PackedPlayer_GetPitchLevel(entry->player, 5);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 5, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 6:
        v = PackedPlayer_GetPitchLevel(entry->player, 6);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 6, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 7:
        v = PackedPlayer_GetPitchLevel(entry->player, 7);
        if (v < 3) {
            PackedPlayer_SetPitchLevel(entry->player, 7, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 8:
        v = PackedPlayer_GetPitchLevel(entry->player, 8);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 8, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 9:
        v = PackedPlayer_GetPitchLevel(entry->player, 9);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 9, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 10:
        v = PackedPlayer_GetPitchLevel(entry->player, 10);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 10, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 11:
        v = PackedPlayer_GetPitchLevel(entry->player, 11);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 11, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 12:
        v = PackedPlayer_GetPitchLevel(entry->player, 12);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 12, v + 1);
        }
        break;
    }
}

/* Picks the ability to raise for a player of a team that won (flag 0): the "lowest" one. */
u32 Growth_PickWorstAbility(void *self, CpuPlayerScore *entry) {
    u32 roll = Random_GetBelowSafe(100);
    f32 best = 10000.0f;
    u32 pick = CPU_GROW_NONE;
    f32 rate;

    if (PackedPlayer_GetMainPosition(entry->player) != 1) {
        if (roll < 40) {
            return CPU_GROW_POWER;
        }
        /* BUG (original): integer division, so the rate is 0 or 1 */
        rate = PackedPlayer_GetContact(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_CONTACT;
            best = rate;
        }
        rate = PackedPlayer_GetRunSpeed(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_SPEED;
            best = rate;
        }
        rate = PackedPlayer_GetArmStrength(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_ARM;
            best = rate;
        }
        rate = PackedPlayer_GetFielding(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_FIELDING;
            best = rate;
        }
        rate = PackedPlayer_GetErrorResistance(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_ERROR;
            best = rate;
        }
        return pick;
    }
    if (roll < 25) {
        u8 slot = 0;
        u32 level = 10000;
        u32 i;
        for (i = 1; i < 12; i++) {
            u8 cur = PackedPlayer_GetPitchLevel(entry->player, i);
            if (cur != 0 && cur < level) {
                slot = i;
                level = cur;
            }
        }
        if (slot != 0) {
            return slot + CPU_GROW_PITCH;
        }
    }
    if (roll < 60) {
        return CPU_GROW_PITCH_SPEED;
    }
    rate = PackedPlayer_GetControl(entry->player) / 255;
    if (rate < best) {
        pick = CPU_GROW_CONTROL;
        best = rate;
    }
    rate = PackedPlayer_GetStamina(entry->player) / 255;
    if (rate < best) {
        pick = CPU_GROW_STAMINA;
        best = rate;
    }
    return pick;
}

int Growth_CompareScores(u32 *a, u32 *b) {
    u32 y = b[2];
    u32 x = a[2];
    if (x <= y) {
        return 1;
    }
    if (x > y) {
        return -1;
    }
    return 0;
}

extern void *lbl_1_data_154168[];
void *ClubSetup_Create(void *);
void *ClubSetup_Create(void *self) {
    Obj5C25EC *arg0 = self;
    arg0->vtable = (void **)((u8 *)lbl_1_data_154168);
    arg0->unk4 = 0;
    return arg0;
}

int ClubSetup_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern void *gStandingsCalc[];
void StandingsCalc_Free(void);
extern void *Season_GetLeagueData(void);
extern void Season_SetTeamInfo(void *, void *, int, int, int);
extern void *lbl_1_bss_20748[];
void ClubSetup_New(void) {
    void *p = Memory_New(8);
    if (p != 0) {
        p = ClubSetup_Create(p);
    }
    lbl_1_bss_20748[0] = p;
}
#pragma use_lmw_stmw on
/* Puts the thirty real clubs in their leagues and divisions and notes the user's team. */
void Season_SetupClubs(void *arg0) {
    void ClubSetup_Free(void);
    s32 Team_GetDivision(s32);
    void Season_RebuildDivisions(s32 *arg0);
    void Season_AddClub(s32 *self, void *arg1, int arg2, int arg3, int arg4);
    void* ClubSetup_Get(void);
    extern void Season_SetUserTeam(void *);
    extern void Season_SetUserLeague(s32);
    extern void Season_SetUserDivision(s32);
    s32 buf[2][3][7];
    s32 i, j, k, c, a, b, d, n;
    ClubSetup_New();
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            n = Season_GetDivisionSize(i, j);
            for (k = 0; k < 7; k++) {
                if (k < n) buf[i][j][k] = Season_GetDivisionClubs(i, j)[k];
                else buf[i][j][k] = 0x92;
            }
        }
    }
    c = 0; for (a = 0; a <= 1; a++) { for (b = 0; b < 3; b++) { for (d = 0; d < 7; d++) { s32 v = buf[a][b][d]; if (v != 0x92) { Season_AddClub(ClubSetup_Get(), (void *)c, v, a, b); c++; } } } }
    Season_SetUserTeam(arg0);
    Season_SetUserLeague(Team_GetLeague(arg0));
    Season_SetUserDivision(((s32 (*)())Team_GetDivision)((s32)arg0));
    Season_RebuildDivisions(ClubSetup_Get());
    ClubSetup_Free();
}
#pragma use_lmw_stmw reset

void* ClubSetup_Get(void);
extern void* lbl_1_bss_20748[];
void* ClubSetup_Get(void) { return lbl_1_bss_20748[0]; }

#pragma cplusplus on
#pragma inline_depth (smart)
extern "C" void ClubSetup_Free(void) {
    VDel5ED *p = *(VDel5ED **)lbl_1_bss_20748;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_20748[0] = 0;
    }
}
#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma opt_propagation off
/* Puts a club in the next place of the season with its league and division. */
void Season_AddClub(s32 *self, void *arg1, int arg2, int arg3, int arg4) {
    void *a;
    int id;
    int c;
    int b;
    a = arg1;
    b = arg3;
    c = arg4;
    id = 0x92;
    if ((u32)(arg2 - 1) <= 0x1d) {
        id = arg2;
    }
    Season_SetTeamInfo(Season_GetLeagueData(), a, id, b, c);
    self[1]++;
}
#pragma opt_propagation reset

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
/* Makes again the list of teams of each division. */
void Season_RebuildDivisions(s32 *arg0) {
    void *p = Season_GetLeagueData();
    s32 i;
    for (i = 0; i < 2; i++) {
        u32 j;
        for (j = 0; j < 3; j++) {
            Division_SetTeamCount(Season_GetDivision(i, j), 0);
        }
    }
    {
        s32 j;
        for (j = 0; j < 0x20; j++) {
            s32 h = Season_GetTeamEntry(p, j);
            if (j < arg0[1]) {
                void *r;
                void *q;
                TeamEntry_GetLeague(h);
                r = Season_GetLeague();
                q = Season_GetDivision(TeamEntry_GetLeague(h), TeamEntry_GetDivision(h));
                ((void (*)(void *, s32, s32))Division_SetClub)(q, Division_GetTeamCount(q), TeamEntry_GetClub(h));
                Division_SetTeam(q, Division_GetTeamCount(q), j);
                League_SetTeam(r, League_CountTeams(r), j);
                LeagueData_SetTeam(p, Season_AddUpTeams(p), j);
                Division_IncTeamCount(q);
            }
        }
    }
}

#pragma cplusplus on
/* Goes through every player of the league and notes his team again. */
extern "C" void Roster_RefreshPlayerTeams(void) {
    s32 n = Season_CountTeams();
    s32 i;
    u16 id;
    for (i = 0; i < n; i++) {
        s32 count = Roster_CountPlayers((void *)i);
        s32 j;
        for (j = 0; j < count; j++) {
            if (Roster_GetSlot(i, j) != 0) {
                id = Roster_GetSlotPlayerId();
                if (id != 0) {
                    Season_GetMode()->vf3C(i, id);
                }
            }
        }
    }
    {
        s32 count = Roster_CountPlayers((void *)0x20);
        s32 j;
        for (j = 0; j < count; j++) {
            if (Roster_GetSlot(0x20, j) != 0) {
                id = Roster_GetSlotPlayerId();
                if (id != 0) {
                    Season_GetMode()->vf3C(0x20, id);
                }
            }
        }
    }
}
#pragma cplusplus reset

extern ScreenCallback lbl_1_data_154178[];
extern void ModeTools_InitBase(void*);
Unk8003E330* fn_1_5FC5C8(register Unk8003E330* arg0) {
    ModeTools_InitBase(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_154178);
    return arg0;
}

extern void ModeTools_DestroyBase(void*, int);
void* fn_1_5FC604(void* arg0, int arg1) {
 if (arg0 != 0) { ModeTools_DestroyBase(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void fn_1_5FC65C(void) { fn_1_5FC680(fn_1_573FA8()); }

extern void *Memory_New(u32);
void *fn_1_5FC680(void *arg0);
extern void *fn_1_493458(void *);
extern void CleanupList_Add(void *, void (*)(void));
void ConditionRules_Free(void);
extern void* lbl_1_bss_1ED08[];
void *fn_1_5FC680(void *arg0) {
    extern void *lbl_1_bss_1ED08[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = fn_1_493458(p);
    }
    lbl_1_bss_1ED08[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, ConditionRules_Free);
    }
    return lbl_1_bss_1ED08[0];
}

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
void fn_1_5FC6E4(void) { StandingsCalc_New(fn_1_573FA8()); }

void *StandingsCalc_New(void *arg0) {
    void *p = Memory_New(8);
    if (p != 0) {
        p = StandingsCalc_Create(p);
    }
    gStandingsCalc[0] = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, StandingsCalc_Free);
    }
    return gStandingsCalc[0];
}

extern u8 lbl_1_data_155618[24];
extern void StandingsCalc_CreateBase(void*);
void* StandingsCalc_Create(void* arg0) {
    void* result = arg0;
    StandingsCalc_CreateBase(result);
    M2C_FIELD(result, void**, 0) = &lbl_1_data_155618;
    return result;
}

extern void* fn_1_5FC7CC(void*);
void fn_1_5FC7A8(void) { fn_1_5FC7CC(fn_1_573FA8()); }

extern void *Rotation_Create(void *);
extern void *SeasonTirednessRules_Create(void *);
extern void *SeasonInjury_Create(void *);
void Rotation_Free(void);
void TirednessRules_Free(void);
void InjuryRules_Free(void);
extern void *lbl_1_bss_1ED10;
extern void *gTirednessRules;
extern void *lbl_1_bss_1ED18;
void *fn_1_5FC7CC(void *arg0) {
    void *p = Memory_New(4);
    if (p != NULL) {
        p = Rotation_Create(p);
    }
    lbl_1_bss_1ED10 = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, Rotation_Free);
    }
    return lbl_1_bss_1ED10;
}

void* fn_1_573FA8(void);
extern void* fn_1_5FC854(void*);
void fn_1_5FC830(void) { fn_1_5FC854(fn_1_573FA8()); }

void *fn_1_5FC854(void *arg0) {
    void *p = Memory_New(4);
    if (p != NULL) {
        p = SeasonTirednessRules_Create(p);
    }
    gTirednessRules = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, TirednessRules_Free);
    }
    return gTirednessRules;
}

void* SeasonTirednessRules_Create(void* arg0) {
    void* result = arg0;
    u8* vtable;
    TirednessRules_Create(result);
    vtable = lbl_1_data_1563B0;
    M2C_FIELD(result, u8**, 0) = vtable;
    return result;
}

void* fn_1_573FA8(void);
extern void FatigueRules_New(void*);
void fn_1_5FC8F4(void) { FatigueRules_New(fn_1_573FA8()); }

void* fn_1_573FA8(void);
extern void* SeasonInjury_New(void*);
void fn_1_5FC918(void) { SeasonInjury_New(fn_1_573FA8()); }

void *SeasonInjury_New(void *arg0) {
    void *p = Memory_New(4);
    if (p != NULL) {
        p = SeasonInjury_Create(p);
    }
    lbl_1_bss_1ED18 = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, InjuryRules_Free);
    }
    return lbl_1_bss_1ED18;
}

void* fn_1_573FA8(void);
extern void *SeasonMode_New(void*);
extern void *SeasonMode_Create(void *);
void Season_DestroyMode(void);
void fn_1_5FC9A0(void) { SeasonMode_New(fn_1_573FA8()); }

void *SeasonMode_New(void *arg0) {
    extern void *gSeasonMode[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = SeasonMode_Create(p);
    }
    gSeasonMode[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, Season_DestroyMode);
    }
    return gSeasonMode[0];
}

extern void PlayerTable_SetSafePitchTrait(void *, int);
extern void PlayerTable_SetQuickReleaseTrait(void *, s8);
s8 PlayerTable_GetQuickReleaseTrait(void *arg0);
void DeclineTrait_SetSafePitch(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetSafePitchTrait(arg0, 1);
    } else {
        PlayerTable_SetSafePitchTrait(arg0, 0);
    }
}

s8 PlayerTable_GetSafePitchTrait(void *arg0);
int Ability_HasSafePitchById_5FCA40(void *arg0) {
    return PlayerTable_GetSafePitchTrait(arg0) == 1;
}

extern void PlayerTable_SetHeavyBallTrait(void *, int);
void DeclineTrait_SetHeavyBall(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetHeavyBallTrait(arg0, 1);
    } else {
        PlayerTable_SetHeavyBallTrait(arg0, 0);
    }
}

s8 PlayerTable_GetHeavyBallTrait(void *arg0);
int Ability_HasHeavyBallById_5FCA88(void *arg0) {
    return PlayerTable_GetHeavyBallTrait(arg0) == 1;
}

void DeclineTrait_SetQuickRelease(void *arg0, int arg1) {
    PlayerTable_SetQuickReleaseTrait(arg0, arg1);
}

s32 DeclineTrait_GetQuickRelease(void *arg0) {
    return PlayerTable_GetQuickReleaseTrait(arg0);
}

void DeclineTrait_SetGreatCatcher(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetCatcherTrait(arg0, 4);
    } else {
        PlayerTable_SetCatcherTrait(arg0, 3);
    }
}

int Ability_HasGreatCatcherById_5FCAFC(void *arg0) {
    extern s8 PlayerTable_GetCatcherTrait(void *);
    return PlayerTable_GetCatcherTrait(arg0) == 4;
}

void DeclineTrait_SetGoodCatcher(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetCatcherTrait(arg0, 3);
    } else {
        PlayerTable_SetCatcherTrait(arg0, 1);
    }
}

int Ability_HasGoodCatcherById_5FCB44(void *arg0) {
    extern s8 PlayerTable_GetCatcherTrait(void *);
    return PlayerTable_GetCatcherTrait(arg0) == 3;
}

extern void PlayerTable_SetHeadfirstSlideTrait(void *, int);
void DeclineTrait_SetHeadfirstSlide(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetHeadfirstSlideTrait(arg0, 2);
    } else {
        PlayerTable_SetHeadfirstSlideTrait(arg0, 0);
    }
}

unsigned char PlayerTable_HasHeadfirstSlideTrait(void *arg0);
int DeclineTrait_HasHeadfirstSlide(void *arg0) {
    extern u8 PlayerTable_HasHeadfirstSlideTrait(void *);
    return PlayerTable_HasHeadfirstSlideTrait(arg0) == 2;
}

void DeclineTrait_SetGreatInfieldHitter(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetInfieldHitTrait(arg0, 2);
    } else {
        PlayerTable_SetInfieldHitTrait(arg0, 1);
    }
}

int Ability_HasGreatInfieldHitterById_5FCBD4(void *arg0) {
    return PlayerTable_GetInfieldHitTrait(arg0) == 2;
}

void DeclineTrait_SetInfieldHitter(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetInfieldHitTrait(arg0, 1);
    } else {
        PlayerTable_SetInfieldHitTrait(arg0, 0);
    }
}

int Ability_HasInfieldHitterById_5FCC1C(void *arg0) {
    return PlayerTable_GetInfieldHitTrait(arg0) == 1;
}

void DeclineTrait_SetBuntMaster(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetBuntTrait(arg0, 2);
    } else {
        PlayerTable_SetBuntTrait(arg0, 1);
    }
}

int Ability_HasBuntMasterById_5FCC64(void *arg0) {
    return PlayerTable_GetBuntTrait(arg0) == 2;
}

void DeclineTrait_SetBunter(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetBuntTrait(arg0, 1);
    } else {
        PlayerTable_SetBuntTrait(arg0, 0);
    }
}

s8 PlayerTable_GetBuntTrait(void *arg0);
int Ability_HasBunterById_5FCCAC(void *arg0) {
    return PlayerTable_GetBuntTrait(arg0) == 1;
}

/* An ageing player loses the special abilities he no longer deserves. */
void Decline_RemoveTraits(void *arg0) {
    u8 it[16];
    s32 i;
    DeclineTraitCheck_Create(it);
    for (i = 0; i < 0x21; i++) {
        if (DeclineTraitCheck_CheckTrait(it, i, arg0, 1) != 0) {
            Decline_RemoveTrait(i, arg0, 0);
        }
    }
    DeclineTraitCheck_Destroy(it, -1);
}

/* Takes one special ability away from a player and gives the number of the notice. */
s32 Decline_RemoveTrait(s32 arg0, void *arg1, s32 arg2) {
    u8 *row = ((u8 (*)[0x14])gDeclineTraits)[arg0];
    s32 ret = 0;
    if (row[0x10] != 0) {
        s32 v = Math_LimitTop(DeclineTrait_CallHas((s32 (**)(void *))row, arg0, arg1) + 1, 1);
        ret = v + 3;
        DeclineTrait_CallSet((s32 (**)(void *, s32))row, arg0, arg1, v != 0);
    } else {
        DeclineTrait_CallSet((s32 (**)(void *, s32))row, arg0, arg1, arg2);
    }
    return ret;
}

s32 DeclineTrait_CallHas(s32 (**arg0)(void *), s32 arg1, void *arg2) {
    return (*arg0)(arg2);
}

extern void *gDeclineTraits[];
void Standings_SetMagicNumber(void *arg0, s32 arg1, s32 arg2);
void Season_ResetMagicNumberLit(void);
void Standings_UpdateMagicNumber(s32 arg0, s32 arg1);
void Standings_AnnounceMagicNumber(void);
s32 DeclineTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3) {
    return arg0[1](arg2, arg3);
}

/* Tells whether a player has one of the 33 special abilities that can be lost. */
s32 Decline_HasTrait(s32 arg0, void *arg1) {
    return DeclineTrait_CallHas((s32 (**)(void *))((u8 (*)[0x14])gDeclineTraits)[arg0], arg0, arg1) >= 1;
}

/* Puts all the magic numbers out at the start of the season. */
void Standings_ClearMagicNumbers(void) {
    s32 i, j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            Standings_SetMagicNumber((void *)i, j, 200);
        }
    }
    Season_ResetMagicNumberLit();
}

/* Works out the magic number of the six divisions and gives the notices. */
void Standings_UpdateMagicNumbers(void) {
    s32 i, j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            Standings_UpdateMagicNumber(i, j);
        }
    }
    Standings_AnnounceMagicNumber();
}

/* Works out and keeps the magic number of a division. */
void Standings_UpdateMagicNumber(s32 arg0, s32 arg1) {
    extern u8 Standings_CalcMagicNumber(s32, s32);
    u8 r = Standings_CalcMagicNumber(arg0, arg1);
    Standings_SetMagicNumber((void *)arg0, arg1, r);
}

/* Works out the magic number of a division: wins the leader still needs to be sure of the title. */
u8 Standings_CalcMagicNumber(s32 arg0, s32 arg1) {
    extern void *Season_GetCalendar(void);
    extern u8 Season_GetLastSeasonIndex(void);
    extern s32 Standings_GetDivisionRow(u8, s32, s32);
    extern s32 Season_CountDivisionTeams(s32, s32);
    extern void *StandingsCalc_Get(void);
    extern u8 StandingsCalc_CalcMagicNumber(void *, s32, s32);
    s32 a, b;
    Season_GetCalendar();
    a = Standings_GetDivisionRow(Season_GetLastSeasonIndex(), arg0, arg1);
    b = Season_CountDivisionTeams(arg0, arg1);
    return StandingsCalc_CalcMagicNumber(StandingsCalc_Get(), a, b);
}

/* Gives the magic number of the division of a team. */
u8 Team_GetMagicNumber(s32 arg0) {
    extern s32 Team_GetDivision(s32);
    s32 v = Team_GetDivision(arg0);
    return Standings_CalcMagicNumber(((s32 (*)(s32))Team_GetLeague)(arg0), v);
}

typedef struct { void *pad[2]; void (*vf08)(void *, s32, s32); } V5FD14CVt;
#pragma cplusplus on
struct V5FD14C { virtual void vf08(s32, s32); };
extern "C" u8 Season_WasMagicNumberLit(void);
extern "C" u8 Season_GetMagicTimes(void);
extern "C" void Season_SetMagicNumberLit(u8);
extern "C" void Season_SetMagicTimes(s8);
#pragma cplusplus reset

/* Tells whether a team has its magic number lit. */
s32 Team_IsMagicNumberLit(void) {
    s32 Team_GetMagicState();
    return Team_GetMagicState() == 1;
}

/* Tells how a team is going for its division: nothing, magic number lit or title won. */
s32 Team_GetMagicState(s32 arg0) {
    extern s32 Team_GetDivision(s32);
    extern s32 StandingsCalc_FindTeamWithMostWins(void *, s32, s32);
    extern s32 Season_CountDivisionTeams(s32, s32);
    extern void *Season_GetCalendar(void);
    extern u8 Season_GetLastSeasonIndex(void);
    extern s32 Standings_GetDivisionRow(u8, s32, s32);
    extern void *StandingsCalc_Get(void);
    s32 a = Team_GetDivision(arg0);
    s32 b = ((s32 (*)(s32))Team_GetLeague)(arg0);
    s32 c = Season_CountDivisionTeams(b, a);
    s32 d;
    s32 r;
    s32 ret;
    Season_GetCalendar();
    d = Standings_GetDivisionRow(Season_GetLastSeasonIndex(), b, a);
    if (arg0 != StandingsCalc_FindTeamWithMostWins(StandingsCalc_Get(), d, c)) {
        return 0;
    }
    r = ((s32 (*)(s32))Team_GetMagicNumber)(arg0);
    if (r == 0xC8) {
        return 0;
    }
    ret = 1;
    if (r == 0) {
        ret = 2;
    }
    return ret;
}

#pragma cplusplus on
/* Tells the user that his magic number has lit, lit again or gone out. */
extern "C" void Standings_AnnounceMagicNumber(void) {
    s32 id = ((s32 (*)(void))Season_GetToday)();
    if (Season_IsInPeriod(Season_GetCalendar(), 0, id) != 0) {
        s32 a = ((s32 (*)(void))Season_WasMagicNumberLit)();
        s32 st;
        s32 b;
        Season_GetUserTeam();
        st = ((s32 (*)(void))Team_GetMagicState)();
        b = (st == 1);
        ((void (*)(s32))Season_SetMagicNumberLit)(b);
        if (st != 2) {
            if (a == 0 && b != 0) {
                ((void (*)(s32))Season_SetMagicTimes)(((s32 (*)(void))Season_GetMagicTimes)() + 1);
                if (((s32 (*)(void))Season_GetMagicTimes)() == 1) {
                    ((V5FD14C *)SeasonMessage_GetQueue())->vf08(0xD, 0);
                } else {
                    ((V5FD14C *)SeasonMessage_GetQueue())->vf08(0xE, 0);
                }
            }
            if (a != 0 && b == 0) {
                ((V5FD14C *)SeasonMessage_GetQueue())->vf08(0xF, 0);
            }
        }
    }
}
#pragma cplusplus reset
void Season_ResetMagicNumberLit(void) {
    extern void Season_SetMagicTimes(s8);
    extern void Season_SetMagicNumberLit(u8);
    Season_SetMagicTimes(0);
    Season_SetMagicNumberLit(0);
}

/* Fills an entry of the schedule with two teams and no result. */
void *Schedule_InitGame(void *self, int a, int b, int c) {
    Unk5FD28C *o = self;
    o->unk0 = a;
    o->unk4 = b;
    o->w8.bf.len = 0;
    o->wc.hi = 0;
    o->wc.f6 = c;
    o->wc.f9 = 2;
    o->wc.f12 = 0;
    o->wc.f15 = 1;
    o->w8.by.b0 = 0;
    o->w8.by.b1 = 0;
    return o;
}

/* Fills a match of the schedule: the two teams, the time and the kind of match. */
void *Schedule_MakeGame(void *self, int a, int b, u32 c, int d) {
    Unk5FD28C *o = self;
    o->unk0 = a;
    o->unk4 = b;
    o->w8.bf.len = c;
    o->w8.by.b0 = 0;
    o->w8.by.b1 = 0;
    o->wc.hi = 0;
    o->wc.f6 = 1;
    o->wc.f9 = 2;
    o->wc.f12 = d;
    o->wc.f15 = (c >= 0x708);
    return o;
}

/* Writes the home team or the visitor in an entry of the schedule. */
void Schedule_SetGameTeam(u32 *arg0, s32 arg1, u32 arg2) {
    arg0[arg1] = arg2;
}

/* Tells which team is at home or visiting in a match of the schedule. */
s32 Schedule_GetGameTeam(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

/* Tells whether a team is the home team, or the visitor, of a game. */
s32 Schedule_IsGameTeam(u32 *arg0, s32 arg1, u32 arg2) {
    return arg0[arg1] == arg2;
}

/* Writes the runs of one side of a game, up to 99. */
void Schedule_SetScore(u8 *arg0, s32 arg1, s32 arg2) {
    s32 v = 99;
    if (arg2 < 99) {
        v = arg2;
    }
    arg0[arg1 + 8] = v;
}

/* Gives the runs of one side of a game. */
u8 Schedule_GetScore(u8 *arg0, s32 arg1) {
    return arg0[arg1 + 8];
}

/* Writes the hour of a game; from six in the afternoon it is a night game. */
void Schedule_SetStartTime(Unk5FD28C *o, u32 a) {
    o->w8.bf.len = a;
    o->wc.f15 = (o->w8.bf.len >= 0x708);
}

/* Gives the hour of a game. */
u32 Schedule_GetStartTime(Unk5FD28C *o) {
    return o->w8.bf.len;
}

/* Tells whether a game is played by day. */
s32 Schedule_IsDayGame(Unk5FD28C *o) {
    return o->wc.f15 == 0;
}

void Schedule_SetGameWeather(Unk5FD28C *o, s32 arg1) {
    o->wc.hi = arg1;
}

s32 Schedule_GetGameWeather(Unk5FD28C *o) {
    return o->wc.hi;
}

/* Writes whether a game is still to be played or already played. */
void Schedule_SetGameState(void *arg0, int arg1) {
    ((Unk5FD28C *)arg0)->wc.f6 = arg1;
}

/* Tells whether a game is in a state: 0 still to be played, 2 played. */
s32 Schedule_IsGameState(Unk5FD28C *o, s32 arg1) {
    return o->wc.f6 == arg1;
}

/* Tells if a place of the schedule holds a match. */
s32 Schedule_HasGame(Unk5FD28C *o) {
    return o->wc.f6 != 0;
}

s32 Schedule_GetGameKind(Unk5FD28C *o) {
    return o->wc.f12;
}

/* Tells whether a game of the schedule is of a kind: regular season or spring training. */
s32 Schedule_IsGameKind(Unk5FD28C *o, s32 arg1) {
    return o->wc.f12 == arg1;
}

/* Writes which side won a game. */
void Schedule_SetWinner(void *arg0, int arg1) {
    ((Unk5FD28C *)arg0)->wc.f9 = arg1;
}

#pragma dont_inline off
/* Tells which side won a game. */
s32 Schedule_GetWinner(Unk5FD28C *o) {
    return o->wc.f9;
}

s32 Schedule_IsWinnerSide(Unk5FD28C *o, s32 arg1) {
    return o->wc.f9 == arg1;
}

/* Gives the team that won a game. */
u32 Schedule_GetWinnerTeam(Unk5FD28C *o) {
    return (&o->unk0)[o->wc.f9];
}

s32 Schedule_IsWinnerTeam(Unk5FD28C *o, u32 arg1) {
    return (&o->unk0)[o->wc.f9] == arg1;
}

/* Gives the team that lost a game. */
u32 Schedule_GetLoserTeam(Unk5FD28C *o) {
    return (&o->unk0)[o->wc.f9 == 0];
}

/* Tells whether a game is played at night. */
s32 Schedule_IsNightGame(Unk5FD28C *o) {
    return o->wc.f15;
}

s32 Schedule_IsGameTime(Unk5FD28C *o, s32 arg1) {
    return o->wc.f15 == arg1;
}

/* Fills a match of the schedule without a fixed time, as the All-Star Game, or empties the place. */
Unk5FD28C Schedule_MakeEventGame(int a, int b, int c) {
    Unk5FD28C t;
    t.w8.bf.len = 0;
    t.wc.hi = 0;
    t.wc.f6 = c;
    t.wc.f9 = 2;
    t.wc.f12 = 0;
    t.wc.f15 = 1;
    t.w8.by.b0 = 0;
    t.w8.by.b1 = 0;
    t.unk0 = a;
    t.unk4 = b;
    return t;
}
#pragma dont_inline reset
void Schedule_SwapTeams(s32 *arg0) {
    s32 t = arg0[0];
    arg0[0] = arg0[1];
    arg0[1] = t;
}

void **SeasonGameTime_Create(void **arg0) {
    extern void *lbl_1_data_154490[];
    *arg0 = ((unsigned char *)lbl_1_data_154490);
    return arg0;
}

int SeasonGameTime_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Gives the date received, or today when it is -1. */
s32 Season_DateOrToday(s32 arg0) {
    if (arg0 == -1) {
        return ((s32 (*)(void))Season_GetToday)();
    }
    return arg0;
}

/* Counts the games of a day that are played by day, or by night. */
s32 Schedule_CountGamesByTime(s32 arg0, s32 arg1) {
    s32 count;
    s32 i;
    void *p;
    s32 id;
    id = Season_DateOrToday(arg1);
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, id) == 0) {
        return 0;
    }
    count = 0;
    for (i = 0; i < 0x10; i++) {
        p = Schedule_GetSlot(id, i);
        if (Schedule_IsGameTime(p, arg0) != 0 && Schedule_HasGame(p) != 0) {
            count++;
        }
    }
    return count;
}

/* Tells whether the user's team plays that day, and if so by day or by night. */
s32 Schedule_GetUserGameTime(s32 arg0, s32 arg1) {
    s32 cur = Season_GetUserTeam();
    s32 i;
    void *p;
    arg1 = Season_DateOrToday(arg1);
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg1) == 0) {
        return 0;
    }
    for (i = 0; i < 0x10; i++) {
        p = Schedule_GetSlot(arg1, i);
        if (Schedule_IsGameTeam(p, 0, cur) != 0 || Schedule_IsGameTeam(p, 1, cur) != 0) {
            s32 kind = Schedule_IsDayGame(p);
            s32 ret = 2;
            switch (kind) {
            case 0:
                break;
            default:
                ret = 1;
                break;
            }
            return ret;
        }
    }
    return 0;
}

u32 TeamRecord_GetGamesPlayed(s32 arg0);
s32 Team_GetGamesLeft(s32 arg0) {
    return 0xA2 - TeamRecord_GetGamesPlayed(arg0);
}

/* Tells whether two teams are of different leagues. */
u32 Season_AreInterleague(s32 arg0, s32 arg1) {
    return ((s32 (*)(s32))Team_GetLeague)(arg0) != ((s32 (*)(s32))Team_GetLeague)(arg1);
}

/* Notes the city where the user's team is at the start of the season. */
void Travel_StartSeason(void) {
    s32 cur = Season_GetUserTeam();
    s32 i;
    void *p;
    s32 a, b;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, ((s32 (*)(void))Season_GetToday)()) == 0) {
        Travel_SetPlace(((void *(*)(s32, void *))Travel_GetNextPlace)(cur, Season_GetPreviousDay(Season_GetCalendar(), ((s32 (*)(void))Season_GetToday)())));
        return;
    }
    for (i = 0; i < 0x10; i++) {
        p = Schedule_GetSlot(((s32 (*)(void))Season_GetToday)(), i);
        if (Schedule_HasGame(p) != 0) {
            a = Schedule_GetGameTeam(p, 0);
            b = Schedule_GetGameTeam(p, 1);
            if (cur == a || cur == b) {
                Travel_SetPlace((void *)Season_GetTeamStadium(a));
            }
        }
    }
}

extern void Travel_SetPlace(void*);
/* Notes that the user's team is now where its next game is. */
void Travel_MoveTeam(void) { Travel_SetPlace((void *)Travel_GetNextPlace()); }

/* Tells whether the team has to travel for its next game. */
void Travel_IsNeeded(void *arg0, void *arg1) {
    extern s32 Season_GetTeamStadium(s32);
extern u32 Travel_GetFromTo();
    s32 spC = 0;
    s32 sp8 = 0;
    Travel_GetFromTo(arg0, arg1, &spC, &sp8);
}

/* Gives the city where the team is and the one it goes to, and whether they are different. */
u32 Travel_GetFromTo(u32 arg0, u32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = Travel_GetPlace();
    if (*arg2 == 0) {
        *arg2 = Season_GetTeamStadium(Season_GetUserTeam());
        Travel_SetPlace((void *)*arg2);
    }
    *arg3 = (s32)((void *(*)(u32, u32))Travel_GetNextPlace)(arg0, arg1);
    return *arg2 != *arg3;
}

/* Works out where a team will be after a day: spring camp in Florida or Arizona, the park of a game in the next
   three days, or home. */
s32 Travel_GetNextPlace(s32 team, s32 game) {
    extern s32 SpringCamp_GetLeague(s32);
    extern s32 Season_GetNextDay(void *, s32);
    extern s32 Season_IsEventDay(void *, s32, s32);
    extern s32 Season_IsPeriodEnd(void *, s32, s32);
    extern s32 Season_IsRuleDay();
    extern s32 AllStar_PickStadium(void);
    extern s32 Schedule_GetTeamPlace(s32, s32);
    s32 id = Season_GetNextDay(Season_GetCalendar(), game);
    s32 i;
    s32 last;
    s32 park;
    s32 v;

    if (Season_IsInPeriod(Season_GetCalendar(), 6, id) != 0 || Season_IsInPeriod(Season_GetCalendar(), 7, id) != 0) {
        v = SpringCamp_GetLeague(team);
        park = 0x26;
        if (v == 1) {
            park = 0x27;
        }
        return park;
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x12, game) != 0) {
        return Season_GetTeamStadium(team);
    }
    if (game < 0 || Season_IsPeriodEnd(Season_GetCalendar(), 7, game) != 0) {
        return Season_GetTeamStadium(team);
    }
    last = Season_GetEventDate(Season_GetCalendar(), 0x38);
    for (i = 0; i < 3; i++) {
        if (id == last) {
            break;
        }
        if (Season_IsRuleDay(Season_GetCalendar(), 1, id) != 0) {
            v = AllStar_PickStadium();
        } else {
            v = Schedule_GetTeamPlace(id, team);
        }
        if (v != 0) {
            return v;
        }
        id = Season_GetNextDay(Season_GetCalendar(), id);
    }
    park = Travel_GetPlace();
    v = Season_GetTeamStadium(team);
    if (park != v) {
        return v;
    }
    return Travel_GetPlace();
}

extern s32 Season_IsRuleDay();
extern void Season_AddSeriesGame(void);
extern void Season_SetSeriesGamesPlayed(s32);
/* Counts how many games in a row the user's team has played against the same rival. */
void HeadToHead_UpdateStreak(s32 arg0, s32 arg1) {
    s32 cur = Season_GetUserTeam();
    s32 who = 0x2C;
    s32 id;
    s32 a;
    s32 b;
    if (arg0 == cur) {
        who = arg1;
    }
    if (arg1 == cur) {
        who = arg0;
    }
    if (who != 0x2C) {
        id = ((s32 (*)(void))Season_GetToday)();
        if (id != 0 && Season_IsInPeriod(Season_GetCalendar(), 0, id) != 0 && Season_IsRuleDay(Season_GetCalendar(), 1, id) == 0) {
            a = 0x2C;
            b = 2;
            Schedule_FindRival(id - 1, cur, &a, &b);
            if (who == a) {
                Season_AddSeriesGame();
            } else {
                Season_SetSeriesGamesPlayed(0);
            }
        }
    }
}

/* Counts how many games the series against a rival has, those already played included. */
s32 Schedule_CountSeriesGames(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    u32 lo;
    u32 hi = ((s32 (*)(void))Season_GetToday)();
    lo = (u8)Season_GetSeriesGamesPlayed();
    while (1) {
        Schedule_FindRival(hi, arg0, &a, &b);
        if (arg1 != a || b != 1) break;
        lo++;
        hi++;
    }
    return lo;
}

/* Counts how many games of the present series a team has won. */
s32 Schedule_CountSeriesWins(s32 arg0) {
    s32 a;
    s32 b;
    u32 hi = ((s32 (*)(void))Season_GetToday)();
    s32 count;
    u32 i = hi - (u8)Season_GetSeriesGamesPlayed();
    count = 0;
    Schedule_FindRival(hi, arg0, &a, &b);
    for (; i <= hi; i++) {
        if (b == Schedule_GetDayWinner(i, arg0)) {
            count++;
        }
    }
    return count;
}

/* Gives one of the two teams of a game of a day, or none. */
s32 Schedule_GetTeamInSlot(s32 arg0, s32 arg1, s32 arg2) {
    u8 buf[0xc];
    Schedule_InitGame(buf, 0x2c, 0x2c, 0);
    Schedule_SetGameState(buf, 0);
    if (Schedule_CopyGame(arg0, arg1, buf) != 0 && Schedule_HasGame((Unk5FD28C *)buf) != 0) {
        return Schedule_GetGameTeam((s32 *)buf, arg2);
    }
    return 0x2c;
}

extern void Schedule_FindTiebreakerRival(s32 *, s32 *, s32 *, u32);
extern Unk5FD28C *Postseason_GetTiebreaker(u32);
/* Finds a team's rival on a day and whether it plays at home, in any part of the year. */
void Schedule_FindRival(u32 id, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = 0x2C;
    *arg3 = 2;
    switch (Season_GetPhaseAt(Season_GetCalendar(), id)) {
    case 0:
    case 2:
    case 3:
    case 4:
        Schedule_FindScheduledRival(id, (void *)arg1, arg2, arg3);
        break;
    case 1:
        Schedule_FindTiebreakerRival((s32 *)arg1, arg2, arg3, id);
        break;
    case 7:
        Schedule_FindScheduledRival(id, (void *)arg1, arg2, arg3);
        break;
    }
}

/* Copies a game of a day; on All-Star day always the first one. */
s32 Schedule_CopyGame(s32 id, s32 arg1, void *arg2) {
    s32 ret = 0;
    switch (Season_GetPhaseAt(Season_GetCalendar(), id)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        if (Season_IsRuleDay(Season_GetCalendar(), 1, id)) {
            ScheduleGame_Copy(arg2, Schedule_GetSlot(id, 0));
            ret = 1;
        } else {
            ScheduleGame_Copy(arg2, Schedule_GetSlot(id, arg1));
            ret = 1;
        }
        break;
    case 7:
        ScheduleGame_Copy(arg2, Schedule_GetSlot(id, arg1));
        ret = 1;
        break;
    }
    return ret;
}

/* Finds a team's rival in a tiebreaker game. */
void Schedule_FindTiebreakerRival(s32 *arg0, s32 *arg1, s32 *arg2, u32 id) {
    Unk5FD28C *o;
    *arg1 = 0x2C;
    *arg2 = 2;
    o = Postseason_GetTiebreaker(id);
    if (o != 0 && Schedule_IsGameState(o, 0) == 0) {
        if (Schedule_IsGameTeam((u32 *)o, 0, (u32)arg0) != 0) {
            *arg1 = Schedule_GetGameTeam((s32 *)o, 1);
            *arg2 = 0;
        } else if (Schedule_IsGameTeam((u32 *)o, 1, (u32)arg0) != 0) {
            *arg1 = Schedule_GetGameTeam((s32 *)o, 0);
            *arg2 = 1;
        }
    }
}

extern void Schedule_SetResult(void *, s32, s32);
extern void Postseason_AddWinToSeries(void *, void *);
/* Writes the result of a game and, in the postseason, gives the win to the series. */
void Schedule_StoreResult(s32 id, s32 *arg1, s32 arg2, s32 arg3) {
    void *p;
    switch (Season_GetPhaseAt(Season_GetCalendar(), id)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        Schedule_SetResult(Schedule_GetSlot(id, (s32)arg1), arg2, arg3);
        break;
    case 7:
        if (Season_IsSpringTrainingAt(Season_GetCalendar(), id) != 0) {
            Schedule_SetResult(Schedule_GetSlot(id, (s32)arg1), arg2, arg3);
        }
        break;
    }
    p = Schedule_GetSlot(id, (s32)arg1);
    if (Schedule_HasGame(p) != 0) {
        switch (Season_GetPhaseAt(Season_GetCalendar(), id)) {
        case 2:
            Postseason_AddWinToSeries(p, arg1);
            break;
        case 3:
            Postseason_AddWinToSeries(p, arg1 + 1);
            break;
        case 4:
            Postseason_AddWinToSeries(p, (void *)6);
            break;
        }
    }
}

extern void *Season_CalcEventDate(void *, s32, s32);
extern s32 Schedule_GetGame(s32, s32);
extern s32 Season_GetPhaseAt(void *, s32);
extern s32 Season_IsSpringTrainingAt(void *, s32);
extern s32 Schedule_CopyGame(s32, s32, void *);
extern s32 Season_GetSeriesGamesPlayed(void);
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
extern s32 Schedule_GetDayWinner(u32, s32);
s32 Schedule_GetAllStarGame(void) {
    return Schedule_GetGame((s32)Season_CalcEventDate(Season_GetCalendar(), 1, -1), 0);
}

/* Gives a match of a day. */
s32 Schedule_GetGame(s32 id, s32 arg1) {
    s32 result = 0;
    switch (Season_GetPhaseAt(Season_GetCalendar(), id)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        result = (s32)Schedule_GetSlot(id, arg1);
        break;
    case 7:
        if (Season_IsSpringTrainingAt(Season_GetCalendar(), id) != 0) {
            result = (s32)Schedule_GetSlot(id, arg1);
        }
        break;
    }
    return result;
}

/* Writes the runs of both sides of a game, who won and that it is played. */
void Schedule_SetResult(void *arg0, s32 arg1, s32 arg2) {
    Schedule_SetScore(arg0, 0, (u8)arg1);
    Schedule_SetScore(arg0, 1, (u8)arg2);
    if (arg2 < arg1) {
        Schedule_SetWinner(arg0, 0);
    } else if (arg1 < arg2) {
        Schedule_SetWinner(arg0, 1);
    } else {
        if ((*(u32 *)(gGameState + 0x14C) >> 13) & 7) {
            fn_1_57CC60(ModeMatch_Get());
        }
    }
    Schedule_SetGameState(arg0, 2);
}

/* Adds a win to the team that won a playoff match. */
void Postseason_AddWinToSeries(void *arg0, void *arg1) {
    if (Schedule_IsWinnerTeam(arg0, Postseason_GetSeriesTeam(arg1, 0)) != 0) {
        Postseason_AddWin(arg1, 0);
    } else if (Schedule_IsWinnerTeam(arg0, Postseason_GetSeriesTeam(arg1, 1)) != 0) {
        Postseason_AddWin(arg1, 1);
    }
}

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
s32 Season_RollRain(s32 stadium) {
    s32 month;
    s32 weather;
    if (SeasonOptions_IsRainOn() == 0) {
        weather = 0;
    } else {
        month = Season_GetMonth(Season_GetCalendar()) - 4;
        if (Random_GetBelow(15) < lbl_1_rodata_3E018[stadium][month]) {
            u32 roll = Random_GetBelow(5);
            weather = 1;
            if (roll != 0) {
                weather = 2;
            }
        } else {
            weather = 0;
        }
    }
    return weather;
}

u32 SeasonOptions_IsRainOn(void) { return SeasonOptions_ReadRainField(SeasonOptions_GetData()); }

u32 SeasonOptions_ReadRainField(u32 *arg0) {
    return (*arg0 >> 30) & 1;
}

/* Stadium number for a game whose home team is the slot `team` (0..0x1F, or the All-Star slots
 * 0x21/0x25). In spring training (tramo 7, 1-18 March) it is the camp's region: camp 2 (Cactus
 * League) -> Chase Field (26), else (Grapefruit) Tropicana Field (4) or Dolphin Stadium (16) by the
 * parity of the game's schedule slot (state +0xA, set by Season_PrepareMatch); Season_SetMatchRules then replaces
 * it with org03/ml01 for the match itself. Otherwise the slot's park (Season_GetTeamStadium). */
s32 Season_PickStadium(s32 team) {
    if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        switch (SpringCamp_GetLeague(team)) {
        case 1:
            return 0x1A;
        case 10:
            if (Season_GetTodaysGameSlot() % 2 == 0) {
                return 4;
            }
            return 0x10;
        }
    }
    return Season_GetTeamStadium(team);
}

/* Gives the stadium where a team plays on a day, or none. */
s32 Schedule_GetTeamPlace(s32 game, s32 team) {
    s32 *p = Schedule_FindTeamGame();
    if (p != 0 && Schedule_HasGame((struct Unk5FD28C *)p)) {
        return Season_GetTeamStadium(Schedule_GetGameTeam(p, 0));
    }
    return 0;
}

#pragma use_lmw_stmw on
/* Finds the first day with a regular season game, of a league and division or of anyone. */
s32 Season_FindOpeningDay(int team, int side) {
    extern s32 Team_GetDivision(s32);
    s32 base = Season_GetMonthStart(Season_GetCalendar(), 3);
    s32 i;
    s32 j;
    void *p;
    s32 found;
    s32 k;
    s32 id;
    if ((s32)Season_GetMonth(Season_GetCalendar()) == 1 && Season_GetYearIndex() > 0) {
        return base + 1;
    }
    for (i = 0; i < 0xA2; i++) {
        for (j = 0; j < 0x10; j++) {
            p = Schedule_GetSlot(Schedule_GetDate(i), j);
            if (Schedule_HasGame(p) != 0 && Schedule_IsGameKind(p, 2) == 0) {
                found = 1;
                for (k = 0; k < 2; k++) {
                    s32 a;
                    s32 b;
                    id = Schedule_GetGameTeam(p, k);
                    a = Team_GetLeague(id);
                    b = Team_GetDivision(id);
                    if (team != 2 && team != a) {
                        found = 0;
                        break;
                    }
                    if (side != 3 && side != b) {
                        found = 0;
                        break;
                    }
                }
                if (found != 0) {
                    return i + base;
                }
            }
        }
    }
    return base;
}
#pragma use_lmw_stmw reset

/* Gives the day before the first game of the regular season. */
s32 Season_GetLastSpringDay(void) {
    s32 a = Season_FindOpeningDay(2, 3) - 1;
    s32 b = Season_GetMonthStart(Season_GetCalendar(), 3);
    if (a < b) {
        a = b;
    }
    return a;
}

/* Tells whether a team plays that day its first game of the regular season. */
s32 Team_IsFirstGame(u32 arg0, s32 arg1) {
    if (arg0 > 0x1F) {
        return 0;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 0, arg1) == 0) {
        return 0;
    }
    if (TeamRecord_GetGamesPlayed(arg0) == 0 && Schedule_HasTeamGame(arg1, arg0) != 0) {
        return 1;
    }
    return 0;
}

/* Turns a day of the schedule into a date of the year. */
s32 Schedule_GetDate(s32 arg0) {
    return arg0 + Season_GetEventDate(Season_GetCalendar(), 0x3C);
}

/* Looks for the first day of the season with a match between the two leagues and notes it. */
void Schedule_FindFirstInterleagueDay(void) {
    s32 i;
    s32 j;
    s32 id;
    void *p;
    for (i = 0; i < 0xA2; i++) {
        for (j = 0; j < 0x10; j++) {
            id = Schedule_GetDate(i);
            p = Schedule_GetSlot(id, j);
            if (Schedule_HasGame(p) != 0 && Season_IsInPeriod(Season_GetCalendar(), 0, id) != 0
                && Season_AreInterleague(Schedule_GetGameTeam(p, 0), Schedule_GetGameTeam(p, 1)) != 0) {
                ((void (*)(s32))Season_SetInterleagueDay)(id);
                return;
            }
        }
    }
}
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
/* Tells whether today's win would give the user's team a title: division, first round, league or World Series. */
u8 Season_GetClinchKind(s32 self, s32 other) {

    s32 Season_IsWorldSeriesClinch(s32 arg0);
    s32 Season_IsChampionshipClinch(s32 arg0);
    s32 Season_IsFirstRoundClinch(s32 arg0);
    s32 Team_GetDivisionPlace();
    s32 Team_CountTiedAt();
    s32 x;
    u32 p, q, a, b, c;
    if (self != Season_GetUserTeam()) return 0;
    x = ((s32 (*)(s32))Season_GetToday)(((s32 (*)(s32))Season_GetToday)(Season_GetYearIndex()));
    switch (Season_GetPhaseAt(Season_GetCalendar(), x)) {
    case 0:
        if (Season_IsTeamPlace((void *)id5FE890(self))) return 0;
        p = ((u32 (*)(s32, s32))Team_CountTiedAt)(self, 1);
        q = ((u32 (*)(s32, s32))Team_CountTiedAt)(self, 2);
        a = ((u32 (*)(s32))Team_GetDivisionPlace)(self);
        b = ((u32 (*)(s32))Team_GetDivisionPlace)(other);
        c = ((u32 (*)(s32))Team_GetMagicNumber)(self);
        if (((s32 (*)(s32))Team_IsMagicNumberLit)(self) && c == 1) return 1;
        if (p == 1 && q == 1) {
            if (a == 1 && c == 2 && b == 2) return 1;
        } else if (p == 2) {
            if (0xA2 - TeamRecord_GetGamesPlayed(self) == 1 && a == 1 && b == 1 && c == 1) return 1;
        }
        break;
    case 1:
        if (!Season_IsTeamPlace((void *)id5FE890(self))) return 1;
        break;
    case 2:
        if (((s32 (*)(s32))Season_IsFirstRoundClinch)(self)) return 2;
        break;
    case 3:
        if (((s32 (*)(s32))Season_IsChampionshipClinch)(self)) return 3;
        break;
    case 4:
        if (((s32 (*)(s32))Season_IsWorldSeriesClinch)(self)) return 4;
        break;
    }
    return 0;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
const u8 lbl_1_rodata_3E018[][7] __attribute__((aligned(8))) = {
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 2, 2, 4, 2, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 2, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 0, 0, 0, 0, 0, 0 },
    { 1, 0, 0, 0, 0, 0, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 2, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 2, 4, 2, 4, 4, 2 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 2, 2, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1, 1, 1, 1, 1, 0, 0 },
    { 1, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 1, 0, 0, 0, 0, 0, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
    { 1, 1, 1, 1, 1, 1, 1 },
};

/* Tells whether a win today would give the team its first round series. */
s32 Season_IsFirstRoundClinch(s32 arg0) {
    s32 kind;
    s32 id;
    u32 i;
    u32 j;
    s32 k;
    Season_GetYearIndex();
    kind = 0xFF;
    for (j = 0; j <= 3; j++) {
        for (i = 0; i < 2; i++) {
            if (arg0 == Postseason_GetSeriesTeam((void *)j, i)) {
                kind = Postseason_GetTeamWinsNow(arg0, j);
                break;
            }
        }
    }
    if (kind == 0xFF) {
        return 0;
    }
    id = ((s32 (*)(void))Season_GetToday)();
    {
        s32 tbl[3] = {2, 3, 4};
        for (k = 0; k < 3; k++) {
            if (Season_IsEventDay(Season_GetCalendar(), tbl[k], id) != 0) {
                if (kind == 2) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}

/* Tells whether a win today would give the team the league championship. */
s32 Season_IsChampionshipClinch(s32 arg0) {
    s32 kind;
    s32 id;
    u32 i;
    u32 j;
    s32 k;
    Season_GetYearIndex();
    kind = 0xFF;
    for (j = 4; j <= 5; j++) {
        for (i = 0; i < 2; i++) {
            if (arg0 == Postseason_GetSeriesTeam((void *)j, i)) {
                kind = Postseason_GetTeamWinsNow(arg0, j);
                break;
            }
        }
    }
    if (kind == 0xFF) {
        return 0;
    }
    id = ((s32 (*)(void))Season_GetToday)();
    {
        s32 tbl[4] = {8, 9, 10, 11};
        for (k = 0; k < 4; k++) {
            if (Season_IsEventDay(Season_GetCalendar(), tbl[k], id) != 0) {
                if (kind == 3) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}

extern s32 Postseason_GetTeamWinsNow(s32, s32);
extern s32 Season_IsEventDay(void *, s32, s32);
/* Tells whether a win today would give the team the World Series. */
s32 Season_IsWorldSeriesClinch(s32 arg0) {
    s32 id;
    s32 i;
    s32 kind;
    kind = Postseason_GetTeamWinsNow(arg0, 6);
    if (kind == 0xFF) {
        return 0;
    }
    id = ((s32 (*)(void))Season_GetToday)();
    {
        s32 tbl[4] = {0xF, 0x10, 0x11, 0x12};
        for (i = 0; i < 4; i++) {
            if (Season_IsEventDay(Season_GetCalendar(), tbl[i], id) != 0) {
                if (kind == 3) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}

/* Gives the rival of the user's team today. */
s32 Season_GetTodaysRival(void) {
    s32 a;
    s32 b;
    void *p = (void *)Season_GetUserTeam();
    s32 id = ((s32 (*)(void))Season_GetToday)();
    Schedule_FindScheduledRival(id, p, &a, &b);
    return a;
}

s32 fn_1_5FEEF0(s32 arg0) {
    return Season_GetClubOrder(arg0);
}

/* Tells which place a club has in the list of the thirty by leagues and divisions. */
s32 Season_GetClubOrder(s32 arg0) {
    s32 idx = 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 j;
        for (j = 0; j < 3; j++) {
            s32 n = Season_GetDivisionSize(i, j);
            s32 k;
            for (k = 0; k < n; k++, idx++) {
                s32 v = Season_GetDivisionClubs(i, j)[k];
                if (v != arg0) continue;
                return idx;
            }
        }
    }
    return idx;
}

/* Tells which place, from 1, a club has in the original list of its division. */
s32 Season_GetClubPlaceInDivision(s32 arg0) {
    s32 idx;
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    i = 0;
    for (; i < 2; i++) {
        j = 0;
        for (; j < 3; j++) {
            n = Season_GetDivisionSize(i, j);
            idx = 0;
            for (k = 0; k < n; k++) {
                s32 v;
                idx++;
                v = Season_GetDivisionClubs(i, j)[k];
                if (v != arg0) continue;
                return idx;
            }
        }
    }
    return idx;
}

#pragma use_lmw_stmw on
/* Finds the original league and division of a club. */
void Season_FindClubDivision(void *arg0, s32 *a, s32 *b) {
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 j;
        for (j = 0; j < 3; j++) {
            s32 n = Season_GetDivisionSize(i, j);
            s32 k;
            for (k = 0; k < n; k++) {
                if ((s32)arg0 == Season_GetDivisionClubs(i, j)[k]) {
                    *a = i;
                    *b = j;
                    return;
                }
            }
        }
    }
    *a = 2;
    *b = 3;
}
#pragma use_lmw_stmw reset
/* Tells how many clubs the original division of a club has. */
s32 Season_CountClubsInDivision(void *arg0) {
    s32 spC = 2;
    s32 sp8 = 3;
    Season_FindClubDivision(arg0, &spC, &sp8);
    return Season_GetDivisionSize(spC, sp8);
}

/* Tells how many clubs a league has originally. */
s32 Season_CountLeagueClubs(s32 arg0) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < 3; i++) {
        sum += Season_GetDivisionSize(arg0, i);
    }
    return sum;
}

extern const s32 lbl_1_rodata_3E1D0[];
extern s32 *lbl_1_data_1544A0[];
s32 Team_IsClub(void);
s32 *Season_GetDivisionClubs(s32 a, s32 b);
void Season_FindClubDivision(void *arg0, s32 *a, s32 *b);
/* Tells how many clubs a division has originally. */
s32 Season_GetDivisionSize(s32 a, s32 b) {
    return lbl_1_rodata_3E1D0[a * 3 + b];
}

/* Gives the list of clubs of an original division. */
s32 *Season_GetDivisionClubs(s32 a, s32 b) {
    return lbl_1_data_1544A0[a * 3 + b];
}

#pragma use_lmw_stmw on
/* Writes the thirty clubs in order of league and division. */
void Season_ListClubs(s32 *arg0) {
    s32 idx = 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 j;
        for (j = 0; j < 3; j++) {
            s32 n = Season_GetDivisionSize(i, j);
            s32 k;
            for (k = 0; k < n; k++) {
                arg0[idx++] = Season_GetDivisionClubs(i, j)[k];
            }
        }
    }
}

/* Writes the clubs of a league in order of division. */
void Season_ListLeagueClubs(s32 arg0, s32 *arg1) {
    s32 idx = 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (arg0 == i) {
            s32 j;
            for (j = 0; j < 3; j++) {
                s32 n = Season_GetDivisionSize(i, j);
                s32 k;
                for (k = 0; k < n; k++) {
                    arg1[idx++] = Season_GetDivisionClubs(arg0, j)[k];
                }
            }
        }
    }
}

/* Tells the original league of a club, or none. */
s32 Season_GetClubLeague(s32 arg0) {
    s32 j;
    if (Team_IsClub() == 0) {
        return 2;
    }
    for (j = 0; j < 3; j++) {
        s32 n = Season_GetDivisionSize(0, j);
        s32 k;
        for (k = 0; k < n; k++) {
            if (arg0 == Season_GetDivisionClubs(0, j)[k]) {
                return 0;
            }
        }
    }
    return 1;
}

#pragma use_lmw_stmw reset
extern const s32 lbl_1_rodata_3E1E8[];
u8 *fn_1_5FF3A0(void) {
    extern const s32 lbl_1_rodata_3E1E8[];
    return ((u8 *)lbl_1_rodata_3E1E8);
}

extern const s32 lbl_1_rodata_3E268[];
u8 *fn_1_5FF3AC(void) {
    extern const s32 lbl_1_rodata_3E268[];
    return ((u8 *)lbl_1_rodata_3E268);
}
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
/* Sends each club to its spring camp, Arizona or Florida; expansion teams fill what is left of the first. */
void SpringCamp_PlaceTeams(void) {
    s32 first = lbl_1_rodata_3E360.v[0];
    s32 second = lbl_1_rodata_3E360.v[1];
    s32 count = 0;
    s32 i;
    s32 j;

    for (i = 0; i < 30; i++) {
        if (Season_IsArrangePlace(i) == 0) {
            for (j = 0; j < first; j++) {
                if (lbl_1_rodata_3E2E8.v[j] == ((s32 (*)(s32))Season_GetClubId)(i)) {
                    SpringCamp_SetSite(Season_GetPlaceRecord(i), 2);
                    count++;
                    break;
                }
            }
            for (j = 0; j < second; j++) {
                if (lbl_1_rodata_3E318.v[j] == ((s32 (*)(s32))Season_GetClubId)(i)) {
                    SpringCamp_SetSite(Season_GetPlaceRecord(i), 3);
                    break;
                }
            }
        }
    }
    for (j = 0; j < 30; j++) {
        if (Season_IsArrangePlace(j)) {
            if (count < first) {
                SpringCamp_SetSite(Season_GetPlaceRecord(j), 2);
            } else {
                SpringCamp_SetSite(Season_GetPlaceRecord(j), 3);
            }
        }
    }
}
#pragma opt_lifetimes reset

/* Writes which spring camp a team uses. */
void SpringCamp_SetSite(void *arg0, int arg1) { ((struct { u8 pad[0x38]; u32 top : 3; u32 rest : 29; } *)arg0)->top = arg1; }

void* Season_GetState(void);
extern void* gSeasonState[];
/* Gives the state of the season: date, year and marks. */
void* Season_GetState(void) { return gSeasonState[0]; }

void Season_SetOpened(u8 arg0) { ((struct { u8 pad[0xE]; u8 b : 1; u8 lo : 7; } *)gSeasonState[0])->b = arg0; }

u8 Season_IsOpened(void) { return ((struct { u8 pad[0xE]; u8 b : 1; u8 lo : 7; } *)gSeasonState[0])->b; }

void Season_SetDate(s16 arg0) { ((s16 **)gSeasonState)[0][3] = arg0; ((s16 **)gSeasonState)[0][2] = arg0; }

/* Sets the number of the season. */
void Season_SetYearIndex(s8 arg0) { ((u8 *)gSeasonState[0])[8] = arg0; }

/* Goes on to the next year. */
void Season_AdvanceYear(void) { ((u8 *)gSeasonState[0])[8] += 1; }

/* Tells which season of the game it is; the first is 0. */
s32 Season_GetYearIndex(void) { return ((s8 *)gSeasonState[0])[8]; }

int Season_IsYearIndex(s32 arg0) { return arg0 == (s8)((u8 *)gSeasonState[0])[8]; }

/* Tells the year with two digits. */
s32 Season_GetShortYear(void) { return (s8)((u8 *)gSeasonState[0])[8] + 8; }

/* Changes today's date. */
void Season_SetToday(s16 arg0) { *(s16 *)((u8 *)gSeasonState[0] + 4) = arg0; }

/* Tells today's date as a day of the year. */
u16 Season_GetToday(void) { return *(u16 *)((u8 *)gSeasonState[0] + 4); }

/* Notes how many playoff matches there are today. */
void Postseason_SetGamesToday(s8 arg0) { ((u8 *)gSeasonState[0])[9] = arg0; }

/* Tells how many playoff matches there are today. */
u8 Postseason_GetGamesToday(void) { return ((u8 *)gSeasonState[0])[9]; }

/* Notes which game of the day the user plays. */
void Season_SetTodaysGameSlot(s8 arg0) { ((u8 *)gSeasonState[0])[0xA] = arg0; }

s32 Season_GetTodaysGameSlot(void) { return ((u8 *)gSeasonState[0])[0xA]; }

void fn_1_5FF624(void *arg0) { *(void **)gSeasonState[0] = arg0; }

void *fn_1_5FF634(void) { return *(void **)gSeasonState[0]; }

/* Tells whether the user's magic number was lit yesterday. */
u8 Season_WasMagicNumberLit(void) { return ((u8 *)gSeasonState[0])[0xD] & 1; }

/* Notes whether the user's magic number is lit. */
void Season_SetMagicNumberLit(u8 arg0) { ((struct { u8 pad[0xD]; u8 hi : 7; u8 b : 1; } *)gSeasonState[0])->b = arg0; }

/* Tells how many times the user's magic number has lit this year. */
u8 Season_GetMagicTimes(void) { return ((u8 *)gSeasonState[0])[0xB]; }

/* Notes how many times the user's magic number has lit. */
void Season_SetMagicTimes(s8 arg0) { ((u8 *)gSeasonState[0])[0xB] = arg0; }

typedef struct { void *pad[7]; void (*vf1C)(void *); } V5FF6E0;
#pragma cplusplus on
class C5FF6E0 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
};
#pragma cplusplus reset

/* Gives the date of the first interleague game. */
u8 Season_GetInterleagueDay(void) { return ((u8 *)gSeasonState[0])[0xC]; }

void Season_SetInterleagueDay(s8 arg0) { ((u8 *)gSeasonState[0])[0xC] = arg0; }

/* Notes the city where the user's team is. */
void Travel_SetPlace(void *arg0) { ((struct { u8 pad[0xC]; u32 a : 8; u32 f : 7; u32 b : 17; } *)gSeasonState[0])->f = (u32)arg0; }

/* Gives the city where the user's team is. */
s32 Travel_GetPlace(void) { return ((struct { u8 pad[0xC]; u32 a : 8; s32 f : 7; u32 b : 17; } *)gSeasonState[0])->f; }

extern ScreenCallback lbl_1_data_154930[];
extern void fn_1_46A96C(void *);
#pragma cplusplus on
#pragma cplusplus on
/* Makes the maker of invented players, one only. */
extern "C" void *PlayerGenerator_New(void *arg0, u8 arg1) {
    if (lbl_1_bss_20750[0] != 0) {
        return lbl_1_bss_20750[0];
    }
    C5FF6E0 *p = (C5FF6E0 *)Memory_New(0x4BC);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = &(*(void * *)lbl_1_data_154930);
        ((u8 *)p)[0x35] = arg1;
        ((u8 *)p)[0x36] = 0;
        *(s32 *)((u8 *)p + 0x38) = 0;
        __construct_array((u8 *)p + 0x3C, (void *)fn_1_46A96C, (void *)fn_1_46A9A8, 0x120, 4);
    }
    lbl_1_bss_20750[0] = p;
    if (p != 0) {
        p->vf1C();
        Task_Start(lbl_1_bss_20750[0], arg0, -1);
    }
    return lbl_1_bss_20750[0];
}
#pragma cplusplus reset
#pragma cplusplus reset
extern void Task_Kill(void *);
void PlayerGenerator_Free(void);
/* Throws away the maker of invented players. */
void PlayerGenerator_Free(void) {
    if (lbl_1_bss_20750[0] != 0) {
        Task_Kill(lbl_1_bss_20750[0]);
    }
    lbl_1_bss_20750[0] = 0;
}

/* Puts away the maker of invented players and its lists of names. */
void *PlayerGenerator_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_20750[0] = 0;
        __destroy_arr((u8 *)arg0 + 0x3C, fn_1_46A9A8, 0x120, 4);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void* PlayerGenerator_Get(void);
extern void* lbl_1_bss_20750[];
/* Gives the maker of invented players. */
void* PlayerGenerator_Get(void) { return lbl_1_bss_20750[0]; }

/* Asks for the pool of names of the maker of invented players. */
void PlayerGenerator_LoadNames(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x38) == 0 && arg0[0x35] != 0) {
        *(void **)(arg0 + 0x38) = NamePool_New(arg0);
    }
}

/* Waits for the pool of names to be ready. */
void PlayerGenerator_WaitNames(u8 *arg0) {
    if (arg0[0x35] == 0) {
        arg0[0x36] = 1;
    }
    if (arg0[0x36] == 0) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x38) + 0x38) == 2) {
            arg0[0x36] = 1;
        }
    }
}

void fn_1_5FF90C(void) {
}
#pragma cplusplus on
extern "C" void PlayerGenerator_FillPlayer(void *, const S5FFB48 *, void *);
extern "C" void PlayerGenerator_FillNewPlayer(void *, const S5FFB48 *, void *);
extern "C" s32 NamePool_CountNames(s32, s32);
extern "C" u32 lbl_1_data_13AE50[];
/* chooses for every entry given; four lists of numbers are emptied, filled for the choice and emptied again */
extern "C" void PlayerGenerator_MakePlayers(void *arg0, u8 *arg1, u8 *arg2, u32 count, s32 simple) {
    u8 *b2;
    u32 i;
    u32 j;
    u8 *b;
    u8 *list;
    u32 i3;
    u32 i1;
    u32 i2;
    u32 n;
    if (simple != 0) {
        if (((u8 *)arg0)[0x36] != 0) {
            for (i1 = 0; i1 < count; i1++) {
                PlayerGenerator_FillPlayer(arg0, (S5FFB48 *)(arg1 + i1 * 0x10), arg2 + i1 * 0xB0);
            }
        }
    } else if (((u8 *)arg0)[0x36] != 0) {
        u8 *list2;
        b = (u8 *)arg0;
        list = (u8 *)arg0 + 0x3c;
        for (i = 0; i < 4; i++) {
            V5F875C *p;
            *(s32 *)(*(u8 **)(b + 0x54) + 4) = 0;
            *(s32 *)(b + 0x54) = 0;
            p = *(V5F875C **)(b + 0x50);
            if (p != 0) {
                p->vf08(1);
            }
            *(void **)(b + 0x54) = list + 0x10;
            *(void **)(b + 0x50) = list + 0x10;
            *(s32 *)(b + 0x40) = 0;
            *(s32 *)(b + 0x44) = 1;
            *(s32 *)(b + 0x48) = 0;
            n = NamePool_CountNames(*(s32 *)((u8 *)arg0 + 0x38), i);
            for (j = 0; j < n; j++) {
                *(s32 *)(*(u8 **)(b + 0x54) + *(s32 *)(b + 0x48) * 4 + 0xc) = j;
                *(s32 *)(b + 0x40) += 1;
                *(s32 *)(b + 0x48) += 1;
                if (*(s32 *)(b + 0x48) >= 0x40) {
                    u32 *node = (u32 *)Memory_NewInHeap(0x10c, 1);
                    if (node != 0) {
                        node[0] = (u32)lbl_1_data_13AE50;
                        node[2] = (u32)node;
                        node[1] = (u32)node;
                    }
                    if (node != 0) {
                        node[2] = *(u32 *)(b + 0x54);
                        node[1] = (u32)(list + 0x10);
                        *(u32 *)(*(u8 **)(b + 0x54) + 4) = (u32)node;
                        *(u32 *)(b + 0x54) = (u32)node;
                        *(s32 *)(b + 0x44) += 1;
                        *(s32 *)(b + 0x48) = 0;
                    }
                }
            }
            b += 0x120;
            list += 0x120;
        }
        for (i2 = 0; i2 < count; i2++) {
            PlayerGenerator_FillNewPlayer(arg0, (S5FFB48 *)(arg1 + i2 * 0x10), arg2 + i2 * 0xB0);
        }
        b2 = (u8 *)arg0; list2 = b2 + 0x3c;
        for (i3 = 0; i3 < 4; i3++) {
            V5F875C *p2;
            *(s32 *)(*(u8 **)(b2 + 0x54) + 4) = 0;
            *(s32 *)(b2 + 0x54) = 0;
            p2 = *(V5F875C **)(b2 + 0x50);
            if (p2 != 0) {
                p2->vf08(1);
            }
            *(void **)(b2 + 0x54) = list2 + 0x10;
            *(void **)(b2 + 0x50) = list2 + 0x10;
            *(s32 *)(b2 + 0x40) = 0;
            *(s32 *)(b2 + 0x44) = 1;
            *(s32 *)(b2 + 0x48) = 0;
            b2 += 0x120;
            list2 += 0x120;
        }
    }
}
#pragma cplusplus reset

extern s32 Random_GetRange(s32, s32);
extern void PlayerGenerator_FillPlayer(void *, const S5FFB48 *, void *);
extern void PlayerGenerator_FillNewPlayer(void *, const S5FFB48 *, void *);
/* Makes up a player: name, looks, abilities and age, with what is asked or at random. */
void PlayerGenerator_CreatePlayer(void *arg0, S5FFB48 *arg1, void *arg2, s32 arg3) {
    S5FFB48 s;
    if (arg1 == 0) {
        s.a = 0x2c;
        s.b = Random_GetRange(0, 0xc);
        s.c = Random_GetRange(0, 5);
        s.d = Random_GetRange(1, 0xb);
        s.e = Random_GetRange(0, 3);
        s.f = 0;
    } else {
        memcpy(&s, arg1, 0x10);
    }
    if (arg3 != 0) {
        PlayerGenerator_FillPlayer(arg0, &s, arg2);
    } else {
        PlayerGenerator_FillNewPlayer(arg0, &s, arg2);
    }
}

#pragma dont_inline off
#pragma cplusplus on
#pragma pool_data off
#pragma function_align 4
typedef struct P5FFC1C {
    u8 pad0[0x32]; u16 h32; u8 pad34[0x18];
    u32 a0 : 16; u32 a16 : 3; u32 a19 : 6; u32 a25 : 7;
    u32 b0 : 4; u32 b4 : 1; u32 b5 : 8; u32 b13 : 19;
    u8 pad54[8];
    u32 pad5C : 22; u32 pos : 4; u32 pad5C_6 : 6;
    u8 pad60[0x2C];
    u32 c0 : 14; u32 c14 : 5; u32 c19 : 13;
    s32 x90;
} P5FFC1C;
struct X8c5FFC1C { u8 d[0x14]; }; struct X70_5FFC1C { u8 d[0x1c]; }; struct X8_5FFC1C { s32 v; };
struct C5FFC1C {
    u8 pad[0x38]; s32 x38;
    void PlayerGenerator_TryClutch(P5FFC1C *);
    void PlayerGenerator_TryVersusLefty(P5FFC1C *);
    void PlayerGenerator_TryInjury(P5FFC1C *);
    void PlayerGenerator_TryStealing(P5FFC1C *);
    void PlayerGenerator_TryBaseRunning(P5FFC1C *);
    void PlayerGenerator_TryThrowing(P5FFC1C *);
    void PlayerGenerator_TryConsistency(P5FFC1C *);
    void PlayerGenerator_TryPitcherConsistency(P5FFC1C *);
    void PlayerGenerator_TryPinchPitching(P5FFC1C *);
    void PlayerGenerator_TryVersusLeftyBatter(P5FFC1C *);
    void PlayerGenerator_TryPoorSetPosition(P5FFC1C *);
    void PlayerGenerator_TryAfterHit(P5FFC1C *);
    void PlayerGenerator_TryFastballLife(P5FFC1C *);
    void PlayerGenerator_TryBreakingSpin(P5FFC1C *);
    void PlayerGenerator_TryQuickRelease(P5FFC1C *);
    void PlayerGenerator_TryRecovery(P5FFC1C *);
    void PlayerGenerator_TryHitForAvg(P5FFC1C *);
    void PlayerGenerator_TryPowerHitter(P5FFC1C *);
    void PlayerGenerator_TrySprayHitter(P5FFC1C *);
    void PlayerGenerator_TryOppositeField(P5FFC1C *);
    void PlayerGenerator_TryHotHitter(P5FFC1C *);
    void PlayerGenerator_TryToughOut(P5FFC1C *);
    void PlayerGenerator_TryBunt(P5FFC1C *);
    void PlayerGenerator_TryInfieldHit(P5FFC1C *);
    void PlayerGenerator_TryFirstPitch(P5FFC1C *);
    void PlayerGenerator_TryTableSetter(P5FFC1C *);
    void PlayerGenerator_TryTwoStrikeWeakness(P5FFC1C *);
    void PlayerGenerator_TryBasesLoaded(P5FFC1C *);
    void PlayerGenerator_TryWalkOff(P5FFC1C *);
    void PlayerGenerator_TryRallyHitter(P5FFC1C *);
    void PlayerGenerator_TryPinchHitter(P5FFC1C *);
    void PlayerGenerator_TryHotZone(P5FFC1C *);
    void PlayerGenerator_TryHeadfirstSlide(P5FFC1C *);
    void PlayerGenerator_TryIntimidatingHitter(P5FFC1C *);
    void PlayerGenerator_TryLaserBeam(P5FFC1C *);
    void PlayerGenerator_TryGoldGlover(P5FFC1C *);
    void PlayerGenerator_TryBlocker(P5FFC1C *);
    void PlayerGenerator_TryCatcherSkill(P5FFC1C *);
    void PlayerGenerator_TrySpiderCatch(P5FFC1C *);
    void PlayerGenerator_TryGyroball(P5FFC1C *);
    void PlayerGenerator_TryHeavyBall(P5FFC1C *);
    void PlayerGenerator_TrySafePitch(P5FFC1C *);
    void PlayerGenerator_TryPoorCloser(P5FFC1C *);
    void PlayerGenerator_TryWild(P5FFC1C *);
    void PlayerGenerator_TryStrongFinisher(P5FFC1C *);
    void PlayerGenerator_TrySlowStarter(P5FFC1C *);
    void PlayerGenerator_TryDrK(P5FFC1C *);
    void PlayerGenerator_TryPickoff(P5FFC1C *);
    void PlayerGenerator_TrySameDelivery(P5FFC1C *);
    void PlayerGenerator_TryReflexes(P5FFC1C *);
    void PlayerGenerator_TryLuck(P5FFC1C *);
    void PlayerGenerator_TryShortTemper(P5FFC1C *);
    void PlayerGenerator_TryBattler(P5FFC1C *);
    void PlayerGenerator_TryPokerFace(P5FFC1C *);
    void PlayerGenerator_TryNaturalCut(P5FFC1C *);
    void PlayerGenerator_TryIntimidatingPitcher(P5FFC1C *);
    void PlayerGenerator_TryPopular(P5FFC1C *);
    void PlayerGenerator_TryMoodMaker(P5FFC1C *);
    void PlayerGenerator_TryFirstBase(P5FFC1C *);
    void PlayerGenerator_TryTackle(P5FFC1C *);
    void PlayerGenerator_TryBreakup(P5FFC1C *);
    void PlayerGenerator_TryTrashTalk(P5FFC1C *);
    void PlayerGenerator_TryErrorProne(P5FFC1C *);
    void PlayerGenerator_TryBuntTactic(P5FFC1C *);
};
extern "C" {
void *memset(void *, int, unsigned long);
u32 Random_GetBelow(s32);
s32 NamePool_PickByCountry(s32, s32);
s32 NamePool_CountForCountry(s32, s32);
void NamePool_GetName(s32, s32, u32, void *, void *, void *);
void PackedPlayer_SetSavedName(P5FFC1C *, void *);
void PackedPlayer_SetLastName(P5FFC1C *, void *);
void PlayerGenerator_SetPosition(void *, const u8 *, PlayerPos5C *);
void Draft_RollProfile(void *, P600B4C *, s32);
void PlayerGenerator_RollBatting(s32, const A601204 *, B601204 *);
void Draft_RollPitchingAbilities(void *, const A601448 *, P601448 *);
}
typedef void (C5FFC1C::*M5FFC1C)(P5FFC1C *);
struct Forms5FFC1C { M5FFC1C call[64]; };
typedef struct { s32 v[6]; } T530_5FFC1C;
extern T530_5FFC1C lbl_1_data_154530;
typedef struct { s32 v[20]; } T548_5FFC1C;
extern T548_5FFC1C lbl_1_data_154548;
typedef struct { s32 v[26]; } T598_5FFC1C;
extern T598_5FFC1C lbl_1_data_154598;
typedef struct { s32 v[3]; } T600_5FFC1C;
extern T600_5FFC1C lbl_1_data_154600;
typedef struct { s32 v[5]; } T60C_5FFC1C;
extern T60C_5FFC1C lbl_1_data_15460C;
typedef struct { s32 v[4]; } T620_5FFC1C;
extern T620_5FFC1C lbl_1_data_154620;
/* every change of form, by number */
extern void *lbl_1_data_154630[];
/* a form that any player can have */
static inline void AnyForm5FFC1C(C5FFC1C *self, P5FFC1C *p) {
    T530_5FFC1C list = lbl_1_data_154530;
    s32 form = list.v[Random_GetBelow(6)];
    Forms5FFC1C forms = (*(Forms5FFC1C *)lbl_1_data_154630);
    (self->*forms.call[form])(p);
}
/* a form of the batters */
static inline void BatterForm5FFC1C(C5FFC1C *self, P5FFC1C *p) {
    T548_5FFC1C list = lbl_1_data_154548;
    s32 form = list.v[Random_GetBelow(20)];
    Forms5FFC1C forms = (*(Forms5FFC1C *)lbl_1_data_154630);
    (self->*forms.call[form])(p);
}
/* a form of the pitchers */
static inline void PitcherForm5FFC1C(C5FFC1C *self, P5FFC1C *p) {
    T598_5FFC1C list = lbl_1_data_154598;
    s32 form = list.v[Random_GetBelow(26)];
    Forms5FFC1C forms = (*(Forms5FFC1C *)lbl_1_data_154630);
    (self->*forms.call[form])(p);
}
/* a form of the position: catcher, infield, outfield */
static inline void PositionForm5FFC1C(C5FFC1C *self, P5FFC1C *p) {
    switch ((s32)p->pos) {
    case 2: {
        T600_5FFC1C list = lbl_1_data_154600;
        s32 form = list.v[Random_GetBelow(3)];
        Forms5FFC1C forms = (*(Forms5FFC1C *)lbl_1_data_154630);
        (self->*forms.call[form])(p);
        break;
    }
    case 3: case 4: case 5: case 6: {
        T60C_5FFC1C list = lbl_1_data_15460C;
        s32 form = list.v[Random_GetBelow(5)];
        Forms5FFC1C forms = (*(Forms5FFC1C *)lbl_1_data_154630);
        (self->*forms.call[form])(p);
        break;
    }
    case 7: case 8: case 9: {
        T620_5FFC1C list = lbl_1_data_154620;
        s32 form = list.v[Random_GetBelow(4)];
        Forms5FFC1C forms = (*(Forms5FFC1C *)lbl_1_data_154630);
        (self->*forms.call[form])(p);
        break;
    }
    }
}
#define ME ((C5FFC1C *)self_)
/* Writes a whole made-up player: name by nationality, position, profile, abilities and special abilities. */
extern "C" void PlayerGenerator_FillPlayer(void *self_, const S5FFB48 *a, void *p_) {
    s32 h;

    X8_5FFC1C x8;
    X8c5FFC1C x8c;
    u32 i;
    P5FFC1C *p;
    X70_5FFC1C x70;
    p = (P5FFC1C *)p_;
    if (a->g != 0) {
        memset(p, 0, 0xB0);
    }
    {
        p->a16 = 3;
        p->a19 = 1;
        p->a25 = 0;
        p->b0 = 6;
        p->b5 = a->a;
        h = NamePool_PickByCountry(ME->x38, a->b);
        p->c14 = a->b;
        memset(&x8c, 0, sizeof(x8c));
        memset(&x70, 0, sizeof(x70));
        NamePool_GetName(ME->x38, h, Random_GetBelow(NamePool_CountForCountry(ME->x38, a->b)), &x8c, &x70, &x8);
        p->x90 = x8.v;
        PackedPlayer_SetSavedName(p, &x8c);
        PackedPlayer_SetLastName(p, &x70);
        p->h32 = 0xFFFF;
        PlayerGenerator_SetPosition(ME, (const u8 *)a, (PlayerPos5C *)p);
        Draft_RollProfile(ME, (P600B4C *)p, a->b);
        PlayerGenerator_RollBatting((s32)ME, (const A601204 *)a, (B601204 *)p);
        Draft_RollPitchingAbilities(ME, (const A601448 *)a, (P601448 *)p);
    }
    for (i = 0; i < a->f; i++) {
        if (p->pos == 1) {
            switch (Random_GetBelow(2)) {
            case 0: PitcherForm5FFC1C(ME, p); break;
            case 1: AnyForm5FFC1C(ME, p); break;
            }
        } else {
            switch (Random_GetBelow(3)) {
            case 0: PositionForm5FFC1C(ME, p); break;
            case 1: AnyForm5FFC1C(ME, p); break;
            case 2: BatterForm5FFC1C(ME, p); break;
            }
        }
    }
}
#pragma cplusplus reset
#pragma pool_data reset
#pragma cplusplus on
#pragma pool_data off
#pragma function_align 4
struct N600198 {
    virtual ~N600198();
    N600198 *next;
    N600198 *prev;
    s32 d[64];
};
struct L600198 {
    s32 x0; s32 size; s32 nodes; s32 last; N600198 head;
    u8 pad[4];
    inline void swap(u32 i, u32 j) { s32 v = at(i); at(i) = at(j); at(j) = v; }
    inline s32 &at(u32 n) {
        u32 i = n;
        u32 q = i / 64;
        L600198 *self = this;
        N600198 *const &hd = &self->head;
        N600198 *x = hd;
        u32 r = i % 64;
        for (u32 k = 0; k < q; k++) x = x->next;
        return x->d[r];
    }
};
struct Pools600198 {
    u8 pad[0x3C];
    L600198 lists[10];
    inline s32 read(s32 h, u32 i) {
        L600198 *self = &lists[h];
        u32 q = i / 64;
        u32 r = i % 64;
        u32 k = 0;
        N600198 *const &hd = &self->head;
        N600198 *x = hd;
        for (; k < q; k++) x = x->next;
        return x->d[r];
    }
    inline void pop(s32 h, L600198 &list) {
        list.size--;
        list.last--;
        if (list.last < 0) {
            N600198 *t = list.head.prev;
            if (t != &list.head) {
                t->prev->next = t->next;
                t->next->prev = t->prev;
                t->prev = 0;
                t->next = 0;
                delete t;
                ((Pools600198 *)this)->lists[h].nodes--;
                list.last = 0x3F;
            }
        }
    }
};
/* The same as PlayerGenerator_FillPlayer without repeating a name already given. */
extern "C" void PlayerGenerator_FillNewPlayer(void *self_, const S5FFB48 *a, void *p_) {
    X8c5FFC1C x8c;
    s32 h;
    u32 i;
    P5FFC1C *p;
    X8_5FFC1C x8;
    X70_5FFC1C x70;
    p = (P5FFC1C *)p_;
    if (a->g != 0) {
        memset(p, 0, 0xB0);
    }
    {
        p->a16 = 3;
        p->a19 = 1;
        p->a25 = 0;
        p->b0 = 6;
        p->b5 = a->a;
        h = NamePool_PickByCountry(((C5FFC1C *)self_)->x38, a->b);
        p->c14 = a->b;
        if (*((u8 *)((C5FFC1C *)self_) + 0x35) != 0) {
            memset(&x8c, 0, sizeof(x8c));
            memset(&x70, 0, sizeof(x70));

            L600198 *list = &((L600198 *)((u8 *)self_ + 0x3C))[h];
            u32 r = Random_GetBelow(list->size);
            NamePool_GetName(((C5FFC1C *)self_)->x38, h, ((Pools600198 *)self_)->read(h, r), &x8c, &x70, &x8);
            ((Pools600198 *)self_)->lists[h].swap(r, list->size - 1);
            ((Pools600198 *)self_)->pop(h, ((Pools600198 *)self_)->lists[h]);
            p->x90 = x8.v;
            PackedPlayer_SetSavedName(p, &x8c);
            PackedPlayer_SetLastName(p, &x70);
            p->h32 = 0xFFFF;
        }
        PlayerGenerator_SetPosition(((C5FFC1C *)self_), (const u8 *)a, (PlayerPos5C *)p);
        Draft_RollProfile(((C5FFC1C *)self_), (P600B4C *)p, a->b);
        PlayerGenerator_RollBatting((s32)((C5FFC1C *)self_), (const A601204 *)a, (B601204 *)p);
        Draft_RollPitchingAbilities(self_, (const A601448 *)a, (P601448 *)p);
    }
    for (i = 0; i < a->f; i++) {
        if (p->pos == 1) {
            switch (Random_GetBelow(2)) {
            case 0: PitcherForm5FFC1C((C5FFC1C *)self_, p); break;
            case 1: AnyForm5FFC1C((C5FFC1C *)self_, p); break;
            }
        } else {
            switch (Random_GetBelow(3)) {
            case 0: PositionForm5FFC1C((C5FFC1C *)self_, p); break;
            case 1: AnyForm5FFC1C((C5FFC1C *)self_, p); break;
            case 2: BatterForm5FFC1C((C5FFC1C *)self_, p); break;
            }
        }
    }
}
#pragma cplusplus reset
#pragma pool_data reset
#pragma function_align reset

/* Gives a made-up player his position, how well he plays the others and, if he pitches, his role. */
void PlayerGenerator_SetPosition(void *arg0, const u8 *arg1, PlayerPos5C *player) {
    u32 pos = arg1[0xC];
    u32 i;
    if (pos >= 10) {
        pos = 1;
    }
    for (i = 1; i <= 9; i++) {
        PackedPlayer_SetAptitude(player, i, gMadeUpPositions[pos][i]);
    }
    SetPlayerPos(player, pos);
    PackedPlayer_SetRoleAptitude(player, 0, 0);
    PackedPlayer_SetRoleAptitude(player, 1, 0);
    PackedPlayer_SetRoleAptitude(player, 2, 0);
    if (pos == 1) {
        switch (arg1[0xD]) {
        case 0:
            PackedPlayer_SetRoleAptitude(player, 0, 7);
            break;
        case 1:
            PackedPlayer_SetRoleAptitude(player, 1, 7);
            break;
        case 2:
            PackedPlayer_SetRoleAptitude(player, 2, 7);
            break;
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
struct B601204 {
    u8 p0[0x5C];
    u32 p5c : 22; u32 idx : 4; u32 p5d : 6;
    u8 p60[8];
    u32 a68 : 20; u32 g : 3; u32 f : 4; u32 r68 : 5;
    u32 h : 8; u32 i : 4; u32 j : 4; u32 k : 4; u32 l : 4; u32 m : 8;
    u8 p70[4];
    u32 a74 : 7; u32 t : 3; u32 r74 : 22;
    u8 p78[8];
    u32 a80 : 14; u32 n : 3; u32 b80 : 3; u32 w : 11; u32 r80 : 1;
};
struct A601204 { u8 p0[8]; s32 v; };
extern s32 Random_GetRange(s32, s32);
extern u8 Draft_CalcPotential(s32 arg0, s32 arg1, s32 arg2);
extern const u8 gMadeUpAbilities[];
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
struct P600B4C {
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
};
typedef struct { s32 a, b, c, d, e; } R600B4C;
extern R600B4C lbl_1_data_1544B8[6] ;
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
const s32 lbl_1_rodata_3E150[5] = { 2, 3, 5, 1, 4 };
const s32 lbl_1_rodata_3E164[5] = { 7, 8, 10, 6, 9 };
const s32 lbl_1_rodata_3E178[4] = { 11, 13, 12, 14 };
const s32 lbl_1_rodata_3E188[6] = { 18, 17, 15, 19, 16, 0 };
const s32 lbl_1_rodata_3E1A0[6] = { 20, 23, 25, 22, 21, 24 };
const s32 lbl_1_rodata_3E1B8[6] = { 26, 27, 29, 28, 30, 0 };
const s32 lbl_1_rodata_3E1D0[6] = { 5, 5, 4, 5, 6, 5 };
const s32 lbl_1_rodata_3E1E8[32] = {
    4, 24, 9, 1, 30, 16, 6, 21, 22, 19, 14, 12, 25, 10, 28, 5, 23, 15, 20, 8, 13, 17, 29, 18, 27, 26, 3, 11, 7, 2,
    146, 146
};
const s32 lbl_1_rodata_3E268[32] = {
    65, 66, 4, 24, 9, 1, 30, 16, 6, 21, 22, 19, 14, 12, 25, 10, 28, 5, 23, 15, 20, 8, 13, 17, 29, 18, 27, 26, 3, 11,
    7, 2
};
const A5FF3B8 lbl_1_rodata_3E2E8 = { { 26, 6, 27, 12, 11, 23, 20, 14, 9, 30, 13, 29 } };
const B5FF3B8 lbl_1_rodata_3E318 = { { 4, 24, 1, 19, 16, 7, 15, 21, 22, 25, 18, 2, 5, 28, 8, 10, 17, 3 } };
const N5FF3B8 lbl_1_rodata_3E360 = { { 12, 18 } };

/* Rolls who a prospect is: uniform number, bat, glove, accessories, stance and age. */
void Draft_RollProfile(void *arg0, P600B4C *p, s32 kind) {
    s32 r;
    s32 t;
    s32 n;
    s32 i;
    s32 v;

    u32 year;
    s32 acc;
    s32 hand;

    if (kind == 0x18) {
        kind = Random_GetBelow(0x18);
        if (kind == 5) {
            kind = 3;
        }
    }
    p->m14 = kind;
    r = Random_GetBelow(0x64);
    n = 0;
    for (t = r; t != 0; t /= 10) {
        n++;
    }
    p->num = r | (n << 10);
    v = Random_GetBelow(0x64);
    if (v < 0x19) {
        p->f16 = min_600B4C((u8)Random_GetBelow(0), 0xC);
    } else if (v < 0x32) {
        p->f16 = min_600B4C((u8)Random_GetBelow(2), 0xC);
    } else {
        p->f16 = min_600B4C((u8)Random_GetBelow(7), 0xC);
    }
    v = Random_GetBelow(0x64);
    if (v < 0x19) {
        p->f20 = 4;
    } else if (v < 0x32) {
        p->f20 = 1;
    } else {
        p->f20 = min_600B4C((u8)Random_GetBelow(6), 6);
    }
    v = Random_GetBelow(0x64);
    if (v < 0x19) {
        t = Random_GetBelow(0xB);
        p->f23 = min_600B4C((u8)t, 0xA);
        p->f27 = min_600B4C((u8)t, 0xA);
    } else if (v < 0x32) {
        p->f23 = min_600B4C((u8)Random_GetBelow(0xB), 0xA);
        p->f27 = 0;
    } else if (v < 0x4B) {
        p->f27 = min_600B4C((u8)Random_GetBelow(0xB), 0xA);
        p->f23 = 0;
    } else {
        p->f23 = 0;
        p->f27 = 0;
    }
    p->h4 = min_600B4C((u16)Random_GetBelow(0x2A), 0x74);
    p->h13 = min_600B4C((u16)Random_GetBelow(0x2F), 0x7E);
    if (p->h22 == 2) {
        p->f31 = min_600B4C((u8)Random_GetBelow(2), 2);
    } else {
        p->f31 = 0;
    }
    t = p->h22;
    if ((4 <= t && t <= 6) || t == 2) {
        p->i16 = 0;
    } else {
        p->i16 = min_600B4C((u8)Random_GetBelow(2), 2);
    }
    if ((u32)Random_GetBelow(0x64) < 0x19) {
        p->i14 = 2;
    } else {
        p->i14 = min_600B4C((u8)Random_GetBelow(2), 2);
    }
    {
        s32 w[10] = { 3, 4, 5, 6, 7, 6, 5, 4, 3, 2 };
        s32 total = 0;
        acc = 0;
        for (i = 0; i < 10; i++) {
            total += w[i];
        }
        r = Random_GetBelow(total);
        for (i = 0; i < 10; i++) {
            acc += w[i];
            if (r < acc) {
                year = Season_GetYear(Season_GetCalendar()) - 0x13 - i;
                p->j20 = min_600B4C(max_600B4C((u16)year, 0x76C), 0x7FF);
                break;
            }
        }
    }
    acc = Random_GetRange(1, 0xD);
    p->k0 = min_600B4C(max_600B4C((u16)acc, 1), 0xC);
    t = Random_GetRange(1, Season_GetDaysInMonth(Season_GetCalendar(), year, acc));
    p->k4 = min_600B4C(max_600B4C((u16)t, 1), 0x1F);
    p->k9 = 0;
    p->j13 = 1;
    ((void (*)(void *, s32))PackedPlayer_SetRunsBattedIn)(p, 0x3FF);
    ((void (*)(void *, s32))PackedPlayer_SetHomeRuns)(p, 0x3FF);
    ((void (*)(void *, s32))PackedPlayer_SetBattingAverage)(p, 0x3FF);
    ((void (*)(void *, s32))PackedPlayer_SetEarnedRunAverage)(p, 0x3FFF);
    v = Random_GetBelow(0x64);
    hand = 0;
    switch (kind) {
    case 0:
    case 1:
    case 2:
        switch (v) {
        case -0x7FFFFFFF - 1 ... 0x31:
            hand = 0;
            break;
        case 0x32 ... 0x3A:
            hand = 2;
            break;
        case 0x3B ... 0x43:
            hand = 3;
            break;
        case 0x44 ... 0x55:
            hand = 4;
            break;
        case 0x56 ... 0x5F:
            hand = 5;
            break;
        default:
            hand = 1;
            break;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        hand = 1;
        break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        if (v < 0xF) {
            hand = 0;
        } else if (v < 0x23) {
            hand = 2;
        } else if (v < 0x32) {
            hand = 3;
        } else {
            hand = v < 0x55 ? 4 : 5;
        }
        break;
    }
    {
        R600B4C rec = lbl_1_data_1544B8[(u8)hand];
        p->f0 = rec.a;
        p->f12 = min_600B4C((u8)rec.b, 0xB);
        p->g0 = min_600B4C((u32)rec.c, 0x15);
        p->g5 = min_600B4C((u32)rec.d, 0xD);
        p->g9 = min_600B4C((u32)rec.e, 0x1C);
    }
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma function_align reset

/* Rolls the batting and fielding of a made-up player by his position and grade. */
void PlayerGenerator_RollBatting(s32 self, const A601204 *a, B601204 *b) {
    s32 v = a->v;
    u32 idx = b->idx;
    s32 n = v * 2 + idx * 10;
    const u8 *x = ((const u8 (*)[7])gMadeUpAbilities)[n];
    const u8 *y = ((const u8 (*)[7])gMadeUpAbilities)[n + 1];
    b->f = Clamp601204((u8)Random_GetRange(x[0], y[0] + 1), 1, 15);
    b->h = Random_GetRange(x[1], y[1] + 1);
    b->i = Clamp601204((u8)Random_GetRange(x[2], y[2] + 1), 1, 15);
    b->j = Clamp601204((u8)Random_GetRange(x[3], y[3] + 1), 1, 15);
    b->k = Clamp601204((u8)Random_GetRange(x[4], y[4] + 1), 1, 15);
    b->g = Clamp601204((u8)Random_GetRange(x[5], y[5] + 1), 0, 3);
    b->l = Clamp601204((u8)Random_GetRange(x[6], y[6] + 1), 1, 15);
    b->n = ClampS601204((s8)(5 - a->v), 0, 8);
    b->n = ClampS601204((s8)Draft_CalcPotential(self, b->n, b->w), 0, 8);
    if (idx == 2) b->t = 2;
}
#pragma inline_depth reset
#pragma dont_inline reset
#pragma function_align 4
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma auto_inline on
#pragma use_lmw_stmw on
extern "C" u8 lbl_1_data_2870[];
extern "C" u8 lbl_1_data_2A00[];
extern "C" u8 lbl_1_data_2A0C[];
struct Node601448 { virtual void destroy(int); };
/* A block of 64 numbers in a ring. */
struct NumberBlock601448 {
    void *vtable;
    NumberBlock601448 *next;
    NumberBlock601448 *prev;
    u8 number[64];
    void init() {
        vtable = lbl_1_data_2A0C;
        prev = this;
        next = this;
    }
};
/* A list of player numbers. */
struct NumberList601448 {
    void *vtable;
    s32 count;
    s32 blocks;
    s32 lastCount;
    NumberBlock601448 ring;
    void *vtable5C;
    NumberList601448() {
        vtable5C = lbl_1_data_2870;
        vtable = lbl_1_data_2A00;
        count = 0;
        blocks = 1;
        lastCount = 0;
        ring.init();
    }
    ~NumberList601448() {
        NumberBlock601448 *head;
        vtable = lbl_1_data_2A00;
        ring.prev->next = 0;
        ring.prev = 0;
        if (ring.next != 0) {
            ((Node601448 *)ring.next)->destroy(1);
        }
        head = &ring;
        count = 0;
        blocks = 1;
        lastCount = 0;
        head->next = 0;
        ring.prev = 0;
        if (head != 0) {
            ring.vtable = lbl_1_data_2A0C;
            if (head->next != 0) {
                if (head->next != 0) {
                    ((Node601448 *)head->next)->destroy(1);
                }
                ring.next = 0;
            }
        }
    }
    void add(u8 value) {
        ring.prev->number[lastCount] = value;
        count++;
        if (++lastCount >= 64) {
            NumberBlock601448 *node = (NumberBlock601448 *)Memory_NewInHeap(sizeof(NumberBlock601448), 1);
            if (node != 0) {
                node->init();
            }
            if (node != 0) {
                node->prev = ring.prev;
                node->next = &ring;
                ring.prev->next = node;
                ring.prev = node;
                blocks++;
                lastCount = 0;
            }
        }
    }
    u8 &at(u32 i) {
        u32 block;
        u32 index;
        NumberBlock601448 *node;
        u32 j;
        block = i >> 6;
        index = i & 0x3F;
        node = &ring;
        for (j = 0; j < block; j++) {
            node = node->next;
        }
        return node->number[index];
    }
};
struct KindList601448 : public NumberList601448 { KindList601448() {} ~KindList601448() {} };
/* a place in the list */
struct KindPlace601448 {
    u32 index;
    NumberList601448 *list;
    KindPlace601448(NumberList601448 *l, u32 i) : list(l), index(i) {}
    s32 operator==(const KindPlace601448 &o) const {
        s32 same = 0;
        if (list == o.list && index == o.index) {
            same = 1;
        }
        return same;
    }
    u8 &operator*() {
        u32 at;
    u32 q;
    u32 block;
    NumberBlock601448 *node;
        node = (NumberBlock601448 *)((u8 *)list + 0x10);
        block = index >> 6;
        at = index & 0x3F;
        for (q = 0; q < block; q++) {
            node = node->next;
        }
        return node->number[at];
    }
    KindPlace601448 &operator++() { index++; return *this; }
};
struct A601448 { u8 p0[4]; s32 f4; s32 v; u8 pc; u8 hand; };
typedef struct { s32 w; u8 v; u8 pad[3]; } W601448;
struct P601448 {
    u8 p0[0x5C];
    u32 p5c : 13; u32 age : 9; u32 idx : 4; u32 p5d : 6;
    u8 p60[0x18];
    u32 a78 : 6; u32 b0 : 8; u32 b1 : 8; u32 b2 : 8; u32 r78 : 2;
    u8 p7c[4];
    u32 a80 : 17; u32 n : 3; u32 w : 11; u32 r80 : 1;
};
extern "C" {
extern const u8 lbl_1_rodata_3E650[][11];
extern const W601448 lbl_1_rodata_3E998[];
void PackedPlayer_SetPitchType(void *, s32, s32);
void PackedPlayer_SetPitchLevel(void *, u8, u8);
u8 PackedPlayer_GetPitchType(void *, u8);
s32 PlayerGenerator_GetPitchDirection(void *, u8);
u8 Draft_CalcPotential(s32, s32, s32);
}
static inline s32 Clamp601448(s32 v, s32 lo, s32 hi) {
    if (v < lo) v = lo;
    if (v > hi) v = hi;
    return v;
}
static inline u32 ClampU601448(u32 v, u32 lo, u32 hi) {
    if (v < lo) v = lo;
    if (v > hi) v = hi;
    return v;
}
/* a place in the list of kinds, which is kept in blocks of 64 */
struct Walk601448 {
    u32 index;
    NumberList601448 *list;
    Walk601448(NumberList601448 *l, u32 i) : index(i), list(l) {}
    Walk601448 &operator++() { index++; return *this; }
    u8 &operator*() {
        Walk601448 *it = this;
        u32 k;
        u32 i = it->index;
        u32 rest = i % 64;
        NumberBlock601448 *node = (NumberBlock601448 *)((u8 *)it->list + 0x10);
        for (k = 0; k < i / 64; k++) {
            node = node->next;
        }
        return node->number[rest];
    }
};
static inline bool Same601448(const Walk601448 *a, NumberList601448 *list, u32 index) {
    return a->list == list && a->index == index;
}
/* Rolls a prospect's pitching: speed, control, stamina and kinds of pitches. */
extern "C" void Draft_RollPitchingAbilities(void *self, const A601448 *a, P601448 *p) {
    KindList601448 *kinds;
    u32 pos;
    s32 v;
    u32 j2;
    s32 hand;
    const u8 *x;
    u32 j;
    const u8 *y;
    v = a->v;
    pos = p->idx;
    PackedPlayer_SetPitchType(p, 1, 1);
    PackedPlayer_SetPitchLevel(p, 1, 1);
    if (pos != 1) {
        hand = 3;
    } else {
        switch (a->hand) {
        case 0:
            hand = 0;
            break;
        case 1:
            hand = 1;
            break;
        case 2:
            hand = 2;
            break;
        default:
            hand = 0;
            break;
        }
    }
    x = lbl_1_rodata_3E650[v * 2 + hand * 10];
    y = lbl_1_rodata_3E650[v * 2 + hand * 10 + 1];
    if (pos != 1) {
        p->b0 = ClampU601448((u8)Random_GetRange(x[0], y[0] + 1), 0x50, 0xAA);
        p->b1 = Random_GetRange(x[1], y[1] + 1);
        p->b2 = Random_GetRange(x[2], y[2] + 1);
    } else {
        s32 d0;
    s32 row;
    s32 kind;
    s32 add;
    s32 d1;
    s32 n;
    bool young;
        young = p->age <= 0x23;
        add = 0;
        n = Random_GetRange(x[9], y[9] + 1);
        if (young) {
            d0 = Random_GetBelow(5) + 5;
            d1 = -(s32)Random_GetBelow(5);
            if (a->f4 == 3) add = 1;
        } else {
            d0 = Random_GetBelow(5);
            d1 = Random_GetBelow(5) + 5;
            n += Random_GetBelow(2) + 1;
            if (a->f4 == 3) add = 2;
        }
        p->b0 = ClampU601448((u8)(Random_GetRange(x[0], y[0] + 1) + d0), 0x50, 0xAA);
        p->b1 = d1 + Random_GetRange(x[1], y[1] + 1);
        p->b2 = Random_GetRange(x[2], y[2] + 1);
        p->n = Clamp601448((s8)(5 - a->v), 0, 8);
        p->n = Clamp601448((s8)Draft_CalcPotential((s32)self, p->n, p->w), 0, 8);
        {
        KindList601448 list;
        
        row = add * 32;
        for (j = 0; j < n; j++) {
            s32 k;
    s32 r;
    const W601448 *w;
    s32 acc;
            r = Random_GetBelow(100);
            acc = 0;
            for (k = 0; k < 16; k++) {
                w = &lbl_1_rodata_3E998[row + k * 2];
                acc += w->w;
                if (r < acc) {
                    list.add(w->v);
                    break;
                }
            }
        }
        n -= list.count;
        if (n > 0) {
            if (n >= 16) n = 16;
            for (j2 = 0; j2 < n; j2++) {
                s32 at2 = row + j2 * 2;
                const W601448 *w2 = &lbl_1_rodata_3E998[at2];
                list.add(w2->v);
            }
        }
        kinds = &list;
        Walk601448 place(kinds, 0);
        for (; !Same601448(&place, kinds, list.count); ++place) {
            kind = PlayerGenerator_GetPitchDirection(self, *place);
            if ((u8)kind == 0) {
                break;
            }
            {
                s32 lv;
                lv = 0;
                switch ((u8)kind) {
                case 1:
                    lv = Random_GetRange(x[8], y[8] + 1);
                    break;
                case 2:
                    lv = Random_GetRange(x[3], y[3] + 1);
                    break;
                case 3:
                    lv = Random_GetRange(x[4], y[4] + 1);
                    break;
                case 4:
                    lv = Random_GetRange(x[5], y[5] + 1);
                    break;
                case 5:
                    lv = Random_GetRange(x[6], y[6] + 1);
                    break;
                case 6:
                    lv = Random_GetRange(x[7], y[7] + 1);
                    break;
                }
                if (lv > 0) {
                    u8 old = PackedPlayer_GetPitchType(p, kind);
                    if (old != *place) {
                        if (old == 0) {
                            PackedPlayer_SetPitchType(p, (u8)kind, *place);
                            PackedPlayer_SetPitchLevel(p, (u8)kind, (u8)lv);
                        } else {
                            u8 second = (kind + 6) & 0xFF;
                            PackedPlayer_SetPitchType(p, second, *place);
                            PackedPlayer_SetPitchLevel(p, second, (u8)lv);
                        }
                    }
                }
            }
        }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma function_align reset

extern u32 lbl_1_data_13AE50[4];
extern s32 NamePool_CountNames(s32, s32);
#pragma function_align 4
#pragma cplusplus on
extern "C" void PlayerGenerator_RefillNames(void *arg0) {
    u8 *b = (u8 *)arg0;
    u8 *list = (u8 *)arg0 + 0x3c;
    u32 i;
    u32 j;
    u32 n;
    for (i = 0; i < 4; i++) {
        V5F875C *p;
        *(s32 *)(*(u8 **)(b + 0x54) + 4) = 0;
        *(s32 *)(b + 0x54) = 0;
        p = *(V5F875C **)(b + 0x50);
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)(b + 0x54) = list + 0x10;
        *(void **)(b + 0x50) = list + 0x10;
        *(s32 *)(b + 0x40) = 0;
        *(s32 *)(b + 0x44) = 1;
        *(s32 *)(b + 0x48) = 0;
        n = NamePool_CountNames(*(s32 *)((u8 *)arg0 + 0x38), i);
        for (j = 0; j < n; j++) {
            *(s32 *)(*(u8 **)(b + 0x54) + *(s32 *)(b + 0x48) * 4 + 0xc) = j;
            *(s32 *)(b + 0x40) += 1;
            *(s32 *)(b + 0x48) += 1;
            if (*(s32 *)(b + 0x48) >= 0x40) {
                u32 *node = (u32 *)Memory_NewInHeap(0x10c, 1);
                if (node != 0) {
                    node[0] = (u32)lbl_1_data_13AE50;
                    node[2] = (u32)node;
                    node[1] = (u32)node;
                }
                if (node != 0) {
                    node[2] = *(u32 *)(b + 0x54);
                    node[1] = (u32)(list + 0x10);
                    *(u32 *)(*(u8 **)(b + 0x54) + 4) = (u32)node;
                    *(u32 *)(b + 0x54) = (u32)node;
                    *(s32 *)(b + 0x44) += 1;
                    *(s32 *)(b + 0x48) = 0;
                }
            }
        }
        b += 0x120;
        list += 0x120;
    }
}
#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
/* Empties the lists of names still to be given. */
extern "C" void PlayerGenerator_ResetNames(u8 *arg0) {
    u8 *q = arg0;
    u8 *p = arg0 + 0x3C;
    u32 i;
    for (i = 0; i < 4; i++) {
        V5F875C *obj;
        *(s32 *)(*(u8 **)(q + 0x54) + 4) = 0;
        *(s32 *)(q + 0x54) = 0;
        obj = *(V5F875C **)(q + 0x50);
        if (obj != 0) {
            obj->vf08(1);
        }
        *(u8 **)(q + 0x54) = p + 0x10;
        *(u8 **)(q + 0x50) = p + 0x10;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x44) = 1;
        *(s32 *)(q + 0x48) = 0;
        p += 0x120;
        q += 0x120;
    }
}
#pragma cplusplus reset
/* which of the six groups a kind belongs to; 0: none */
s32 PlayerGenerator_GetPitchDirection(void *arg0, u8 kind) {
    if (!(kind != 1 && kind != 2)) {
        return 1;
    }
    if (!(kind != 3 && kind != 4 && kind != 5)) {
        return 2;
    }
    if (!(kind != 6 && kind != 7 && kind != 8 && kind != 9 && kind != 10 && kind != 11)) {
        return 3;
    }
    if (!(kind != 12 && kind != 13 && kind != 14 && kind != 15 && kind != 16 && kind != 17 && kind != 18 && kind != 19)) {
        return 4;
    }
    if (!(kind != 20 && kind != 21 && kind != 22)) {
        return 5;
    }
    if (!(kind != 23 && kind != 24 && kind != 25)) {
        return 6;
    }
    return 0;
}

/* Works out a prospect's potential from his tier and age. */
u8 Draft_CalcPotential(s32 arg0, s32 arg1, s32 arg2) {
    extern void *Season_GetCalendar(void);
    extern s32 Season_GetYear(void *);
    extern s32 Random_GetRange(s32, s32);
    s32 age = Season_GetYear(Season_GetCalendar()) - arg2;
    s32 v;
    if (age < 20) {
        v = Random_GetRange(0, 4);
    } else if (age < 22) {
        v = Random_GetRange(-1, 3);
    } else if (age < 24) {
        v = Random_GetRange(-2, 2);
    } else if (age < 26) {
        v = Random_GetRange(-3, 1);
    } else {
        v = Random_GetRange(-4, 0);
    }
    v += arg1;
    v = v >= 1 ? v : 1;
    v = v < 5 ? v : 5;
    return v;
}

/* May give a made-up player the special ability "hits for average". */
s32 PlayerGenerator_TryHitForAvg(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x80000;
    return 1;
}

/* May give a made-up player the special ability "power hitter". */
s32 PlayerGenerator_TryPowerHitter(void *arg0, u8 *arg1) {
    if ((*(u32 *)(arg1 + 0x6C) >> 24) < 0x78) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x40000;
    return 1;
}

/* May give a made-up player the special ability "hits to all fields". */
s32 PlayerGenerator_TrySprayHitter(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x400000;
    return 1;
}

/* May give a made-up player the special ability "hits to the opposite field". */
s32 PlayerGenerator_TryOppositeField(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x800000;
    return 1;
}

/* May give a made-up player the special ability "hot hitter". */
s32 PlayerGenerator_TryHotHitter(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x4000000;
    return 1;
}

/* May give a made-up player the special ability "tough out". */
s32 PlayerGenerator_TryToughOut(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x1000000;
    return 1;
}

/* May give a made-up player the special ability "good at bunting (one of two grades)". */
s32 PlayerGenerator_TryBunt(void *arg0, u8 *arg1) {
    struct Bits70 { u32 pad0 : 17; u32 f : 2; u32 pad1 : 13; };
    if ((s8)((*(u32 *)(arg1 + 0x70) >> 13) & 3) >= 1) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    if (Random_GetBelow(2) == 0) {
        ((struct Bits70 *)(arg1 + 0x70))->f = 1;
    } else {
        ((struct Bits70 *)(arg1 + 0x70))->f = 2;
    }
    return 1;
}

/* May give a made-up player the special ability "infield hits". */
s32 PlayerGenerator_TryInfieldHit(void *arg0, u8 *arg1) {
    struct Bits70 { u32 pad0 : 10; u32 f : 2; u32 pad1 : 20; };
    if (((*(u32 *)(arg1 + 0x6C) >> 20) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    ((struct Bits70 *)(arg1 + 0x70))->f = 1;
    return 1;
}

/* May give a made-up player the special ability "hits the first pitch". */
s32 PlayerGenerator_TryFirstPitch(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x8000;
    return 1;
}

/* May give a made-up player the special ability "table setter". */
s32 PlayerGenerator_TryTableSetter(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x80000000;
    return 1;
}

/* May give a made-up player the special ability "good with the bases loaded (one of three grades)". */
s32 PlayerGenerator_TryBasesLoaded(void *arg0, u8 *arg1) {
    struct Bits70 { u32 pad0 : 21; u32 f : 2; u32 pad1 : 9; };
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    switch (Random_GetBelow(3)) {
    case 0:
        ((struct Bits70 *)(arg1 + 0x70))->f = 1;
        break;
    case 1:
        ((struct Bits70 *)(arg1 + 0x70))->f = 2;
        break;
    case 2:
        ((struct Bits70 *)(arg1 + 0x70))->f = 3;
        break;
    }
    return 1;
}

/* May give a made-up player the special ability "ends games with a hit (one of three grades)". */
s32 PlayerGenerator_TryWalkOff(void *arg0, u8 *arg1) {
    struct Bits70 { u32 pad0 : 19; u32 f : 2; u32 pad1 : 11; };
    struct Bits68 { u32 pad0 : 23; u32 g : 4; u32 pad1 : 5; };
    u32 v;
    if (((struct Bits68 *)(arg1 + 0x68))->g < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    v = ((struct Bits70 *)(arg1 + 0x70))->f | 2;
    if (v > 3) {
        v = 3;
    }
    ((struct Bits70 *)(arg1 + 0x70))->f = v;
    switch (Random_GetBelow(3)) {
    case 0:
        ((struct Bits70 *)(arg1 + 0x70))->f = 1;
        break;
    case 1:
        ((struct Bits70 *)(arg1 + 0x70))->f = 2;
        break;
    case 2:
        ((struct Bits70 *)(arg1 + 0x70))->f = 3;
        break;
    }
    return 1;
}

/* May give a made-up player the special ability "rally hitter". */
s32 PlayerGenerator_TryRallyHitter(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x8000000;
    return 1;
}

/* May give a made-up player the special ability "good pinch hitter". */
s32 PlayerGenerator_TryPinchHitter(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x20000;
    return 1;
}

/* May make the high inside pitch a hot or a cold zone of a made-up player. */
s32 PlayerGenerator_TryHotZone(void *arg0, u8 *arg1) {
    struct Bits64 { u32 pad0 : 27; u32 f : 2; u32 pad1 : 3; };
    if ((s32)Random_GetBelow(100) < 25) {
        return 0;
    }
    if (Random_GetBelow(2) == 0) {
        ((struct Bits64 *)(arg1 + 0x64))->f = 1;
    } else {
        ((struct Bits64 *)(arg1 + 0x64))->f = 3;
    }
    return 1;
}

/* May give a made-up player the special ability "headfirst slide (one of three kinds)". */
s32 PlayerGenerator_TryHeadfirstSlide(void *arg0, u8 *arg1) {
    struct Bits70 { u32 pad0 : 29; u32 f : 2; u32 pad1 : 1; };
    if (((*(u32 *)(arg1 + 0x6C) >> 20) & 0xF) < 6) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 25) {
        return 0;
    }
    switch (Random_GetBelow(3)) {
    case 0:
        ((struct Bits70 *)(arg1 + 0x70))->f = 1;
        break;
    case 1:
        ((struct Bits70 *)(arg1 + 0x70))->f = 2;
        break;
    case 2:
        ((struct Bits70 *)(arg1 + 0x70))->f = 3;
        break;
    }
    return 1;
}

/* May give a made-up player the special ability "intimidating hitter". */
s32 PlayerGenerator_TryIntimidatingHitter(void *arg0, u8 *arg1) {
    if ((*(u32 *)(arg1 + 0x6C) >> 24) < 0x96) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 2) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x80;
    return 1;
}

/* May give a made-up player the special ability "laser beam throw". */
s32 PlayerGenerator_TryLaserBeam(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x6C) >> 16) & 0xF) < 0xE) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x74) |= 0x8000000;
    return 1;
}

/* May give a made-up player the special ability "gold glover". */
s32 PlayerGenerator_TryGoldGlover(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x6C) >> 12) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    *(u32 *)(arg1 + 0x74) |= 0x10000000;
    return 1;
}

/* May give a made-up player the special ability "blocks the plate". */
s32 PlayerGenerator_TryBlocker(void *arg0, u8 *arg1) {
    if (!(s8)((*(u32 *)(arg1 + 0x74) >> 22) & 7)) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x74) |= 0x200000;
    return 1;
}

/* May raise the catching ability of a made-up catcher to one of the two better grades. */
s32 PlayerGenerator_TryCatcherSkill(void *arg0, u8 *arg1) {
    struct Bits74 { u32 pad0 : 7; u32 f : 3; u32 pad1 : 22; };
    s32 r;
    if ((s8)((*(u32 *)(arg1 + 0x74) >> 22) & 7) == 0) {
        return 0;
    }
    r = Random_GetBelow(100);
    if (r < 30) {
        return 0;
    }
    if (r % 5 == 0) {
        ((struct Bits74 *)(arg1 + 0x74))->f = 4;
    } else {
        ((struct Bits74 *)(arg1 + 0x74))->f = 3;
    }
    return 1;
}

/* May give a made-up player the special ability "spider catch". */
s32 PlayerGenerator_TrySpiderCatch(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x6C) >> 12) & 0xF) < 4) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x74) |= 0x4000000;
    return 1;
}

/* May give a made-up player the special ability "gyroball". */
s32 PlayerGenerator_TryGyroball(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x78) >> 18) & 0xFF) < 0x9B) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 5) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x200000;
    return 1;
}

/* May give a made-up player the special ability "heavy or light ball". */
s32 PlayerGenerator_TryHeavyBall(void *arg0, u8 *arg1) {
    struct Bits7C { u32 pad0 : 2; u32 f : 2; u32 pad1 : 28; };
    if (((*(u32 *)(arg1 + 0x78) >> 10) & 0xFF) < 0x87) {
        return 0;
    }
    if (((*(u32 *)(arg1 + 0x78) >> 18) & 0xFF) < 0x87) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    if (Random_GetBelow(2) == 0) {
        ((struct Bits7C *)(arg1 + 0x7C))->f = 1;
    } else {
        ((struct Bits7C *)(arg1 + 0x7C))->f = 3;
    }
    return 1;
}

/* May give a made-up player the special ability "safe pitches, for better or worse". */
s32 PlayerGenerator_TrySafePitch(void *arg0, u8 *arg1) {
    struct Bits7C { u32 pad0 : 4; u32 f : 2; u32 pad1 : 26; };
    if (((*(u32 *)(arg1 + 0x78) >> 10) & 0xFF) < 0x64) {
        return 0;
    }
    {
        s32 r = Random_GetBelow(100);
        if (r < 20) {
            return 0;
        }
        if (r % 2 == 0) {
            ((struct Bits7C *)(arg1 + 0x7C))->f = 1;
        } else {
            ((struct Bits7C *)(arg1 + 0x7C))->f = 3;
        }
    }
    return 1;
}

/* May give a made-up player the special ability "strong finisher". */
s32 PlayerGenerator_TryStrongFinisher(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x78) >> 2) & 0xFF) < 0x50) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x80) |= 0x20000000;
    return 1;
}

/* May give a made-up player the special ability "strikeout pitcher". */
s32 PlayerGenerator_TryDrK(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x78) >> 18) & 0xFF) < 0x87) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x20;
    return 1;
}

/* May give a made-up player the special ability "good pickoff move". */
s32 PlayerGenerator_TryPickoff(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x100;
    return 1;
}

/* May give a made-up player the special ability "same delivery for every pitch". */
s32 PlayerGenerator_TrySameDelivery(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x78) >> 10) & 0xFF) < 0x87) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x80;
    return 1;
}

/* May give a made-up player the special ability "good reflexes". */
s32 PlayerGenerator_TryReflexes(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x6C) >> 8) & 0xF) >= 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x80) |= 0x8000000;
    return 1;
}

/* May give a made-up player the special ability "battler". */
s32 PlayerGenerator_TryBattler(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x78) >> 18) & 0xFF) < 0x96) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 8) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x1;
    return 1;
}

/* May give a made-up player the special ability "poker face". */
s32 PlayerGenerator_TryPokerFace(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x4;
    return 1;
}

/* May give a made-up player the special ability "fastball that cuts on its own". */
s32 PlayerGenerator_TryNaturalCut(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 15) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x100000;
    return 1;
}

/* May give a made-up player the special ability "intimidating pitcher". */
s32 PlayerGenerator_TryIntimidatingPitcher(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x78) >> 18) & 0xFF) < 0x9B) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 2) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x2;
    return 1;
}

/* May give a made-up player the special ability "bats better or worse with runners in scoring position (-2 to 2)". */
s32 PlayerGenerator_TryClutch(void *arg0, u8 *arg1) {
    struct Bits6C { u32 pad0 : 29; s32 f : 3; };
    s8 v;
    if ((s32)Random_GetBelow(100) < 10) {
        return 0;
    }
    v = Random_GetBelow(5) - 2;
    if (v < -2) {
        v = -2;
    }
    if (v > 2) {
        v = 2;
    }
    ((struct Bits6C *)(arg1 + 0x6C))->f = v;
    return 1;
}

/* May give a made-up player the special ability "bats better or worse against left-handers (-2 to 2)". */
s32 PlayerGenerator_TryVersusLefty(void *arg0, u8 *arg1) {
    struct Bits6C { u32 pad0 : 26; s32 f : 3; u32 pad1 : 3; };
    s8 v;
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 15) {
        return 0;
    }
    v = Random_GetBelow(5) - 2;
    if (v < -2) {
        v = -2;
    }
    if (v > 2) {
        v = 2;
    }
    ((struct Bits6C *)(arg1 + 0x6C))->f = v;
    return 1;
}

/* May give a made-up player the special ability "gets injured more or less easily". */
s32 PlayerGenerator_TryInjury(void *arg0, u8 *arg1) {
    s8 v;
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits68603098 *)(arg1 + 0x68))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "steals better or worse". */
s32 PlayerGenerator_TryStealing(void *arg0, u8 *arg1) {
    s8 v;
    if (((*(u32 *)(arg1 + 0x6C) >> 20) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits70603110 *)(arg1 + 0x70))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "runs the bases better or worse". */
s32 PlayerGenerator_TryBaseRunning(void *arg0, u8 *arg1) {
    s8 v;
    if (((*(u32 *)(arg1 + 0x6C) >> 20) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits706031A0 *)(arg1 + 0x70))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "throws better or worse". */
s32 PlayerGenerator_TryThrowing(void *arg0, u8 *arg1) {
    s8 v;
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits74603230 *)(arg1 + 0x74))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "steady or uneven batter". */
s32 PlayerGenerator_TryConsistency(void *arg0, u8 *arg1) {
    s8 v;
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits6C6032A8 *)(arg1 + 0x6C))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "steady or uneven pitcher". */
s32 PlayerGenerator_TryPitcherConsistency(void *arg0, u8 *arg1) {
    s8 v;
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits7C603320 *)(arg1 + 0x7C))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "pitches better or worse in trouble". */
s32 PlayerGenerator_TryPinchPitching(void *arg0, u8 *arg1) {
    s8 v;
    if (((*(u32 *)(arg1 + 0x78) >> 10) & 0xFF) < 0x64) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits7C603398 *)(arg1 + 0x7C))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "pitches better or worse to left-handed batters". */
s32 PlayerGenerator_TryVersusLeftyBatter(void *arg0, u8 *arg1) {
    s8 v;
    if (((*(u32 *)(arg1 + 0x78) >> 10) & 0xFF) < 0x64) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits7C603428 *)(arg1 + 0x7C))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "poor from the set position". */
s32 PlayerGenerator_TryPoorSetPosition(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x78) >> 10) & 0xFF) < 0x64) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x200;
    return 1;
}

/* May give a made-up player the special ability "better or worse after a hit". */
s32 PlayerGenerator_TryAfterHit(void *arg0, u8 *arg1) {
    s8 v;
    if ((s32)Random_GetBelow(100) < 25) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits7C603520 *)(arg1 + 0x7C))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "fastball with more or less life". */
s32 PlayerGenerator_TryFastballLife(void *arg0, u8 *arg1) {
    s8 v;
    if (((*(u32 *)(arg1 + 0x78) >> 18) & 0xFF) < 0x96) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 10) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits7C603598 *)(arg1 + 0x7C))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "breaking balls with more or less spin". */
s32 PlayerGenerator_TryBreakingSpin(void *arg0, u8 *arg1) {
    s8 v;
    if (((*(u32 *)(arg1 + 0x78) >> 18) & 0xFF) < 0x87) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 10) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits7C603628 *)(arg1 + 0x7C))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "quick or slow release". */
s32 PlayerGenerator_TryQuickRelease(void *arg0, u8 *arg1) {
    struct Bits7C { u32 pad0 : 18; s32 dir : 2; u32 pad1 : 12; };
    s8 v;
    if (((*(u32 *)(arg1 + 0x78) >> 10) & 0xFF) < 0x64) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((struct Bits7C *)(arg1 + 0x7C))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "recovers faster or slower". */
s32 PlayerGenerator_TryRecovery(void *arg0, u8 *arg1) {
    s8 v;
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits78603748 *)(arg1 + 0x78))->dir = v;
    return 1;
}

/* May give a made-up player the special ability "weak with two strikes". */
s32 PlayerGenerator_TryTwoStrikeWeakness(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x68) >> 5) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x10000;
    return 1;
}

/* Should give a made-up player the ability of a poor closer, but by a slip it never does. */
s32 PlayerGenerator_TryPoorCloser(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(30) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x80) |= 0x10000000;
    return 1;
}

/* May give a made-up player the special ability "wild pitcher". */
s32 PlayerGenerator_TryWild(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x7C) |= 0x10;
    return 1;
}

/* May give a made-up player the special ability "slow starter". */
s32 PlayerGenerator_TrySlowStarter(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x80) |= 0x40000000;
    return 1;
}

/* May give a made-up player the special ability "more or less run support". */
s32 PlayerGenerator_TryLuck(void *arg0, u8 *arg1) {
    s8 v;
    if ((s32)Random_GetBelow(100) < 15) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits7C603918 *)(arg1 + 0x7C))->dir = v;
    return 1;
}

extern void fn_1_4E59C8(void *, u32, u32);
/* May give a made-up player the special ability "short temper". */
s32 PlayerGenerator_TryShortTemper(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    *(u32 *)(arg1 + 0x80) |= 0x80000000;
    return 1;
}

/* May give a made-up player the special ability "mood maker". */
s32 PlayerGenerator_TryMoodMaker(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 10) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x10000000;
    return 1;
}

/* May let a strong made-up batter play first base too. */
s32 PlayerGenerator_TryFirstBase(void *arg0, u8 *arg1) {
    if ((*(u32 *)(arg1 + 0x6C) >> 24) < 0x8C) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 30) {
        return 0;
    }
    fn_1_4E59C8(arg1, 3, Random_GetBelow(8));
    return 1;
}

/* May give a made-up player the special ability "tackles at the plate". */
s32 PlayerGenerator_TryTackle(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    *(u32 *)(arg1 + 0x70) |= 0x1;
    return 1;
}

/* May give a made-up player the special ability "breaks up double plays". */
s32 PlayerGenerator_TryBreakup(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x6C) >> 20) & 0xF) < 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    *(u32 *)(arg1 + 0x74) |= 0x80000000;
    return 1;
}

/* May give a made-up player the special ability "trash talk". */
s32 PlayerGenerator_TryTrashTalk(void *arg0, u8 *arg1) {
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    *(u32 *)(arg1 + 0x74) |= 0x100000;
    return 1;
}

/* May give a made-up player the special ability "prone to errors". */
s32 PlayerGenerator_TryErrorProne(void *arg0, u8 *arg1) {
    if (((*(u32 *)(arg1 + 0x6C) >> 8) & 0xF) >= 8) {
        return 0;
    }
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    *(u32 *)(arg1 + 0x74) |= 0x2000000;
    return 1;
}

/* May give a made-up player the special ability "bunts more or less often". */
s32 PlayerGenerator_TryBuntTactic(void *arg0, u8 *arg1) {
    s8 v;
    if ((s32)Random_GetBelow(100) < 20) {
        return 0;
    }
    v = Random_GetBelow(3) - 1;
    if (v < -1) {
        v = -1;
    }
    if (v > 1) {
        v = 1;
    }
    ((Bits74603C14 *)(arg1 + 0x74))->dir = v;
    return 1;
}

/* May make a very good made-up player popular with the fans. */
s32 PlayerGenerator_TryPopular(void *self, S603C8C *p) {
    s32 Ability_GetLetter();
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 c0;
    s32 c1;
    s32 c2;
    if (p->type == 1) {
        if ((s32)p->v78 < 0x96) {
            return 0;
        }
    } else {
        v0 = ((s32 (*)(s32, u32))Ability_GetLetter)(0, p->top);
        v1 = ((s32 (*)(s32, u32))Ability_GetLetter)(2, p->v68);
        v2 = ((s32 (*)(s32, u32))Ability_GetLetter)(1, p->v1);
        v3 = ((s32 (*)(s32, u32))Ability_GetLetter)(1, p->v2);
        v4 = ((s32 (*)(s32, u32))Ability_GetLetter)(1, p->v3);
        c0 = 0;
        c1 = 0;
        c2 = 0;
        if (v0 == 0) c0++; else if (v0 == 1) c1++; else if (v0 == 2) c2++;
        if (v1 == 0) c0++; else if (v1 == 1) c1++; else if (v1 == 2) c2++;
        if (v2 == 0) c0++; else if (v2 == 1) c1++; else if (v2 == 2) c2++;
        if (v3 == 0) c0++; else if (v3 == 1) c1++; else if (v3 == 2) c2++;
        if (v4 == 0) c0++; else if (v4 == 1) c1++; else if (v4 == 2) c2++;
        if (c0 <= 0) {
            return 0;
        }
        if ((c1 < 1 || c2 < 2) && c1 < 2) {
            return 0;
        }
    }
    if ((s32)Random_GetBelow(100) < 15) {
        return 0;
    }
    p->flag = 1;
    return 1;
}

extern s32 Contract_CalcSalaryByValue(void *, s32);
void Contract_CalcExpansionSalary(void *arg0) {
    Contract_CalcSalaryByValue(arg0, 1);
}

/* Prepares the task that lets the days of the season go by. */
void *DayAdvance_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_154A38);
    *(u32 *)(p + 0x38) = 0;
    *(u32 *)(p + 0x3C) = 0;
    *(u32 *)(p + 0x40) = 0;
    *(u32 *)(p + 0x44) = 0;
    p[0x4C] = 0;
    p[0x4D] = 0;
    p[0x4E] = 0;
    p[0x4F] = 0;
    p[0x50] = 0;
    p[0x51] = 0;
    p[0x52] = 1;
    *(V603E84 *)(p + 0x54) = lbl_1_data_154950;
    FrameBudget_Create(p + 0x60);
    return p;
}

void FrameBudget_Destroy(void *, int);
/* Puts away the task that lets the days go by. */
void *DayAdvance_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        FrameBudget_Destroy((u8 *)arg0 + 0x60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Makes the parts of the task that lets the days go by. */
extern "C" void DayAdvance_Setup(Obj603F80 *arg0) {
    Roster_GetManager()->vf08(0);
    arg0->v24();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Runs as many steps of the passing of a day as fit in the frame. */
extern "C" void DayAdvance_Update(Obj603FD4 *arg0) {
    if (arg0->unk52 != 0) {
        arg0->unk50 = 0;
        FrameBudget_Start(&arg0->sub);
        while (!FrameBudget_IsSpent(&arg0->sub) && ((s32 (*)(void *))DayAdvance_IsActive)(arg0)) {
            (arg0->*(arg0->pmf))();
            FrameBudget_Measure(&arg0->sub);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void DayAdvance_Release(void) {
    Roster_GetManager()->vf08(0);
}
#pragma cplusplus reset

int DayAdvance_StepIdle(void) { return 1; }

void DayAdvance_ResetRecordSteps(s32 *arg0) {
    arg0[0x10] = 0;
    arg0[0x11] = 0;
}

void DayAdvance_SetRunning(u8 *arg0, u8 arg1) { arg0[0x52] = arg1; }

u8 DayAdvance_HasBegun(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x51);
}

/* First step of a day: plays the other clubs' games and, on a regular season day, goes on to the tables of
   records. */
s32 DayAdvance_StepBegin(void *arg0) {
    DayWork_GetManager()->vf10();
    *((u8 *)arg0 + 0x51) = 1;
    if (Season_GetPhaseAt(Season_GetCalendar(), ((s32 (*)(void))Season_GetToday)()) == 0
        && Season_IsRuleDay(Season_GetCalendar(), 1, ((s32 (*)(void))Season_GetToday)()) == 0
        && *((u8 *)arg0 + 0x4D) != 0) {
        *(Tri32_604 *)((u8 *)arg0 + 0x54) = *(Tri32_604 *)((u8 *)lbl_1_data_15495C);
        return 1;
    }
    *(Tri32_604 *)((u8 *)arg0 + 0x54) = *(Tri32_604 *)((u8 *)lbl_1_data_154968);
    return 1;
}

/* Works out one of the sixteen tables of best batting marks in a season in each step. */
s32 DayAdvance_StepBattingRecords(u8 *arg0) {
    arg0[0x50] = 1;
    Record_UpdateSeasonBatting(*(s32 *)(arg0 + 0x40));
    *(s32 *)(arg0 + 0x40) += 1;
    if (*(s32 *)(arg0 + 0x40) >= 0x10) {
        *(Tri32_604 *)(arg0 + 0x54) = *(Tri32_604 *)&lbl_1_data_154974;
    }
    return 1;
}

/* Works out one of the sixteen tables of best pitching marks in a season in each step. */
s32 DayAdvance_StepPitchingRecords(u8 *arg0) {
    arg0[0x50] = 1;
    Record_UpdateSeasonPitching(*(s32 *)(arg0 + 0x44));
    *(s32 *)(arg0 + 0x44) += 1;
    if (*(s32 *)(arg0 + 0x44) >= 0x10) {
        *(Tri32_604 *)(arg0 + 0x54) = *(Tri32_604 *)((u8 *)lbl_1_data_154980);
    }
    return 1;
}

s32 DayAdvance_StepRecordsDone(u8 *arg0) {
    *(Tri32_604 *)(arg0 + 0x54) = *(Tri32_604 *)((u8 *)lbl_1_data_15498C);
    return 1;
}

/* After the tables of records, stops if only the games were asked for or goes on with the end of the day. */
s32 DayAdvance_StepCheckStop(u8 *arg0) {
    if (arg0[0x4E] != 0) {
        arg0[0x4C] = 0;
        *(Tri32_604 *)(arg0 + 0x54) = *(Tri32_604 *)((u8 *)lbl_1_data_154998);
    } else {
        *(Tri32_604 *)(arg0 + 0x54) = *(Tri32_604 *)((u8 *)lbl_1_data_1549A4);
    }
    arg0[0x50] = 0;
    return 1;
}

/* Gives the pitchers their rest at the end of the day. */
s32 DayAdvance_StepRestPitchers(u8 *arg0) {
    FatigueRules_Get();
    FatigueRules_LowerAllFatigue();
    *(Tri32_604 *)(arg0 + 0x54) = *(Tri32_604 *)((u8 *)lbl_1_data_1549B0);
    return 1;
}

#pragma cplusplus on
/* Runs the work of the end of the day and starts the night's. */
extern "C" s32 DayAdvance_StepEndDay(Obj604570 *arg0) {
    DayWork_GetManager()->vf14();
    arg0->p3c->vf20();
    arg0->v54 = lbl_1_data_1549BC;
    return 1;
}

/* Waits for the work of the night to end. */
extern "C" s32 DayAdvance_StepWaitNight(Obj604570 *arg0) {
    if (arg0->p3c->vf24() != 0) {
        return 0;
    }
    arg0->v54 = lbl_1_data_1549C8;
    return 1;
}

/* Works out the leaders of the league and starts the teams' decisions. */
extern "C" s32 DayAdvance_StepUpdateLeaders(Obj604570 *arg0) {
    s32 id = ((s32 (*)(void))Season_GetToday)();
    if (Season_IsInPeriod(Season_GetCalendar(), 0, id) != 0) {
        Leaders_Update();
    }
    DayWork_GetManager()->vf1C(0xE);
    arg0->vf30();
    arg0->vf5C();
    arg0->v54 = lbl_1_data_1549D4;
    return 1;
}

extern "C" s32 DayAdvance_StartTeamDecisions(Obj604570 *arg0) {
    ((V604570Sub *)arg0->p38)->vf1C();
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Waits for the teams of the machine to decide their moves. */
extern "C" s32 DayAdvance_StepWaitTeams(Obj604570 *arg0) {
    if (RosterWork_IsBusy(arg0->p38) != 0) {
        return 0;
    }
    arg0->vf34();
    arg0->v54 = lbl_1_data_1549E0;
    return 1;
}
#pragma cplusplus reset

void fn_1_60456C(void) {
}

#pragma cplusplus on
/* Passes to the new day: moves the user's team, closes the week or month and starts the events of the day. */
extern "C" s32 DayAdvance_StepNextDay(Obj604570 *arg0) {
    s32 id = ((s32 (*)(void))Season_GetToday)();
    void *p = Season_GetPreviousDay(Season_GetCalendar(), id);
    ((void (*)(void *, void *))Travel_MoveTeam)((void *)Season_GetUserTeam(), p);
    DayWork_ProcessPeriodStart(DayWork_GetManager(), 0xE);
    arg0->p3c->vf1C();
    arg0->v54 = lbl_1_data_1549EC;
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Waits for the events of the new day and ends. */
extern "C" s32 DayAdvance_StepWaitDay(Obj604570 *arg0) {
    if (arg0->p3c->vf24() != 0) {
        return 0;
    }
    ((V604570Sub *)arg0->p38)->vf20();
    DayWork_GetManager()->vf18();
    arg0->v54 = lbl_1_data_1549F8;
    return 1;
}

struct V6046C4 { virtual void vf08(); };
extern "C" Tri32_604 lbl_1_data_154A04;
extern "C" s32 Schedule_CountGames(s32);
extern "C" void MessageQueue_Clear(void);
extern "C" s32 DayAdvance_StepFinish(u8 *arg0) {
    arg0[0x4C] = 0;
    *(Tri32_604 *)(arg0 + 0x54) = lbl_1_data_154A04;
    return 1;
}

extern "C" void fn_1_6046C4(void *arg0) {
    ((V6046C4 *)Season_GetCalendar())->vf08();
}

#pragma cplusplus on
/* Tells whether there are games of the season to simulate today. */
extern "C" u8 DayAdvance_CheckGames(u8 *arg0) {
    s32 id = ((s32 (*)(void))Season_GetToday)();
    if (Season_IsInPeriod(Season_GetCalendar(), 0, id) == 0 && Season_IsInPeriod(Season_GetCalendar(), 1, id) == 0) {
        arg0[0x4D] = 0;
    }
    if (Schedule_CountGames(id) == 0) {
        arg0[0x4D] = 0;
    }
    return arg0[0x4D];
}
#pragma cplusplus reset

extern "C" void DayAdvance_FlushMessages(u8 *arg0, s32 arg1) {
    if (arg0[0x4F] != 0 || arg1 != 0) {
        SeasonMessage_GetQueue();
        MessageQueue_Clear();
    }
}

/* Starts the passing of a day, with or without its games. */
extern "C" void DayAdvance_Start(Obj604570 *arg0, u8 arg1, u8 arg2) {
    ((u8 *)arg0)[0x4F] = arg2;
    arg0->vf2C();
    ((u8 *)arg0)[0x4C] = 1;
    ((u8 *)arg0)[0x51] = 0;
    ((u8 *)arg0)[0x4E] = 0;
    ((u8 *)arg0)[0x4D] = arg1;
    arg0->v54 = lbl_1_data_154A10;
    RosterWork_ResetProgress(arg0->p38);
    DayAdvance_CheckGames((u8 *)arg0);
}

/* Works out only the tables of records of today's games, without passing to the next day. */
extern "C" void DayAdvance_StartRecordsOnly(Obj604570 *arg0) {
    arg0->vf2C();
    ((u8 *)arg0)[0x4C] = 1;
    ((u8 *)arg0)[0x51] = 0;
    ((u8 *)arg0)[0x4D] = 1;
    ((u8 *)arg0)[0x4E] = 1;
    arg0->v54 = lbl_1_data_154A1C;
    if (((s32 (*)(u8 *))DayAdvance_CheckGames)((u8 *)arg0) == 0) {
        ((u8 *)arg0)[0x4C] = 0;
        arg0->v54 = (*(Vec5EDA8C *)lbl_1_data_154A28);
    }
}

#pragma cplusplus reset

/* Tells whether the days are going by. */
u8 DayAdvance_IsActive(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x4c);
}

void fn_1_6048F0(void *arg0) {
    void RosterWork_GetProgress(s32);
    RosterWork_GetProgress(M2C_FIELD(arg0, s32 *, 0x38));
}

Unk8003E330* SeasonMatchRoster_Create(register Unk8003E330* arg0) {
    LifeMatchRoster_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_154AA8);
    return arg0;
}

extern void* LifeMatchRoster_Destroy(void*, int);
void* LifeMatch_Destroy_604934(void* arg0, int arg1) {
 if (arg0 != 0) { LifeMatchRoster_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void Season_SetupAllStarMatch(void *);
/* Prepares the match of today of the user's team, or the All-Star Game. */
void Season_SetupTodaysMatch(void *arg0) {
    if (Season_IsAllStarDay(Season_GetCalendar()) != 0) {
        Season_SetupAllStarMatch(arg0);
    } else {
        Season_SetupClubMatch(arg0);
    }
}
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
extern u8 *SeasonOptions_GetControls(void);
extern void Match_SetOptionsAtStart(s32, void *);
extern void Match_SetOptions(s32, void *);
#pragma legacy_struct_alignment on
/* Puts in the match the options of the user and of the machine: automatic parts, levels, cursor and marks. */
void Season_ApplyControls(void * unused0) {

    void SeasonOptions_GetControlPreset(void);
    U6049D8 u;
    S6049D8 a;
    s32 n;
    s32 m;
    if (Season_GetPlayStyle() == 3) {
        gGameState[0xE] = 2;
    } else {
        gGameState[0xE] = 0;
    }
    Memory_Clear(&u.s, 0x19);
    m = 2;
    u.s.v[0] = 0;
    u.s.v[1] = 0;
    u.s.v[2] = 0;
    u.s.v[3] = m;
    u.s.v[4] = SeasonOptions_GetCpuRunningLevel();
    u.s.v[5] = m;
    u.s.v[6] = SeasonOptions_GetCpuFieldingLevel();
    u.s.v[7] = m;
    u.s.v[8] = SeasonOptions_GetCpuBattingLevel();
    u.s.v[9] = m;
    u.s.v[10] = SeasonOptions_GetCpuPitchingLevel();
    u.s.v[11] = 10;
    n = SeasonOptions_GetCpuBattingCursor();

    if (n <= 2) m = n;
    u.s.v[12] = m;
    u.s.v[23] = n > 2 ? n - 2 : 0;
    u.s.v[22] = SeasonOptions_GetCpuPitchMark();
    u.s.v[17] = 0;
    u.s.v[13] = SeasonOptions_IsCpuCatchMarkHidden();
    u.s.v[21] = SeasonOptions_GetCpuPitchCursor();
    u.s.v[15] = SeasonOptions_GetCpuPitchDisplay();
    u.s.v[16] = SeasonOptions_IsCpuStrikeZoneHidden();
    u.s.v[18] = 1;
    u.s.v[19] = 0;
    a = *(S6049D8 *)SeasonOptions_GetControls();
    Match_SetOptionsAtStart(0, &a);
    Match_SetOptionsAtStart(1, &u.s);
    switch (((s32 (*)(void))SeasonOptions_GetControlPreset)()) {
    case 0:
        a.v[7] = 0;
        a.v[8] = 1;
        a.v[3] = 0;
        a.v[4] = 1;
        a.v[9] = 0;
        a.v[10] = 1;
        a.v[5] = 0;
        a.v[6] = 1;
        a.v[11] = 0;
        a.v[12] = 0;
        a.v[23] = 1;
        a.v[21] = 2;
        a.v[22] = 1;
        a.v[15] = 2;
        a.v[16] = 1;
        a.v[13] = 1;
        break;
    case 1:
        a.v[7] = 0;
        a.v[8] = 1;
        a.v[3] = 0;
        a.v[4] = 1;
        a.v[9] = 0;
        a.v[10] = 1;
        a.v[5] = 0;
        a.v[6] = 1;
        a.v[11] = 0;
        a.v[12] = 2;
        a.v[23] = 1;
        a.v[21] = 0;
        a.v[22] = 0;
        a.v[15] = 0;
        a.v[16] = 0;
        a.v[13] = 0;
        break;
    case 2:
        a.v[7] = 0;
        a.v[8] = 1;
        a.v[3] = 2;
        a.v[4] = 1;
        a.v[9] = 0;
        a.v[10] = 1;
        a.v[5] = 2;
        a.v[6] = 1;
        a.v[11] = 1;
        a.v[12] = 2;
        a.v[23] = 3;
        a.v[21] = 0;
        a.v[22] = 0;
        a.v[15] = 1;
        a.v[16] = 0;
        a.v[13] = 0;
        break;
    }
    Match_SetOptions(0, &a);
    Match_SetOptions(1, &u.s);
    gGameState[0x299] = 0;
}
#pragma legacy_struct_alignment reset
#pragma opt_propagation reset

void* fn_1_3041EC(void);
extern u32 SeasonOptions_ReadControlPresetField(void*);
extern void Season_ApplyControls(void *);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
/* Tells which way of playing the options of Season ask for: everything by hand, standard, automatic fielding or
   the user's own. */
void SeasonOptions_GetControlPreset(void) { SeasonOptions_ReadControlPresetField(fn_1_3041EC()); }

u32 SeasonOptions_ReadControlPresetField(void *arg0) {
    return ((S604D1C *)arg0)->b;
}

extern void Season_PrepareMatch(void *, s32, s32, s32);
extern s32 Team_GetTactics(s32);
extern void Team_CopyTactics(void *, s32);
extern u8 Season_GetClinchKind(s32, s32);
/* Prepares today's match between two clubs: teams, strategy and what is at stake. */
void Season_SetupClubMatch(void *arg0) {
    s32 a = 0x2C;
    s32 b = 0x2C;
    s32 c = 0x2C;
    s32 d = 0x2C;
    s32 e = 0;
    Season_FindTodaysGame(arg0, &a, &b, &c, &d, &e);
    Season_PrepareMatch(arg0, c, d, e);
    Season_ApplyControls(arg0);
    Team_CopyTactics(lbl_1_bss_12060 + 0x888, Team_GetTactics(a));
    Team_CopyTactics(lbl_1_bss_12064 + 0x888, Team_GetTactics(b));
    lbl_1_bss_12060[0x884] = Season_GetClinchKind(a, b);
    lbl_1_bss_12064[0x884] = Season_GetClinchKind(b, a);
}

extern void AllStar_SetupMatch(void *);
extern void Season_ApplyControls(void *);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
/* Prepares the All-Star Game with the user's league on his side. */
void Season_SetupAllStarMatch(void *arg0) {
    s32 v;
    s32 w;
    Season_GetUserTeam();
    v = Team_GetLeague() == 0 ? 0x21 : 0x25;
    if (v == 0x21) {
        w = 0x25;
    } else {
        w = 0x21;
    }
    ((s32 (*)(s32))Team_GetLeague)(v);
    ((s32 (*)(s32))Team_GetLeague)(w);
    Season_GetYearIndex();
    AllStar_GetHostLeague();
    AllStar_SetupMatch(arg0);
    Season_ApplyControls(arg0);
    lbl_1_bss_12060[0x884] = 0;
    lbl_1_bss_12064[0x884] = 0;
}

extern void ModeMatch_SetSeasonStatsOff(void *, s32);
extern void ModeMatch_SetupTeams(void *, u8 *, u8 *);
/* Prepares a season match between two given teams. */
void Season_SetupMatchBetween(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    ModeMatch_SetSeasonStatsOff(ModeMatch_Get(), 0);
    r = Season_IsRuleDay(Season_GetCalendar(), 1, ((s32 (*)(void))Season_GetToday)());
    if (r != 0) {
        AllStar_SetupMatch(arg0);
    } else {
        Season_PrepareMatch(arg0, arg1, arg2, arg3);
    }
    Match_CopyTeamsToLineups();
    if (arg1 == Season_GetUserTeam()) {
        arg2 = arg1;
    }
    if (r != 0) {
        if (arg2 == arg1) {
            ModeMatch_SetupTeams(ModeMatch_Get(), lbl_1_bss_12060, lbl_1_bss_12064);
        } else {
            ModeMatch_SetupTeams(ModeMatch_Get(), lbl_1_bss_12064, lbl_1_bss_12060);
        }
    } else {
        ModeMatch_SetupTeams(ModeMatch_Get(), lbl_1_bss_12060, lbl_1_bss_12064);
    }
}

/* Turns on improvement, free agents, draft and the other rules of the season. */
void SeasonOptions_AllowAll(void) {
    gSeasonSettings->w10.a = 1;
    gSeasonSettings->w10.b = 1;
    gSeasonSettings->w10.e = 1;
    gSeasonSettings->w10.f = 1;
    gSeasonSettings->w10.g = 1;
    gSeasonSettings->w10.d = 1;
}

/* Gives the choices of which part of the match the user plays himself. */
D605004 *SeasonOptions_GetOwnPart(void) {
    S605004 *s = &gSeasonSettings->w14;
    lbl_1_bss_20758.a = s->a;
    lbl_1_bss_20758.b = s->b;
    lbl_1_bss_20758.c = s->c;
    lbl_1_bss_20758.d = s->d;
    lbl_1_bss_20758.e = s->e;
    lbl_1_bss_20758.f = s->f;
    lbl_1_bss_20758.g = s->g;
    lbl_1_bss_20758.h = s->h;
    lbl_1_bss_20758.i = s->i;
    return &lbl_1_bss_20758;
}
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
/* Keeps the control options of the user or of the machine in the season. */
void SeasonOptions_StoreControls(S605088 *s, s32 mode, s32 flag) {
    s32 Input_GetControllerType();
    s32 v;
    if (flag != 0) {
        s32 b;
        ((G605088 *)gSeasonSettings)->a.b = s->f4;
        ((G605088 *)gSeasonSettings)->a.d = s->f6;
        ((G605088 *)gSeasonSettings)->a.a = s->f8;
        ((G605088 *)gSeasonSettings)->a.c = s->fA;
        v = s->fC;
        b = s->f17;
        if (v >= 2) v = b + 2;
        ((G605088 *)gSeasonSettings)->a.e = v;
        v = s->fD;
        ((G605088 *)gSeasonSettings)->a.j = v;
        v = s->fF;
        ((G605088 *)gSeasonSettings)->a.h = v;
        v = s->f10;
        ((G605088 *)gSeasonSettings)->a.i = v;
        v = s->f15;
        ((G605088 *)gSeasonSettings)->a.f = v;
        v = s->f16;
        ((G605088 *)gSeasonSettings)->a.g = v;
    } else {
        if (((s32 (*)(s32))Input_GetControllerType)(0) == 1) {
            v = s->f0;
            ((G605088 *)gSeasonSettings)->b.s0 = v;
        } else {
            ((G605088 *)gSeasonSettings)->b.s0 = !s->f1 + s->f0 * 2;
        }
        v = s->f2;
        ((G605088 *)gSeasonSettings)->c.f2 = v;
        v = s->f11;
        ((G605088 *)gSeasonSettings)->b.f11 = v;
        v = s->f14;
        ((G605088 *)gSeasonSettings)->b.f14 = v;
        if (mode == 3) {
            s32 v;
            s32 b2;
            s8 b;
            ((G605088 *)gSeasonSettings)->b.v34 = pair605088(s->f3, s->f4);
            ((G605088 *)gSeasonSettings)->b.v56 = pair605088(s->f5, s->f6);
            ((G605088 *)gSeasonSettings)->b.v78 = pair605088(s->f7, s->f8);
            ((G605088 *)gSeasonSettings)->b.v9a = pair605088(s->f9, s->fA);
            ((G605088 *)gSeasonSettings)->b.fb = s->fB;
            v = s->fC;
            b2 = s->f17;
            if (v >= 2) v = b2 + 2;
            ((G605088 *)gSeasonSettings)->b.e = v;
            v = s->fD;
            ((G605088 *)gSeasonSettings)->c.fd = v;
            v = s->fF;
            ((G605088 *)gSeasonSettings)->c.ff = v;
            v = s->f10;
            ((G605088 *)gSeasonSettings)->c.f10 = v;
            v = s->f15;
            ((G605088 *)gSeasonSettings)->b.f15 = v;
            v = s->f16;
            ((G605088 *)gSeasonSettings)->b.f16 = v;
        }
        ((G605088 *)gSeasonSettings)->b.mode = mode;
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset
typedef struct W60545C {
    u32 p0 : 4; u32 x : 2; u32 f6 : 4; u32 f10 : 4; u32 f14 : 4; u32 f18 : 4; u32 b22 : 1; u32 b23 : 1; u32 s24 : 3; u32 b27 : 1; u32 c28 : 2; u32 b30 : 1; u32 b31 : 1;
    u32 h : 2; u32 g2 : 1; u32 g3 : 1; u32 g4 : 1; u32 rest : 27;
} W60545C;
extern u8 lbl_1_bss_2075C[0x18];
extern s32 Input_GetControllerType(s32);
static inline u32 Kind60545C(u32 f) {
    u32 r;
    if (f == 0) {
        r = 0;
    } else {
        r = 2;
        if (f - 1 <= 4) r = 1;
    }
    return r;
}
static inline u32 Num60545C(u32 f) {
    u32 r;
    u32 a;
    u32 b;
    if (f == 0) return f;
    a = f - 1;
    b = f - 6;
    r = (u8)b;
    if (a <= 4) r = (u8)a;
    return r;
}
#pragma dont_inline off
#pragma inline_depth(8)
/* Gives the control options of the user as the match wants them. */
u8 *SeasonOptions_GetControls(void) {
    W60545C *w;
    s32 v;
    if (Input_GetControllerType(0) == 1) {
        w = (W60545C *)((u8 *)gSeasonSettings + 8);
        lbl_1_bss_2075C[0] = w->x;
    } else {
        w = (W60545C *)((u8 *)gSeasonSettings + 8);
        lbl_1_bss_2075C[0] = (s32)w->x / 2;
        ((s8 *)lbl_1_bss_2075C)[1] = !((s32)w->x % 2);
    }
    lbl_1_bss_2075C[2] = w->g4;
    lbl_1_bss_2075C[3] = Kind60545C(w->f10);
    lbl_1_bss_2075C[4] = Num60545C(w->f10);
    lbl_1_bss_2075C[5] = Kind60545C(w->f18);
    lbl_1_bss_2075C[6] = Num60545C(w->f18);
    lbl_1_bss_2075C[7] = Kind60545C(w->f6);
    lbl_1_bss_2075C[8] = Num60545C(w->f6);
    lbl_1_bss_2075C[9] = Kind60545C(w->f14);
    lbl_1_bss_2075C[10] = Num60545C(w->f14);
    lbl_1_bss_2075C[11] = w->b22;
    v = (s8)w->s24;
    lbl_1_bss_2075C[12] = v < 2 ? v : 2;
    v = (s8)w->s24;
    if (v >= 2) v -= 2;
    lbl_1_bss_2075C[0x17] = v;
    lbl_1_bss_2075C[0xD] = w->g3;
    lbl_1_bss_2075C[0xF] = w->h;
    lbl_1_bss_2075C[0x10] = w->g2;
    lbl_1_bss_2075C[0x11] = w->b23;
    lbl_1_bss_2075C[0x14] = w->b27;
    lbl_1_bss_2075C[0x15] = w->c28;
    lbl_1_bss_2075C[0x16] = w->b30;
    lbl_1_bss_2075C[0xE] = 0;
    lbl_1_bss_2075C[0x12] = 0;
    lbl_1_bss_2075C[0x13] = 0;
    return lbl_1_bss_2075C;
}
#pragma inline_depth reset
#pragma dont_inline reset

extern void Lineup_BuildForTeam(s32, s32);
s32 fn_1_605760(void) {
    return *Text_GetLanguage();
}

int fn_1_605788(void) {
    return *Text_GetLanguage() == 0;
}

int fn_1_6057B8(void) {
    return *Text_GetLanguage() == 1;
}

extern s8 *Text_GetLanguage(void);
u32 fn_1_6057EC(void) {
    return gSeasonSettings->w10.a;
}

u32 fn_1_605800(void) {
    return gSeasonSettings->w10.b;
}

u32 fn_1_605814(void) {
    return gSeasonSettings->w10.d;
}

u32 fn_1_605828(void) {
    return gSeasonSettings->w10.e;
}

int fn_1_60583C(void) {
    return gSeasonSettings->w10.f == 0;
}

u32 fn_1_605854(void) {
    return gSeasonSettings->w10.g ^ 1;
}
const u8 gMadeUpAbilities[704] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 5, 2, 7,
    3, 0, 6, 4, 15, 4, 12, 6, 1, 9, 1, 5, 2, 7, 3, 0, 6, 4, 15, 4, 12, 6, 1, 9, 1, 5, 2, 7, 3, 0, 6, 4, 15, 4, 12,
    6, 1, 9, 1, 5, 2, 8, 4, 0, 7, 4, 15, 4, 12, 7, 1, 10, 1, 5, 2, 9, 5, 0, 8, 4, 15, 4, 12, 8, 1, 11, 2, 40, 2, 4,
    4, 0, 5, 6, 65, 5, 8, 8, 1, 8, 3, 50, 3, 5, 5, 0, 6, 6, 75, 5, 8, 8, 1, 9, 3, 60, 3, 5, 5, 0, 6, 7, 85, 6, 9, 9,
    1, 9, 4, 80, 4, 6, 6, 0, 7, 8, 105, 7, 10, 10, 1, 10, 5, 100, 5, 7, 7, 1, 8, 9, 125, 8, 11, 11, 2, 11, 1, 65, 2,
    2, 2, 1, 3, 4, 110, 4, 5, 4, 2, 7, 2, 75, 3, 3, 3, 1, 4, 4, 120, 4, 5, 4, 2, 8, 2, 85, 3, 3, 3, 1, 4, 5, 130, 5,
    6, 5, 2, 8, 3, 105, 4, 4, 4, 1, 5, 6, 150, 6, 7, 6, 2, 9, 4, 125, 5, 5, 5, 2, 6, 7, 170, 7, 8, 7, 3, 10, 3, 40,
    3, 2, 6, 0, 3, 7, 60, 6, 6, 8, 1, 6, 4, 50, 4, 3, 7, 0, 4, 7, 70, 6, 6, 8, 1, 7, 4, 60, 4, 3, 7, 0, 4, 8, 80, 7,
    7, 9, 1, 7, 5, 80, 5, 4, 8, 0, 5, 9, 100, 8, 8, 10, 1, 8, 6, 100, 6, 5, 9, 1, 6, 10, 120, 9, 9, 11, 2, 9, 3, 65,
    2, 5, 3, 1, 3, 5, 100, 4, 6, 4, 2, 7, 4, 75, 3, 5, 3, 1, 4, 5, 110, 4, 6, 4, 2, 8, 4, 85, 3, 6, 4, 1, 4, 6, 120,
    5, 7, 5, 2, 8, 5, 105, 4, 7, 5, 1, 5, 7, 140, 6, 8, 6, 2, 9, 6, 125, 5, 8, 6, 2, 6, 8, 160, 7, 9, 7, 3, 10, 3,
    40, 5, 5, 6, 0, 3, 6, 60, 6, 7, 8, 1, 6, 4, 50, 5, 6, 7, 0, 4, 6, 70, 6, 7, 8, 1, 7, 4, 60, 6, 6, 7, 0, 4, 7,
    80, 7, 8, 9, 1, 7, 5, 80, 7, 7, 8, 0, 5, 8, 100, 8, 9, 10, 1, 8, 6, 100, 8, 8, 9, 1, 6, 9, 120, 9, 10, 11, 2, 9,
    3, 40, 3, 4, 4, 1, 3, 5, 70, 5, 6, 6, 1, 6, 4, 50, 4, 5, 5, 1, 4, 5, 80, 5, 6, 6, 1, 7, 4, 60, 4, 5, 5, 1, 4, 6,
    90, 6, 7, 7, 1, 7, 5, 80, 5, 6, 6, 1, 5, 7, 110, 7, 8, 8, 1, 8, 6, 100, 6, 7, 7, 1, 6, 8, 130, 8, 9, 9, 2, 9, 3,
    40, 4, 4, 6, 1, 3, 5, 60, 6, 7, 8, 1, 6, 4, 50, 5, 5, 7, 1, 4, 5, 70, 6, 7, 8, 1, 7, 4, 60, 5, 5, 7, 1, 4, 6,
    80, 7, 8, 9, 1, 7, 5, 80, 6, 6, 8, 1, 5, 7, 100, 8, 9, 10, 2, 8, 6, 100, 7, 7, 9, 1, 6, 8, 120, 9, 10, 11, 2, 9,
    3, 40, 4, 4, 4, 1, 3, 5, 70, 6, 6, 6, 1, 6, 4, 50, 5, 5, 5, 1, 4, 5, 80, 6, 6, 6, 1, 7, 4, 60, 5, 5, 5, 1, 4, 6,
    90, 7, 7, 7, 1, 7, 5, 80, 6, 6, 5, 1, 5, 7, 110, 8, 7, 7, 2, 8, 6, 100, 7, 7, 6, 1, 6, 8, 130, 9, 8, 8, 2, 9, 0,
    0, 0, 0
};
const u8 lbl_1_rodata_3E650[40][11] = {
    { 120, 80, 60, 1, 1, 1, 1, 1, 0, 1, 1 },
    { 140, 105, 80, 1, 1, 1, 1, 1, 0, 1, 1 },
    { 125, 90, 70, 1, 1, 1, 1, 1, 0, 2, 2 },
    { 140, 115, 90, 2, 2, 2, 2, 2, 0, 2, 4 },
    { 130, 100, 80, 1, 1, 1, 1, 1, 0, 3, 3 },
    { 145, 125, 100, 3, 3, 3, 2, 2, 1, 3, 9 },
    { 135, 110, 90, 1, 1, 1, 1, 1, 0, 4, 4 },
    { 145, 135, 110, 3, 3, 3, 3, 3, 1, 4, 12 },
    { 140, 120, 100, 2, 2, 2, 2, 2, 1, 5, 10 },
    { 150, 145, 120, 4, 4, 4, 4, 4, 2, 5, 20 },
    { 120, 80, 60, 1, 1, 1, 1, 1, 0, 1, 1 },
    { 140, 105, 80, 1, 1, 1, 1, 1, 0, 1, 1 },
    { 125, 90, 70, 1, 1, 1, 1, 1, 0, 2, 2 },
    { 140, 115, 90, 2, 2, 2, 2, 2, 0, 2, 4 },
    { 130, 100, 80, 1, 1, 1, 1, 1, 0, 3, 3 },
    { 145, 125, 100, 3, 3, 3, 2, 2, 1, 3, 9 },
    { 135, 110, 90, 1, 1, 1, 1, 1, 0, 4, 4 },
    { 145, 135, 110, 3, 3, 3, 3, 3, 1, 4, 12 },
    { 140, 120, 100, 2, 2, 2, 2, 2, 1, 5, 10 },
    { 150, 145, 120, 4, 4, 4, 4, 4, 2, 5, 20 },
    { 120, 80, 60, 1, 1, 1, 1, 1, 0, 1, 1 },
    { 140, 105, 80, 1, 1, 1, 1, 1, 0, 1, 1 },
    { 125, 90, 70, 1, 1, 1, 1, 1, 0, 2, 2 },
    { 140, 115, 90, 2, 2, 2, 2, 2, 0, 2, 4 },
    { 130, 100, 80, 1, 1, 1, 1, 1, 0, 3, 3 },
    { 145, 125, 100, 3, 3, 3, 2, 2, 1, 3, 9 },
    { 135, 110, 90, 1, 1, 1, 1, 1, 0, 4, 4 },
    { 145, 135, 110, 3, 3, 3, 3, 3, 1, 4, 12 },
    { 140, 120, 100, 2, 2, 2, 2, 2, 1, 5, 10 },
    { 150, 145, 120, 4, 4, 4, 4, 4, 2, 5, 20 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
const s32 gMadeUpPositions[10][10] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 7, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 7, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 7, 2, 2, 2, 0, 0, 0 },
    { 0, 0, 0, 2, 7, 3, 3, 0, 0, 0 },
    { 0, 0, 0, 2, 3, 7, 3, 0, 0, 0 },
    { 0, 0, 0, 2, 3, 3, 7, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 7, 3, 3 },
    { 0, 0, 0, 0, 0, 0, 0, 3, 7, 3 },
    { 0, 0, 0, 0, 0, 0, 0, 3, 3, 7 }
};
const W601448 lbl_1_rodata_3E998[48] = {
    { 26, 3, { 0, 0, 0 } },
    { 26, 14, { 0, 0, 0 } },
    { 17, 6, { 0, 0, 0 } },
    { 7, 18, { 0, 0, 0 } },
    { 6, 5, { 0, 0, 0 } },
    { 5, 2, { 0, 0, 0 } },
    { 1, 10, { 0, 0, 0 } },
    { 1, 10, { 0, 0, 0 } },
    { 1, 11, { 0, 0, 0 } },
    { 1, 12, { 0, 0, 0 } },
    { 1, 13, { 0, 0, 0 } },
    { 1, 15, { 0, 0, 0 } },
    { 1, 17, { 0, 0, 0 } },
    { 1, 19, { 0, 0, 0 } },
    { 1, 20, { 0, 0, 0 } },
    { 1, 22, { 0, 0, 0 } },
    { 20, 6, { 0, 0, 0 } },
    { 18, 3, { 0, 0, 0 } },
    { 18, 12, { 0, 0, 0 } },
    { 15, 14, { 0, 0, 0 } },
    { 5, 2, { 0, 0, 0 } },
    { 5, 4, { 0, 0, 0 } },
    { 3, 5, { 0, 0, 0 } },
    { 3, 9, { 0, 0, 0 } },
    { 3, 15, { 0, 0, 0 } },
    { 3, 16, { 0, 0, 0 } },
    { 1, 10, { 0, 0, 0 } },
    { 1, 10, { 0, 0, 0 } },
    { 1, 7, { 0, 0, 0 } },
    { 1, 13, { 0, 0, 0 } },
    { 1, 17, { 0, 0, 0 } },
    { 1, 18, { 0, 0, 0 } },
    { 17, 3, { 0, 0, 0 } },
    { 17, 6, { 0, 0, 0 } },
    { 15, 14, { 0, 0, 0 } },
    { 13, 12, { 0, 0, 0 } },
    { 10, 20, { 0, 0, 0 } },
    { 10, 23, { 0, 0, 0 } },
    { 3, 7, { 0, 0, 0 } },
    { 3, 9, { 0, 0, 0 } },
    { 3, 15, { 0, 0, 0 } },
    { 3, 16, { 0, 0, 0 } },
    { 1, 2, { 0, 0, 0 } },
    { 1, 21, { 0, 0, 0 } },
    { 1, 13, { 0, 0, 0 } },
    { 1, 17, { 0, 0, 0 } },
    { 1, 22, { 0, 0, 0 } },
    { 1, 24, { 0, 0, 0 } }
};

s32 fn_1_60586C(void) {
    s32 x = gSeasonSettings->w8.a;
    if (x == 3) {
        s8 y = gSeasonSettings->w8.c;
        if (y >= 2) {
            return y - 2;
        }
        return y;
    } else {
        s32 tbl[3] = {1, 1, 3};
        return tbl[x];
    }
}

s32 fn_1_6058D0(void) {
    s32 x = gSeasonSettings->w8.a;
    if (x == 3) {
        s8 y = gSeasonSettings->w8.c;
        s32 r = 2;
        if (y < 2) {
            r = y;
        }
        return r;
    } else {
        s32 tbl[3] = {0, 2, 2};
        return tbl[x];
    }
}

/* Makes the saved lineups of every team, with and without the designated hitter. */
void Lineup_BuildAllTeams(void) {
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; i++) {
        Lineup_BuildForTeam(i, 0);
        Lineup_BuildForTeam(i, 1);
    }
}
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

/* Makes one of the saved lineups of a team from its players. */
void Lineup_BuildForTeam(s32 team, s32 side) {
    E605998 list[44];
    M605998 map;
    S605998 s;
    s32 it;
    R605998 rec;
    s32 out;
    s32 end;
    u16 idx;
    u16 id;
    u16 key;
    s32 n;
    E605998 *p;
    s32 count;
    s32 i;
    s32 pl;
    s32 j;

    if (Season_IsArrangeTeam((void *)team) != 0) {
        return;
    }
    if (Season_IsRealClub((void *)team) != 0) {
        Lineup_LoadClubOrder((void *)team, side);
        return;
    }
    n = Roster_CountPlayers((void *)team);
    NumberMap_Create(&map);
    memset(list, 0, sizeof(list));
    p = list;
    count = 0;
    for (i = 0; i < n; i++) {
        pl = Roster_GetSlot(team, i);
        if (Roster_GetSlotPlayerId(pl) != 0) {
            if (Roster_GetSlotLevel((void *)pl) != 1) {
                p->flag = 0;
            } else {
                p->flag = 1;
            }
            p->player = PlayerTable_GetById(Roster_GetSlotPlayerId(pl));
            p->slot = Roster_GetSlot(team, i);
            p->zero = 0;
            id = Roster_GetSlotPlayerId(pl);
            idx = count;
            NumberMap_Insert(&out, &map, &idx, &id);
            p++;
            count++;
        }
    }
    Lineup_InitRequest(&s);
    s.side = side;
    s.c = 1;
    Match_BuildTeamFromList(0, list, count, &s);
    for (j = 0; j < 9; j++) {
        u8 *slot = Lineup_GetRow(0, j);
        key = slot[1];
        NumberMap_Find(&it, &map, &key);
        NumberMap_End(&end, &map);
        if (NumberMap_AreSame(&it, &end) == 0) {
            rec.id = *(u16 *)(NumberMapIter_GetNode(&it) + 2);
            rec.pos = slot[2];
            rec.flag = 0;
            if (s.side != 0) {
                Lineup_SetSavedRowWithDh(team, j, &rec);
            } else {
                Lineup_SetSavedRowWithoutDh(team, j, &rec);
            }
        }
    }
    NumberMap_Destroy(&map, -1);
}

extern s32 Season_IsRealClub(void *);
extern void *Lineup_GetTeamOrders(u8, s32);
extern void *Lineup_GetClubOrderRow(void *, s32, u16);
extern void LineupRow_Copy(void *, void *);
extern u16 *Lineup_GetSavedWithDh(void *);
extern u16 *Lineup_GetSavedWithoutDh(void *);
extern int Roster_ToSeasonPlayerId(void *, int);
/* Gives a real club its own batting order of the game's data. */
void Lineup_LoadClubOrder(void *arg0, s32 arg1) {
    if (Season_IsRealClub(arg0) != 0) {
        void *tbl = Lineup_GetTeamOrders(Season_GetClubId(arg0), 0);
        s32 i;
        for (i = 0; i < 9; i++) {
            Slot605BB4 *dst;
            Slot605BB4 *src = (Slot605BB4 *)Lineup_GetClubOrderRow(tbl, (u8)arg1, i);
            if (arg1 != 0) {
                dst = (Slot605BB4 *)Lineup_GetSavedWithDh(arg0) + i;
            } else {
                dst = (Slot605BB4 *)Lineup_GetSavedWithoutDh(arg0) + i;
            }
            LineupRow_Copy(dst, src);
            dst->id = Roster_ToSeasonPlayerId(Roster_GetManager(), dst->id);
            if (src->kind == 0) {
                if (arg1 != 0) {
                    dst->kind = 10;
                } else {
                    dst->kind = 1;
                }
            }
        }
    }
}

/* Tells whether a team of the season is a real club, with its data in the game. */
s32 Season_IsRealClub(void *arg0) {
    if (Season_IsArrangePlace(arg0) != 0) {
        return 0;
    }
    return (u32)(Season_GetClubId(arg0) - 0x41) > 1;
}

/* Tells whether a team of the season comes from Arrange and is not an empty expansion team. */
s32 Season_IsArrangeTeam(void *arg0) {
    if (Season_IsArrangePlace(arg0) == 0) {
        return 0;
    }
    return (u32)(Season_GetClubId(arg0) - 0x41) > 1;
}

extern ScreenCallback lbl_1_data_154AF0[];
/* Prepares the empty standings table of 32 rows. */
void *StandingsTable_Create(void *arg0) {
    Obj605F00 *p = (Obj605F00 *)arg0;
    s32 i;
    UpdateTask_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_154AF0);
    p->m_38 = 0;
    p->m_C0 = 1;
    p->m_BC = 0;
    for (i = 0; i < 32; i++) p->m_3C[i] = 0;
    return p;
}

void* StandingsTable_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Makes the standings table and builds it. */
void *StandingsTable_New(void *arg0, void *arg1) {
    void *p = Memory_New(0xC4);
    if (p != 0) {
        p = StandingsTable_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        StandingsTable_Build(p, arg1);
    }
    return p;
}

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
extern "C" const f32 lbl_1_rodata_3EB38[];
/* Makes the list, the heading and the 32 rows of the standings table. */
extern "C" void StandingsTable_Build(Obj605F00 *arg0, void *arg1) {
    VObj606088 **q;
    VObj606088 **p;
    s32 i;
    arg0->m_BC = PageScrollList_New(arg0, arg1, 0);
    f32 pos[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(pos, 0xD2F, lbl_1_data_154AE0[0]);
    Pane_SetPos(ScrollListBase_GetContentNode(arg0->m_BC), pos);
    MatchStadiums ids = *(MatchStadiums *)lbl_1_rodata_3EB30;
    p = (VObj606088 **)arg0;
    for (i = 0; i < 0x20; i++) {
        p[0xF] = (VObj606088 *)StandingsRow_New(ScrollListBase_GetLayerNode(arg0->m_BC, ids.id[i % 2]), (void *)1, 0);
        Pane_SetRoot(p[0xF], 0);
        p[0xF]->vf10(0);
        p++;
    }
    arg0->m_38 = StandingsRow_New(arg1, 0, 0);
    Pane_SetRoot(arg0->m_38, 0);
    PageScrollList_InitByIds(arg0->m_BC, 9, 0x20, 0xD2F, lbl_1_data_154AE0);
    ScrollListBase_AddScrollBarByIds(arg0->m_BC, 0xD2F, lbl_1_data_154AE8, 1);
    q = (VObj606088 **)arg0;
    for (i = 0; i < 0x20; i++) {
        ScrollListBase_AddRowNode(arg0->m_BC, q[0xF], 1);
        q++;
    }
    PageScrollList_UpdateVisibleRows(arg0->m_BC, (*(const f32 *)lbl_1_rodata_3EB38));
}
#pragma cplusplus reset

s32 StandingsTable_GetHeading(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

void fn_1_606084(void) {
}

#pragma cplusplus on
/* Frees the rows and the heading of the standings table. */
extern "C" void StandingsTable_FreeRows(u8 *arg0) {
    VObj606088 **p = (VObj606088 **)arg0;
    u32 i;
    for (i = 0; i < 0x20; i++) {
        if (p[0xF] != 0) {
            if (p[0xF] != 0) {
                p[0xF]->vf08(1);
            }
            p[0xF] = 0;
        }
        p++;
    }
    if (*(VObj606088 **)(arg0 + 0x38) != 0) {
        if (*(VObj606088 **)(arg0 + 0x38) != 0) {
            (*(VObj606088 **)(arg0 + 0x38))->vf08(1);
        }
        *(VObj606088 **)(arg0 + 0x38) = 0;
    }
}
#pragma cplusplus reset
void *StandingsTable_GetList(void *arg0) {
    return *(void **)((u8 *)arg0 + 0xBC);
}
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
/* Fills the standings of a league, a division or the whole majors. */
extern "C" void StandingsTable_Fill(S606140 *self, s32 n, s32 x) {
    s32 count;
    B606140 *list;
    u32 j;
    u32 i;
    if (n == 2) {
        A606140 a[32];
        count = Season_CountTeams();
        Standings_SortAllTeams(a, count);
        B606140 b[32];
        for (j = 0; j < count; j++) {
            StandingsEntry_Copy(&b[j], &a[j]);
        }
        list = b;
    } else if (x == 3) {
        list = (B606140 *)Standings_GetLeagueRow(((u8 (*)(void *))Season_GetLastSeasonIndex)(Season_GetCalendar()), n);
        count = Season_CountLeagueTeams(n);
    } else {
        list = (B606140 *)Standings_GetDivisionRow(((u8 (*)(void *))Season_GetLastSeasonIndex)(Season_GetCalendar()), n, x);
        count = Season_CountDivisionTeams(n, x);
    }
    Rec606440 rec;
    StandingsRow_InitData(&rec);
    for (i = 0; i < count; i++) {
        StandingsRow_ClearData(&rec);
        rec.n = i;
        rec.a = (u8)Standings_GetRowPlace(&list[i]);
        rec.b = StandingsRow_GetTeam(&list[i]);
        rec.c = ((s32 (*)(void))Team_GetLeague)();
        rec.d = Team_GetDivision(rec.b);
        rec.e = TeamRecord_GetWins(rec.b);
        rec.f = TeamRecord_GetLosses(rec.b);
        rec.g = TeamRecord_GetWinRate(rec.b);
        rec.h = TeamRecord_CalcGamesBehind(StandingsRow_GetTeam(list), StandingsRow_GetTeam(&list[i]));
        rec.j = Season_IsUserTeam((void *)rec.b);
        if (((s32 (*)(s32))Team_IsMagicNumberLit)((s32)(rec.b))) {

            s32 v = ((s32 (*)(s32))Team_GetMagicNumber)(rec.b); rec.m = 1; rec.i = v;
        }
        if (Postseason_IsDivisionWinner(rec.c, rec.d, rec.b)) rec.k = 1;
        if (Postseason_IsWildCard(rec.c, rec.b)) rec.l = 1;
        StandingsRow_SetTeam((u8 *)self->o[i], (u8 *)&rec);
        self->o[i]->v2(1);
    }
    for (; i < 32; i++) {
        self->o[i]->v2(0);
    }
    PageScrollList_SetCount(self->p, count);
    self->p->v7(1);
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma pop

#pragma cplusplus on
extern "C" void fn_1_6063E4(u8 *arg0, u8 arg1) {
    arg0[0xC0] = arg1;
    ((VObj606088 *)ScrollListBase_GetScrollBarNode(*(void **)(arg0 + 0xBC)))->vf10(arg1);
}

#pragma cplusplus on
extern "C" void fn_1_60642C(Obj60642C *arg0) {
    arg0->m_BC->vf3C();
}

/* Puts in blank what a row of the standings shows. */
Rec606440 *StandingsRow_InitData(Rec606440 *arg0) {
    arg0->a = 0;
    arg0->b = 0x2C;
    arg0->c = 2;
    arg0->d = 3;
    arg0->e = 0;
    arg0->f = 0;
    arg0->g = 0;
    arg0->h = 0.0f;
    arg0->i = 0;
    arg0->j = 0;
    arg0->k = 0;
    arg0->l = 0;
    arg0->m = 0;
    arg0->n = 0;
    return arg0;
}

/* Empties a row of the standings. */
extern "C" void StandingsRow_ClearData(Rec606440 *arg0) {
    Rec606440 tmp;
    StandingsRow_CopyData(arg0, StandingsRow_InitData(&tmp));
}

/* Copies what a row of the standings shows. */
void StandingsRow_CopyData(Rec606440 *arg0, Rec606440 *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
    arg0->f = arg1->f;
    arg0->g = arg1->g;
    arg0->h = arg1->h;
    arg0->i = arg1->i;
    arg0->j = arg1->j;
    arg0->k = arg1->k;
    arg0->l = arg1->l;
    arg0->m = arg1->m;
    arg0->n = arg1->n;
}

void *lbl_1_data_154150[6] = { 0, 0, (void *)GrowthPolicy_Destroy, 0, 0, 0 };
void *lbl_1_data_154168[4] = { 0, 0, (void *)ClubSetup_Destroy, 0 };
ScreenCallback lbl_1_data_154178[32] = {
    0, 0, (ScreenCallback)fn_1_5FC65C, (ScreenCallback)fn_1_5FC6E4, (ScreenCallback)fn_1_5FC7A8,
    (ScreenCallback)fn_1_5FC830, (ScreenCallback)fn_1_5FC8F4, (ScreenCallback)fn_1_5FC918,
    (ScreenCallback)fn_1_5FC9A0, 0, 0, 0, (ScreenCallback)fn_1_5FC604, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
};
void *gDeclineTraits[166] = {
    (void *)PlayerTable_HasHitForAvgTrait, (void *)PlayerTable_SetHitForAvgTrait, 0, (void *)0x12, 0,
    (void *)PlayerTable_HasPowerHitterTrait, (void *)PlayerTable_SetPowerHitterTrait, (void *)0x1, (void *)0x13, 0,
    (void *)PlayerTable_HasSprayHitterTrait, (void *)PlayerTable_SetSprayHitterTrait, (void *)0x2, (void *)0x14, 0,
    (void *)PlayerTable_HasOppositeFieldTrait, (void *)PlayerTable_SetOppositeFieldTrait, (void *)0x3, (void *)0x15, 0,
    (void *)PlayerTable_HasHotHitterTrait, (void *)PlayerTable_SetHotHitterTrait, (void *)0x4, (void *)0x16, 0,
    (void *)PlayerTable_HasToughOutTrait, (void *)PlayerTable_SetToughOutTrait, (void *)0x5, (void *)0x17, 0, (void *)Ability_HasBunterById_5FCCAC,
    (void *)DeclineTrait_SetBunter, (void *)0x6, (void *)0x18, 0, (void *)Ability_HasBuntMasterById_5FCC64, (void *)DeclineTrait_SetBuntMaster, (void *)0x7,
    (void *)0x19, 0, (void *)Ability_HasInfieldHitterById_5FCC1C, (void *)DeclineTrait_SetInfieldHitter, (void *)0x8, (void *)0x1a, 0, (void *)Ability_HasGreatInfieldHitterById_5FCBD4,
    (void *)DeclineTrait_SetGreatInfieldHitter, (void *)0x9, (void *)0x1b, 0, (void *)PlayerTable_HasFirstPitchTrait, (void *)PlayerTable_SetFirstPitchTrait,
    (void *)0xa, (void *)0x1d, 0, (void *)PlayerTable_HasTableSetterTrait, (void *)PlayerTable_SetTableSetterTrait,
    (void *)0xb, (void *)0x1e, 0, (void *)PlayerTable_HasRallyHitterTrait, (void *)PlayerTable_SetRallyHitterTrait, (void *)0xc,
    (void *)0x22, 0, (void *)PlayerTable_HasPinchHitterTrait, (void *)PlayerTable_SetPinchHitterTrait, (void *)0xd, (void *)0x23, 0,
    (void *)DeclineTrait_HasHeadfirstSlide, (void *)DeclineTrait_SetHeadfirstSlide, (void *)0xe, (void *)0x2d, 0,
    (void *)PlayerTable_HasIntimidatingHitterTrait, (void *)PlayerTable_SetIntimidatingHitterTrait, (void *)0xf, (void *)0x24, 0,
    (void *)PlayerTable_HasLaserBeamTrait, (void *)PlayerTable_SetLaserBeamTrait, (void *)0x10, (void *)0x2b, 0,
    (void *)PlayerTable_HasGoldGloverTrait, (void *)PlayerTable_SetGoldGloverTrait, (void *)0x11, (void *)0x27, 0,
    (void *)PlayerTable_HasBlockerTrait, (void *)PlayerTable_SetBlockerTrait, (void *)0x12, (void *)0x31, 0, (void *)Ability_HasGoodCatcherById_5FCB44,
    (void *)DeclineTrait_SetGoodCatcher, (void *)0x13, (void *)0x32, 0, (void *)Ability_HasGreatCatcherById_5FCAFC, (void *)DeclineTrait_SetGreatCatcher, (void *)0x14,
    (void *)0x33, 0, (void *)PlayerTable_HasSpiderCatchTrait, (void *)PlayerTable_SetSpiderCatchTrait, (void *)0x15, (void *)0x29, 0,
    (void *)PlayerTable_HasGyroballTrait, (void *)PlayerTable_SetGyroballTrait, (void *)0x16, (void *)0x47, 0, (void *)DeclineTrait_GetQuickRelease,
    (void *)DeclineTrait_SetQuickRelease, (void *)0x17, (void *)0x10, (void *)0x1000000, (void *)Ability_HasHeavyBallById_5FCA88, (void *)DeclineTrait_SetHeavyBall,
    (void *)0x18, (void *)0x35, 0, (void *)Ability_HasSafePitchById_5FCA40, (void *)DeclineTrait_SetSafePitch, (void *)0x19, (void *)0x37, 0,
    (void *)PlayerTable_HasStrongFinisherTrait, (void *)PlayerTable_SetStrongFinisherTrait, (void *)0x1a, (void *)0x3b, 0,
    (void *)PlayerTable_HasDrKTrait, (void *)PlayerTable_SetDrKTrait, (void *)0x1b, (void *)0x3d, 0,
    (void *)PlayerTable_HasPickoffTrait, (void *)PlayerTable_SetPickoffTrait, (void *)0x1c, (void *)0x3e, 0,
    (void *)PlayerTable_HasSameDeliveryTrait, (void *)PlayerTable_SetSameDeliveryTrait, (void *)0x1d, (void *)0x3f, 0,
    (void *)PlayerTable_HasReflexesTrait, (void *)PlayerTable_SetReflexesTrait, (void *)0x1e, (void *)0x40, 0,
    (void *)PlayerTable_HasBattlerTrait, (void *)PlayerTable_SetBattlerTrait, (void *)0x1f, (void *)0x44, 0,
    (void *)PlayerTable_HasIntimidatingPitcherTrait, (void *)PlayerTable_SetIntimidatingPitcherTrait, (void *)0x20, (void *)0x46, 0, 0
};
void *lbl_1_data_154490[4] = { 0, 0, (void *)Schedule_GetUserGameTime, (void *)SeasonGameTime_Destroy };
s32 * lbl_1_data_1544A0[6] = {
    (s32 *)((u8 *)lbl_1_rodata_3E150), (s32 *)((u8 *)lbl_1_rodata_3E164), (s32 *)((u8 *)lbl_1_rodata_3E178), (s32 *)((u8 *)lbl_1_rodata_3E188),
    (s32 *)((u8 *)lbl_1_rodata_3E1A0), (s32 *)((u8 *)lbl_1_rodata_3E1B8)
};
R600B4C lbl_1_data_1544B8[6] = {
    { 207, 0, 20, 2, 0 },
    { 189, 7, 20, 8, 0 },
    { 189, 8, 20, 8, 0 },
    { 189, 9, 20, 8, 0 },
    { 189, 10, 20, 8, 0 },
    { 207, 11, 20, 8, 0 }
};
T530_5FFC1C lbl_1_data_154530 = { { 2, 5, 56, 57, 62, 63 } };
T548_5FFC1C lbl_1_data_154548 = { { 0, 1, 6, 18, 19, 20, 21, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 60, 59 } };
T598_5FFC1C lbl_1_data_154598 = {
    { 7, 8, 9, 10, 11, 12, 13, 14, 15, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55 }
};
T600_5FFC1C lbl_1_data_154600 = { { 36, 37, 61 } };
T60C_5FFC1C lbl_1_data_15460C = { { 35, 3, 4, 16, 22 } };
T620_5FFC1C lbl_1_data_154620 = { { 34, 38, 17, 58 } };
void *lbl_1_data_154630[192] = {
    0, (void *)0xffffffff, (void *)PlayerGenerator_TryClutch, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryVersusLefty, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryInjury, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryStealing, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryBaseRunning, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryThrowing, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryConsistency, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryPitcherConsistency, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryPinchPitching,
    0, (void *)0xffffffff, (void *)PlayerGenerator_TryVersusLeftyBatter, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryPoorSetPosition, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryAfterHit, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryFastballLife, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryBreakingSpin, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryQuickRelease, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryRecovery, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryHitForAvg, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryPowerHitter, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TrySprayHitter, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryOppositeField, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryHotHitter, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryToughOut, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryBunt,
    0, (void *)0xffffffff, (void *)PlayerGenerator_TryInfieldHit, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryFirstPitch, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryTableSetter, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryTwoStrikeWeakness, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryBasesLoaded, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryWalkOff, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryRallyHitter, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryPinchHitter, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryHotZone, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryHeadfirstSlide, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryIntimidatingHitter, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryLaserBeam, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryGoldGlover, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryBlocker, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryCatcherSkill, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TrySpiderCatch, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryGyroball, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryHeavyBall, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TrySafePitch, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryPoorCloser, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryWild, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryStrongFinisher, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TrySlowStarter, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryDrK, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryPickoff, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TrySameDelivery, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryReflexes, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryLuck, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryShortTemper, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryBattler, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryPokerFace, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryNaturalCut, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryIntimidatingPitcher, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryPopular, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryMoodMaker, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryFirstBase, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryTackle, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryBreakup, 0, (void *)0xffffffff, (void *)PlayerGenerator_TryTrashTalk, 0,
    (void *)0xffffffff, (void *)PlayerGenerator_TryErrorProne, 0, (void *)0xffffffff,
    (void *)PlayerGenerator_TryBuntTactic
};
ScreenCallback lbl_1_data_154930[8] = {
    0, 0, (ScreenCallback)PlayerGenerator_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)PlayerGenerator_WaitNames, (ScreenCallback)fn_1_5FF90C,
    (ScreenCallback)PlayerGenerator_LoadNames,
};
V603E84 lbl_1_data_154950 = { 0, 40, 0 };
s32 lbl_1_data_15495C[3] = { 0, 60, 0 };
s32 lbl_1_data_154968[3] = { 0, 76, 0 };
Vec5EDA8C lbl_1_data_154974 = { 0, 64, 0 };
s32 lbl_1_data_154980[3] = { 0, 68, 0 };
s32 lbl_1_data_15498C[3] = { 0, 72, 0 };
s32 lbl_1_data_154998[3] = { 0, 40, 0 };
s32 lbl_1_data_1549A4[3] = { 0, 76, 0 };
s32 lbl_1_data_1549B0[3] = { 0, 80, 0 };
Vec5EDA8C lbl_1_data_1549BC = { 0, 100, 0 };
Vec5EDA8C lbl_1_data_1549C8 = { 0, 88, 0 };
Vec5EDA8C lbl_1_data_1549D4 = { 0, 84, 0 };
Vec5EDA8C lbl_1_data_1549E0 = { 0, 96, 0 };
Vec5EDA8C lbl_1_data_1549EC = { 0, 104, 0 };
Vec5EDA8C lbl_1_data_1549F8 = { 0, 108, 0 };
Tri32_604 lbl_1_data_154A04 = { 0, 40, 0 };
Vec5EDA8C lbl_1_data_154A10 = { 0, 56, 0 };
Vec5EDA8C lbl_1_data_154A1C = { 0, 60, 0 };
s32 lbl_1_data_154A28[4] = { 0, 40, 0, 0 };
ScreenCallback lbl_1_data_154A38[28] = {
    0, 0, (ScreenCallback)DayAdvance_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)DayAdvance_Update, (ScreenCallback)DayAdvance_Release, (ScreenCallback)DayAdvance_Start,
    (ScreenCallback)DayAdvance_Setup, 0, (ScreenCallback)DayAdvance_StepIdle, (ScreenCallback)DayAdvance_ResetRecordSteps,
    (ScreenCallback)fn_1_6046C4, (ScreenCallback)fn_1_60456C, (ScreenCallback)DayAdvance_StepBegin,
    (ScreenCallback)DayAdvance_StepBattingRecords, (ScreenCallback)DayAdvance_StepPitchingRecords,
    (ScreenCallback)DayAdvance_StepRecordsDone, (ScreenCallback)DayAdvance_StepCheckStop,
    (ScreenCallback)DayAdvance_StepRestPitchers, (ScreenCallback)DayAdvance_StepEndDay,
    (ScreenCallback)DayAdvance_StepWaitTeams, (ScreenCallback)DayAdvance_StepUpdateLeaders,
    (ScreenCallback)DayAdvance_StartTeamDecisions, (ScreenCallback)DayAdvance_StepNextDay,
    (ScreenCallback)DayAdvance_StepWaitNight, (ScreenCallback)DayAdvance_StepWaitDay,
    (ScreenCallback)DayAdvance_StepFinish,
};
ScreenCallback lbl_1_data_154AA8[14] = {
    0, 0, (ScreenCallback)LifeMatch_Destroy_604934, (ScreenCallback)MatchRoster_SetupTeam,
    (ScreenCallback)MatchRoster_FillTeam, (ScreenCallback)MatchRoster_FillAllStars,
    (ScreenCallback)MatchRoster_FillSpringTeam, (ScreenCallback)fn_1_3FFF48, (ScreenCallback)fn_1_3FFF40,
    (ScreenCallback)MatchRoster_UsesTodaysStarter, (ScreenCallback)fn_1_5F7124, (ScreenCallback)fn_1_3FFF3C,
    (ScreenCallback)Season_SetupTodaysMatch, (ScreenCallback)Season_SetupMatchBetween,
};
s32 lbl_1_data_154AE0[2] = { 0x4002909c, 0x400290a0 };
s32 lbl_1_data_154AE8[2] = { 0x400290a4, 0x400290a8 };
ScreenCallback lbl_1_data_154AF0[8] = {
    0, 0, (ScreenCallback)StandingsTable_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)fn_1_606084, (ScreenCallback)StandingsTable_FreeRows, 0,
};
void * lbl_1_bss_20748[2];
void * lbl_1_bss_20750[2];
D605004 lbl_1_bss_20758;
u8 lbl_1_bss_2075C[0x18];

void * lbl_1_bss_20720[2];

const s32 lbl_1_rodata_3EB30[2] = { 5, 4 };
const f32 lbl_1_rodata_3EB38[2] = { 1.0f, 0.0f };
const f32 lbl_1_rodata_3EB40 = 0.0f;

