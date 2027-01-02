/* Match, RosterSort and RosterRowList. Code from 0x7D8B0 to 0x81F68 of ovl_main. */
#include "common.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/roster/block_list.h"
#include "game/roster/packed_player_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/roster/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/match/match_load.h"
#include "engine/file/file_data.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/roster/packed_player.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/season/contract_offers.h"
#include "game/ui/number_text.h"
#include "engine/gfx/file_loader.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/edit/looks_editor.h"
#include "game/match/match_task.h"
#include "game/roster/roster_slot.h"

/* Number Tree: 0x14 bytes. */
typedef struct NumberTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    u8 pad8[0xC];
} NumberTree;

/* Player List Mark: 0x110 bytes. */
typedef struct PlayerListMark {
    u8 pad0[0xF4];
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ void *numberTextFC;
    /* 100 */ void *numberText100;
    u8 pad104[0xC];
} PlayerListMark;
extern u8 *gAtBat;
extern u16 *fn_1_81720(u16 *);
extern void RosterSort_SwapIds(u16 *, u16 *);
extern void *Player_Copy(void *, void *);
extern const u8 lbl_1_rodata_4800[];
extern void *lbl_1_data_8ED8[];
extern u8 PackedPlayer_GetMainPosition(void *);
extern s32 RosterSort_IsPitcherAfter(u16, u16);
extern s32 RosterSort_IsFielderAfter(u16, u16);
extern void *PlayerTable_GetById(void *);
extern u8 Roster_GetTablePlace(void);
extern s32 Roster_GetTeamSlot(u8, s32);
extern s32 Roster_FindSlotById(u8, s32);

extern u8 *gMatch;
extern u8 *Lineup_GetRow(u8, u16);
extern void *Match_MakeDisplayPlayer(u8 *, u8);

static inline s32 Unk7D614_Side(u8 *arg0) {
    s32 i;
    u8 *p = (u8 *)((MatchState *)gMatch)->teamData;
    for (i = 0; i < 2; i++) {
        if (arg0 == p) {
            return i;
        }
        p += 0x89C;
    }
    return -1;
}
static inline s32 UnkECD0Entry_IsValid(UnkECD0Entry *e) {
    if (e->shortName == 0xFFFF) {
        return 0;
    }
    return e->origin != 0;
}
#pragma cplusplus on
struct Unk81CC8Cls {
    virtual void vf08(int);
};
#pragma cplusplus reset
extern u32 Input_GetControllerType();
extern s8 *gGameState;

#pragma dont_inline on
#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
u16 Player_GetUniformNumber(void *);
s32 Player_GetMainPosition();
#pragma dont_inline reset

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on
extern "C" void *RosterRowBlock_Destroy(void *, s32);
extern "C" void *RosterRowList_Destroy(void *, s32);
extern "C" 
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void Match_RefreshForms(s32);

typedef struct { u8 pad0[0x38264]; u8 v[7]; } Rec7D8B0;
extern u32 Match_CountPitches(void);
#pragma fp_contract off
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
/* Works out how many minutes a match should have lasted, by the pitches, the pitchers and the runs. */
s32 Match_EstimateLength(void) {
    s32 count1;
    s32 i1;
    s32 i2;
    MatchTeam *team0;
    MatchTeam *team1;
    s32 players;
    u8 *g;
    s32 row;
    u8 teams;
    s32 j;
    Rec7D8B0 *rec;
    u32 sum;
    s32 count0;
    MatchState *base;

    sum = ((u32 (*)(void))Match_CountPitches)();
    base = (MatchState *)gMatch;
    team0 = base->teamData;
    count0 = 0;
    i1 = 0;
    while (team0->pitchersUsed[i1] != 0xFF) { count0++; i1++; }
    team1 = base->teamData + 1;
    count1 = 0;
    i2 = 0;
    while (team1->pitchersUsed[i2] != 0xFF) { count1++; i2++; }
    players = count0 + count1;
    if ((u8)players <= 1) {
        players = 2;
    }
    players = (u8)(players - 2);
    if ((u8)players > 0xA) {
        players = 0xA;
    }
    teams = 0;
    row = base->hasDesignatedHitter + 9;
    g = gAtBat;
    for (j = 0; j < 2; g += 0x118, j++) {
        for (rec = (Rec7D8B0 *)(g + row * 7); rec->v[5] != 0xFF; rec = (Rec7D8B0 *)((u8 *)rec + 7)) {
            if (rec->v[0] >= 0xC) {
                teams++;
            }
        }
    }
    if (teams > 0xA) {
        teams = 0xA;
    }
    return (s32)(0.8f * (f32)(u16)sum + (f32)((u8)players * 5) + (f32)(teams * 2));
}
#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma fp_contract reset

/* Tells how long the match has really lasted, in frames. */
s32 Match_GetFramesPlayed(void) {
    return ((MatchState *)gMatch)->unk30;
}

/* Tells the inning of the match. */
u8 Match_GetInning(void) {
    return ((MatchState *)gMatch)->inning;
}

/* Tells whether it is the top or the bottom of the inning. */
u8 Match_GetHalfInning(void) {
    return ((MatchState *)gMatch)->bottom;
}

/* Tells which side is at bat, 0 or 1. */
u8 Match_GetBattingSide(void) {
    return ((MatchState *)gMatch)->unk3 ^ ((MatchState *)gMatch)->bottom;
}

u8 fn_1_7DAA8(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 5);
}

/* Tells the place in the batting order of a side whose turn it is. */
u8 Match_GetNextSpot(s32 arg0) {
    return gMatch[arg0 * 0x89C + 0x6DD];
}

static inline u8 Count7DAC8(u8 *who) { return ((u8 *)gGameState)[Unk7D614_Side(who) * 0x17 + 0x110]; }
static inline u8 *Entry7DAC8(u8 *who, u8 slot) {
    u8 *p;
    s32 active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            p = NULL;
        } else {
            p = who + slot * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(who), slot);
    }
    return p;
}
/* Tells which row of a team's lineup the pitcher is in. */
u8 Match_FindTeamPitcherRow(u8 *team) {
    s32 count;
    s32 i;
    count = Count7DAC8(team);
    for (i = 0; i < count; i++) {
        u8 *p = Entry7DAC8(team, i);
        if (p[2] == 1) {
            return (u8)i;
        }
    }
    return 0xFF;
}

#pragma opt_propagation off
/* Tells which row of a side's lineup the pitcher is in. */
u8 Match_FindPitcherRow(s32 arg0) {
    s32 count;
    u8 *team;
    s32 active;
    u8 *rules;
    u8 *row;
    s32 side;
    u8 *p;
    s32 i;
    team = (u8 *)&((MatchState *)gMatch)->teamData[arg0].team;
    side = Unk7D614_Side(team);
    rules = (u8 *)gGameState;
    row = rules + side * 0x17;
    count = row[0x110];
    for (i = 0; i < count; i++) {
        active = MatchLoad_Get() != 0;
        if (active) {
            if ((u8)i >= 0x28) {
                p = NULL;
            } else {
                p = team + (u8)i * 6 + 7;
            }
        } else {
            p = Lineup_GetRow(Unk7D614_Side(team), (u8)i);
        }
        if (p[2] == 1) {
            return (u8)i;
        }
    }
    return 0xFF;
}
#pragma opt_propagation reset

/* Gives a copy of the player in a row of the lineup, ready to be drawn in a list. */
void Match_MakeRowDisplayPlayer(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(arg0), arg1);
    }
    Match_MakeDisplayPlayer(arg0, p[1]);
}
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma cplusplus on
struct State7DDD8 { u32 a, b, c, d, e; State7DDD8 &operator=(const State7DDD8 &o) { u32 *t = &a; const u32 *s = &o.a; for (s32 i = 0; i < 5; i++) *t++ = *s++; return *this; } };
typedef struct Rec7DDD8 {
    H9_7DDD8 name; u16 h12; H13_7DDD8 b; u16 h2E; H13_7DDD8 c; u16 h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; B9_7DDD8 a63; u8 b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    State7DDD8 state;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4;
    u8 bA8; B9_7DDD8 aA9; u8 bB2, bB3, bB4; B9_7DDD8 aB5; u8 bBE, bBF, bC0, bC1, bC2, bC3;
    B9_7DDD8 aC4; B9_7DDD8 aCD; u8 bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
    Rec7DDD8 &operator=(const Rec7DDD8 &o) { name = o.name; h12 = o.h12; b = o.b; h2E = o.h2E; c = o.c; h4A = o.h4A; h4C = o.h4C; b4E = o.b4E; b4F = o.b4F; b50 = o.b50; b51 = o.b51; h52 = o.h52; b54 = o.b54; b55 = o.b55; b56 = o.b56; b57 = o.b57; b58 = o.b58; b59 = o.b59; b5A = o.b5A; b5B = o.b5B; h5C = o.h5C; h5E = o.h5E; b60 = o.b60; b61 = o.b61; b62 = o.b62; a63 = o.a63; b6C = o.b6C; b6D = o.b6D; b6E = o.b6E; b6F = o.b6F; b70 = o.b70; b71 = o.b71; b72 = o.b72; b73 = o.b73; b74 = o.b74; b75 = o.b75; b76 = o.b76; b77 = o.b77; b78 = o.b78; b79 = o.b79; b7A = o.b7A; state = o.state; b90 = o.b90; b91 = o.b91; b92 = o.b92; b93 = o.b93; b94 = o.b94; b95 = o.b95; b96 = o.b96; b97 = o.b97; b98 = o.b98; b99 = o.b99; h9A = o.h9A; h9C = o.h9C; h9E = o.h9E; hA0 = o.hA0; wA4 = o.wA4; bA8 = o.bA8; aA9 = o.aA9; bB2 = o.bB2; bB3 = o.bB3; bB4 = o.bB4; aB5 = o.aB5; bBE = o.bBE; bBF = o.bBF; bC0 = o.bC0; bC1 = o.bC1; bC2 = o.bC2; bC3 = o.bC3; aC4 = o.aC4; aCD = o.aCD; bD6 = o.bD6; bD7 = o.bD7; bD8 = o.bD8; bD9 = o.bD9; bDA = o.bDA; bDB = o.bDB; bDC = o.bDC; bDD = o.bDD; wE0 = o.wE0; return *this; }
} Rec7DDD8;
s8 guard7DDD8; static u32 chain7DDD8[3]; static Rec7DDD8 lbl_1_bss_7430;
static inline u8 *ById7DDD8(u8 *team, u8 id)
{
    s32 act = MatchLoad_Get() != 0;
    if (act) {
        if (id >= 0x28) {
            return 0;
        }
        return team + id * 0x2C + 0xF8;
    }
    return (u8 *)Lineup_GetPlayer(Unk7D614_Side(team), id);
}
static inline u8 *BySlot7DDD8(u8 *team, u8 slot)
{
    s32 act = MatchLoad_Get() != 0;
    if (act) {
        if (slot >= 0x28) {
            return 0;
        }
        return team + slot * 6 + 7;
    }
    return Lineup_GetRow(Unk7D614_Side(team), slot);
}
static inline u32 Find7DDD8(u8 *team, u8 id)
{
    u32 slot;
    for (slot = 0; slot < 0x28; slot++) {
        u8 *entry = BySlot7DDD8(team, slot);
        if (id == entry[1]) {
            return slot;
        }
    }
    return 0;
}
/* Gives a copy of a player to draw in a list; the name of an injured one changes to the other letters. */
extern "C" void *Match_MakeDisplayPlayer(u8 *team, u8 id)
{
    if (!guard7DDD8) {
        Player_ClearAbilities(&lbl_1_bss_7430.state);
        __register_global_object(&lbl_1_bss_7430, (void *)Player_Destroy, chain7DDD8);
        guard7DDD8 = 1;
    }
    lbl_1_bss_7430 = **(Rec7DDD8 **)(ById7DDD8(team, id) + 0xC);
    if (BySlot7DDD8(team, Find7DDD8(team, id))[0] & 2) {
        Rec7DDD8 *p = &lbl_1_bss_7430;
        union { u32 w[5]; u16 c[10]; } u = {0};
        s32 i;
        for (i = 0; i < 10; i++) {
            u.c[i] = ((u16 *)p)[i];
            if (u.c[i] != 0) {
                u.c[i] |= 0x2000;
            }
        }
        Player_SetSavedName(p, u.c);
    }
    return &lbl_1_bss_7430;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

/* Gives one of the players kept outside the two teams, such as the free ones of a list. */
u8 *Match_GetLoadedPlayer(s32 arg0) {
    return (u8 *)((MatchState *)gMatch)->loaded[arg0].shortName;
}

#pragma opt_common_subs off
/* Tells whether there is a player in a place of that group kept outside the teams. */
s32 Match_IsLoadedPlayerUsed(s32 arg0) {
    UnkECD0Entry *e = (UnkECD0Entry *)((MatchState *)gMatch)->loaded + arg0;
    if (!UnkECD0Entry_IsValid(e)) {
        return 0;
    }
    return e->shortName != 0x1FFF;
}
#pragma opt_common_subs reset
/* Gives the data of the team that won the match. */
void *Match_GetWinner(void) {
    return ((MatchState *)gMatch)->winner;
}

/* Gives the data of the team that lost the match. */
void *Match_GetLoser(void) {
    return ((MatchState *)gMatch)->loser;
}

/* Tells which pitcher won, lost or saved the match. */
u8 Match_GetDecisionPitcher(s32 arg0) {
    switch (arg0) {
    case 0:
        return ((MatchState *)gMatch)->unk52;
    case 1:
        return ((MatchState *)gMatch)->unk53;
    case 2:
        return ((MatchState *)gMatch)->unk54;
    }
    return 0xFF;
}

/* Lists the pitchers a side has used, in order. */
void Match_ListPitchersUsed(void *arg0_, u8 *arg1) {
    s32 arg0 = (s32)arg0_;
    struct TeamStorage {
        u8 pad[0x6D8];
        u8 teams[2][0x89C];
    };
    u8 *p = ((struct TeamStorage *)gMatch)->teams[arg0];
    u8 v;
    s32 i;
    u8 n;

    i = 0;
    for (n = 0; n < 0x29; n++) {
        arg1[n] = i;
    }
    while ((v = p[i + 0x7D8]) != 0xFF && i < 0x29) {
        n = arg1[0];
        i++;
        arg1[n + 1] = v;
        arg1[0] = n + 1;
    }
}

#pragma function_align 4
/* Lists all the batters of a side by their place in the order, with the ones who came in after each. */
void Match_ListBattersByOrder(s32 arg0, u8 *arg1, s32 arg2) {
    struct Entry {
        u8 a;
        u8 pad[2];
        u8 key;
        u8 pad2;
        u8 term;
        u8 pad3;
    };
    struct Data {
        u8 pad[0x38264];
        struct Entry teams[1][0x28];
    };
    struct List {
        u8 count;
        u8 ids[0x28];
    };
    struct Entry *p;
    s32 i;
    struct Entry *e;
    s32 j;
    u8 k;

    for (k = 0; k < 0x29; k++) {
        arg1[k] = 0;
    }
    arg2 = arg2 != 0;
    p = ((struct Data *)gAtBat)->teams[arg0];
    for (i = 0; i < 9 + arg2; i++) {
        for (e = p, j = 0; e->term != 0xFF && j < 0x28; e++, j++) {
            if (e->key == i) {
                ((struct List *)arg1)->ids[((struct List *)arg1)->count++] = e->a;
            }
        }
    }
}
#pragma function_align reset

/* Gives what a pitcher has done in the match, by side and place in the roster. */
u8 *Match_GetPitchingStats(s32 arg0, s32 arg1) {
    return (u8 *)((MatchState *)gMatch)->allPitchingLines + arg0 * 0x780 + arg1 * 0x30;
}

/* Gives what a batter has done in the match, by side and place in the roster. */
u8 *Match_GetBattingStats(s32 arg0, u8 arg1) {
    return (u8 *)((MatchState *)gMatch)->battingLines + arg0 * 0xE10 + arg1 * 0x5A;
}
/* what each batter of a team did: totals and six kinds of count, for every kind of pitch */
typedef struct BatterRecord7E8F4 { u8 id; u8 kind[0xA56]; } BatterRecord7E8F4;
typedef struct TeamRecord7E8F4 { BatterRecord7E8F4 batter[40]; u8 pad[0x1A7EF - 40 * 0xA57]; } TeamRecord7E8F4;
static inline u8 *tableOf7E8F4(u8 *p, s32 type) {
    switch (type) {
    case 0: return p + 1;
    case 1: return p + 0x17B;
    case 2: return p + 0x2F5;
    case 3: return p + 0x46F;
    case 4: return p + 0x5E9;
    case 5: return p + 0x763;
    case 6: return p + 0x8DD;
    }
    return 0;
}
/* Gives a pitcher's results in the match with one kind of pitch: in all, by count or in one square of the zone. */
u8 *Match_GetPitchTypeStats(s32 team, u32 id, s32 type, s32 kind, s32 row, s32 column) {
    s32 i;
    s32 idx = -1;
    u8 *q;
    BatterRecord7E8F4 *p;
    TeamRecord7E8F4 *t;
    t = &((TeamRecord7E8F4 *)((AtBatState *)gAtBat)->pitches)[team];
    p = t->batter;
    for (i = 0; i < 40 && idx < 0; p++, i++) {
        if (id == p->id) idx = i;
    }
    q = (u8 *)(t->batter + idx);
    {
        u8 *table = tableOf7E8F4(q, type);
        switch (kind) {
        case 0: return table;
        case 1: return table + 0xE;
        case 2: table += row * 0x46; table += column * 0xE; return table + 0x1C;
        }
        return 0;
    }
}

/* Gives one pitch from the log of the match. */
u8 *Match_GetPitchLogEntry(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    return (u8 *)((AtBatState *)gAtBat)->log + arg0 * 0x12C4 + arg1 * 0x10;
}

/* Tells how many pitches are in the log of a side, 298 at most. */
u16 Match_CountPitchLog(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 v = *(s32 *)(gAtBat + OFFSET_OF(AtBatState, log[0].count) + arg0 * 0x12C4);
    return v < 0x12B ? (u16)v : 0x12A;
}

/* Turns the result of a plate appearance into the kind of hit: single, double, triple, home run or none. */
s32 Match_GetHitBases(u32 arg0) {
    s32 ret;
    if (arg0 <= 8) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 8) {
        return 1;
    }
    if ((u8)(arg0 + 0xEE) <= 8) {
        return 2;
    }
    ret = 4;
    if ((u8)(arg0 + 0xE5) <= 3) {
        ret = 3;
    }
    return ret;
}

u8 *fn_1_7EABC(s32 arg0) {
    return (u8 *)&((AtBatState *)gAtBat)->swingStats[arg0].fullSwings;
}

u8 *fn_1_7EAD8(s32 arg0, s32 arg1) {
    u8 *base = gAtBat + 0x38000 + arg0 * 0x56;
    switch (arg1) {
    case 0:
        return base + 0x510;
    case 1:
        return base + 0x514;
    default:
        return NULL;
    }
}

extern u8 *gAtBat;

u8 *fn_1_7EB18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base = gAtBat + 0x40000 + arg0 * 0x56;
    u8 *side;
    u8 *p;
    if (arg1 == 0) {
        side = base - 0x7B38;
    } else if (arg1 == 1) {
        side = base - 0x7B14;
    }
    switch (arg2) {
    case 0:
        p = side + 0x12;
        break;
    case 1:
        p = side;
        break;
    default:
        return NULL;
    }
    return p + arg3 * 6;
}

u8 *fn_1_7EB7C(s32 arg0, s32 arg1, s32 arg2) {
    u8 *base = (u8 *)&((AtBatState *)gAtBat)->resultsByPlace[arg0];
    u8 *p;
    switch (arg1) {
    case 0:
        p = base;
        break;
    case 1:
        p = base + 0x36;
        break;
    default:
        return NULL;
    }
    return p + arg2 * 6;
}
typedef struct Order7EBC8 { u8 player; u8 pos; u8 pad[4]; } Order7EBC8;
typedef struct Player7EBC8 { u8 pad[3]; u8 form; u8 pad4[0x28]; } Player7EBC8;
typedef struct Team7EBC8 {
    u8 pad0[5];
    u8 cur;
    u8 pad6[2];
    Order7EBC8 order[40];
    Player7EBC8 players[40];
    u8 pad7D8[0xC4];
} Team7EBC8;
/* Copies the form of the batter or the pitcher to where the at-bat reads it. */
void Match_RefreshForms(s32 side) {
    Team7EBC8 *team = (Team7EBC8 *)((MatchState *)gMatch)->teamData + side;
    if (team == *(Team7EBC8 * *)&((MatchState *)gMatch)->teams[0]) {
        Player7EBC8 *p = &team->players[team->order[team->cur].player];
        ((MatchState *)gMatch)->batter.unk3 = p->form;
        ((MatchState *)gMatch)->runner[0].unk3 = p->form;
        ((MatchState *)gMatch)->unk19F23 = team->players[team->order[team->cur].player].form;
    } else if (team == *(Team7EBC8 * *)&((MatchState *)gMatch)->teams[1]) {
        u8 *info = (u8 *)gGameState + Unk7D614_Side((u8 *)team) * 0x17;
        u8 n = info[0x110];
        u8 idx = 0;
        s32 i;
        for (i = 0; i < n; i++) {
            if (team->order[i].pos == 1) {
                idx = team->order[i].player;
                break;
            }
        }
        ((MatchState *)gMatch)->fielder[0].unk3 = team->players[idx].form;
    }
}
/* how often each batter saw each kind of pitch */
typedef struct BatterRecord7ECE8 { u8 id; u8 kind[0xA56]; } BatterRecord7ECE8;
typedef struct TeamRecord7ECE8 { BatterRecord7ECE8 batter[40]; u8 pad[0x1A7EF - 40 * 0xA57]; } TeamRecord7ECE8;
struct TeamStorage7ECE8 { u8 pad[0x6D8]; u8 teams[2][0x89C]; };
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 countPlayers7ECE8(u8 *team) {
    s32 n = 0;
    s32 i = 0;
    while (team[i + 0x7D8] != 0xFF) {
        n++;
        i++;
    }
    return n;
}
/* pitches recorded for both teams, 500 at most */
u32 Match_CountPitches(void) {
    s32 k;
    u8 n[2] = { 0, 0 };
    u32 sum = 0;
    s32 t;
    s32 i;
    TeamRecord7ECE8 *all;
    n[0] = countPlayers7ECE8(((struct TeamStorage7ECE8 *)gMatch)->teams[0]);
    n[1] = countPlayers7ECE8(((struct TeamStorage7ECE8 *)gMatch)->teams[1]);
    all = (TeamRecord7ECE8 *)gAtBat;
    for (t = 0; t < 2; t++) {
        for (i = 0; i < n[t]; i++) {
            for (k = 0; k < 14; k++) {
                sum += all[t].batter[i].kind[k];
            }
        }
    }
    if ((u16)sum > 500) {
        sum = 500;
    }
    return sum;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma function_align reset

/* Tells what kind of controller a player is using. */
u32 Input_GetControllerType(s32 arg0) {
    return (u8)gGameState[arg0 + 0x2B8];
}

/* Notes what kind of controller a player is using. */
void Input_SetControllerType(s32 arg0, s32 arg1) {
    gGameState[arg0 + 0x2B8] = arg1;
}

/* Tells whether a player is using the Wii Remote, alone or with the Nunchuk. */
s32 Input_IsWiiRemote(s32 arg0) {
    return (u8)gGameState[arg0 + 0x2B8] <= 1;
}

/* When sorting a list of players, tells whether the first one's position goes after the second's. */
s32 RosterSort_IsPositionAfter(void *arg0, void *arg1) {
    return PackedPlayer_GetMainPosition(PlayerTable_GetById(arg0)) > PackedPlayer_GetMainPosition(PlayerTable_GetById(arg1));
}

u8 Roster_GetSlotLevel(RosterSlot *arg0);

/* When sorting a list of players, tells whether the first one is of a lower level than the second. */
s32 RosterSort_IsLevelAfter(void *arg0, void *arg1) {
    return Roster_GetSlotLevel(Roster_GetPlayerSlot(arg0)) > Roster_GetSlotLevel(Roster_GetPlayerSlot(arg1));
}

/* Tells in which level a player of the team is: 1 the majors, 2 the minors. */
u8 Roster_GetSlotLevel(RosterSlot *arg0) {
    return arg0->level;
}

#pragma cplusplus on
extern "C" s32 RosterSort_GetGroupOrder(u32 a, u32 b, u32 c);
extern "C" u32 Roster_GetSlotPitcherRole(u32 *p);
extern "C" u32 Roster_GetSlotUniformNumber(u32 *p);
extern "C" void PackedPlayer_GetOtherPosition(PackedPlayer *p, u32 arg1);
class V3474C7EF34 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual s32 vf24(u16 id);
};
extern "C" V3474C7EF34 *Season_GetMode(void);
#pragma use_lmw_stmw on
/* When sorting pitchers, tells whether the first one goes after the second: positions, team, role and number. */
extern "C" s32 RosterSort_IsPitcherAfter(u16 a, u16 b) {
    void *oa = ((void *(*)(u16))PlayerTable_GetById)(a);
    void *ob = ((void *(*)(u16))PlayerTable_GetById)(b);
    void *xa = ((void *(*)(u16))Roster_GetPlayerSlot)(a);
    void *xb = ((void *(*)(u16))Roster_GetPlayerSlot)(b);
    s32 ta = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(oa);
    s32 ha0 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 0);
    s32 ha1 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 1);
    s32 pa = ((u8 (*)(void *))Roster_GetSlotUniformNumber)(xa);
    s32 va = Season_GetMode()->vf24(a);
    s32 qa = ((u8 (*)(void *))Roster_GetSlotPitcherRole)(xa);
    s32 tb = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(ob);
    s32 hb0 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 0);
    s32 hb1 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 1);
    s32 pb = ((u8 (*)(void *))Roster_GetSlotUniformNumber)(xb);
    s32 vb = Season_GetMode()->vf24(b);
    s32 qb = ((u8 (*)(void *))Roster_GetSlotPitcherRole)(xb);
        if ((u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(ta, ha0, ha1) == (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(tb, hb0, hb1)) {
            if (va == vb) {
                if (ha0 == hb0) {
                    if (ha1 == hb1) {
                        if (qa == qb) {
                            return pa > pb;
                        }
                        return qa > qb;
                    }
                    return ha0 > hb1;
                }
                return ha0 > hb0;
            }
            return va > vb;
        }
        return (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(ta, ha0, ha1) > (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(tb, hb0, hb1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Tells the second or third position a stored player can play. */
void PackedPlayer_GetOtherPosition(PackedPlayer *p, u32 arg1) {
    u8 id;
    if (arg1 > 1) {
        arg1 = 1;
    }
    id = PackedPlayer_GetMainPosition(p);
    Player_PickPositionByRank(arg1 + 1, id, p->aptitude1, p->aptitude2, p->aptitude3, p->aptitude4,
                p->aptitude5, p->aptitude6, p->aptitude7, p->aptitude8, p->aptitude9);
}
#pragma cplusplus on
extern "C" s32 RosterSort_GetGroupOrder(u32 a, u32 b, u32 c);
extern "C" u32 Roster_GetSlotPitcherRole(u32 *p);
extern "C" u32 Roster_GetSlotUniformNumber(u32 *p);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Tells the uniform number of the player in a place of a team. */
u32 Roster_GetSlotUniformNumber(u32 *p) { return ((RosterSlot *)p)->uniformNumber; }

/* Tells the job in the team of the pitcher in a place of the roster: 0 starter to 7. */
u32 Roster_GetSlotPitcherRole(u32 *p) { return ((RosterSlot *)p)->pitcherRole; }

#pragma cplusplus on
#pragma use_lmw_stmw on
/* When sorting fielders, tells whether the first one goes after the second: positions, team and number. */
extern "C" s32 RosterSort_IsFielderAfter(u16 a, u16 b) {
    void *oa = ((void *(*)(u16))PlayerTable_GetById)(a);
    void *ob = ((void *(*)(u16))PlayerTable_GetById)(b);
    void *xa = ((void *(*)(u16))Roster_GetPlayerSlot)(a);
    void *xb = ((void *(*)(u16))Roster_GetPlayerSlot)(b);
    s32 ta = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(oa);
    s32 ha0 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 0);
    s32 ha1 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 1);
    s32 pa = ((u8 (*)(void *))Roster_GetSlotUniformNumber)(xa);
    s32 va = Season_GetMode()->vf24(a);
    ((u32 (*)(void *))Roster_GetSlotPitcherRole)(xa);
    s32 tb = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(ob);
    s32 hb0 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 0);
    s32 hb1 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 1);
    s32 pb = ((u8 (*)(void *))Roster_GetSlotUniformNumber)(xb);
    s32 vb = Season_GetMode()->vf24(b);
    ((u32 (*)(void *))Roster_GetSlotPitcherRole)(xb);
    if (ta == tb) {
        if ((u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(ta, ha0, ha1) == (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(tb, hb0, hb1)) {
            if (va == vb) {
                if (ha0 == hb0) {
                    if (ha1 == hb1) {
                        return pa > pb;
                    }
                    return ha0 > hb1;
                }
                return ha0 > hb0;
            }
            return va > vb;
        }
        return (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(ta, ha0, ha1) > (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(tb, hb0, hb1);
    }
    return ta > tb;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma optimize_for_size on
/* Tells in which groups a player's three positions are: pitcher, catcher, infield, outfield. */
u8 RosterSort_GetPositionGroups(u32 a, u32 b, u32 c) {
    u8 v[3];
    u8 r = 0;
    int i;
    v[0] = a;
    v[1] = b;
    v[2] = c;
    if ((u8)a != 1) {
        if ((u8)b == 1) {
            v[1] = 0;
        }
        if (v[2] == 1) {
            v[2] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        switch (v[i]) {
        case 1:
            r |= 1;
            break;
        case 2:
            r |= 2;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            r |= 4;
            break;
        case 7:
        case 8:
        case 9:
            r |= 8;
            break;
        }
    }
    return r;
}
#pragma optimize_for_size reset

extern void *fn_1_81CC4(void *, u32);
extern void *Player_Copy(void *, void *);
extern const u8 lbl_1_rodata_4800[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
/* Tells in what order a list shows a player by the groups of positions he can play. */
s32 RosterSort_GetGroupOrder(u32 a, u32 b, u32 c) {
    s32 i;
    for (i = 0; i < 15; i++) {
        if (lbl_1_rodata_4800[(u8)i] == RosterSort_GetPositionGroups(a, b, c)) {
            return i;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma dont_inline on
/* Decides by one rule at a time which of two pitchers goes first in a list. */
s32 RosterSort_ComparePitchers(s32 kind, u8 *p) {
    s32 r = 0;
    if (kind == 1) {
        if ((u8)RosterSort_GetGroupOrder(p[0], p[1], p[2]) > (u8)RosterSort_GetGroupOrder(p[3], p[4], p[5])) {
            r = 1;
        }
    } else if (kind == 2) {
        if (p[0x20] && p[1] > p[4]) {
            r = 1;
        }
    } else if (kind == 3) {
        if (p[0x20] && p[0x22] && p[2] > p[5]) {
            r = 1;
        }
    } else if (kind == 4) {
        if (p[0x20] && p[0x22] && p[0x23] && M2C_FIELD(p, s32 *, 0x18) > M2C_FIELD(p, s32 *, 0x1C)) {
            r = 1;
        }
    } else if (kind == 5) {
        if (p[0x20] && p[0x22] && p[0x23] && p[0x24] && M2C_FIELD(p, s32 *, 8) > M2C_FIELD(p, s32 *, 0xC)) {
            r = 1;
        }
    }
    return r;
}
#pragma dont_inline reset
#pragma dont_inline on
/* The same comparison of pitchers for the lists with teams. */
s32 RosterSort_ComparePitcherRows(s32 kind, u8 *p) {
    s32 r = 0;
    if (kind == 1) {
        if ((u8)RosterSort_GetGroupOrder(p[0], p[1], p[2]) > (u8)RosterSort_GetGroupOrder(p[3], p[4], p[5])) {
            r = 1;
        }
    } else if (kind == 0) {
        if (p[0x20] && M2C_FIELD(p, s32 *, 0x10) > M2C_FIELD(p, s32 *, 0x14)) r = 1;
    } else if (kind == 2) {
        if (p[0x20] && p[0x25] && p[1] > p[4]) r = 1;
    } else if (kind == 3) {
        if (p[0x25] && p[0x20] && p[0x22] && p[2] > p[5]) r = 1;
    } else if (kind == 4) {
        if (p[0x25] && p[0x20] && p[0x22] && p[0x23] && M2C_FIELD(p, s32 *, 0x18) > M2C_FIELD(p, s32 *, 0x1C)) r = 1;
    } else if (kind == 5) {
        if (p[0x25] && p[0x20] && p[0x22] && p[0x23] && p[0x24] && M2C_FIELD(p, s32 *, 8) > M2C_FIELD(p, s32 *, 0xC)) r = 1;
    }
    return r;
}
#pragma dont_inline reset
#pragma dont_inline on
/* Decides by one rule at a time which of two fielders goes first in a list. */
s32 RosterSort_CompareFielders(s32 kind, u8 *p) {
    s32 r = 0;
    if (kind == 0) {
        if ((u8)RosterSort_GetGroupOrder(p[0], p[1], p[2]) > (u8)RosterSort_GetGroupOrder(p[3], p[4], p[5])) {
            r = 1;
        }
    } else if (kind == 2) {
        if (p[0x20] && p[0] > p[3]) {
            r = 1;
        }
    } else if (kind == 3) {
        if (p[0x20] && p[0x21] && p[1] > p[4]) {
            r = 1;
        }
    } else if (kind == 4) {
        if (p[0x20] && p[0x21] && p[0x22] && p[2] == p[5]) {
            r = 1;
        }
    } else if (kind == 5) {
        if (p[0x20] && p[0x21] && p[0x22] && p[0x23] && M2C_FIELD(p, s32 *, 8) == M2C_FIELD(p, s32 *, 0xC)) {
            r = 1;
        }
    }
    return r;
}
#pragma dont_inline reset
#pragma dont_inline on
/* The same comparison of fielders for the lists with teams. */
s32 RosterSort_CompareFielderRows(s32 kind, u8 *p) {
    s32 r = 0;
    if (kind == 0) {
        if ((u8)RosterSort_GetGroupOrder(p[0], p[1], p[2]) > (u8)RosterSort_GetGroupOrder(p[3], p[4], p[5])) {
            r = 1;
        }
    } else if (p[0x20] && kind == 2) {
        if (p[0] > p[3]) r = 1;
    } else if (p[0x20] && p[0x21] && kind == 1) {
        if (p[0x21] && M2C_FIELD(p, s32 *, 0x10) > M2C_FIELD(p, s32 *, 0x14)) r = 1;
    } else if (kind == 3) {
        if (p[0x20] && p[0x21] && p[0x25] && p[1] > p[4]) r = 1;
    } else if (kind == 4) {
        if (p[0x20] && p[0x21] && p[0x25] && p[0x22] && p[2] == p[5]) r = 1;
    } else if (kind == 5) {
        if (p[0x20] && p[0x21] && p[0x25] && p[0x22] && p[0x23] && M2C_FIELD(p, s32 *, 8) == M2C_FIELD(p, s32 *, 0xC)) r = 1;
    }
    return r;
}
#pragma dont_inline reset
#pragma dont_inline on
extern void RosterRow_Swap(void *a, void *b);
extern s32 RosterSort_GetSlotRoleOrder(void *p);
extern s32 Roster_GetSlot(s32 a, s32 b);
extern s16 Roster_FindPlayer(s32 a, s32 b);
#pragma cplusplus on
extern "C" void *fn_1_80510(void *arg0, u32 idx);
typedef struct S7FBB4 {
    u8 a[6]; u8 pad[2];
    u32 pa, pb;
    s32 va, vb;
    u32 u1, u2;
    bool f[6]; u8 pad2[2];
} S7FBB4;
typedef struct E7FBB4 { u8 p0[0xC]; u16 id; } E7FBB4;
#pragma use_lmw_stmw on
/* Sorts the pitchers of a list with teams by one rule. */
extern "C" void RosterSort_SortPitcherRows(void *list, s32 n, s32 kind) {
    s32 i;
    s32 j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            s32 va = Season_GetMode()->vf24(((E7FBB4 *)fn_1_80510(list, j))->id);
            s32 vb = Season_GetMode()->vf24(((E7FBB4 *)fn_1_80510(list, j + 1))->id);
            E7FBB4 *ea = (E7FBB4 *)fn_1_80510(list, j);
            u16 ia = ((s16 (*)(s32, s32))Roster_FindPlayer)(va, ea->id);
            E7FBB4 *eb = (E7FBB4 *)fn_1_80510(list, j + 1);
            u16 ib = ((s16 (*)(s32, s32))Roster_FindPlayer)(vb, eb->id);
            u32 *xa = (u32 *)((s32 (*)(s32, s32))Roster_GetSlot)(va, ia);
            u32 *xb = (u32 *)((s32 (*)(s32, s32))Roster_GetSlot)(vb, ib);
            void *oa = ((void *(*)(u16))PlayerTable_GetById)(((E7FBB4 *)fn_1_80510(list, j))->id);
            void *ob = ((void *(*)(u16))PlayerTable_GetById)(((E7FBB4 *)fn_1_80510(list, j + 1))->id);
            if (oa && ob && xa && xb) {
                S7FBB4 s;
                s.a[0] = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(oa);
                s.a[1] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 0);
                s.a[2] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 1);
                s.a[3] = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(ob);
                s.a[4] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 0);
                s.a[5] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 1);
                s.va = va;
                s.vb = vb;
                s.pa = (u8)Roster_GetSlotUniformNumber(xa);
                s.pb = (u8)Roster_GetSlotUniformNumber(xb);
                s.u1 = RosterSort_GetSlotRoleOrder(xa);
                s.u2 = RosterSort_GetSlotRoleOrder(xb);
                s.f[0] = (u8)RosterSort_GetGroupOrder(s.a[0], s.a[1], s.a[2]) == (u8)RosterSort_GetGroupOrder(s.a[3], s.a[4], s.a[5]);
                s.f[5] = s.va == s.vb;
                s.f[1] = s.a[0] == s.a[3];
                s.f[2] = s.a[1] == s.a[4];
                s.f[3] = s.a[2] == s.a[5];
                if (((s32 (*)(s32, S7FBB4))RosterSort_ComparePitcherRows)(kind, s)) {
                    RosterRow_Swap(fn_1_80510(list, j), fn_1_80510(list, j + 1));
                } else {
                    break;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

/* Finds in which place of a team's roster a player is. */
s16 Roster_FindPlayer(s32 a, s32 b) { return Roster_FindSlotById(Roster_GetTablePlace(), b); }

#pragma dont_inline on

extern void RosterRow_CreateCopy();
extern void RosterRow_Copy(void*, void*);
extern void *RosterRowList_Get(void *arg0, u32 idx);
/* Gives one of the 44 roster places of a team. */
s32 Roster_GetSlot(s32 a, s32 b) { return Roster_GetTeamSlot(Roster_GetTablePlace(), (s16)b); }

/* Swaps two rows of a list of players. */
void RosterRow_Swap(void *a, void *b) { u8 buf[0x50]; RosterRow_CreateCopy(buf, a); RosterRow_Copy(a, b); RosterRow_Copy(b, buf); }

#pragma push
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct { u8 v[2]; } P_7FF90;
typedef struct { u32 a0; u32 a4; u32 a8; u16 aC; u32 a10; u32 a14; u32 a18; u8 b1c; u8 b1d; u8 b1e; u8 b1f; u8 b20; u8 b21; u8 b22; u8 b23; u8 b24; u8 b25; u8 b26; u8 b27; u8 b28; u8 b29; u8 b2a; u8 b2b; u8 b2c; u8 b2d; u8 b2e; u8 b2f; u8 b30; u8 b31; u8 b32; u8 b33; u8 b34; u8 b35; u8 b36; u8 b37; u8 b38; u8 b39; u8 b3a; u8 b3b; u8 b3c; u8 b3d; u8 b3e; u8 b3f; u8 b40; u8 b41; u8 b42; u8 b43; u8 b44; u8 b45; P_7FF90 p; u32 c48; } Rec_7FF90;
/* Makes a new row of a list of players as a copy of another. */
void RosterRow_CreateCopy(Rec_7FF90 *dst, Rec_7FF90 *__restrict src) {
    dst->a0 = src->a0;
    dst->a4 = src->a4;
    dst->a8 = src->a8;
    dst->aC = src->aC;
    dst->a10 = src->a10;
    dst->a14 = src->a14;
    dst->a18 = src->a18;
    dst->b1c = src->b1c;
    dst->b1d = src->b1d;
    dst->b1e = src->b1e;
    dst->b1f = src->b1f;
    dst->b20 = src->b20;
    dst->b21 = src->b21;
    dst->b22 = src->b22;
    dst->b23 = src->b23;
    dst->b24 = src->b24;
    dst->b25 = src->b25;
    dst->b26 = src->b26;
    dst->b27 = src->b27;
    dst->b28 = src->b28;
    dst->b29 = src->b29;
    dst->b2a = src->b2a;
    dst->b2b = src->b2b;
    dst->b2c = src->b2c;
    dst->b2d = src->b2d;
    dst->b2e = src->b2e;
    dst->b2f = src->b2f;
    dst->b30 = src->b30;
    dst->b31 = src->b31;
    dst->b32 = src->b32;
    dst->b33 = src->b33;
    dst->b34 = src->b34;
    dst->b35 = src->b35;
    dst->b36 = src->b36;
    dst->b37 = src->b37;
    dst->b38 = src->b38;
    dst->b39 = src->b39;
    dst->b3a = src->b3a;
    dst->b3b = src->b3b;
    dst->b3c = src->b3c;
    dst->b3d = src->b3d;
    dst->b3e = src->b3e;
    dst->b3f = src->b3f;
    dst->b40 = src->b40;
    dst->b41 = src->b41;
    dst->b42 = src->b42;
    dst->b43 = src->b43;
    dst->b44 = src->b44;
    dst->b45 = src->b45;
    dst->p = src->p;
    dst->c48 = src->c48;
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct { u8 v[2]; } P_8020C;
typedef struct { u32 a0; u32 a4; u32 a8; u16 aC; u32 a10; u32 a14; u32 a18; u8 b1c; u8 b1d; u8 b1e; u8 b1f; u8 b20; u8 b21; u8 b22; u8 b23; u8 b24; u8 b25; u8 b26; u8 b27; u8 b28; u8 b29; u8 b2a; u8 b2b; u8 b2c; u8 b2d; u8 b2e; u8 b2f; u8 b30; u8 b31; u8 b32; u8 b33; u8 b34; u8 b35; u8 b36; u8 b37; u8 b38; u8 b39; u8 b3a; u8 b3b; u8 b3c; u8 b3d; u8 b3e; u8 b3f; u8 b40; u8 b41; u8 b42; u8 b43; u8 b44; u8 b45; P_8020C p; u32 c48; } Rec_8020C;
/* Copies a row of a list of players over another. */
void RosterRow_Copy(void *d, void *__restrict s) {
    ((Rec_8020C *)d)->a0 = ((Rec_8020C *)s)->a0;
    ((Rec_8020C *)d)->a4 = ((Rec_8020C *)s)->a4;
    ((Rec_8020C *)d)->a8 = ((Rec_8020C *)s)->a8;
    ((Rec_8020C *)d)->aC = ((Rec_8020C *)s)->aC;
    ((Rec_8020C *)d)->a10 = ((Rec_8020C *)s)->a10;
    ((Rec_8020C *)d)->a14 = ((Rec_8020C *)s)->a14;
    ((Rec_8020C *)d)->a18 = ((Rec_8020C *)s)->a18;
    ((Rec_8020C *)d)->b1c = ((Rec_8020C *)s)->b1c;
    ((Rec_8020C *)d)->b1d = ((Rec_8020C *)s)->b1d;
    ((Rec_8020C *)d)->b1e = ((Rec_8020C *)s)->b1e;
    ((Rec_8020C *)d)->b1f = ((Rec_8020C *)s)->b1f;
    ((Rec_8020C *)d)->b20 = ((Rec_8020C *)s)->b20;
    ((Rec_8020C *)d)->b21 = ((Rec_8020C *)s)->b21;
    ((Rec_8020C *)d)->b22 = ((Rec_8020C *)s)->b22;
    ((Rec_8020C *)d)->b23 = ((Rec_8020C *)s)->b23;
    ((Rec_8020C *)d)->b24 = ((Rec_8020C *)s)->b24;
    ((Rec_8020C *)d)->b25 = ((Rec_8020C *)s)->b25;
    ((Rec_8020C *)d)->b26 = ((Rec_8020C *)s)->b26;
    ((Rec_8020C *)d)->b27 = ((Rec_8020C *)s)->b27;
    ((Rec_8020C *)d)->b28 = ((Rec_8020C *)s)->b28;
    ((Rec_8020C *)d)->b29 = ((Rec_8020C *)s)->b29;
    ((Rec_8020C *)d)->b2a = ((Rec_8020C *)s)->b2a;
    ((Rec_8020C *)d)->b2b = ((Rec_8020C *)s)->b2b;
    ((Rec_8020C *)d)->b2c = ((Rec_8020C *)s)->b2c;
    ((Rec_8020C *)d)->b2d = ((Rec_8020C *)s)->b2d;
    ((Rec_8020C *)d)->b2e = ((Rec_8020C *)s)->b2e;
    ((Rec_8020C *)d)->b2f = ((Rec_8020C *)s)->b2f;
    ((Rec_8020C *)d)->b30 = ((Rec_8020C *)s)->b30;
    ((Rec_8020C *)d)->b31 = ((Rec_8020C *)s)->b31;
    ((Rec_8020C *)d)->b32 = ((Rec_8020C *)s)->b32;
    ((Rec_8020C *)d)->b33 = ((Rec_8020C *)s)->b33;
    ((Rec_8020C *)d)->b34 = ((Rec_8020C *)s)->b34;
    ((Rec_8020C *)d)->b35 = ((Rec_8020C *)s)->b35;
    ((Rec_8020C *)d)->b36 = ((Rec_8020C *)s)->b36;
    ((Rec_8020C *)d)->b37 = ((Rec_8020C *)s)->b37;
    ((Rec_8020C *)d)->b38 = ((Rec_8020C *)s)->b38;
    ((Rec_8020C *)d)->b39 = ((Rec_8020C *)s)->b39;
    ((Rec_8020C *)d)->b3a = ((Rec_8020C *)s)->b3a;
    ((Rec_8020C *)d)->b3b = ((Rec_8020C *)s)->b3b;
    ((Rec_8020C *)d)->b3c = ((Rec_8020C *)s)->b3c;
    ((Rec_8020C *)d)->b3d = ((Rec_8020C *)s)->b3d;
    ((Rec_8020C *)d)->b3e = ((Rec_8020C *)s)->b3e;
    ((Rec_8020C *)d)->b3f = ((Rec_8020C *)s)->b3f;
    ((Rec_8020C *)d)->b40 = ((Rec_8020C *)s)->b40;
    ((Rec_8020C *)d)->b41 = ((Rec_8020C *)s)->b41;
    ((Rec_8020C *)d)->b42 = ((Rec_8020C *)s)->b42;
    ((Rec_8020C *)d)->b43 = ((Rec_8020C *)s)->b43;
    ((Rec_8020C *)d)->b44 = ((Rec_8020C *)s)->b44;
    ((Rec_8020C *)d)->b45 = ((Rec_8020C *)s)->b45;
    ((Rec_8020C *)d)->p = ((Rec_8020C *)s)->p;
    ((Rec_8020C *)d)->c48 = ((Rec_8020C *)s)->c48;
}
#pragma pop

/* Tells in what order a list shows a pitcher by his job in the team. */
s32 RosterSort_GetSlotRoleOrder(void *p) {
    switch ((u8)Roster_GetSlotPitcherRole(p)) {
    case 0: return 0;
    case 3: return 1;
    case 7: return 2;
    case 1: return 3;
    case 2: return 4;
    case 4: return 5;
    case 5: return 6;
    case 6: return 7;
    }
    return 0;
}

void *fn_1_80510(void *arg0, u32 idx) {
    return fn_1_81CC4(arg0, idx);
}
#pragma cplusplus on
typedef struct E80514 { u8 pad[0xE4]; } E80514;
typedef struct I80514 { u8 a[3]; u8 b[3]; s32 ca; s32 cb; s32 x10[2]; s32 va; s32 vb; bool f[5]; } I80514;
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 *record80514(void *a, s32 n) { return (u8 *)a + n * sizeof(E80514); }
extern "C" s32 RosterSort_GetPlayerRoleOrder(void *p);
extern "C" void Math_SwapInts(s32 *a, s32 *b);
extern "C" void Player_Swap(void *a, void *b);
/* Sorts the pitchers of a team by one rule, moving their numbers with them. */
extern "C" void RosterSort_SortPitchers(E80514 *arr, s32 *ids, s32 n, s32 kind) {
    s32 i; s32 j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            void *p = &arr[j];
            void *o = record80514(arr, j + 1);
            if (p != 0 && o != 0) {
                I80514 info;
                info.a[0] = ((u8 (*)(void *))Player_GetMainPosition)(p);
                info.a[1] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(p, 0);
                info.a[2] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(p, 1);
                info.b[0] = ((u8 (*)(void *))Player_GetMainPosition)(o);
                info.b[1] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(o, 0);
                info.b[2] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(o, 1);
                info.ca = ((u8 (*)(void *))Player_GetUniformNumber)(p);
                info.cb = ((u8 (*)(void *))Player_GetUniformNumber)(o);
                info.va = ((s32 (*)(void *))RosterSort_GetPlayerRoleOrder)(p);
                info.vb = ((s32 (*)(void *))RosterSort_GetPlayerRoleOrder)(o);
                info.f[0] = (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(info.a[0], info.a[1], info.a[2]) == (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(info.b[0], info.b[1], info.b[2]);
                info.f[2] = info.a[1] == info.b[1];
                info.f[3] = info.a[2] == info.b[2];
                info.f[4] = ((s32 (*)(void *))RosterSort_GetPlayerRoleOrder)(p) == ((s32 (*)(void *))RosterSort_GetPlayerRoleOrder)(o);
                if (!((s32 (*)(s32, I80514))RosterSort_ComparePitchers)(kind, info)) {
                    break;
                }
                Math_SwapInts(&ids[j], &ids[j + 1]);
                Player_Swap((u8 *)arr + j * 0xE4, (u8 *)arr + (j + 1) * sizeof(E80514));
            }
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

/* Swaps two players. */
void Player_Swap(void *a, void *b) {
    u8 buf[0xF0];
    Player_CreateCopy(buf, a);
    Player_Copy(a, b);
    Player_Copy(b, buf);
    Player_Destroy(buf, -1);
}

/* Swaps two whole numbers. */
void Math_SwapInts(s32 *a, s32 *b) {
    s32 t = *a;
    *a = *b;
    *b = t;
}

/* Tells in what order a list shows a pitcher by his usual job. */
s32 RosterSort_GetPlayerRoleOrder(void *p) {
    switch ((u8)Player_GetPitcherRole(p)) {
    case 0: return 0;
    case 3: return 1;
    case 7: return 2;
    case 1: return 3;
    case 2: return 4;
    case 4: return 5;
    case 5: return 6;
    case 6: return 7;
    }
    return 0;
}
#pragma cplusplus on
typedef struct S8084C {
    u8 a[6]; u8 pad[2];
    u32 pa, pb;
    s32 va, vb;
    u32 u1, u2;
    bool f[6]; u8 pad2[2];
} S8084C;
typedef struct E8084C { u8 p0[0xC]; u16 id; } E8084C;
#pragma use_lmw_stmw on
/* Sorts the fielders of a list with teams by one rule. */
extern "C" void RosterSort_SortFielderRows(void *list, s32 n, s32 kind) {
    s32 i;
    s32 j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            s32 va = Season_GetMode()->vf24(((E8084C *)fn_1_80510(list, j))->id);
            s32 vb = Season_GetMode()->vf24(((E8084C *)fn_1_80510(list, j + 1))->id);
            E8084C *ea = (E8084C *)fn_1_80510(list, j);
            u16 ia = ((s16 (*)(s32, s32))Roster_FindPlayer)(va, ea->id);
            E8084C *eb = (E8084C *)fn_1_80510(list, j + 1);
            u16 ib = ((s16 (*)(s32, s32))Roster_FindPlayer)(vb, eb->id);
            u32 *xa = (u32 *)((s32 (*)(s32, s32))Roster_GetSlot)(va, ia);
            u32 *xb = (u32 *)((s32 (*)(s32, s32))Roster_GetSlot)(vb, ib);
            void *oa = ((void *(*)(u16))PlayerTable_GetById)(((E8084C *)fn_1_80510(list, j))->id);
            void *ob = ((void *(*)(u16))PlayerTable_GetById)(((E8084C *)fn_1_80510(list, j + 1))->id);
            if (oa && ob && xa && xb) {
                S8084C s;
                s.a[0] = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(oa);
                s.a[1] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 0);
                s.a[2] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 1);
                s.a[3] = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(ob);
                s.a[4] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 0);
                s.a[5] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 1);
                s.va = va;
                s.vb = vb;
                s.pa = (u8)Roster_GetSlotUniformNumber(xa);
                s.pb = (u8)Roster_GetSlotUniformNumber(xb);
                s.f[0] = (u8)RosterSort_GetGroupOrder(s.a[0], s.a[1], s.a[2]) == (u8)RosterSort_GetGroupOrder(s.a[3], s.a[4], s.a[5]);
                s.f[5] = s.va == s.vb;
                s.f[1] = s.a[0] == s.a[3];
                s.f[2] = s.a[1] == s.a[4];
                s.f[3] = s.a[2] == s.a[5];
                if (((s32 (*)(s32, S8084C))RosterSort_CompareFielderRows)(kind, s)) {
                    RosterRow_Swap(fn_1_80510(list, j), fn_1_80510(list, j + 1));
                } else {
                    break;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct E80B44 { u8 pad[0xE4]; } E80B44;
typedef struct I80B44 { u8 a[3]; u8 b[3]; s32 ca; s32 cb; s32 x10[4]; bool f[4]; s32 x24; } I80B44;
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 *record80B44(void *a, s32 n) { return (u8 *)a + n * sizeof(E80B44); }
/* Sorts the fielders of a team by one rule, moving their numbers with them. */
extern "C" void RosterSort_SortFielders(E80B44 *arr, s32 *ids, s32 n, s32 kind) {
    s32 i; s32 j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            void *p = &arr[j];
            void *o = record80B44(arr, j + 1);
            if (p != 0 && o != 0) {
                I80B44 info;
                info.a[0] = ((u8 (*)(void *))Player_GetMainPosition)(p);
                info.a[1] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(p, 0);
                info.a[2] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(p, 1);
                info.b[0] = ((u8 (*)(void *))Player_GetMainPosition)(o);
                info.b[1] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(o, 0);
                info.b[2] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(o, 1);
                info.ca = ((u8 (*)(void *))Player_GetUniformNumber)(p);
                info.cb = ((u8 (*)(void *))Player_GetUniformNumber)(o);
                info.f[0] = (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(info.a[0], info.a[1], info.a[2]) == (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(info.b[0], info.b[1], info.b[2]);
                info.f[1] = info.a[0] == info.b[0];
                info.f[2] = info.a[1] == info.b[1];
                info.f[3] = info.a[2] == info.b[2];
                if (!((s32 (*)(s32, I80B44))RosterSort_CompareFielders)(kind, info)) {
                    break;
                }
                Math_SwapInts(&ids[j], &ids[j + 1]);
                Player_Swap((u8 *)arr + j * 0xE4, (u8 *)arr + (j + 1) * sizeof(E80B44));
            }
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
typedef struct { u8 d[0xE4]; } R80D58;
void __construct_array(void *, void *, void *, u32, u32);
void __destroy_arr(void *, void *, u32, u32);
typedef void (*Sort80D58)(void *, s32 *, s32, s32);
#pragma dont_inline off
static inline u8 *record80D58(void *a, s32 n) { return (u8 *)a + n * sizeof(R80D58); }
/* copies one group of players to the work table and back; the numbers may be missing */
#define TAKE_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            tmp[k] = ids != NULL ? ids[base + k] : -1; \
            Player_Copy(&items[k], &players[(base) + at]); \
        } \
    }
#define PUT_BACK_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            if (ids != NULL) { \
                ids[base + k] = tmp[k]; \
            } \
            Player_Copy(&players[(base) + at], &items[k]); \
        } \
    }
/* sorts the players in four groups, and each group by its own rules */
void RosterSort_SortTeam(s32 n, R80D58 *players, s32 *ids)
{
    s32 i;
    s32 j;
    u8 a;
    u8 c;
    u8 b;
    u8 d;
    s32 tmp[44];
    R80D58 items[44];

    a = 0;
    c = 0;
    b = 0;
    d = 0;
    for (i = 0; i < n; i++) {
        if ((u8)Player_GetMainPosition(&players[i]) == 1 && (u8)fn_1_16EA4(&players[i]) == 1) {
            a++;
        } else if ((u8)Player_GetMainPosition(&players[i]) != 1 && (u8)fn_1_16EA4(&players[i]) == 1) {
            b++;
        } else if ((u8)Player_GetMainPosition(&players[i]) == 1 && (u8)fn_1_16EA4(&players[i]) == 2) {
            c++;
        } else if ((u8)Player_GetMainPosition(&players[i]) != 1 && (u8)fn_1_16EA4(&players[i]) == 2) {
            d++;
        }
    }
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            void *p = &players[j];
            void *o = record80D58(players, j + 1);
            if (p != NULL && o != NULL) {
                if ((u8)Player_GetMainPosition(p) <= (u8)Player_GetMainPosition(o)) {
                    break;
                }
                if (ids != NULL) {
                    Math_SwapInts(&ids[j], &ids[j + 1]);
                }
                Player_Swap((u8 *)players + j * 0xE4, (u8 *)players + (j + 1) * sizeof(R80D58));
            }
        }
    }
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            void *p = &players[j];
            void *o = record80D58(players, j + 1);
            if (p != NULL && o != NULL) {
                if ((u8)fn_1_16EA4(p) <= (u8)fn_1_16EA4(o)) {
                    break;
                }
                if (ids != NULL) {
                    Math_SwapInts(&ids[j], &ids[j + 1]);
                }
                Player_Swap((u8 *)players + j * 0xE4, (u8 *)players + (j + 1) * sizeof(R80D58));
            }
        }
    }
    __construct_array(items, Player_Create, Player_Destroy, 0xE4, 0x2C);
    TAKE_80D58(players, ids, items, tmp, 0, a);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 1);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 2);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 3);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 4);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 5);
    PUT_BACK_80D58(players, ids, items, tmp, 0, a);
    j = (u8)a;
    TAKE_80D58(players, ids, items, tmp, j, b);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 0);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 2);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 3);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 4);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 5);
    PUT_BACK_80D58(players, ids, items, tmp, j, b);
    j = a + b;
    TAKE_80D58(players, ids, items, tmp, j, c);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 1);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 2);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 3);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 4);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 5);
    PUT_BACK_80D58(players, ids, items, tmp, j, c);
    i = a + b + c;
    TAKE_80D58(players, ids, items, tmp, i, d);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 0);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 2);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 3);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 4);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 5);
    PUT_BACK_80D58(players, ids, items, tmp, i, d);
    __destroy_arr(items, Player_Destroy, 0xE4, 0x2C);
}
#undef TAKE_80D58
#undef PUT_BACK_80D58
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Sorts a list of player numbers: pitchers and fielders of the majors first, then those of the minors. */
void RosterSort_SortIdsByLevel(u16 *arr, s32 n, void *arg2) {
    void RosterSort_SortIds(u16 *arr, s32 n, s32 (*cmp)(u16, u16));
    u16 *p = arr;
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    u8 d = 0;
    s32 i;
    for (i = 0; i < n; p++, i++) {
        void *o = PlayerTable_GetById((void *)(u32)*p);
        void *x = Roster_GetPlayerSlot((void *)(u32)*p);
        if (o != 0 && x != 0) {
            if (PackedPlayer_GetMainPosition(o) == 1 && Roster_GetSlotLevel(x) == 1) {
                a++;
            } else if (PackedPlayer_GetMainPosition(o) != 1 && Roster_GetSlotLevel(x) == 1) {
                c++;
            } else if (PackedPlayer_GetMainPosition(o) == 1 && Roster_GetSlotLevel(x) == 2) {
                b++;
            } else if (PackedPlayer_GetMainPosition(o) != 1 && Roster_GetSlotLevel(x) == 2) {
                d++;
            }
        }
    }
    RosterSort_SortIds(arr, n, (s32 (*)(u16, u16))RosterSort_IsPositionAfter);
    RosterSort_SortIds(arr, n, (s32 (*)(u16, u16))RosterSort_IsLevelAfter);
    RosterSort_SortIds(arr, (u8)a, RosterSort_IsPitcherAfter);
    a = (u8)a; RosterSort_SortIds(arr + a, (u8)c, RosterSort_IsFielderAfter); { s32 t = a + (u8)c; RosterSort_SortIds(arr + t, (u8)b, RosterSort_IsFielderAfter); t += (u8)b; RosterSort_SortIds(arr + t, d, RosterSort_IsFielderAfter); }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Sorts a list of player numbers with the comparison it is given. */
void RosterSort_SortIds(u16 *arr, s32 n, s32 (*cmp)(u16, u16)) {
    u16 *p;
    s32 i;
    s32 j;
    for (i = 1; i < n; i++) {
        p = arr + (i - 1);
        for (j = i - 1; j >= 0; j--) {
            if (!cmp(p[0], p[1])) {
                break;
            }
            RosterSort_SwapIds(p, arr + (j + 1));
            p--;
        }
    }
}
#pragma use_lmw_stmw reset
/* Swaps two small whole numbers. */
void RosterSort_SwapIds(u16 *a, u16 *b) {
    u16 tmp = *fn_1_81720(a);
    *a = *fn_1_81720(b);
    *b = *fn_1_81720(&tmp);
}

extern u16 *fn_1_81720(u16 *p);
extern void RosterSort_SwapIds(u16 *a, u16 *b);
u16 *fn_1_81720(u16 *p) {
    return p;
}

#pragma use_lmw_stmw on
/* Sorts a list of player numbers: first the pitchers, then the fielders by position. */
void RosterSort_SortIdsByPosition(u16 *arg0, s32 arg1, s32 arg2) {
    u16 *p = arg0;
    s32 i;
    s32 a = 0;
    s32 b = 0;
    for (i = 0; i < arg1; p++, i++) {
        void *r = PlayerTable_GetById((void *)(u32)*p);
        if (r != 0) {
            if (PackedPlayer_GetMainPosition(r) == 1) {
                a = (u8)(a + 1);
            } else {
                b = (u8)(b + 1);
            }
        }
    }
    RosterSort_SortIds(arg0, arg1, (s32 (*)(u16, u16))RosterSort_IsPositionAfter);
    RosterSort_SortIds(arg0, a, RosterSort_IsPitcherAfter);
    RosterSort_SortIds(arg0 + a, b, RosterSort_IsFielderAfter);
}

typedef struct E817F4 { u8 p0[0xC]; u16 id; } E817F4;

int fn_1_81B80(void *);
int fn_1_81B84(void *, void *);

/* Sorts a long list of players of several teams: pitchers first, then fielders. */
void RosterSort_SortRows(void *list, s32 n) {
    void *RosterRowList_Create(void *arg0);
    u8 buf[0xA1A0];
    u8 c0 = 0;
    u8 c1 = 0;
    s32 i;
    s32 j;
    for (i = 0; i < n; i++) {
        void *p = PlayerTable_GetById((void *)((E817F4 *)fn_1_80510(list, i))->id);
        if (p != 0) {
            u32 t = PackedPlayer_GetMainPosition(p) == 1;
            if (t) c0++;
            if (!t) c1++;
        }
    }
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            void *p = PlayerTable_GetById((void *)((E817F4 *)fn_1_80510(list, j))->id);
            if (p != 0 && PackedPlayer_GetMainPosition(p) == 1) {
                RosterRow_Swap(fn_1_80510(list, i), fn_1_80510(list, j));
            }
        }
    }
    RosterRowList_Create(buf);
    fn_1_81B80(buf);
    for (i = 0; i < c0; i++) {
        ((s32 (*)())fn_1_81B84)(buf, fn_1_80510(list, i));
    }
    RosterSort_SortPitcherRows(buf, c0, 1);
    RosterSort_SortPitcherRows(buf, c0, 0);
    RosterSort_SortPitcherRows(buf, c0, 2);
    RosterSort_SortPitcherRows(buf, c0, 3);
    RosterSort_SortPitcherRows(buf, c0, 4);
    RosterSort_SortPitcherRows(buf, c0, 5);
    for (i = 0; i < c0; i++) {
        RosterRow_Copy(fn_1_80510(list, i), fn_1_80510(buf, i));
    }
    fn_1_81B80(buf);
    for (i = 0, j = c0; i < c1; j++, i++) {
        ((s32 (*)())fn_1_81B84)(buf, fn_1_80510(list, j));
    }
    RosterSort_SortFielderRows(buf, c1, 0);
    RosterSort_SortFielderRows(buf, c1, 2);
    RosterSort_SortFielderRows(buf, c1, 1);
    RosterSort_SortFielderRows(buf, c1, 3);
    RosterSort_SortFielderRows(buf, c1, 4);
    RosterSort_SortFielderRows(buf, c1, 5);
    for (i = 0; i < c1; i++) {
        RosterRow_Copy(fn_1_80510(list, c0 + i), fn_1_80510(buf, i));
    }
    RosterRowList_Destroy(buf, -1);
}

#pragma use_lmw_stmw reset
extern void *lbl_1_data_8EC0[];
void *RosterRowList_Init(void *);
void *RosterRowList_Free(void *, int);
/* Creates an empty list for up to 544 rows of players. */
void *RosterRowList_Create(void *arg0) {
    *(void **)((char *)arg0 + 0x10000 - 0x5E64) = ((u8 *)lbl_1_data_8EC0);
    RosterRowList_Init(arg0);
    return arg0;
}
/* Puts away a list of rows of players. */
void *RosterRowList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        RosterRowList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int fn_1_81B80(void *arg0) {
    return RosterRowList_Clear(arg0);
}

int fn_1_81B84(void *arg0, void *arg1) {
    return RosterRowList_Add(arg0);
}

extern void *lbl_1_data_8ECC[];
void *RosterRowBlock_Create(void *);
#include "game/roster/roster_row_list_data.h"
/* Leaves a list of players with its first block and nothing in it. */
void *RosterRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_8ECC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    RosterRowBlock_Create(((RosterRowList *)arg0)->firstBlock);
    return arg0;
}
#pragma use_lmw_stmw on
void RosterSort_SortPitcherRows(void *, s32, s32);
void RosterSort_SortFielderRows(void *, s32, s32);

#pragma use_lmw_stmw reset

int RosterRowList_Clear(void *);
void *RosterRowBlock_Destroy(void *, s32);
/* Frees the blocks of a list of players. */
void *RosterRowList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((RosterRowList *)arg0)->vtable = ((u8 *)lbl_1_data_8ECC);
        RosterRowList_Clear(arg0);
        *(int *)(((char *)((RosterRowList *)arg0)->lastBlock) + 4) = 0;
        *(int *)((u8 *)&((RosterRowList *)arg0)->lastBlock) = 0;
        RosterRowBlock_Destroy(((RosterRowList *)arg0)->firstBlock, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds a row to the end of a list of players. */
int RosterRowList_Add(void *arg0) {
    ((void (*)(void *))RosterRow_Copy)((char *)((RosterRowList *)arg0)->lastBlock + ((RosterRowList *)arg0)->lastCount * 0x4c + 12);
    ((RosterRowList *)arg0)->count += 1;
    ((RosterRowList *)arg0)->lastCount += 1;
    if (((RosterRowList *)arg0)->lastCount >= 0x220) {
        RosterRowList_AddBlock(arg0);
    }
    return 1;
}

void *fn_1_81CC4(void *arg0, u32 idx) {
    return RosterRowList_Get(arg0, idx);
}

#pragma cplusplus on
/* Empties a list of rows of players. */
extern "C" int RosterRowList_Clear(void *arg0) {
    Unk81CC8Cls *p;
    *(s32 *)(((char *)((RosterRowList *)arg0)->lastBlock) + 4) = 0;
    *(s32 *)((u8 *)&((RosterRowList *)arg0)->lastBlock) = 0;
    p = ((Unk81CC8Cls *)((RosterRowList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((RosterRowList *)arg0)->lastBlock = ((RosterRowList *)arg0)->firstBlock;
    ((RosterRowList *)arg0)->unk14 = ((RosterRowList *)arg0)->firstBlock;
    ((RosterRowList *)arg0)->count = 0;
    ((RosterRowList *)arg0)->blockCount = 1;
    ((RosterRowList *)arg0)->lastCount = 0;
    return 1;
}
#pragma cplusplus reset

/* Gives a list of players room for 544 more rows. */
int RosterRowList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0xA18C, 1);
    if (node != 0) {
        node = RosterRowBlock_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((RosterRowList *)arg0)->lastBlock;
    (*(void **)&((ListBlock *)node)->next) = ((RosterRowList *)arg0)->firstBlock;
    *(void **)((char *)((RosterRowList *)arg0)->lastBlock + 4) = node;
    ((RosterRowList *)arg0)->lastBlock = node;
    ((RosterRowList *)arg0)->blockCount += 1;
    ((RosterRowList *)arg0)->lastCount = 0;
    return 1;
}

typedef struct { u8 b[0x4C]; } E81DD8;
typedef struct { void *vt; void *a; void *b; E81DD8 e[544]; } H81DD8;
/* Prepares a block of 544 empty rows of players. */
void *RosterRowBlock_Create(void *arg0) {
    H81DD8 *h = (H81DD8 *)arg0;
    E81DD8 *p;
    h->vt = ((u8 *)lbl_1_data_8ED8);
    p = h->e;
    do {
        RosterRow_Create(p);
    } while (++p < &h->e[544]);
    h->b = arg0;
    h->a = arg0;
    return arg0;
}

#pragma cplusplus on
/* Frees a block of rows of players and the ones after it. */
extern "C" void *RosterRowBlock_Destroy(void *arg0, s32 arg1) {
    Unk81CC8Cls *p;
    if (arg0 != 0) {
        p = *(Unk81CC8Cls **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_8ED8);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(s32 *)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Gives one row of a list of players. */
void *RosterRowList_Get(void *arg0, u32 idx) {
    u32 n = idx / 0x220;
    char *node = (char *)arg0 + OFFSET_OF(RosterRowList, firstBlock);
    u32 i;
    idx -= n * 0x220;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + idx * 0x4C + OFFSET_OF(ListBlock, items);
}

extern void *lbl_1_data_8ED8[];

#pragma dont_inline on

#pragma push
#pragma dont_inline off

#pragma pop

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on
#pragma no_register_save_helpers on

#pragma pop

#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)

#pragma use_lmw_stmw on
#pragma opt_dead_assignments off

#pragma use_lmw_stmw reset
#undef CHK
#pragma opt_dead_assignments reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#define F(o) (*(s32 *)((u8 *)arg0 + o))
#define B(p) (((s32 (*)(void *, u16))ListCursor_IsEntryDisabled)(arg0, p))

#undef F
#undef B
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)

#pragma use_lmw_stmw on
#pragma opt_dead_assignments off

#pragma use_lmw_stmw reset
#undef CHK
#pragma opt_dead_assignments reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma scheduling on

#pragma dont_inline on

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on
void *lbl_1_data_8EC0[3] = { 0, 0, (void *)RosterRowList_Destroy };
void *lbl_1_data_8ECC[3] = { 0, 0, (void *)RosterRowList_Free };
void *lbl_1_data_8ED8[4] = { 0, 0, (void *)RosterRowBlock_Destroy, 0 };

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
const u8 lbl_1_rodata_4800[16] = { 1, 3, 7, 11, 15, 5, 13, 9, 2, 6, 14, 10, 4, 12, 8, 0 };

#pragma cplusplus reset

#pragma scheduling reset

#pragma dont_inline off /* for the start-up code */
