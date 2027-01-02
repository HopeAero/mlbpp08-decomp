/* SeasonRegisterList, SeasonRegisterRoster and TeamHistoryEntry. Code from 0x6BE8C0 to 0x6C08EC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/match/hud/pause_stats.h"
#include "game/league/league_stats_menu.h"
#include "game/life/life_retirement_scene.h"
#include "game/roster/packed_player.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_pack.h"
#include "game/roster/player_sheet.h"
#include "game/season/day_simulator.h"
#include "game/season/postseason_and_records.h"
#include "game/season/ui/season_practice_board.h"
#include "game/season/ui/season_practice_panels.h"
#include "game/season/ui/season_register_page.h"
#include "game/success/success_mates.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/ui/glyph_text.h"
#include "game/season/schedule_maker.h"
#include "game/season/season_register_entry_data.h"

/* Season Roster Manager: 0x34D4 bytes. */
typedef struct SeasonRosterManager {
    u8 pad0[0x34D0];
    /* 34D0 */ void *unk34D0;
} SeasonRosterManager;
extern s32 SeasonAutoPractice_Choose(void *, s32, s32);
extern void *SeasonPracticeManager_GetRecord(void *, u32);
typedef struct { s32 id; s32 val; } Pair6BE8C0;
typedef struct { Pair6BE8C0 e[3]; } Tbl6BE8C0;
extern void *lbl_1_data_161E30[];
#pragma cplusplus on
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
extern void *SeasonPracticeManager_Get(void);
extern void *PlayerTable_GetById(u16);
extern void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation off
typedef struct L5D0D0_Node L5D0D0_Node;
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

typedef struct L5D0D0_Node L5D0D0_Node;

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma use_lmw_stmw on
#define L1(n) (((S6B8148 *)self)->l1[n])
#define L2(n) (self + (n) * 0x18 + 0x128)

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

int Friendship_GetLevel(u16, u16);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern s32 SeasonPractice_GetKind(s32);
extern u8 PackedPlayer_GetMainPosition(void *);

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

int SeasonRegisterListIter_NotEqual(void *, void *);
s32 SeasonRegisterList_GetCount(void *);
extern void *Roster_GetManager(void);
void *SeasonRegisterListIter_Next(void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma dont_inline off

#pragma opt_lifetimes reset
#pragma dont_inline reset

extern s32 Roster_CountPlayers();
extern s32 SeasonPractice_IsInGroupAt(s32);
extern s32 SeasonPractice_HasPlayerAt(void *);
extern s32 SeasonPractice_GetPlayerAt(s32);
extern s32 SeasonPractice_GetGroupAt(s32);
extern void Friendship_AddPoints(s32, s32, s32);

#pragma opt_optimizecontrolflow off
int Friendship_GetLevel(u16 arg0, u16 arg1);
#pragma opt_optimizecontrolflow reset

__declspec(section ".rodata") static Tbl6BE8C0 lbl_1_rodata_444C0 = { { { 36, 1 }, { 37, 2 }, { 38, 3 } } };
const s32 lbl_1_rodata_444D8[8] = { 6, 41, 7, 42, 9, 44, 8, 43 };
int SeasonPractice_GetGroupLimit(void) {
    Tbl6BE8C0 tbl;
    int sum = 5;
    int i;
    tbl = lbl_1_rodata_444C0;
    for (i = 0; i < 3; i++) {
        if (SeasonShopItem_IsOwned((void *)tbl.e[i].id)) {
            sum += tbl.e[i].val;
        }
    }
    return sum;
}

void Friendship_RaiseInGroups(void) {
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 c;
    Season_GetUserTeam();
    Roster_CountPlayers();
    for (i = 0; i < 0x2c; i++) {
        if (SeasonPractice_IsInGroupAt(i) != 0 && SeasonPractice_HasPlayerAt((void *)i) != 0) {
            a = SeasonPractice_GetPlayerAt(i);
            b = SeasonPractice_GetGroupAt(i);
            for (j = 0; j < 0x2c; j++) {
                c = SeasonPractice_GetPlayerAt(j);
                if ((u16)a != (u16)c && SeasonPractice_IsInGroupAt(j) != 0 && (u8)b == (u8)SeasonPractice_GetGroupAt(j)) {
                    Friendship_AddPoints((u16)a, (u16)c, 1);
                }
            }
        }
    }
}

s32 Friendship_CountPairs(s32 arg0) {
    u8 set[4];
    u8 t14[4];
    u8 t10[4];
    u8 tc[4];
    u16 a;
    u16 b;
    s32 n;
    s32 total;
    s32 i;
    s32 j;
    Season_GetUserTeam();
    n = Roster_CountPlayers();
    total = 0;
    NumberMap_Create(set);
    for (i = 0; i < n; i++) {
        a = SeasonPractice_GetPlayerAt(i);
        if (a != 0) {
            NumberMap_Insert(t14, set, &a, &a);
            for (j = 0; j < n; j++) {
                b = SeasonPractice_GetPlayerAt(j);
                if (b != 0) {
                    NumberMap_End(tc, set);
                    NumberMap_Find(t10, set, &b);
                    if (NumberMap_AreDifferent(t10, tc) == 0 && Friendship_GetLevel(a, b) >= arg0) {
                        total++;
                    }
                }
            }
        }
    }
    NumberMap_Destroy(set, -1);
    return total;
}

void SeasonPractice_DropLockedPractices(void) {
    extern s32 Roster_CountPlayers();
    extern s32 fn_1_107A00(void *, s32, s32);
    extern void *SeasonPracticeManager_GetRecord(void *, u32);
    extern s32 SeasonPractice_GetKind(s32);
    extern s32 SeasonPracticeRecord_IsInGroup(void *);
    extern void SeasonPracticeManager_LeaveGroup(void *, u32);
    extern const s32 lbl_1_rodata_444D8[];
    typedef struct { s32 id; s32 val; } Ent;
    typedef struct { Ent e[4]; } Tbl;
    void *a;
    s32 count;
    s32 i;
    s32 id;
    u8 *p;
    s32 j;
    s32 t;
    Tbl tbl;
    a = Season_GetUserTeam();
    count = Roster_CountPlayers();
    tbl = *(Tbl *)((u8 *)lbl_1_rodata_444D8);
    SeasonAutoPractice_Open();
    for (i = 0; i < count; i++) {
        id = fn_1_107A00(a, i, 0x2c);
        p = SeasonPracticeManager_GetRecord(SeasonPracticeManager_Get(), (u16)id);
        t = SeasonPractice_GetKind(*(s32 *)(p + 0x44));
        for (j = 0; j < 4; j++) {
            Ent *e = &tbl.e[j];
            if (e->id == t && SeasonShopItem_IsOwned((void *)e->val) == 0) {
                *(s32 *)(p + 0x44) = 0x6d;
                *(s32 *)(p + 0x48) = SeasonAutoPractice_Choose(SeasonAutoPractice_Get(), *(s32 *)(p + 0x44), (u16)id);
                if (SeasonPracticeRecord_IsInGroup(p) != 0) {
                    SeasonPracticeManager_LeaveGroup(SeasonPracticeManager_Get(), (u16)id);
                }
            }
        }
    }
    SeasonAutoPractice_Close();
}
#pragma dont_inline on
int Season_GetYearIndex();
int Season_CountLeagueTeams();
int Season_CountDivisionTeams();
int Standings_GetLeagueRow();
int Standings_GetDivisionRow();
int Roster_GetPlayerIdAt();
u8 PackedPlayer_GetControl(void *);
u8 PackedPlayer_GetStamina(void *);
u8 PackedPlayer_GetTrajectory(void *);
u8 PackedPlayer_GetContact(void *);
u8 PackedPlayer_GetPower(void *);
u8 PackedPlayer_GetRunSpeed(void *);
u8 PackedPlayer_GetArmStrength(void *);
u8 PackedPlayer_GetFielding(void *);
int TeamHistory_SetEntry();
void TeamHistoryEntry_SetLeaguePlace(void *arg0, s32 arg1);
void TeamHistoryEntry_SetDivisionPlace(void *arg0, s32 arg1);
void TeamHistoryEntry_SetPitchSpeed(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetControl(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetStamina(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetPitchLevel(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetTrajectory(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetContact(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetPower(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetRunSpeed(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetArmStrength(unsigned int *arg0, int arg1);
void TeamHistoryEntry_SetFielding(unsigned int *arg0, int arg1);
#pragma function_align 4
#pragma opt_propagation off
__declspec(section ".rodata") static f32 lbl_1_rodata_444F8 = 0.1f;
/* Notes how good the user's team is this month: its places in the standings and the average of its players'
   abilities. */
void Season_SaveTeamLevel(void *self) {
    s32 PackedPlayer_GetPitchType();
    s32 secondCount;
    s32 team;
    s32 a29;
    s32 n;
    s32 i;
    s32 a28;
    u8 tbl[0x10];
    s32 *first;
    s32 *second;
    s32 a27;
    s32 firstCount;
    s32 a26;
    s32 a25;
    s32 a24;
    s32 a23;
    s32 a22;
    s32 a21;
    s32 a20;
    s32 c19;
    s32 c18;
    s32 j;
    void *p;
    u32 k;
    s32 g;
    g = Season_GetYearIndex(self);
    team = (s32)Season_GetUserTeam();
    n = Season_GetUserLeague();
    firstCount = Season_CountLeagueTeams();
    i = Season_GetUserDivision();
    secondCount = Season_CountDivisionTeams(n, i);
    first = (s32 *)Standings_GetLeagueRow((u8)g, n);
    second = (s32 *)Standings_GetDivisionRow((u8)g, n, i);
    memset(tbl, 0, 0x10);
    a29 = 0;
    a28 = 0;
    a27 = 0;
    a26 = 0;
    a25 = 0;
    a24 = 0;
    a23 = 0;
    a22 = 0;
    a21 = 0;
    a20 = 0;
    for (i = 0; (u32)i < firstCount; i++) {
        s32 *list = first;
        if (team == list[i] >> 24) {
            TeamHistoryEntry_SetLeaguePlace(tbl, ((u8 *)&list[i])[1]);
            break;
        }
    }
    for (i = 0; (u32)i < secondCount; i++) {
        s32 *list = second;
        if (team == list[i] >> 24) {
            TeamHistoryEntry_SetDivisionPlace(tbl, ((u8 *)&list[i])[1]);
            break;
        }
    }
    c19 = 0;
    c18 = 0;
    n = Roster_CountPlayers(team);
    for (j = 0; (u32)j < n; j++) {
        p = PlayerTable_GetById((u16)Roster_GetPlayerIdAt(team, j, 1));
        if (p && PackedPlayer_IsUsed(p)) {
            if ((u8)PackedPlayer_GetMainPosition(p) == 1) {
                c18++;
                a29 += (u8)PackedPlayer_GetPitchSpeed(p);
                a28 += (u8)PackedPlayer_GetControl(p);
                a27 += (u8)PackedPlayer_GetStamina(p);
                for (k = 1; k <= 0xc; k++) {
                    if (k != 1 && (u8)((s32(*)(void *, u8))PackedPlayer_GetPitchType)(p, (u8)k)) {
                        a26 += (u8)((s32(*)(void *, u8))PackedPlayer_GetPitchLevel)(p, (u8)k);
                    }
                }
            } else {
                c19++;
                a25 += (u8)PackedPlayer_GetTrajectory(p);
                a24 += (u8)PackedPlayer_GetContact(p);
                a23 += (u8)PackedPlayer_GetPower(p);
                a22 += (u8)PackedPlayer_GetRunSpeed(p);
                a21 += (u8)PackedPlayer_GetArmStrength(p);
                a20 += (u8)PackedPlayer_GetFielding(p);
            }
        }
    }
    if (c18 == 0) {
        TeamHistoryEntry_SetPitchSpeed((unsigned int *)tbl, 0);
        TeamHistoryEntry_SetControl((unsigned int *)tbl, 0);
        TeamHistoryEntry_SetStamina((unsigned int *)tbl, 0);
        TeamHistoryEntry_SetPitchLevel((unsigned int *)tbl, 0);
    } else {
        a29 *= 100;
        a29 /= c18;
        a29 += 5;
        TeamHistoryEntry_SetPitchSpeed((unsigned int *)tbl, (f32)a29 * lbl_1_rodata_444F8);
        a28 *= 100;
        a28 /= c18;
        a28 += 5;
        TeamHistoryEntry_SetControl((unsigned int *)tbl, (f32)a28 * lbl_1_rodata_444F8);
        a27 *= 100;
        a27 /= c18;
        a27 += 5;
        TeamHistoryEntry_SetStamina((unsigned int *)tbl, (f32)a27 * lbl_1_rodata_444F8);
        a26 *= 100;
        a26 /= c18;
        a26 += 5;
        TeamHistoryEntry_SetPitchLevel((unsigned int *)tbl, (f32)a26 * lbl_1_rodata_444F8);
    }
    if (c19 == 0) {
        TeamHistoryEntry_SetTrajectory((unsigned int *)tbl, 0);
        TeamHistoryEntry_SetContact((unsigned int *)tbl, 0);
        TeamHistoryEntry_SetPower((unsigned int *)tbl, 0);
        TeamHistoryEntry_SetRunSpeed((unsigned int *)tbl, 0);
        TeamHistoryEntry_SetArmStrength((unsigned int *)tbl, 0);
        TeamHistoryEntry_SetFielding((unsigned int *)tbl, 0);
    } else {
        a25 *= 100;
        a25 /= c19;
        a25 += 5;
        TeamHistoryEntry_SetTrajectory((unsigned int *)tbl, (f32)a25 * lbl_1_rodata_444F8);
        a24 *= 100;
        a24 /= c19;
        a24 += 5;
        TeamHistoryEntry_SetContact((unsigned int *)tbl, (f32)a24 * lbl_1_rodata_444F8);
        a23 *= 100;
        a23 /= c19;
        a23 += 5;
        TeamHistoryEntry_SetPower((unsigned int *)tbl, (f32)a23 * lbl_1_rodata_444F8);
        a22 *= 100;
        a22 /= c19;
        a22 += 5;
        TeamHistoryEntry_SetRunSpeed((unsigned int *)tbl, (f32)a22 * lbl_1_rodata_444F8);
        a21 *= 100;
        a21 /= c19;
        a21 += 5;
        TeamHistoryEntry_SetArmStrength((unsigned int *)tbl, (f32)a21 * lbl_1_rodata_444F8);
        a20 *= 100;
        a20 /= c19;
        a20 += 5;
        TeamHistoryEntry_SetFielding((unsigned int *)tbl, (f32)a20 * lbl_1_rodata_444F8);
    }
    TeamHistory_SetEntry(g, self, tbl);
}
#pragma opt_propagation reset
#pragma function_align reset
#pragma dont_inline reset

void TeamHistoryEntry_SetLeaguePlace(void *arg0, s32 arg1) {
    struct { u32 a : 5; u32 b : 27; } *p = arg0;
    p->a = Math_LimitTop(arg1, 0x1f);
}

void TeamHistoryEntry_SetDivisionPlace(void *arg0, s32 arg1) {
    struct { u32 pre : 5; u32 b : 3; u32 rest : 24; } *p = arg0;
    p->b = Math_LimitTop(arg1, 7);
}

void TeamHistoryEntry_SetPitchSpeed(unsigned int *arg0, int arg1) { struct { unsigned int a:8; unsigned int b:12; unsigned int c:12; } *p = (void *)arg0; p->b = Math_LimitTop(arg1, 4095); }

void TeamHistoryEntry_SetControl(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:12; } *p = (void *)arg0; p->b = Math_LimitTop(arg1, 4095); }

void TeamHistoryEntry_SetStamina(unsigned int *arg0, int arg1) { struct { unsigned int a:12; unsigned int b:20; } *p = (void *)(arg0 + 1); p->a = Math_LimitTop(arg1, 4095); }

void TeamHistoryEntry_SetPitchLevel(unsigned int *arg0, int arg1) { struct { unsigned int a:12; unsigned int b:11; unsigned int c:9; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(arg1, 2047); }

void TeamHistoryEntry_SetTrajectory(unsigned int *arg0, int arg1) { struct { unsigned int a:23; unsigned int b:8; unsigned int c:1; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(arg1, 255); }

void TeamHistoryEntry_SetContact(unsigned int *arg0, int arg1) { struct { unsigned int a:8; unsigned int b:24; } *p = (void *)(arg0 + 2); p->a = Math_LimitTop(arg1, 255); }

void TeamHistoryEntry_SetPower(unsigned int *arg0, int arg1) { struct { unsigned int a:8; unsigned int b:12; unsigned int c:12; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(arg1, 4095); }

void TeamHistoryEntry_SetRunSpeed(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:9; unsigned int c:3; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(arg1, 511); }

extern s32 fn_1_107A00(void *, s32, s32);
extern s32 Season_CountTeams();
/* A list of s32: constructor, destructor, append, begin, end, compare, value and next. */
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Add(void *, void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern void TeamIdListIter_Next(void *);
extern s32 lbl_1_data_161DF8[2];
extern void *SeasonPracticeManager_GetRecord(void *, u32);
extern s32 SeasonPracticeManager_HasPlayer(void *, s32);
extern void SeasonPracticeManager_RemovePlayer(void *, s32, s32);
extern void *SeasonRegisterList_Create(void *);
extern void *lbl_1_data_161E3C[];
void *SeasonRegisterList_CreateEnd(void *arg0);
void TeamHistoryEntry_SetArmStrength(unsigned int *arg0, int arg1) { struct { unsigned int a:9; unsigned int b:23; } *p = (void *)(arg0 + 3); p->a = Math_LimitTop(arg1, 0x1ff); }

void *SeasonRegisterList_CreateEnd(void *arg0);
void SeasonRegisterList_Clear(void *arg0);
void TeamHistoryEntry_SetFielding(unsigned int *arg0, int arg1) { struct { unsigned int a:9; unsigned int b:9; unsigned int c:14; } *p = (void *)(arg0 + 3); p->b = Math_LimitTop(arg1, 511); }

#pragma cplusplus reset

extern void *lbl_1_data_161E00[];
void *SeasonRosterManager_Create(SeasonRosterManager *self) {
    fn_1_4C3268(self);
    self->unk34D0 = ((u8 *)lbl_1_data_161E00);
    return self;
}

s32 SeasonRosterManager_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_4C3338((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SeasonRosterManager_CheckPracticeRecords(void *arg0, s32 arg1) {
    void *a;
    s32 count;
    s32 i;
    s32 id;
    u16 v;
    fn_1_61FB30();
    if (arg1 == 0) {
        a = Season_GetUserTeam();
        count = Roster_CountPlayers();
        for (i = 0; i < count; i++) {
            id = fn_1_107A00(a, i, 0x2c);
            v = *(u16 *)((u8 *)SeasonPracticeManager_GetRecord(SeasonPracticeManager_Get(), (u16)id) + 0x40);
            if (v != (u16)id) {
                fn_1_61FB24(arg0);
            }
        }
    }
}

extern void SeasonPracticeManager_AddPlayer(void*, s32);
void SeasonRosterManager_AddPracticeRecord(s32 arg0, s32 arg1) {
    SeasonPracticeManager_AddPlayer(SeasonPracticeManager_Get(), arg1);
}

void SeasonRosterManager_RemovePracticeRecord(s32 arg0, s32 arg1) {
    void *p = SeasonPracticeManager_Get();
    if (SeasonPracticeManager_HasPlayer(p, arg1) != 0) {
        SeasonPracticeManager_RemovePlayer(p, arg1, 1);
    }
}

void SeasonRosterManager_SyncPracticeRecords(void) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    s32 i;
    s32 teams;
    void *team;
    void *obj;
    team = Season_GetUserTeam();
    Roster_CountPlayers(0x20);
    obj = SeasonPracticeManager_Get();
    TeamIdList_Create(buf);
    teams = Season_CountTeams();
    for (i = 0; i < teams; i++) {
        s32 other = i;
        if ((s32)team != other) {
            TeamIdList_Add(buf, &other);
        }
    }
    TeamIdList_Add(buf, lbl_1_data_161DF8);
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        s32 n = Roster_CountPlayers(*(void **)TeamIdListIter_GetItem(it));
        s32 j;
        for (j = 0; j < n; j++) {
            s32 id = fn_1_107A00(*(void **)TeamIdListIter_GetItem(it), j, 0x2c);
            if ((u16)id != 0 && SeasonPracticeManager_HasPlayer(obj, (u16)id) != 0) {
                SeasonPracticeManager_RemovePlayer(obj, (u16)id, 1);
            }
        }
    }
    {
        s32 n = Roster_CountPlayers(team);
        s32 j;
        for (j = 0; j < n; j++) {
            s32 id = fn_1_107A00(team, j, 0x2c);
            if ((u16)id != 0 && SeasonPracticeManager_HasPlayer(obj, (u16)id) == 0) {
                SeasonPracticeManager_AddPlayer(obj, (u16)id);
            }
        }
    }
    TeamIdList_Destroy(buf, -1);
}

extern s32 lbl_1_data_161E60[];
extern void *lbl_1_data_161E48[];
void SeasonRegisterList_CreateLinkBase(void *);
void *SeasonRegisterEntry_Create(void *);

void **fn_1_6BF854(void **arg0) {
    extern void *lbl_1_data_161E20[];
    *arg0 = ((unsigned char *)lbl_1_data_161E20);
    return arg0;
}

int fn_1_6BF864(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#include "game/season/season_register_roster_data.h"
void *SeasonRegisterRoster_Create(u8 *arg0) {
    fn_1_6BF854((void **)arg0);
    ((SeasonRegisterRoster *)arg0)->vtable = ((unsigned int *)lbl_1_data_161E30);
    SeasonRegisterList_Create(((SeasonRegisterRoster *)arg0)->obj4);
    SeasonRegisterList_Create(((SeasonRegisterRoster *)arg0)->obj108);
    SeasonRegisterList_Create(((SeasonRegisterRoster *)arg0)->obj20C);
    *(s32 *)((u8 *)&((SeasonRegisterRoster *)arg0)->unk310) = 0;
    ((SeasonRegisterRoster *)arg0)->unk314 = 0;
    *(s32 *)((u8 *)&((SeasonRegisterRoster *)arg0)->unk318) = 0;
    ((SeasonRegisterRoster *)arg0)->unk31C = 0;
    ((SeasonRegisterRoster *)arg0)->unk320 = 0;
    ListCursor_Create(((SeasonRegisterRoster *)arg0)->obj324);
    SeasonRegisterList_Clear((u8 *)&((SeasonRegisterRoster *)arg0)->vtable + OFFSET_OF(SeasonRegisterRoster, obj4));
    SeasonRegisterList_Clear((u8 *)&((SeasonRegisterRoster *)arg0)->vtable + OFFSET_OF(SeasonRegisterRoster, obj108));
    SeasonRegisterList_Clear((u8 *)&((SeasonRegisterRoster *)arg0)->vtable + OFFSET_OF(SeasonRegisterRoster, obj20C));
    return arg0;
}

typedef struct SeasonRegisterList {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0xF0];
    /* 0100 */ s32 unk100;
} SeasonRegisterList;
void *SeasonRegisterList_Create(void *arg0) {
    ((SeasonRegisterList *)arg0)->vtable = ((unsigned int *)lbl_1_data_161E3C);
    SeasonRegisterList_CreateEnd((u8 *)&((SeasonRegisterList *)arg0)->unk4);
    *(int *)((u8 *)&((SeasonRegisterList *)arg0)->unk100) = 0;
    return arg0;
}

void *SeasonRegisterList_CreateEnd(void *arg0) {
    SeasonRegisterList_CreateLinkBase(arg0);
    ((SeasonRegisterList *)arg0)->vtable = ((unsigned int *)lbl_1_data_161E48);
    SeasonRegisterEntry_Create((u8 *)&((SeasonRegisterList *)arg0)->unkC);
    ((SeasonRegisterList *)arg0)->unk8 = arg0;
    ((SeasonRegisterList *)arg0)->unk4 = arg0;
    return arg0;
}

void *SeasonRegisterEntry_Create(void *arg0) {
    SeasonRegisterEntry *self = (SeasonRegisterEntry *)arg0;
    Player_Create(self);
    self->isNew = 0;
    self->unkE8 = 0;
    self->isMarked = 0;
    self->unkED = 0;
    return self;
}

void SeasonRegisterList_CreateLinkBase(void *arg0) {
    ((SeasonRegisterList *)arg0)->vtable = ((unsigned char *)lbl_1_data_161E60);
}

void *SeasonRegisterEntry_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Player_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonRegisterList_DeleteLink(void *);
int SeasonRegisterList_DestroyLink(int arg0, int arg1) {
    if (arg0 != 0) {
        SeasonRegisterEntry_Destroy((u8 *)&((SeasonRegisterList *)arg0)->unkC, -1);
        SeasonRegisterLink_DestroyBase(arg0, 0);
        if (arg1 > 0) {
            SeasonRegisterList_DeleteLink((void *)arg0);
        }
    }
    return arg0;
}

void SeasonRegisterList_DeleteLink(void *arg0) {
    Memory_Delete(arg0);
}

void SeasonRegisterList_Clear(void *);
void *SeasonRegisterList_Destroy(void *, int);
void *SeasonRegisterList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonRegisterList *)arg0)->vtable = ((unsigned int *)lbl_1_data_161E3C);
        SeasonRegisterList_Clear(arg0);
        *(int *)((u8 *)&((SeasonRegisterList *)arg0)->unk8) = 0;
        ((SeasonRegisterList *)arg0)->unkC = 0;
        SeasonRegisterList_DestroyLink((s32)((u8 *)&((SeasonRegisterList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonRegisterList_RemoveLast(void *);
void SeasonRegisterList_End(void *, void *);
void SeasonRegisterList_Begin(void *, void *);
void SeasonRegisterList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SeasonRegisterList_End)(&end, arg0), (SeasonRegisterList_Begin)(&begin, arg0), SeasonRegisterListIter_NotEqual(&begin, &end))
        SeasonRegisterList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void SeasonRegisterList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((SeasonRegisterList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((VObjB *)node)->vf08(1);
        }
    }
    list[0x40]--;
}
#pragma cplusplus reset

void SeasonRegisterListIter_Set(int* arg0, int arg1);
void SeasonRegisterList_Begin(void *arg0, void *arg1) { SeasonRegisterListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void SeasonRegisterListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

void SeasonRegisterList_End(void *arg0, void *arg1) { SeasonRegisterListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }

int SeasonRegisterListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void *lbl_1_data_161E30[];
void *SeasonRegisterRoster_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        char tmp[4];
        ((SeasonRegisterRoster *)arg0)->vtable = ((unsigned int *)lbl_1_data_161E30);
        SeasonRegisterList_Begin(tmp, ((SeasonRegisterRoster *)arg0)->obj20C);
        ListCursor_Destroy(((SeasonRegisterRoster *)arg0)->obj324, -1);
        SeasonRegisterList_Destroy((void *)((u8 *)&((SeasonRegisterRoster *)arg0)->vtable + OFFSET_OF(SeasonRegisterRoster, obj20C)), -1);
        SeasonRegisterList_Destroy(((SeasonRegisterRoster *)arg0)->obj108, -1);
        SeasonRegisterList_Destroy(((SeasonRegisterRoster *)arg0)->obj4, -1);
        fn_1_6BF864((int)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 SeasonRegisterList_GetCount(void *arg0);
void *SeasonRegisterEntry_CreateFrom(u8 *arg0, void *arg1, u16 arg2, u8 arg3);
void SeasonRegisterEntry_SetMarked(u8 *arg0, u8 arg1);
void SeasonRegisterList_Add(void *list, void *arg);
s32 SeasonRegisterEntry_IsNew(u8 *);
void SeasonRegisterListIter_Copy(s32 *, s32 *);
void *SeasonRegisterEntry_Copy(void *, void *);
void fn_1_6BFD10(void *arg0) {
}

void SeasonRegisterEntry_ClearStats(void *arg0) {
    Player_SetRunsBattedIn(arg0, 0);
    Player_SetHomeRuns(arg0, 0);
    Player_SetBattingAverage(arg0, 0);
    Player_SetEarnedRunAverage(arg0, 0);
}

void SeasonRegisterRoster_KeepStartCount(u8 *arg0) {
    ((SeasonRegisterRoster *)arg0)->unk320 = SeasonRegisterList_GetCount(((SeasonRegisterRoster *)arg0)->obj20C);
}

s32 SeasonRegisterList_GetCount(void *arg0) {
    return ((SeasonRegisterList *)arg0)->unk100;
}

void SeasonRegisterRoster_AddShown(u8 *arg0, void *arg1, u16 arg2, u8 arg3) {
    u8 b[0xF0];
    u8 a[0xE8];
    Player_CreateCopy(a, arg1);
    SeasonRegisterEntry_CreateFrom(b, a, arg2, arg3);
    Player_Destroy(a, -1);
    if (arg3 != 0) {
        SeasonRegisterEntry_SetMarked(b, 1);
    }
    SeasonRegisterList_Add(((SeasonRegisterRoster *)arg0)->obj20C, b);
    SeasonRegisterEntry_Destroy(b, -1);
}

void *SeasonRegisterEntry_CreateFrom(u8 *arg0, void *arg1, u16 arg2, u8 arg3) {
    extern void *Player_Copy(void *, void *);
    Player_Create(arg0);
    Player_Copy(arg0, arg1);
    ((SeasonRegisterEntry *)arg0)->isNew = arg2;
    ((SeasonRegisterEntry *)arg0)->unkE8 = 0;
    ((SeasonRegisterEntry *)arg0)->isMarked = 0;
    ((SeasonRegisterEntry *)arg0)->unkED = arg3;
    return arg0;
}

void SeasonRegisterEntry_SetMarked(u8 *arg0, u8 arg1) {
    extern void PlayerPlate_SetMarkVisible(void *);
    if (((void *)((SeasonRegisterEntry *)arg0)->unkE8) != 0) {
        PlayerPlate_SetMarkVisible(((void *)((SeasonRegisterEntry *)arg0)->unkE8));
    }
    ((SeasonRegisterEntry *)arg0)->isMarked = arg1;
}

void SeasonRegisterList_Add(void *list, void *arg) {
    extern void *SeasonRegisterEntry_CreateCopy(void *, void *);
    extern void *SeasonRegisterList_CreateLink(void *, void *);
    int built = 0;
    char tmp[0xF0];
    void *node = (void *)Memory_NewInHeap(0xFC, 1);
    if (node != 0) {
        SeasonRegisterEntry_CreateCopy(tmp, arg);
        built = 1;
        node = SeasonRegisterList_CreateLink(node, tmp);
    }
    if (built != 0) {
        SeasonRegisterEntry_Destroy(tmp, -1);
    }
    *(void **)((char *)node + 4) = ((SeasonRegisterList *)list)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((SeasonRegisterList *)list)->unk4;
    *(void **)((char *)((SeasonRegisterList *)list)->unk8 + 8) = node;
    ((SeasonRegisterList *)list)->unk8 = node;
    ((SeasonRegisterList *)list)->unk100 += 1;
}

void *SeasonRegisterEntry_CreateCopy(void *arg0, void *arg1) {
    u8 *src = arg1;
    u8 *dst = arg0;
    Player_CreateCopy(dst, src);
    ((SeasonRegisterEntry *)dst)->isNew = *(u16 *)(src + 0xE4);
    ((SeasonRegisterEntry *)dst)->unkE8 = *(s32 *)(src + 0xE8);
    ((SeasonRegisterEntry *)dst)->isMarked = src[0xEC];
    ((SeasonRegisterEntry *)dst)->unkED = src[0xED];
    return dst;
}

void SeasonRegisterList_CreateLinkBase(void *);
void *SeasonRegisterList_CreateLink(void *, void *);
void *SeasonRegisterEntry_CreateCopy(void *, void *);
void *SeasonRegisterList_CreateLink(void *arg0, void *arg1) { SeasonRegisterList_CreateLinkBase(arg0); ((SeasonRegisterList *)arg0)->vtable = (void *)((unsigned int *)lbl_1_data_161E48); SeasonRegisterEntry_CreateCopy((u8 *)&((SeasonRegisterList *)arg0)->unkC, arg1); ((SeasonRegisterList *)arg0)->unk8 = arg0; ((SeasonRegisterList *)arg0)->unk4 = arg0; return arg0; }

s32 SeasonRegisterRoster_RegisterPlayer(void *arg0, s32 arg1) {
    extern void SeasonRegisterList_RemoveAt(s32 *, void *, s32 *);
    extern void *SeasonRegisterListIter_Get(void *);
    extern void *SeasonRegisterListIter_Next(void *);
    u8 *obj = (u8 *)arg0;
    u8 b[0xF0];
    u8 a[0xE8];
    s32 it;
    s32 cur;
    s32 out;
    s32 tmp;
    u32 n;
    u32 i;
    Player_CreateCopy(a, (void *)arg1);
    SeasonRegisterEntry_CreateFrom(b, a, *(u16 *)((u8 *)arg1 + 0xE4), 0);
    Player_Destroy(a, -1);
    SeasonRegisterEntry_SetMarked(b, 1);
    SeasonRegisterEntry_ClearStats(b);
    SeasonRegisterList_Add(((SeasonRegisterRoster *)obj)->obj4, b);
    if (((SeasonRegisterRoster *)obj)->unk310 != 0) {
        void *p = (void *)Memory_New(0xF0);
        if (p != 0) {
            p = SeasonRegisterEntry_Create(p);
        }
        ((SeasonRegisterRoster *)obj)->unk318 = p;
        SeasonRegisterEntry_Copy(p, ((SeasonRegisterRoster *)obj)->unk310);
        SeasonRegisterEntry_Copy(((SeasonRegisterRoster *)obj)->unk310, b);
        if (SeasonRegisterEntry_IsNew(((u8 *)((SeasonRegisterRoster *)obj)->unk318)) != 0) {
            n = ListCursor_GetIndex(((SeasonRegisterRoster *)obj)->obj324);
            SeasonRegisterList_Begin(&it, (u8 *)&((SeasonRegisterRoster *)obj)->vtable + OFFSET_OF(SeasonRegisterRoster, obj4));
            SeasonRegisterList_Begin(&cur, ((SeasonRegisterRoster *)obj)->obj20C);
            for (i = 0; i != n; i++) {
                if (((u8 *)SeasonRegisterListIter_Get(&cur))[0xED] == 0) {
                    SeasonRegisterListIter_Next(&it);
                }
                SeasonRegisterListIter_Next(&cur);
            }
            SeasonRegisterList_RemoveAt(&out, obj + OFFSET_OF(SeasonRegisterRoster, obj4), ((s32 *(*)(s32 *, s32 *))SeasonRegisterListIter_Copy)(&tmp, &it));
        } else {
            SeasonRegisterList_Add(((SeasonRegisterRoster *)obj)->obj108, ((SeasonRegisterRoster *)obj)->unk318);
        }
        if (((SeasonRegisterRoster *)obj)->unk318 != 0) {
            SeasonRegisterEntry_Destroy(((SeasonRegisterRoster *)obj)->unk318, 1);
            ((SeasonRegisterRoster *)obj)->unk318 = 0;
        }
        SeasonRegisterEntry_Destroy(b, -1);
        return 1;
    }
    SeasonRegisterList_Add(((SeasonRegisterRoster *)obj)->obj20C, b);
    SeasonRegisterEntry_Destroy(b, -1);
    return 0;
}

s32 SeasonRegisterEntry_IsNew(u8 *arg0) {
    return ((SeasonRegisterEntry *)arg0)->isNew == 0;
}

void *SeasonRegisterEntry_Copy(void *, void *);
void *SeasonRegisterEntry_Copy(void *arg0, void *arg1) {
    extern void *Player_Copy(void *, void *);
    u8 *src = arg1;
    u8 *dst = arg0;
    Player_Copy(dst, src);
    ((SeasonRegisterEntry *)dst)->isNew = *(u16 *)(src + 0xE4);
    ((SeasonRegisterEntry *)dst)->unkE8 = *(s32 *)(src + 0xE8);
    ((SeasonRegisterEntry *)dst)->isMarked = src[0xEC];
    ((SeasonRegisterEntry *)dst)->unkED = src[0xED];
    return dst;
}

#pragma cplusplus on
class VObjR {
public:
    virtual void v08(); virtual void v0C(); virtual void *v10(); virtual void *v14();
};
extern "C" void *SeasonRegisterListIter_Get(void *arg0) {
    return (*(VObjR **)arg0)->v14();
}

extern "C" void *SeasonRegisterListIter_Next(void *arg0) {
    *(void **)arg0 = (*(VObjR **)arg0)->v10();
    return arg0;
}
#pragma cplusplus reset

void SeasonRegisterListIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

L5D0D0_Node *SeasonRegisterList_GetNode(void *arg0, L5D0D0_Node **arg1);
#pragma cplusplus on
extern "C" void SeasonRegisterList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    u8 *node = (u8 *)SeasonRegisterList_GetNode(arg1, arg2);
    SeasonRegisterListIter_Set(arg0, *(int *)(node + 8));
    if (*(u8 **)(node + 4) != 0) *(void **)(*(u8 **)(node + 4) + 8) = *(void **)(node + 8);
    if (*(u8 **)(node + 8) != 0) *(void **)(*(u8 **)(node + 8) + 4) = *(void **)(node + 4);
    *(s32 *)(node + 4) = 0;
    *(s32 *)(node + 8) = 0;
    if (node != 0) ((VObjB *)node)->vf08(1);
    *(s32 *)((u8 *)arg1 + 0x100) -= 1;
}
#pragma cplusplus reset

L5D0D0_Node *SeasonRegisterList_GetNode(void *arg0, L5D0D0_Node **arg1);
L5D0D0_Node *SeasonRegisterList_GetNode(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

s32 fn_1_6C039C(void) { return 0; }

void SeasonRegisterRoster_ClearIncoming(u8 *arg0) {
    ((SeasonRegisterRoster *)arg0)->unk314 = 0;
}

void SeasonRegisterRoster_ClearSelected(void *arg0) {
    *(int *)((u8 *)&((SeasonRegisterRoster *)arg0)->unk310) = 0;
}

void SeasonRegisterRoster_Clear(u8 *arg0) {
    SeasonRegisterList_Clear(((SeasonRegisterRoster *)arg0)->obj4);
    SeasonRegisterList_Clear(((SeasonRegisterRoster *)arg0)->obj108);
    SeasonRegisterList_Clear(((SeasonRegisterRoster *)arg0)->obj20C);
    SeasonRegisterRoster_ClearSelected(arg0);
    SeasonRegisterRoster_ClearIncoming(arg0);
    *(int *)((u8 *)&((SeasonRegisterRoster *)arg0)->unk31C) = 0;
}

void SeasonRegisterRoster_SetRoom(u8 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    s32 it;
    s32 end;
    ((SeasonRegisterRoster *)arg0)->unk31C = arg1;
    SeasonRegisterList_Begin(&it, ((SeasonRegisterRoster *)arg0)->obj20C);
    while (SeasonRegisterList_End(&end, arg0 + OFFSET_OF(SeasonRegisterRoster, obj20C)), SeasonRegisterListIter_NotEqual(&it, &end)) {
        if (SeasonRegisterEntry_IsNew((u8 *)SeasonRegisterListIter_Get(&it)) == 0) {
            ((SeasonRegisterRoster *)arg0)->unk31C = ((SeasonRegisterRoster *)arg0)->unk31C + 1;
        }
        SeasonRegisterListIter_Next(&it);
    }
}

extern void PackedPlayer_SetRookie(void *, s8);
extern u16 Roster_RegisterPlayer(void *, void *, void *, s32);
extern void PackedPlayer_SetId(void *, u16);
extern void Contract_SetSalary(void *, u16);
extern void Roster_PutPlayerInTeam(void *, s32, u16, void *, s32);
extern s32 Contract_CalcExpansionSalary(u16);
#pragma cplusplus on
class VObj6C05E4 {
public:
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
    virtual void vf3C(s32 team, u16 id);
};
extern "C" VObj6C05E4 *Season_GetMode(void);
#pragma cplusplus reset
void SeasonRegisterRoster_SaveToFreeAgents(u8 *arg0) {
    u8 rec[0xB0];
    u64 slot;
    s32 it;
    s32 end;
    u8 *src;
    u16 id;

    SeasonRegisterList_Begin(&it, ((SeasonRegisterRoster *)arg0)->obj4);
    while (SeasonRegisterList_End(&end, arg0 + OFFSET_OF(SeasonRegisterRoster, obj4)), SeasonRegisterListIter_NotEqual(&it, &end)) {
        if (*((u8 *)SeasonRegisterListIter_Get(&it) + 0xED) == 0) {
            memset(&slot, 0, 8);
            memset(rec, 0, 0xB0);
            src = (u8 *)SeasonRegisterListIter_Get(&it);
            Player_Pack(rec, src);
            Player_GetRoleSettings(&slot, src);
            if (Player_GetProYears(src) == 0) {
                PackedPlayer_SetRookie(rec, 1);
            } else {
                PackedPlayer_SetRookie(rec, 0);
            }
            fn_1_2B8110(rec, 0x14);
            id = Roster_RegisterPlayer(Roster_GetManager(), &slot, rec, 1);
            PackedPlayer_SetId((u16 *)rec, id);
            Contract_SetSalary((void *)id, Contract_CalcSalaryByValue((void *)id, 0));
            Roster_PutPlayerInTeam(Roster_GetManager(), 0x20, id, &slot, 1);
        }
        SeasonRegisterListIter_Next(&it);
    }
}

#pragma cplusplus on
extern "C" void SeasonRegisterRoster_SaveToTeam(u8 *arg0, s32 team) {
    u8 rec[0xB0];
    u64 slot;
    s32 it;
    s32 end;
    u8 *src;
    u16 id;

    SeasonRegisterList_Begin(&it, ((SeasonRegisterRoster *)arg0)->obj4);
    while (SeasonRegisterList_End(&end, arg0 + OFFSET_OF(SeasonRegisterRoster, obj4)), SeasonRegisterListIter_NotEqual(&it, &end)) {
        if (*((u8 *)SeasonRegisterListIter_Get(&it) + 0xED) == 0) {
            memset(&slot, 0, 8);
            memset(rec, 0, 0xB0);
            src = (u8 *)SeasonRegisterListIter_Get(&it);
            Player_Pack(rec, src);
            Player_GetRoleSettings(&slot, src);
            if (Player_GetProYears(src) == 0) {
                PackedPlayer_SetRookie(rec, 1);
            } else {
                PackedPlayer_SetRookie(rec, 0);
            }
            fn_1_2B8110(rec, 0x14);
            id = Roster_RegisterPlayer(Roster_GetManager(), &slot, rec, 1);
            PackedPlayer_SetId((u16 *)rec, id);
            Contract_SetSalary((void *)id, Contract_CalcExpansionSalary(id));
            Roster_PutPlayerInTeam(Roster_GetManager(), team, id, &slot, 1);
            Season_GetMode()->vf3C(team, id);
        }
        SeasonRegisterListIter_Next(&it);
    }
}
#pragma cplusplus reset

void SeasonRegisterRoster_DeleteReplaced(u8 *arg0) {
    s32 it;
    s32 end;
    SeasonRegisterList_Begin(&it, ((SeasonRegisterRoster *)arg0)->obj108);
    while (SeasonRegisterList_End(&end, arg0 + OFFSET_OF(SeasonRegisterRoster, obj108)), SeasonRegisterListIter_NotEqual(&it, &end)) {
        u8 *p = (u8 *)SeasonRegisterListIter_Get(&it);
        Roster_DeletePlayer(Roster_GetManager(), *(u16 *)(p + 0xe4));
        SeasonRegisterListIter_Next(&it);
    }
}

s32 SeasonRegisterRoster_HasChanges(u8 *arg0) {
    if (SeasonRegisterList_GetCount(((SeasonRegisterRoster *)arg0)->obj4) || SeasonRegisterList_GetCount(((SeasonRegisterRoster *)arg0)->obj108)) {
        return 1;
    }
    return 0;
}

int SeasonRegisterLink_GetPrevious(int* arg0) { return arg0[1]; }

typedef struct SeasonRegisterLink {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ s32 unk8;
    /* 000C */ u8 objC[0x4];
} SeasonRegisterLink;
s32 SeasonRegisterLink_GetNext(void *arg0) {
    return ((SeasonRegisterLink *)arg0)->unk8;
}

void *SeasonRegisterLink_GetEntry(void *arg0) {
    return ((SeasonRegisterLink *)arg0)->objC;
}

void PlayerPlate_SetMarkVisible();

int SeasonRegisterLink_DestroyBase(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void *SeasonRegisterPage_New(void *arg0) {
    void *p = Memory_New(0x5A0);
    if (p != 0) p = SeasonRegisterPage_Create(p);
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        SeasonRegisterPage_Build(p);
    }
    return p;
}

s32 lbl_1_data_161DF8[2] = { 32, 0 };
void *lbl_1_data_161E00[8] = {
    0, 0, (void *)SeasonRosterManager_CheckPracticeRecords, (void *)Roster_SetPlayerTeam, (void *)SeasonRosterManager_AddPracticeRecord, (void *)SeasonRosterManager_RemovePracticeRecord,
    (void *)SeasonRosterManager_SyncPracticeRecords, (void *)SeasonRosterManager_Destroy
};
void *lbl_1_data_161E20[4] = { 0, 0, (void *)fn_1_6BF864, 0 };
void *lbl_1_data_161E30[3] = { 0, 0, (void *)SeasonRegisterRoster_Destroy };
void *lbl_1_data_161E3C[3] = { 0, 0, (void *)SeasonRegisterList_Destroy };
void *lbl_1_data_161E48[6] = {
    0, 0, (void *)SeasonRegisterList_DestroyLink, (void *)SeasonRegisterLink_GetPrevious, (void *)SeasonRegisterLink_GetNext, (void *)SeasonRegisterLink_GetEntry
};
#pragma explicit_zero_data on
s32 lbl_1_data_161E60[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
