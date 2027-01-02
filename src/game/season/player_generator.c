/* PlayerGenerator, DayAdvance and Season. Code from 0x5FF6E0 to 0x604F98 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/league/league_flow.h"
#include "game/life/life_talk_day.h"
#include "game/roster/player_card.h"
#include "game/season/schedule_maker.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/season/day_work.h"
#include "game/ui/glyph_text.h"
#include "game/season/roster_work.h"

#pragma cplusplus on
inline void operator delete(void *p) { Memory_Delete(p); }
#pragma cplusplus reset

typedef void (*ScreenCallback)(void);

#include "unk8003E330.h"
#include "pair.h"
void Travel_MoveTeam(void *, void *);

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
/* Player record, word 0x5C: main fielding position (1 = pitcher). */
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
extern const s32 gMadeUpPositions[10][10]; extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern s32 Team_GetLeague();
extern void __destroy_arr(void *, void *, s32, s32);
typedef struct { s32 x, y, z; } Tri32_604;
extern s32 lbl_1_data_15498C[];
extern s32 lbl_1_data_154998[];
extern s32 lbl_1_data_1549A4[];
extern s32 lbl_1_data_154980[];
extern s32 lbl_1_data_1549B0[];
extern s32 lbl_1_data_15495C[];
extern s32 lbl_1_data_154968[];
extern void Record_UpdateSeasonPitching(s32);
extern void Leaders_Update(void);
extern void FatigueRules_LowerAllFatigue(void);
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
typedef struct S604D1C { u32 a:2; u32 b:2; u32 rest:28; } S604D1C;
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
u8 DayAdvance_IsActive(void *arg0);
extern void Memory_Clear(void *arg0, u32 arg1);
extern void Match_SetOptions(s32, void *);
extern void* lbl_1_bss_20750[];
extern s32 Season_GetPhaseAt(void *, s32);
extern void *NamePool_New(void *);
u16 Season_GetToday(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern void *memset(void *, int, unsigned long);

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
#pragma cplusplus reset
u16 Season_GetToday(void);
extern u8 *gGameState;

extern void *Season_GetUserTeam(void);

typedef struct { s32 a; s32 b; s32 c; u8 d; u8 e; u8 f; u8 g; } S5FFB48;
typedef struct P600B4C P600B4C;
typedef struct A601204 A601204;
typedef struct B601204 B601204;
#pragma cplusplus on
struct A601448;
struct P601448;
#pragma cplusplus reset

extern ScreenCallback lbl_1_data_154AA8[];

extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on

#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern void *SeasonMessage_GetQueue(void);
#pragma optimize_for_size reset

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth reset

#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (0)

extern void *memcpy(void *, const void *, unsigned long);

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

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

/* Tail of the Season block: three plain words and four packed ones; only the low bits of each are kept. */

/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */

#pragma cplusplus on

#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus on

#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus reset

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset

extern s32 MatchRoster_FillTeam(void *, void *, s32, s32);
extern void Match_CopyTeamsToLineups(void);

#pragma use_lmw_stmw off
int Season_GetPlayStyle();
#pragma cplusplus on
extern "C" {
void *Season_GetCalendar(void);
s32 Season_IsAllStarDay(void *);
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset
extern s32 Season_IsRuleDay();
#pragma cplusplus on
extern "C" void *Season_GetCalendar(void);
extern "C" u16 Season_GetToday(void);

#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
extern "C" u16 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" u32 Random_GetBelow(s32);

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern u8 *gGameState;

extern u16 Season_GetToday(void);
extern void *Season_GetUserTeam(void);
extern void *Team_GetTactics(s32);
extern void Team_CopyTactics(void *, void *);
extern void *Season_GetCalendar(void);

extern s32 AllStar_GetHostLeague();
extern s32 Season_GetYearIndex(void);

extern s32 AllStar_GetHostLeague(void);

#pragma push
#pragma use_lmw_stmw on
#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

                 /* stamina 0x3D6/8 */
      /* pitch slot level */
 /* set pitch slot level */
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
extern void fn_1_3FFF3C(void);
extern s32 fn_1_3FFF40(void);
extern s32 fn_1_3FFF48(void);
extern void fn_1_5FF90C(void);
extern void* LifeMatch_Destroy_604934(void* arg0, int arg1);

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
extern void DayAdvance_Release(void);
extern int DayAdvance_StepIdle(void);
extern void DayAdvance_ResetRecordSteps(s32 *arg0);
extern s32 DayAdvance_StepRecordsDone(u8 *arg0);
extern s32 DayAdvance_StartTeamDecisions(struct Obj604570 *arg0);
extern void fn_1_60456C(void);
extern s32 DayAdvance_StepFinish(u8 *arg0);
extern void fn_1_6046C4(void *arg0);

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset

#pragma inline_depth (smart)

extern void* Season_GetCalendar(void);
extern u32 Random_GetBelow(s32);
typedef struct { u32 pad0 : 16; s32 dir : 2; u32 pad1 : 14; } Bits7C603918;

extern s32 Season_GetYearIndex(void);
extern u16 Season_GetToday(void);
extern void *Season_GetCalendar(void);
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
class C5FF6E0 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
};
#pragma cplusplus reset

extern ScreenCallback lbl_1_data_154930[];
#pragma cplusplus on
#pragma cplusplus on
/* Makes the maker of invented players, one only. */
extern "C" void *PlayerGenerator_New(void *arg0, s32 arg1) {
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
void PlayerGenerator_Free(void);
/* Throws away the maker of invented players. */
void PlayerGenerator_Free(void) {
    if (lbl_1_bss_20750[0] != 0) {
        Task_Kill(lbl_1_bss_20750[0]);
    }
    lbl_1_bss_20750[0] = 0;
}

typedef struct PlayerGenerator {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ u8 obj3C[0x4];
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ u8 pad4C[0x4];
    /* 0050 */ void *unk50;
    /* 0054 */ u8 *unk54;
} PlayerGenerator;
/* Puts away the maker of invented players and its lists of names. */
void *PlayerGenerator_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_20750[0] = 0;
        __destroy_arr(((PlayerGenerator *)arg0)->obj3C, fn_1_46A9A8, 0x120, 4);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void* PlayerGenerator_Get(void);
/* Gives the maker of invented players. */
void* PlayerGenerator_Get(void) { return lbl_1_bss_20750[0]; }

/* Asks for the pool of names of the maker of invented players. */
void PlayerGenerator_LoadNames(u8 *arg0) {
    if (((PlayerGenerator *)arg0)->unk38 == 0 && arg0[0x35] != 0) {
        *(void **)((u8 *)&((PlayerGenerator *)arg0)->unk38) = NamePool_New(arg0);
    }
}

/* Waits for the pool of names to be ready. */
void PlayerGenerator_WaitNames(u8 *arg0) {
    if (arg0[0x35] == 0) {
        arg0[0x36] = 1;
    }
    if (arg0[0x36] == 0) {
        if (*(s32 *)(*(u8 **)((u8 *)&((PlayerGenerator *)arg0)->unk38) + 0x38) == 2) {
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
extern "C" void PlayerGenerator_MakePlayers(void *arg0, u8 *arg1, u8 *arg2, s32 count, s32 simple) {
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
        list = ((PlayerGenerator *)arg0)->obj3C;
        for (i = 0; i < 4; i++) {
            V5F875C *p;
            *(s32 *)(((PlayerGenerator *)b)->unk54 + 4) = 0;
            *(s32 *)((u8 *)&((PlayerGenerator *)b)->unk54) = 0;
            p = ((V5F875C *)((PlayerGenerator *)b)->unk50);
            if (p != 0) {
                p->vf08(1);
            }
            *(void **)((u8 *)&((PlayerGenerator *)b)->unk54) = list + 0x10;
            ((PlayerGenerator *)b)->unk50 = list + 0x10;
            ((PlayerGenerator *)b)->unk40 = 0;
            ((PlayerGenerator *)b)->unk44 = 1;
            ((PlayerGenerator *)b)->unk48 = 0;
            n = NamePool_CountNames(((PlayerGenerator *)arg0)->unk38, i);
            for (j = 0; j < n; j++) {
                *(s32 *)(((PlayerGenerator *)b)->unk54 + ((PlayerGenerator *)b)->unk48 * 4 + 0xc) = j;
                ((PlayerGenerator *)b)->unk40 += 1;
                ((PlayerGenerator *)b)->unk48 += 1;
                if (((PlayerGenerator *)b)->unk48 >= 0x40) {
                    u32 *node = (u32 *)Memory_NewInHeap(0x10c, 1);
                    if (node != 0) {
                        node[0] = (u32)lbl_1_data_13AE50;
                        node[2] = (u32)node;
                        node[1] = (u32)node;
                    }
                    if (node != 0) {
                        node[2] = *(u32 *)((u8 *)&((PlayerGenerator *)b)->unk54);
                        node[1] = (u32)(list + 0x10);
                        *(u32 *)(((PlayerGenerator *)b)->unk54 + 4) = (u32)node;
                        *(u32 *)((u8 *)&((PlayerGenerator *)b)->unk54) = (u32)node;
                        ((PlayerGenerator *)b)->unk44 += 1;
                        ((PlayerGenerator *)b)->unk48 = 0;
                    }
                }
            }
            b += 0x120;
            list += 0x120;
        }
        for (i2 = 0; i2 < count; i2++) {
            PlayerGenerator_FillNewPlayer(arg0, (S5FFB48 *)(arg1 + i2 * 0x10), arg2 + i2 * 0xB0);
        }
        b2 = (u8 *)arg0; list2 = ((PlayerGenerator *)b2)->obj3C;
        for (i3 = 0; i3 < 4; i3++) {
            V5F875C *p2;
            *(s32 *)(((PlayerGenerator *)b2)->unk54 + 4) = 0;
            *(s32 *)((u8 *)&((PlayerGenerator *)b2)->unk54) = 0;
            p2 = ((V5F875C *)((PlayerGenerator *)b2)->unk50);
            if (p2 != 0) {
                p2->vf08(1);
            }
            *(void **)((u8 *)&((PlayerGenerator *)b2)->unk54) = list2 + 0x10;
            ((PlayerGenerator *)b2)->unk50 = list2 + 0x10;
            ((PlayerGenerator *)b2)->unk40 = 0;
            ((PlayerGenerator *)b2)->unk44 = 1;
            ((PlayerGenerator *)b2)->unk48 = 0;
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
s32 NamePool_GetName(void *, s32, u32, void *, void *, void *);
void PackedPlayer_SetSavedName(void *, void *);
void PackedPlayer_SetLastName(void *, void *);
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
        NamePool_GetName((void *)ME->x38, h, Random_GetBelow(NamePool_CountForCountry(ME->x38, a->b)), &x8c, &x70, &x8);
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
            NamePool_GetName((void *)(((C5FFC1C *)self_)->x38), h, ((Pools600198 *)self_)->read(h, r), &x8c, &x70, &x8);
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
extern s32 Season_GetDaysInMonth(void *, s32, s32);

void PackedPlayer_SetRunsBattedIn(u8 *, u32);
void PackedPlayer_SetHomeRuns();
void PackedPlayer_SetBattingAverage(u8 *, u32);
void PackedPlayer_SetEarnedRunAverage(u8 *, u32);
void *Season_GetYear(void *);
#pragma function_align 4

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
                year = (s32)Season_GetYear(Season_GetCalendar()) - 0x13 - i;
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
    u8 *list = ((PlayerGenerator *)arg0)->obj3C;
    u32 i;
    u32 j;
    u32 n;
    for (i = 0; i < 4; i++) {
        V5F875C *p;
        *(s32 *)(((PlayerGenerator *)b)->unk54 + 4) = 0;
        *(s32 *)((u8 *)&((PlayerGenerator *)b)->unk54) = 0;
        p = ((V5F875C *)((PlayerGenerator *)b)->unk50);
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)((u8 *)&((PlayerGenerator *)b)->unk54) = list + 0x10;
        ((PlayerGenerator *)b)->unk50 = list + 0x10;
        ((PlayerGenerator *)b)->unk40 = 0;
        ((PlayerGenerator *)b)->unk44 = 1;
        ((PlayerGenerator *)b)->unk48 = 0;
        n = NamePool_CountNames(((PlayerGenerator *)arg0)->unk38, i);
        for (j = 0; j < n; j++) {
            *(s32 *)(((PlayerGenerator *)b)->unk54 + ((PlayerGenerator *)b)->unk48 * 4 + 0xc) = j;
            ((PlayerGenerator *)b)->unk40 += 1;
            ((PlayerGenerator *)b)->unk48 += 1;
            if (((PlayerGenerator *)b)->unk48 >= 0x40) {
                u32 *node = (u32 *)Memory_NewInHeap(0x10c, 1);
                if (node != 0) {
                    node[0] = (u32)lbl_1_data_13AE50;
                    node[2] = (u32)node;
                    node[1] = (u32)node;
                }
                if (node != 0) {
                    node[2] = *(u32 *)((u8 *)&((PlayerGenerator *)b)->unk54);
                    node[1] = (u32)(list + 0x10);
                    *(u32 *)(((PlayerGenerator *)b)->unk54 + 4) = (u32)node;
                    *(u32 *)((u8 *)&((PlayerGenerator *)b)->unk54) = (u32)node;
                    ((PlayerGenerator *)b)->unk44 += 1;
                    ((PlayerGenerator *)b)->unk48 = 0;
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
    u8 *p = ((PlayerGenerator *)arg0)->obj3C;
    u32 i;
    for (i = 0; i < 4; i++) {
        V5F875C *obj;
        *(s32 *)(((PlayerGenerator *)q)->unk54 + 4) = 0;
        *(s32 *)((u8 *)&((PlayerGenerator *)q)->unk54) = 0;
        obj = ((V5F875C *)((PlayerGenerator *)q)->unk50);
        if (obj != 0) {
            obj->vf08(1);
        }
        ((PlayerGenerator *)q)->unk54 = p + 0x10;
        *(u8 **)((u8 *)&((PlayerGenerator *)q)->unk50) = p + 0x10;
        ((PlayerGenerator *)q)->unk40 = 0;
        ((PlayerGenerator *)q)->unk44 = 1;
        ((PlayerGenerator *)q)->unk48 = 0;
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
    extern void *Season_GetYear(void *);
    extern s32 Random_GetRange(s32, s32);
    s32 age = (s32)Season_GetYear(Season_GetCalendar()) - arg2;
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

/* Should give a made-up player the ability of a poor closer, but never does. */
s32 PlayerGenerator_TryPoorCloser(void *arg0, u8 *arg1) {
    /* BUG (original): below 30 it is always below 30; the others ask for 100 */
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
    FrameBudget_Create((u32 *)(p + 0x60));
    return p;
}

/* Puts away the task that lets the days go by. */
void *DayAdvance_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        FrameBudget_Destroy((s32)((u8 *)arg0 + 0x60), -1);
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

void DayAdvance_SetRunning(u8 *arg0, s32 arg1) { arg0[0x52] = arg1; }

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
extern "C" s32 Schedule_CountGames(void *);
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
    if (Schedule_CountGames((void *)id) == 0) {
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

extern void *LifeMatchRoster_Destroy(void *, s32);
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
/* Tells which way of playing the options of Season ask for: everything by hand, standard, automatic fielding or
   the user's own. */
void SeasonOptions_GetControlPreset(void) { SeasonOptions_ReadControlPresetField(fn_1_3041EC()); }

u32 SeasonOptions_ReadControlPresetField(void *arg0) {
    return ((S604D1C *)arg0)->b;
}

extern void Season_PrepareMatch(void *, s32, s32, s32);
extern void *Team_GetTactics(s32);
extern void Team_CopyTactics(void *, void *);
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
    Team_CopyTactics(lbl_1_bss_12060 + 0x888, (void *)Team_GetTactics(a));
    Team_CopyTactics(lbl_1_bss_12064 + 0x888, (void *)Team_GetTactics(b));
    lbl_1_bss_12060[0x884] = Season_GetClinchKind(a, b);
    lbl_1_bss_12064[0x884] = Season_GetClinchKind(b, a);
}

extern void AllStar_SetupMatch(void *);
extern void Season_ApplyControls(void *);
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
extern void ModeMatch_SetupTeams(void *, void *, void *);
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
    if (arg1 == (s32)Season_GetUserTeam()) {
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

#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset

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

void *Season_GetCalendar(void);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma cplusplus on

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma pop

#pragma cplusplus on

#pragma cplusplus on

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
extern "C" {
void MatchRoster_SetupTeam(u8 *, u8 *, s32, s32);
int MatchRoster_UsesTodaysStarter(void);
s32 fn_1_5F7124(void);
s32 MatchRoster_FillAllStars(void *, u8 *, s32);
s32 MatchRoster_FillSpringTeam(void *, s32, void *);
}
ScreenCallback lbl_1_data_154AA8[14] = {
    0, 0, (ScreenCallback)LifeMatch_Destroy_604934, (ScreenCallback)MatchRoster_SetupTeam,
    (ScreenCallback)MatchRoster_FillTeam, (ScreenCallback)MatchRoster_FillAllStars,
    (ScreenCallback)MatchRoster_FillSpringTeam, (ScreenCallback)fn_1_3FFF48, (ScreenCallback)fn_1_3FFF40,
    (ScreenCallback)MatchRoster_UsesTodaysStarter, (ScreenCallback)fn_1_5F7124, (ScreenCallback)fn_1_3FFF3C,
    (ScreenCallback)Season_SetupTodaysMatch, (ScreenCallback)Season_SetupMatchBetween,
};

void * lbl_1_bss_20750[2];
