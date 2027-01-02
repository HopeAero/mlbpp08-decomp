/* StandingsTable, SeasonOptions and Lineup. Code from 0x604F98 to 0x606440 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/life/life_trait_panel.h"
#include "game/season/schedule_maker.h"
#include "game/season/season_save.h"
#include "game/season/ui/standings_row.h"
#include "game/ui/page_scroll_list.h"
#include "game/league/league_team_entry_menu.h"
#include "game/league/league_stats_menu.h"
#include "game/season/team_score_list.h"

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
s32 Team_IsMagicNumberLit(s32);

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
extern s32 Team_GetLeague();
typedef struct Slot605BB4 {
    u16 id;
    u16 kind : 4;
    u16 rest : 12;
} Slot605BB4;
#pragma cplusplus on
struct V60642C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
struct Obj60642C { char pad[0xBC]; V60642C *m_BC; };
#pragma cplusplus reset
typedef struct Rec606440 { s32 a, b, c, d, e, f, g; f32 h; s32 i; u8 j, k, l, m; s32 n; } Rec606440;
Rec606440 *StandingsRow_InitData(Rec606440 *arg0);
extern void *StandingsTable_Create(void *);
/* Object with 32 numbered child icons on a layout. */
extern void StandingsTable_Build(Obj605F00 *, void *);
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
extern void *Text_GetLanguage(void);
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
extern void *PlayerTable_GetById(u16);
typedef struct Unk5F3978 {
    u8 unk0[0x100];
    u16 unk100;
    u16 unk102;
    u8 unk104_0 : 2;
    u32 unk104_2 : 1;
    u32 unk104_3 : 29;
} Unk5F3978;
extern void *Season_GetCalendar(void);
extern void *memset(void *, int, unsigned long);

#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset

#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))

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

extern void NumberMap_Insert(void *, void *, void *, void *);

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

#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus on

#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 *Lineup_GetRow(s32, s16);

#pragma legacy_struct_alignment on
#define COPY5F6848(m) game->team[idx].records[i].m = records[i].m

#pragma legacy_struct_alignment reset
#pragma legacy_struct_alignment on
#define COPY5F6BA0(m) recordsOut[i].m = t->a[i].m

#pragma legacy_struct_alignment reset

extern void Lineup_InitRequest(void *);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);

#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" {
void *Season_GetCalendar(void);
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset
extern u16 Roster_GetSlotPlayerId();
#pragma cplusplus on
extern "C" u16 *Lineup_GetSavedWithoutDh(void *);
extern "C" u16 *Lineup_GetSavedWithDh(void *);
extern "C" int Roster_CountPlayers(void *);
extern "C" s32 Roster_GetSlot(s32, s32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" void *Season_GetCalendar(void);

#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
void *NumberMap_Create(void *);
void *NumberMap_Destroy(void *, int);
void *PlayerTable_GetById(u16);

#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
extern "C" int Roster_CountPlayers(void *);
extern "C" s32 Roster_GetSlot(s32, s32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" void *Season_GetCalendar(void);
extern "C" void *PlayerTable_GetById(u16);

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop

extern void *Season_GetCalendar(void);

extern s32 Roster_GetSlot(s32, s32);
extern int Roster_CountPlayers(void *);

#pragma push
#pragma use_lmw_stmw on
#pragma pop

extern void *PlayerTable_GetById(u16);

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
extern void StandingsTable_FreeRows(u8 *arg0);
extern void* StandingsTable_Destroy(void* arg0, int arg1);
extern void fn_1_606084(void);

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset

#pragma inline_depth (smart)

extern void* Season_GetCalendar(void);

extern void *Season_GetCalendar(void);
extern s32 Team_GetDivision(void *);
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset

extern int Season_IsArrangePlace();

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
void *memset(void *, int, unsigned long);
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
#pragma cplusplus reset
#pragma pool_data reset
#pragma function_align reset

#pragma inline_depth(8)

#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)

#pragma function_align 4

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
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma function_align reset

#pragma opt_propagation off
extern u8 *SeasonOptions_GetControls(void);
#pragma opt_propagation reset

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
extern u8 lbl_1_bss_2075C[0x1C];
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
    return *(s8 *)Text_GetLanguage();
}

int fn_1_605788(void) {
    return *(s8 *)Text_GetLanguage() == 0;
}

int fn_1_6057B8(void) {
    return *(s8 *)Text_GetLanguage() == 1;
}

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
extern s32 Roster_GetSlot(s32, s32);
extern int Roster_CountPlayers(void *);
extern void NumberMap_Find(void *, void *, void *);
extern void NumberMap_End(void *, void *);
extern s32 NumberMap_AreSame(void *, void *);
extern u8 *NumberMapIter_GetNode(void *);
extern void Lineup_SetSavedRowWithoutDh(void *, s32, void *);
extern void Lineup_SetSavedRowWithDh(void *, s32, void *);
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
                Lineup_SetSavedRowWithDh((void *)team, j, &rec);
            } else {
                Lineup_SetSavedRowWithoutDh((void *)team, j, &rec);
            }
        }
    }
    NumberMap_Destroy(&map, -1);
}

extern s32 Season_IsRealClub(void *);
extern void *Lineup_GetTeamOrders(u8, s32);
extern u16 *Lineup_GetSavedWithDh(void *);
extern u16 *Lineup_GetSavedWithoutDh(void *);
extern int Roster_ToSeasonPlayerId(void *, int);
/* Gives a real club its own batting order of the game's data. */
void Lineup_LoadClubOrder(void *arg0, s32 arg1) {
    if (Season_IsRealClub(arg0) != 0) {
        void *tbl = Lineup_GetTeamOrders(Season_GetClubId((u32)arg0), 0);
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
    return (u32)(Season_GetClubId((u32)arg0) - 0x41) > 1;
}

/* Tells whether a team of the season comes from Arrange and is not an empty expansion team. */
s32 Season_IsArrangeTeam(void *arg0) {
    if (Season_IsArrangePlace(arg0) == 0) {
        return 0;
    }
    return (u32)(Season_GetClubId((u32)arg0) - 0x41) > 1;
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
extern "C" void *PageScrollList_New(void *, void *, void *);
extern "C" void PageScrollList_InitByIds(void *, s32, s32, s32, void *);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
extern "C" s32 lbl_1_data_154AE0[2];
extern "C" s32 lbl_1_data_154AE8[2];
/* Makes the list, the heading and the 32 rows of the standings table. */
extern "C" void StandingsTable_Build(Obj605F00 *arg0, void *arg1) {
    VObj606088 **q;
    VObj606088 **p;
    s32 i;
    arg0->m_BC = PageScrollList_New(arg0, arg1, 0);
    f32 pos[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(pos, FILE_season_team_stats_order, lbl_1_data_154AE0[0]);
    Pane_SetPos(ScrollListBase_GetContentNode(arg0->m_BC), pos);
    MatchStadiums ids = { { 5, 4 } };
    p = (VObj606088 **)arg0;
    for (i = 0; i < 0x20; i++) {
        p[0xF] = (VObj606088 *)StandingsRow_New(ScrollListBase_GetLayerNode(arg0->m_BC, ids.id[i % 2]), (void *)1, 0);
        Pane_SetRoot(p[0xF], 0);
        p[0xF]->vf10(0);
        p++;
    }
    arg0->m_38 = StandingsRow_New(arg1, 0, 0);
    Pane_SetRoot(arg0->m_38, 0);
    PageScrollList_InitByIds(arg0->m_BC, 9, 0x20, FILE_season_team_stats_order, lbl_1_data_154AE0);
    ScrollListBase_AddScrollBarByIds(arg0->m_BC, FILE_season_team_stats_order, lbl_1_data_154AE8, 1);
    q = (VObj606088 **)arg0;
    for (i = 0; i < 0x20; i++) {
        ScrollListBase_AddRowNode(arg0->m_BC, q[0xF], 1);
        q++;
    }
    PageScrollList_UpdateVisibleRows(arg0->m_BC, 1.0f);
}
#pragma cplusplus reset

typedef struct StandingsTable {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ void *unk38;
} StandingsTable;
s32 StandingsTable_GetHeading(void *arg0) {
    return ((s32)((StandingsTable *)arg0)->unk38);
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
    if (((VObj606088 *)((StandingsTable *)arg0)->unk38) != 0) {
        if (((VObj606088 *)((StandingsTable *)arg0)->unk38) != 0) {
            (((VObj606088 *)((StandingsTable *)arg0)->unk38))->vf08(1);
        }
        *(VObj606088 **)((u8 *)&((StandingsTable *)arg0)->unk38) = 0;
    }
}
#pragma cplusplus reset
void *StandingsTable_GetList(void *arg0) {
    return *(void **)((u8 *)arg0 + 0xBC);
}
u8 *Standings_GetDivisionRow(void *, s32, s32);
s32 Season_CountDivisionTeams(void *, s32);
void *Season_GetCalendar(void);
int Season_IsUserTeam(void *);
u8 Team_GetMagicNumber(s32);
void StandingsRow_ClearData(Rec606440 *);
u8 Season_GetLastSeasonIndex(void);
void StandingsSortEntry_Init(void *);
s32 TeamRecord_GetWins(void *);
void *Postseason_IsDivisionWinner(void *, s32, u32);
s32 Postseason_IsWildCard(s32, s32);
void Standings_SortAllTeams(void *, s32);
u8 *Standings_GetLeagueRow(void *, s32);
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
            StandingsEntry_Copy((s32 *)&b[j], (s32 *)&a[j]);
        }
        list = b;
    } else if (x == 3) {
        list = (B606140 *)Standings_GetLeagueRow((void *)(((u8 (*)(void *))Season_GetLastSeasonIndex)(Season_GetCalendar())), n);
        count = Season_CountLeagueTeams(n);
    } else {
        list = (B606140 *)Standings_GetDivisionRow((void *)(((u8 (*)(void *))Season_GetLastSeasonIndex)(Season_GetCalendar())), n, x);
        count = Season_CountDivisionTeams((void *)n, x);
    }
    Rec606440 rec;
    StandingsRow_InitData(&rec);
    for (i = 0; i < count; i++) {
        StandingsRow_ClearData(&rec);
        rec.n = i;
        rec.a = (u8)Standings_GetRowPlace(&list[i]);
        rec.b = StandingsRow_GetTeam(&list[i]);
        rec.c = ((s32 (*)(void))Team_GetLeague)();
        rec.d = Team_GetDivision((void *)rec.b);
        rec.e = TeamRecord_GetWins((void *)rec.b);
        rec.f = TeamRecord_GetLosses(rec.b);
        rec.g = (s32)TeamRecord_GetWinRate(rec.b);
        rec.h = TeamRecord_CalcGamesBehind(StandingsRow_GetTeam(list), StandingsRow_GetTeam(&list[i]));
        rec.j = Season_IsUserTeam((void *)rec.b);
        if (((s32 (*)(s32))Team_IsMagicNumberLit)((s32)(rec.b))) {

            s32 v = ((s32 (*)(s32))Team_GetMagicNumber)(rec.b); rec.m = 1; rec.i = v;
        }
        if ((s32)Postseason_IsDivisionWinner((void *)rec.c, rec.d, (s32)rec.b)) rec.k = 1;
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
extern "C" void fn_1_6063E4(u8 *arg0, s32 arg1) {
    arg0[0xC0] = arg1;
    ((VObj606088 *)ScrollListBase_GetScrollBarNode(*(void **)(arg0 + 0xBC)))->vf10(arg1);
}

#pragma cplusplus on
extern "C" void fn_1_60642C(Obj60642C *arg0) {
    arg0->m_BC->vf3C();
}

s32 lbl_1_data_154AE0[2] = { 0x4002909c, 0x400290a0 };
s32 lbl_1_data_154AE8[2] = { 0x400290a4, 0x400290a8 };
ScreenCallback lbl_1_data_154AF0[8] = {
    0, 0, (ScreenCallback)StandingsTable_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)fn_1_606084, (ScreenCallback)StandingsTable_FreeRows, 0,
};

D605004 lbl_1_bss_20758;
u8 lbl_1_bss_2075C[0x1C];
