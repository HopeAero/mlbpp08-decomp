/* Season, Schedule and DeclineTrait. Code from 0x5FC0EC to 0x5FF6E0 of ovl_main. */
#include "common.h"
#include "game/season/schedule_data.h"
#include "game/league/standings_calc_data.h"
#include "game/season/season_state.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/memory.h"
#include "game/match/hud/pause_stats.h"
#include "game/league/league_flow.h"
#include "game/life/life_trait_panel.h"
#include "game/roster/player_card.h"
#include "game/roster/player_table.h"
#include "game/season/decline.h"
#include "game/season/roster_and_period_stats.h"
#include "game/season/schedule_maker.h"
#include "game/season/season_save.h"
#include "game/season/ui/injury_report_list.h"
#include "game/life/life_choice_list.h"
#include "game/league/league_stats_menu.h"
#include "game/season/team_score_list.h"
#include "game/season/season_event_ids.h"

#pragma cplusplus on
inline void operator delete(void *p) { Memory_Delete(p); }
#pragma cplusplus reset

/* Byte Map: 0x14 bytes. */
typedef struct ByteMap {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    u8 pad8[0xC];
} ByteMap;

/* Match Entry Chunk: 0x10C bytes. */
typedef struct MatchEntryChunk {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    u8 padC[0x100];
} MatchEntryChunk;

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
typedef struct MatchStadiums { s32 id[2]; } MatchStadiums;

extern void PackedPlayer_SetAptitude(void *, u8, u8); /* set the level at a position */
extern void PackedPlayer_SetRoleAptitude(void *, u8, u8); /* set a pitcher role's level: 0..2 */
extern const s32 gMadeUpPositions[10][10]; /* [main position][position] */
extern const s32 lbl_1_rodata_3DFF8[2];
s32 Season_PickStadium(s32);
extern s32 Team_GetLeague();
extern s32 Season_IsSpringTraining(void *);
extern void* lbl_1_bss_20748[];
/* Object with 32 numbered child icons on a layout. */
extern void StandingsTable_Build(Obj605F00 *, void *);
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
extern s32 Season_GetTeamStadium(s32);
extern s32 Travel_GetPlace(void);
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 Schedule_GetGame(s32, s32);
extern s32 Season_GetPhaseAt(void *, s32);
extern s32 Season_IsSpringTrainingAt(void *, u32);
extern s32 Schedule_CopyGame(s32, s32, void *);
extern s32 Season_GetSeriesGamesPlayed(void);
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
extern s32 Schedule_GetDayWinner(void *, s32);
typedef struct Unk5F3978 {
    u8 unk0[0x100];
    u16 unk100;
    u16 unk102;
    u8 unk104_0 : 2;
    u32 unk104_2 : 1;
    u32 unk104_3 : 29;
} Unk5F3978;
u16 Season_GetToday(void);
s32 Travel_GetNextPlace();
extern void Travel_SetPlace(void*);
extern void *Season_GetCalendar(void);
extern s32 Season_IsInPeriod(void *, s32, s32);
extern void *Schedule_GetSlot(void *, s32);
extern s32 Schedule_IsGameTime();
extern s32 Schedule_HasGame();
s32 Season_DateOrToday(s32 arg0);
extern s32 Season_GetEventDate(void *, s32);
extern s32 Schedule_HasTeamGame(void *, s32);
extern void Season_SetInterleagueDay(s8);
s32 Schedule_GetDate(s32 arg0);

#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
#pragma cplusplus on
extern "C" void *Season_GetPreviousDay(void *, s32);
#pragma cplusplus reset
s32 Season_GetDivisionSize(s32 a, s32 b);
s32 *Season_GetDivisionClubs(s32 a, s32 b);
s32 Season_GetClubOrder(s32 arg0);
u16 Season_GetToday(void);
void Schedule_FindScheduledRival(u32 a, void *b, s32 *c, s32 *d);
void Season_FindClubDivision(void *arg0, s32 *a, s32 *b);
extern void PlayerTable_SetBuntTrait(void *, int);
extern void *gDeclineTraits[];
s32 DeclineTrait_CallHas(s32 (**arg0)(void *), s32 arg1, void *arg2);
s32 DeclineTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3);
s32 Decline_RemoveTrait(s32 arg0, void *arg1, s32 arg2);
extern s32 DeclineTraitCheck_CheckTrait(void *, s32, void *, s32);
extern void DeclineTraitCheck_Destroy(void *, s32);
extern s32 Postseason_GetTeamWinsNow(s32, s32);
extern s32 Season_IsEventDay(void *, s32, u32);
extern void PlayerTable_SetInfieldHitTrait(void *, int);
extern void PlayerTable_SetCatcherTrait(void *, int);
extern s32 Schedule_IsWinnerTeam();
extern void Postseason_AddWin(void *, int);
extern void Schedule_SetWinner(void *, int);
extern void Schedule_SetGameState(void *, int);
extern u8 fn_1_57CC60(void *);
extern s32 Season_FindOpeningDay(int, int);
extern s32 Season_GetMonthStart(void *, int);
extern u8 *gGameState;

extern void *Season_GetUserTeam(void);
u8 Postseason_GetGamesToday(void);
s32 Schedule_GetTeamInSlot(s32, s32, s32);
#pragma cplusplus on
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset
void *Schedule_InitGame(void *, int, int, int);

void *fn_1_5FC680(void *arg0);
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))

extern u8 lbl_1_data_1563B0[36];

#pragma cplusplus on
typedef void (C5ED744::*PM5ED744)();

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

extern s32 Season_GetClubId(u32);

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
extern s32 Season_CountTeams();
extern int Roster_CountPlayers(void *);

#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (0)

extern void Roster_RefreshPlayerTeams(void);

#pragma cplusplus on
#ifndef OBJ62B680_DEFINED
#endif

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

/* Records of the two 0x696-entry tables of the block built by SeasonData_Clear. */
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

/* Tail of the Season block: three plain words and four packed ones; only the low bits of each are kept. */

/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */

#pragma cplusplus on

extern "C" u8 Schedule_GetScore(u8 *arg0, s32 arg1);

#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma inline_depth reset

extern "C" void *Schedule_GetSlot(void *, s32);
extern "C" s32 Schedule_GetGameTeam(s32 *, s32);
extern "C" u8 Schedule_GetScore(u8 *, s32);
extern "C" s32 Schedule_IsDayGame(struct Unk5FD28C *);
extern "C" s32 Schedule_IsGameState(struct Unk5FD28C *, s32);

#pragma cplusplus on

#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus reset

#pragma legacy_struct_alignment on
#define COPY5F6848(m) game->team[idx].records[i].m = records[i].m

#pragma legacy_struct_alignment reset
#pragma legacy_struct_alignment on
#define COPY5F6BA0(m) recordsOut[i].m = t->a[i].m

#pragma legacy_struct_alignment reset

#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" {
void *Season_GetCalendar(void);
s32 Season_IsSpringTraining(void *);
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset
extern u16 Roster_GetSlotPlayerId();
extern s32 Season_IsRuleDay();
#pragma cplusplus on
extern "C" int Roster_CountPlayers(void *);
extern "C" s32 Roster_GetSlot(s32, s32);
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
extern "C" int Roster_CountPlayers(void *);
extern "C" s32 Roster_GetSlot(s32, s32);
extern "C" u16 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" u32 Random_GetBelow(s32);

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop
extern u8 *gGameState;

extern void Season_SetTodaysGameSlot(s8 arg0);
extern u16 Season_GetToday(void);
extern void *Season_GetUserTeam(void);
extern s32 Season_IsSpringTraining(void *);
extern void *Season_GetCalendar(void);

void* SeasonOptions_GetData(void);

extern s32 Season_GetYearIndex(void);
extern void Season_SetTodaysGameSlot(s8 arg0);

extern s32 Season_GetYearIndex(void);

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
extern int Roster_CountPlayers(void *);

extern void ScheduleGame_Copy(void *, void *);

#pragma push
#pragma use_lmw_stmw on
#pragma pop

#pragma use_lmw_stmw on

/* One player of a CPU team in Growth_ImproveCpuTeam's growth pass (12 bytes). */
extern u32 PlayerTable_GetPitcherStars(void *);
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
 /* pitch speed km/h 0x3C6/8 */
extern u8 PackedPlayer_GetControl(void *);  /* control 0x3CE/8 */
extern u8 PackedPlayer_GetStamina(void *);  /* stamina 0x3D6/8 */
      /* pitch slot level */
 /* set pitch slot level */
extern void *PlayerGenerator_Destroy(void *arg0, int arg1);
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
extern const s32 lbl_1_rodata_3E150[];
extern const s32 lbl_1_rodata_3E164[];
extern const s32 lbl_1_rodata_3E178[];
extern const s32 lbl_1_rodata_3E188[];
extern const s32 lbl_1_rodata_3E1A0[];
extern const s32 lbl_1_rodata_3E1B8[];

extern s32 Schedule_GetUserGameTime(s32 arg0, s32 arg1);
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
extern void *Season_GetLeagueData(void);
extern void Season_SetTeamInfo(void *, void *, int, int, int);
void ClubSetup_New(void) {
    void *p = Memory_New(8);
    if (p != 0) {
        p = ClubSetup_Create(p);
    }
    lbl_1_bss_20748[0] = p;
}

void* ClubSetup_Get(void);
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
#pragma inline_depth inline_depth(smart)
/* Puts the thirty real clubs in their leagues and divisions and notes the user's team. */
void Season_SetupClubs(void *arg0) {
    void ClubSetup_Free(void);
    s32 Team_GetDivision(void *);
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
#pragma inline_depth reset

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
extern void *Season_GetDivision(void *, s32);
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
            Division_SetTeamCount(Season_GetDivision((void *)i, j), 0);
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
                q = Season_GetDivision((void *)TeamEntry_GetLeague(h), TeamEntry_GetDivision(h));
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
extern void **ModeTools_InitBase(void *);
Unk8003E330* fn_1_5FC5C8(register Unk8003E330* arg0) {
    ModeTools_InitBase(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_154178);
    return arg0;
}

extern s32 ModeTools_DestroyBase(void *, s32);
void* fn_1_5FC604(void* arg0, int arg1) {
 if (arg0 != 0) { ModeTools_DestroyBase(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void fn_1_5FC65C(void) { fn_1_5FC680(fn_1_573FA8()); }

void *fn_1_5FC680(void *arg0);
extern void CleanupList_Add(void *, void (*)(void));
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
void* StandingsCalc_Create(void* arg0) {
    void* result = arg0;
    StandingsCalc_CreateBase(result);
    ((StandingsCalc *)result)->vtable = &lbl_1_data_155618;
    return result;
}

extern void* fn_1_5FC7CC(void*);
void fn_1_5FC7A8(void) { fn_1_5FC7CC(fn_1_573FA8()); }

extern void *SeasonTirednessRules_Create(void *);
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

typedef struct SeasonTirednessRules {
    /* 0000 */ u8 *vtable;
} SeasonTirednessRules;
void* SeasonTirednessRules_Create(void* arg0) {
    void* result = arg0;
    u8* vtable;
    TirednessRules_Create(result);
    vtable = lbl_1_data_1563B0;
    ((SeasonTirednessRules *)result)->vtable = vtable;
    return result;
}

void fn_1_5FC8F4(void) { FatigueRules_New(fn_1_573FA8()); }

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

extern void *SeasonMode_New(void*);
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
void DeclineTrait_SetSafePitch(void *arg0, int arg1) {
    if (arg1 != 0) {
        PlayerTable_SetSafePitchTrait(arg0, 1);
    } else {
        PlayerTable_SetSafePitchTrait(arg0, 0);
    }
}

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

void Standings_SetMagicNumber(void *arg0, s32 arg1, s32 arg2);
void Season_ResetMagicNumberLit(void);
void Standings_UpdateMagicNumber(s32 arg0, s32 arg1);
void Standings_AnnounceMagicNumber(void);
s32 DeclineTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3) {
    return arg0[1](arg2, arg3);
}

/* Tells whether a player has one of the 33 special abilities that can be lost. */
s32 Decline_HasTrait(void *arg0_, void *arg1) {
    s32 arg0 = (s32)arg0_;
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
    extern u8 *Standings_GetDivisionRow(void *, s32, s32);
    extern s32 Season_CountDivisionTeams(void *, s32);
    extern u8 StandingsCalc_CalcMagicNumber(void *, s32, s32);
    s32 a, b;
    Season_GetCalendar();
    a = (s32)Standings_GetDivisionRow((void *)Season_GetLastSeasonIndex(), arg0, arg1);
    b = Season_CountDivisionTeams((void *)arg0, arg1);
    return StandingsCalc_CalcMagicNumber(StandingsCalc_Get(), a, b);
}

/* Gives the magic number of the division of a team. */
u8 Team_GetMagicNumber(s32 arg0) {
    extern s32 Team_GetDivision(void *);
    s32 v = Team_GetDivision((void *)arg0);
    return Standings_CalcMagicNumber(((s32 (*)(s32))Team_GetLeague)(arg0), v);
}

#pragma cplusplus on
struct V5FD14C { virtual void vf08(s32, s32); };
extern "C" u8 Season_WasMagicNumberLit(void);
extern "C" u8 Season_GetMagicTimes(void);
extern "C" void Season_SetMagicNumberLit(u8);
extern "C" void Season_SetMagicTimes(s8);
#pragma cplusplus reset

/* Tells whether a team has its magic number lit. */
s32 Team_IsMagicNumberLit(s32 arg0) {
    s32 Team_GetMagicState();
    return Team_GetMagicState() == 1;
}

/* Tells how a team is going for its division: nothing, magic number lit or title won. */
s32 Team_GetMagicState(s32 arg0) {
    extern s32 Team_GetDivision(void *);
    extern s32 StandingsCalc_FindTeamWithMostWins(void *, s32, s32);
    extern s32 Season_CountDivisionTeams(void *, s32);
    extern void *Season_GetCalendar(void);
    extern u8 Season_GetLastSeasonIndex(void);
    extern u8 *Standings_GetDivisionRow(void *, s32, s32);
    s32 a = Team_GetDivision((void *)arg0);
    s32 b = ((s32 (*)(s32))Team_GetLeague)(arg0);
    s32 c = Season_CountDivisionTeams((void *)b, a);
    s32 d;
    s32 r;
    s32 ret;
    Season_GetCalendar();
    d = (s32)Standings_GetDivisionRow((void *)Season_GetLastSeasonIndex(), b, a);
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
                    ((V5FD14C *)SeasonMessage_GetQueue())->vf08(SEV_MAGIC_01, 0);
                } else {
                    ((V5FD14C *)SeasonMessage_GetQueue())->vf08(SEV_MAGIC_02, 0);
                }
            }
            if (a != 0 && b == 0) {
                ((V5FD14C *)SeasonMessage_GetQueue())->vf08(SEV_MAGIC_03, 0);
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
void Schedule_SetGameTeam(u32 *arg0, s32 arg1, s32 arg2) {
    arg0[arg1] = arg2;
}

/* Tells which team is at home or visiting in a match of the schedule. */
s32 Schedule_GetGameTeam(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

/* Tells whether a team is the home team, or the visitor, of a game. */
s32 Schedule_IsGameTeam(u32 *arg0, s32 arg1, s32 arg2) {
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
void Schedule_SetStartTime(Unk5FD28C *o, s32 a) {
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
s32 Schedule_GetWinnerTeam(Unk5FD28C *o) {
    return (&o->unk0)[o->wc.f9];
}

s32 Schedule_IsWinnerTeam(Unk5FD28C *o, u32 arg1) {
    return (&o->unk0)[o->wc.f9] == arg1;
}

/* Gives the team that lost a game. */
s32 Schedule_GetLoserTeam(Unk5FD28C *o) {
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
        p = Schedule_GetSlot((void *)id, i);
        if (Schedule_IsGameTime(p, arg0) != 0 && Schedule_HasGame(p) != 0) {
            count++;
        }
    }
    return count;
}

/* Tells whether the user's team plays that day, and if so by day or by night. */
s32 Schedule_GetUserGameTime(s32 arg0, s32 arg1) {
    s32 cur = (s32)Season_GetUserTeam();
    s32 i;
    void *p;
    arg1 = Season_DateOrToday(arg1);
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, arg1) == 0) {
        return 0;
    }
    for (i = 0; i < 0x10; i++) {
        p = Schedule_GetSlot((void *)arg1, i);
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

s32 Team_GetGamesLeft(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    return 0xA2 - TeamRecord_GetGamesPlayed(arg0);
}

/* Tells whether two teams are of different leagues. */
u32 Season_AreInterleague(s32 arg0, s32 arg1) {
    return ((s32 (*)(s32))Team_GetLeague)(arg0) != ((s32 (*)(s32))Team_GetLeague)(arg1);
}

/* Notes the city where the user's team is at the start of the season. */
void Travel_StartSeason(void) {
    s32 cur = (s32)Season_GetUserTeam();
    s32 i;
    void *p;
    s32 a, b;
    if (Season_IsInPeriod(Season_GetCalendar(), 0x10, ((s32 (*)(void))Season_GetToday)()) == 0) {
        Travel_SetPlace(((void *(*)(s32, void *))Travel_GetNextPlace)(cur, Season_GetPreviousDay(Season_GetCalendar(), ((s32 (*)(void))Season_GetToday)())));
        return;
    }
    for (i = 0; i < 0x10; i++) {
        p = Schedule_GetSlot((void *)(((s32 (*)(void))Season_GetToday)()), i);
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
void Travel_MoveTeam(void *arg0, void *arg1) { Travel_SetPlace((void *)Travel_GetNextPlace()); }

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
        *arg2 = Season_GetTeamStadium((s32)Season_GetUserTeam());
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
    extern s32 Season_IsEventDay(void *, s32, u32);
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

extern void Season_AddSeriesGame(void);
extern void Season_SetSeriesGamesPlayed(s32);
/* Counts how many games in a row the user's team has played against the same rival. */
void HeadToHead_UpdateStreak(s32 arg0, s32 arg1) {
    s32 cur = (s32)Season_GetUserTeam();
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
u32 Schedule_CountSeriesGames(u8 arg0, u8 arg1) {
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
s32 Schedule_CountSeriesWins(u8 arg0) {
    s32 a;
    s32 b;
    u32 hi = ((s32 (*)(void))Season_GetToday)();
    s32 count;
    u32 i = hi - (u8)Season_GetSeriesGamesPlayed();
    count = 0;
    Schedule_FindRival(hi, arg0, &a, &b);
    for (; i <= hi; i++) {
        if (b == Schedule_GetDayWinner((void *)i, arg0)) {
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
            ScheduleGame_Copy(arg2, Schedule_GetSlot((void *)id, 0));
            ret = 1;
        } else {
            ScheduleGame_Copy(arg2, Schedule_GetSlot((void *)id, arg1));
            ret = 1;
        }
        break;
    case 7:
        ScheduleGame_Copy(arg2, Schedule_GetSlot((void *)id, arg1));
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
        Schedule_SetResult(Schedule_GetSlot((void *)id, (s32)arg1), arg2, arg3);
        break;
    case 7:
        if (Season_IsSpringTrainingAt(Season_GetCalendar(), id) != 0) {
            Schedule_SetResult(Schedule_GetSlot((void *)id, (s32)arg1), arg2, arg3);
        }
        break;
    }
    p = Schedule_GetSlot((void *)id, (s32)arg1);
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

extern s32 Schedule_GetGame(s32, s32);
extern s32 Schedule_CopyGame(s32, s32, void *);
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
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
        result = (s32)Schedule_GetSlot((void *)id, arg1);
        break;
    case 7:
        if (Season_IsSpringTrainingAt(Season_GetCalendar(), id) != 0) {
            result = (s32)Schedule_GetSlot((void *)id, arg1);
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
extern s32 SpringCamp_GetLeague(s32);
extern s32 Season_GetTodaysGameSlot(void);
extern s32 *Schedule_FindTeamGame(void);
extern s32 Season_GetMonth(void *);
extern u32 Random_GetBelow(s32);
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
    extern s32 Team_GetDivision(void *);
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
            p = Schedule_GetSlot((void *)Schedule_GetDate(i), j);
            if (Schedule_HasGame(p) != 0 && Schedule_IsGameKind(p, 2) == 0) {
                found = 1;
                for (k = 0; k < 2; k++) {
                    s32 a;
                    s32 b;
                    id = Schedule_GetGameTeam(p, k);
                    a = Team_GetLeague(id);
                    b = Team_GetDivision((void *)id);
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
    if (TeamRecord_GetGamesPlayed(arg0) == 0 && Schedule_HasTeamGame((void *)arg1, arg0) != 0) {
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
            p = Schedule_GetSlot((void *)id, j);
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
extern void *Season_GetCalendar(void);
extern s32 Team_GetDivision(void *);
extern s32 Season_IsTeamPlace(void *);
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 id5FE890(s32 self) {
    s32 a = Team_GetLeague(self);
    s32 b = Team_GetDivision((void *)self);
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
    s32 Team_GetDivisionPlace(s32);
    s32 Team_CountTiedAt();
    s32 x;
    u32 p, q, a, b, c;
    if (self != (s32)Season_GetUserTeam()) return 0;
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

s32 fn_1_5FEEF0(u16 arg0) {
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

void Season_SetOpened(s32 arg0) { ((SeasonState *)gSeasonState[0])->opened = arg0; }

u8 Season_IsOpened(void) { return ((SeasonState *)gSeasonState[0])->opened; }

void Season_SetDate(s16 arg0) { ((s16 **)gSeasonState)[0][3] = arg0; ((s16 **)gSeasonState)[0][2] = arg0; }

/* Sets the number of the season. */
void Season_SetYearIndex(s32 arg0) { ((SeasonState *)gSeasonState[0])->yearIndex = arg0; }

/* Goes on to the next year. */
void Season_AdvanceYear(void) { ((SeasonState *)gSeasonState[0])->yearIndex += 1; }

/* Tells which season of the game it is; the first is 0. */
s32 Season_GetYearIndex(void) { return ((SeasonState *)gSeasonState[0])->yearIndex; }

int Season_IsYearIndex(s32 arg0) { return arg0 == ((SeasonState *)gSeasonState[0])->yearIndex; }

/* Tells the year with two digits. */
s32 Season_GetShortYear(void) { return ((SeasonState *)gSeasonState[0])->yearIndex + 8; }

/* Changes today's date. */
void Season_SetToday(s32 arg0) { ((SeasonState *)gSeasonState[0])->today = arg0; }

/* Tells today's date as a day of the year. */
u16 Season_GetToday(void) { return ((SeasonState *)gSeasonState[0])->today; }

/* Notes how many playoff matches there are today. */
void Postseason_SetGamesToday(s32 arg0) { ((SeasonState *)gSeasonState[0])->playoffGamesToday = arg0; }

/* Tells how many playoff matches there are today. */
u8 Postseason_GetGamesToday(void) { return ((SeasonState *)gSeasonState[0])->playoffGamesToday; }

/* Notes which game of the day the user plays. */
void Season_SetTodaysGameSlot(s8 arg0) { ((SeasonState *)gSeasonState[0])->todaysGameSlot = arg0; }

s32 Season_GetTodaysGameSlot(void) { return ((SeasonState *)gSeasonState[0])->todaysGameSlot; }

void fn_1_5FF624(void *arg0) { ((SeasonState *)gSeasonState[0])->unk0 = arg0; }

void *fn_1_5FF634(void) { return ((SeasonState *)gSeasonState[0])->unk0; }

/* Tells whether the user's magic number was lit yesterday. */
u8 Season_WasMagicNumberLit(void) { return ((SeasonState *)gSeasonState[0])->magicNumberLit; }

/* Notes whether the user's magic number is lit. */
void Season_SetMagicNumberLit(u8 arg0) { ((SeasonState *)gSeasonState[0])->magicNumberLit = arg0; }

/* Tells how many times the user's magic number has lit this year. */
u8 Season_GetMagicTimes(void) { return ((SeasonState *)gSeasonState[0])->magicTimes; }

/* Notes how many times the user's magic number has lit. */
void Season_SetMagicTimes(s8 arg0) { ((SeasonState *)gSeasonState[0])->magicTimes = arg0; }

/* Gives the date of the first interleague game. */
u8 Season_GetInterleagueDay(void) { return ((SeasonState *)gSeasonState[0])->interleagueDay; }

void Season_SetInterleagueDay(s8 arg0) { ((SeasonState *)gSeasonState[0])->interleagueDay = arg0; }

/* Notes the city where the user's team is. */
void Travel_SetPlace(void *arg0) { ((SeasonState *)gSeasonState[0])->travelPlace = (u32)arg0; }

/* Gives the city where the user's team is. */
s32 Travel_GetPlace(void) { return ((SeasonState *)gSeasonState[0])->travelPlace; }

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
u32 Random_GetBelow(s32);
}
typedef void (C5FFC1C::*M5FFC1C)(P5FFC1C *);
/* every change of form, by number */
extern void *lbl_1_data_154630[];

#define ME ((C5FFC1C *)self_)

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

#pragma cplusplus reset
#pragma pool_data reset
#pragma function_align reset

#pragma inline_depth(8)

#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)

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

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma function_align reset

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
extern "C" {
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

#pragma use_lmw_stmw reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma function_align reset

#pragma opt_propagation off
#pragma opt_propagation reset

extern u8 Season_GetClinchKind(s32, s32);

#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset

extern s32 Roster_GetSlot(s32, s32);
extern int Roster_CountPlayers(void *);

u8 *Standings_GetDivisionRow(void *, s32, s32);
s32 Season_CountDivisionTeams(void *, s32);
void *Season_GetCalendar(void);
u8 Team_GetMagicNumber(s32);
u8 Season_GetLastSeasonIndex(void);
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

extern "C" {
}

void * lbl_1_bss_20748[2];
