/* LeagueStatsMenu, TeamIdStore and League. Code from 0x3A139C to 0x3A308C of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/league/league_save_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/match/hud/match_title.h"
#include "engine/math/vec.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/league/league_schedule.h"
#include "game/league/league_team_entry_menu.h"
#include "game/league/league_team_menus.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/ui/row_widgets.h"

/* League Stats Menu: 0x2C50 bytes. */
typedef struct LeagueStatsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2BA0];
    /* 2BA4 */ u32 unk2BA4;
    /* 2BA8 */ void *cursorFrame;
    /* 2BAC */ u8 obj2BAC[0x6C];
    /* 2C18 */ s32 unk2C18;
    /* 2C1C */ s32 unk2C1C;
    /* 2C20 */ s32 unk2C20;
    /* 2C24 */ s32 unk2C24;
    /* 2C28 */ s32 unk2C28;
    /* 2C2C */ s32 unk2C2C;
    /* 2C30 */ void *unk2C30;
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ s32 unk2C3C;
    /* 2C40 */ s32 unk2C40;
    /* 2C44 */ s32 unk2C44;
    /* 2C48 */ void *helpBox;
    u8 pad2C4C[0x4];
} LeagueStatsMenu;

/* Team Id Chunk: 0x10C bytes. */
typedef struct TeamIdChunk {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    u8 padC[0x100];
} TeamIdChunk;
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern void HelpBox_SetText(void *, void *);
#pragma cplusplus on
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
extern void *Text_GetSeasonText(s32, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void *lbl_1_data_12B608[];
extern void *PlayerRankingsMenu_Create(void *, s32, s32);
#pragma cplusplus on
class Obj3A1D74 { public: virtual void vf08(s32); };
#pragma cplusplus reset

extern MatchState *gMatch;
/* Index of the first of the four records whose counter has run out, or -1. */

extern void Pane_SetPos(void *, void *);
extern void *lbl_1_data_12B438[];
void *TeamIdStore_Create(void *);
void *StandingsCalc_Get(void);
void StandingsEntry_Init(StandingsEntry *);
extern void fn_1_14348(void *);
#pragma cplusplus on
class Obj3A2758 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
extern void *gStandingsCalc[];
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
extern u32 lbl_1_bss_13628[];
struct VObjDel3A2450 { virtual void v08(s32); };
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern s32 StandingsRow_GetTeam(void *);
extern void *gLeagueTeamBests[];
extern void *lbl_1_bss_13624[];
extern void *lbl_1_data_12B518[];
extern void *fn_1_CD830(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern void fn_1_17308(void *);
void Screen_Update(void *);
void Screen_SetState(void *, s32);
s32 ListCursor_MoveUp(void *);
void LeagueStatsMenu_AfterMove(void *);
s32 Screen_GetLayer(void *, s32);
void CursorFrame_SetKind(void *, s32);
#pragma cplusplus on
struct Unk3A2AB0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(s32); virtual void vfBC();
};
#pragma cplusplus reset

extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
   void* unk74;
} Unk8003E330;

extern void fn_1_CD87C(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern void Scene_SaveCursor(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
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

#pragma dont_inline on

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
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Scene_LoadCursor(void *, s32, s32);

extern s32 Scene_HasCursor(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

void Screen_Update(void *);

#pragma cplusplus on

extern "C" s32 ListCursor_MoveDown(void *);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 ListCursor_MoveDown(void *);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *lbl_1_data_12B448[];

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on
extern "C" {
void *Text_GetSeasonText(s32, s32); void HelpBox_SetText(void *, void *);
}

#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);

#pragma cplusplus on
extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {   void Scene_SaveCursor(void *, s32, s32); }

#pragma cplusplus reset

extern void Screen_GoToNextScene(void *);

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { void *fn_1_CD830(void *, s32);  }

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma opt_unroll_loops off
#pragma function_align 4
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset

#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
extern void Screen_SetState(void *, s32);
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on

#pragma cplusplus on
extern "C" {
extern s32 Screen_GetLayer(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void League_InitStandings(u32 arg0) {
    u32 i;
    for (i = 0; i < 6; i++) {
        if (i < arg0) {
            League_SetStandingsEntry(i, i, 1);
        } else {
            League_SetStandingsEntry(i, i, 0xff);
        }
    }
}

#pragma cplusplus on
#pragma dont_inline off
extern "C" s32 StandingsSortEntry_Init(s32);
extern "C" void StandingsEntry_Copy(s32 *, s32 *);
extern "C" void League_UpdateStandings(void) {
    extern const s32 lbl_1_rodata_28360[];
    struct Entry {
        u32 id : 8;
        u32 flag : 8;
        u32 rest : 16;
        u32 unk4;
        f32 unk8;
        f32 unkC;
        s32 unk10;
        s32 unk14;
    };
    Entry entries[6];
    s32 ids[6];
    StandingsSortEntry_Init((s32)&entries[0]);
    StandingsSortEntry_Init((s32)&entries[1]);
    StandingsSortEntry_Init((s32)&entries[2]);
    StandingsSortEntry_Init((s32)&entries[3]);
    StandingsSortEntry_Init((s32)&entries[4]);
    StandingsSortEntry_Init((s32)&entries[5]);
    s32 n = ((s32 (*)(void))League_GetTeamCount)();
    for (u32 i = 0; i < n; i++) {
        s32 index = i;
        entries[index].id = index;
        ((u8 *)&entries[index])[1] = 0;
        entries[index].unk4 = LeagueTeam_GetGamesPlayed((void *)index);
        entries[index].unk8 = ((f32 (*)(s32))LeagueTeam_GetWinRate)(index);
        entries[index].unkC = (*(const f32 *)lbl_1_rodata_28360);
    }
    StandingsCalc_SortTeams(StandingsCalc_Get(), entries, n);
    StandingsEntry_Init((StandingsEntry *)&ids[0]);
    StandingsEntry_Init((StandingsEntry *)&ids[1]);
    StandingsEntry_Init((StandingsEntry *)&ids[2]);
    StandingsEntry_Init((StandingsEntry *)&ids[3]);
    StandingsEntry_Init((StandingsEntry *)&ids[4]);
    StandingsEntry_Init((StandingsEntry *)&ids[5]);
    for (s32 j = 0; j < n; j++) {
        StandingsEntry_Copy(&ids[j], (s32 *)&entries[j]);
    }
    League_SetStandings(ids, n);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
void StandingsEntry_Init(StandingsEntry *p) {
    p->team = 0x2c;
    p->place = 0;
}

s32 StandingsSortEntry_Init(s32 arg0) {
    StandingsEntry_Init((StandingsEntry *)arg0);
    return arg0;
}

void StandingsEntry_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern u8 League_CalcMagicNumber(void);
void League_UpdateMagicNumber(void) {
    League_SetMagicNumber(League_CalcMagicNumber());
}

u8 League_CalcMagicNumber(void) {
    int b;
    int a;
    a = League_GetStandings();
    b = ((s32 (*)(void))League_GetTeamCount)();
    return StandingsCalc_CalcMagicNumber(StandingsCalc_Get(), (u8 *)a, b);
}
typedef struct { s32 a : 8; u8 type; u8 r[2]; } Ent3A1620;
typedef struct { s32 a, b; } It3A1620;
typedef struct { u8 d[0x120]; } Vec3A1620;
int TeamIdListIter_AreDifferent();
void *TeamIdListIter_GetItem();

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 cnt3A1620(MatchTeam *ts, Ent3A1620 *p) {
    MatchTeam *other;
    s32 slot;
    MatchTeam *team;
    s32 count;
    s32 mine;
    s32 first;
    count = 0;
    first = p[0].a;
    for (slot = 0; slot < 2; slot++) {
        team = &ts[slot];
        other = &ts[!slot];
        mine = team->seasonTeam;
        
        if (mine == first) {
            if (team->runs > other->runs) {
                count++;
            }
        } else if (mine == p[1].a && p[1].type != p[2].type && team->runs < other->runs) {
            count++;
        }
    }
    return count;
}

s32 League_GetMatchClincher(void) {
    void TeamIdList_End(void *arg0, void *arg1);
    s32 TeamIdList_GetCount(void *arg0);
    void TeamIdListIter_Next(s32 *arg0);
    void TeamIdListIter_Assign(s32 *arg0, const s32 *arg1);
    void TeamIdList_Begin(void *arg0, void *arg1);
    void TeamIdList_Add(void *arg0, s32 *arg1);
    void TeamIdListIter_Init(void *arg0);
    void *TeamIdList_Destroy(register void *arg0, register int arg1);
    void *TeamIdList_Create(void *arg0);
    s32 LeagueTeam_GetGamesLeft();
    MatchState *g = (MatchState *)((u8 *)gMatch);
    s32 n;
    Ent3A1620 *p;

    if (g->teamData[0].runs == g->teamData[1].runs) {
        return 0x2c;
    }
    if (fn_1_C4044()) {
        if (!LeaguePlayoff_IsFinalMatch()) {
            return 0x2c;
        }
        if (g->teamData[0].runs > g->teamData[1].runs) {
            return g->teamData[0].seasonTeam;
        }
        return g->teamData[1].seasonTeam;
    }
    n = ((s32 (*)(void))League_GetMagicNumber)();
    if (League_IsChampionDecided()) {
        return 0x2c;
    }
    p = (Ent3A1620 *)League_GetStandings();
    if (n == 0xc8) {
        Vec3A1620 v;
        u8 r;
        It3A1620 it;
        It3A1620 b;
        It3A1620 e;
        Ent3A1620 *qq;
        s32 i;

        TeamIdList_Create(&v);
        TeamIdListIter_Init(&it);
        n = 0;
        for (i = 0, qq = p; qq->type == 1 && i < ((s32 (*)(void))League_GetTeamCount)(); p++, qq++, i++) {
            s32 x = StandingsRow_GetTeam(p);
            TeamIdList_Add(&v, &x);
        }
        {
            TeamIdList_Begin(&b, &v);
            TeamIdListIter_Assign((s32 *)&it, (s32 *)&b);
        }
        while ((TeamIdList_End(&e, &v), ((int (*)(void *, void *))TeamIdListIter_AreDifferent)(&it, &e)) && n < 2) {
            s32 k;

            for (k = 0; k < 2; k++) {
                if (*(s32 *)TeamIdListIter_GetItem(&it) == gMatch->teamData[k].seasonTeam) {
                    n++;
                    break;
                }
            }
            TeamIdListIter_Next((s32 *)&it);
        }
        if (n == 0) {
            TeamIdList_Destroy(&v, -1);
            return 0x2c;
        }
        if ((u32)((s32 (*)())TeamIdList_GetCount)(&v) == 2 && n == 2) {
            if (!(((s32 (*)(s32))LeagueTeam_GetGamesLeft)(g->teamData[0].seasonTeam) == 1 && ((s32 (*)(s32))LeagueTeam_GetGamesLeft)(g->teamData[1].seasonTeam) == 1)) {
                TeamIdList_Destroy(&v, -1);
                return 0x2c;
            }
            if (g->teamData[0].runs > g->teamData[1].runs) {
                r = g->teamData[0].seasonTeam;
            } else {
                r = g->teamData[1].seasonTeam;
            }
            TeamIdList_Destroy(&v, -1);
            return r;
        }
        TeamIdList_Destroy(&v, -1);
        return 0x2c;
    } else {
        s32 count = cnt3A1620((MatchTeam *)((MatchState *)gMatch)->teamData, p);

        if (n - count <= 0) {
            return StandingsRow_GetTeam(p);
        }
        return 0x2c;
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

int TeamIdListIter_AreDifferent(void) {
    return !TeamIdListIter_IsSame();
}

typedef struct TeamIdListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} TeamIdListIter;
int TeamIdListIter_IsSame(void *arg0, void *arg1) {
    u32 first = ((u32)((TeamIdListIter *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

typedef struct TeamIdList {
    /* 0000 */ u8 pad0[0x11C];
    /* 011C */ u32 unk11C;
} TeamIdList;
void *TeamIdList_Create(void *arg0) {
    ((TeamIdList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_12B438);
    TeamIdStore_Create(arg0);
    return arg0;
}

void *TeamIdStore_Destroy(void *, int);
void *TeamIdList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        TeamIdStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void TeamIdListIter_Init(void *arg0) {
    ((TeamIdListIter *)arg0)->unk0 = 0;
    ((TeamIdListIter *)arg0)->unk4 = 0;
}

int TeamIdStore_Push(void *, s32 *);
void TeamIdList_Add(void *arg0, s32 *arg1) {
    TeamIdStore_Push(arg0, arg1);
}

void TeamIdListIter_Set(void *arg0, s32 arg1, s32 arg2);
void TeamIdList_Begin(void *arg0, void *arg1) {
    TeamIdListIter_Set(arg0, 0, (s32)arg1);
}

void TeamIdListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((TeamIdListIter *)arg0)->unk0 = arg1;
    ((TeamIdListIter *)arg0)->unk4 = arg2;
}

void TeamIdListIter_Assign(s32 *arg0, const s32 *arg1)
{
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

extern void *TeamIdStore_GetAt(void *, void *);
void *TeamIdListIter_GetItem();
void *TeamIdListIter_GetItem(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)&((TeamIdListIter *)arg0)->unk4);
    register void *value = ((void *)((TeamIdListIter *)base)->unk0);
    return TeamIdStore_GetAt(field, value);
}

void TeamIdListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

s32 TeamIdList_GetCount(void *arg0);
#pragma dont_inline on
void TeamIdList_End(void *arg0, void *arg1) {
    TeamIdListIter_Set(arg0, TeamIdList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

int TeamIdStore_GetCount(int *arg0);
s32 TeamIdList_GetCount(void *arg0) {
    return TeamIdStore_GetCount(arg0);
}

int LeagueStandingsCalc_GetMaxWins(void *arg0, void *arg1) {
    return League_GetGamesPerTeam(arg0) - LeagueTeam_GetGamesPlayed(arg1) + LeagueTeam_GetWins(arg1);
}

s32 fn_1_3A1B54(void) { return 0; }

s32 fn_1_3A1B5C(void) { return 0; }

#pragma dont_inline on
s32 LeagueStandingsCalc_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        StandingsCalc_DestroyBase(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

extern void *lbl_1_data_12B460[];
void *TeamIdStore_Create(void *);
void *TeamIdChunk_Create(void *);
typedef struct TeamIdStore {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
} TeamIdStore;
void *TeamIdStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_12B460);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    TeamIdChunk_Create(((TeamIdStore *)arg0)->obj10);
    return arg0;
}

int TeamIdStore_Clear(void *);
void *TeamIdChunk_Destroy(void *, s32);
void *TeamIdStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_12B460);
        TeamIdStore_Clear(arg0);
        *(int *)(((char *)((TeamIdStore *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((TeamIdStore *)arg0)->unk18) = 0;
        TeamIdChunk_Destroy(((TeamIdStore *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int TeamIdStore_Push(void *__restrict a0, s32 *__restrict arg1) {
    s32 *__restrict arg0 = a0;
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        TeamIdStore_AddChunk(arg0);
    }
    return 1;
}

void *TeamIdStore_GetAt(void *arg0, void *arg1) {
    u32 v = (u32)arg1;
    u32 n = v >> 6;
    u32 off = v & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(TeamIdStore, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int TeamIdStore_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int TeamIdStore_Clear(void *p) {
    char *arg0 = (char *)p;
    *(s32 *)(((char *)((TeamIdStore *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((TeamIdStore *)arg0)->unk18) = 0;
    if (((Obj3A1D74 *)((TeamIdStore *)arg0)->unk14) != 0) {
        (((Obj3A1D74 *)((TeamIdStore *)arg0)->unk14))->vf08(1);
    }
    ((TeamIdStore *)arg0)->unk18 = ((TeamIdStore *)arg0)->obj10;
    ((TeamIdStore *)arg0)->unk14 = ((TeamIdStore *)arg0)->obj10;
    ((TeamIdStore *)arg0)->unk4 = 0;
    ((TeamIdStore *)arg0)->unk8 = 1;
    ((TeamIdStore *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int TeamIdStore_AddChunk(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = TeamIdChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((TeamIdStore *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((TeamIdStore *)arg0)->obj10;
    *(void **)((char *)((TeamIdStore *)arg0)->unk18 + 4) = node;
    ((TeamIdStore *)arg0)->unk18 = node;
    ((TeamIdStore *)arg0)->unk8 += 1;
    ((TeamIdStore *)arg0)->unkC = 0;
    return 1;
}

void* StandingsCalc_Get(void);
void* StandingsCalc_Get(void) { return gStandingsCalc[0]; }

extern void *lbl_1_data_12B46C[];
void *TeamIdChunk_Create(void *arg0) {
    TeamIdChunk *self = (TeamIdChunk *)arg0;
    self->vtable = ((u32 *)lbl_1_data_12B46C);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
extern "C" void *TeamIdChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3A1D74 *obj = ((Obj3A1D74 *)((TeamIdChunk *)arg0)->unk4);
        ((TeamIdChunk *)arg0)->vtable = ((u32 *)lbl_1_data_12B46C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj3A1D74 * *)&((TeamIdChunk *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void LeagueTeamBests_SetTable(void *arg0, void *arg1) {
    gLeagueTeamBests[0] = arg0;
    lbl_1_bss_13624[0] = arg1;
}
#pragma cplusplus on
typedef struct Ent3B3668 Ent_3A1F50;
typedef struct { u8 pad0[7]; u8 x7; u8 pad8[2]; u8 xa; u8 pad_b; u8 xc; u8 pad_d[5]; u8 x12; } P8_3A1F50;
typedef struct { u8 pad0[0xb]; u8 xb; } Q_3A1F50;
typedef struct { u8 pad0[0x51]; u8 x51; } I_3A1F50;
typedef struct { u16 *id; u8 pad4[4]; P8_3A1F50 *p; Q_3A1F50 *q; u8 pad10[0x2c - 0x10]; } M_3A1F50;
typedef struct { u8 pad0[3]; u8 id; u8 pad4[0x100]; M_3A1F50 m[40]; } T_3A1F50;
extern "C" Ent_3A1F50 LeagueTeamBests_GetMostHits(s32);
extern "C" Ent_3A1F50 LeagueTeamBests_GetMostHomeRuns(s32);
extern "C" Ent_3A1F50 LeagueTeamBests_GetMostRuns(s32);
extern "C" Ent_3A1F50 LeagueTeamBests_GetMostRunsAllowed(s32);
extern "C" Ent_3A1F50 LeagueTeamBests_GetMostDoublePlays(s32);
#pragma dont_inline off
#pragma inline_depth(8)
static inline void cp_3A1F50(Ent_3A1F50 *d, const Ent_3A1F50 &s) { d->a = s.a; d->b = s.b; d->c = s.c; d->d = s.d; d->e = s.e; }
static inline s32 ok_3A1F50(M_3A1F50 *m) {
    return *m->id == 0xFFFF ? 0 : ((I_3A1F50 *)m->id)->x51 != 0;
}
#pragma function_align 4

#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

void* LeagueTeamBests_GetTable(void);
void* LeagueTeamBests_GetTable(void) { return gLeagueTeamBests[0]; }

#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma inline_depth inline_depth(8)
extern "C" void League_UpdateTeamBests(void *a, void *b) {
    T_3A1F50 *x;
    T_3A1F50 *y;
    s32 s29, s28, s27, s26, s25;
    s32 t;
    s32 k;
    s32 id;
    Ent_3A1F50 cur;
    s32 val;
    s32 i;

    if (a == 0 || b == 0) {
        return;
    }
    for (t = 0; t < 2; t++) {
        x = (T_3A1F50 *)(!t ? a : b);
        y = (T_3A1F50 *)(!t ? b : a);
        s25 = 0;
        s26 = 0;
        s27 = 0;
        s28 = 0;
        s29 = 0;
        for (i = 0; i < 40; i++) {
            if (ok_3A1F50(&x->m[i])) {
                P8_3A1F50 *p = x->m[i].p;
                s29 += p->x7;
                s28 += p->xa;
                s27 += p->xc;
                s26 += x->m[i].q->xb;
                s25 += p->x12;
            }
        }
        for (k = 0; k < 5; k++) {
            id = x->id;
            switch (k) {
            case 0:
                cp_3A1F50(&cur, LeagueTeamBests_GetMostHits(id));
                val = s29;
                break;
            case 1:
                cp_3A1F50(&cur, LeagueTeamBests_GetMostHomeRuns(id));
                val = s28;
                break;
            case 2:
                cp_3A1F50(&cur, LeagueTeamBests_GetMostRuns(id));
                val = s27;
                break;
            case 3:
                cp_3A1F50(&cur, LeagueTeamBests_GetMostRunsAllowed(id));
                val = s26;
                break;
            case 4:
                cp_3A1F50(&cur, LeagueTeamBests_GetMostDoublePlays(id));
                val = s25;
                break;
            default:
                return;
            }
            if (val != 0 && (!cur.a || cur.d < val)) {
                cur.a = 1;
                cur.b = id;
                cur.c = y->id;
                cur.d = val > 255 ? 255 : (u8)val;
                cur.e = League_GetDay();
                switch (k) {
                case 0:
                    LeagueTeamBests_SetMostHits(id, &cur);
                    break;
                case 1:
                    LeagueTeamBests_SetMostHomeRuns(id, &cur);
                    break;
                case 2:
                    LeagueTeamBests_SetMostRuns(id, &cur);
                    break;
                case 3:
                    LeagueTeamBests_SetMostRunsAllowed(id, &cur);
                    break;
                case 4:
                    LeagueTeamBests_SetMostDoublePlays(id, &cur);
                    break;
                default:
                    return;
                }
            }
        }
    }
}
#pragma inline_depth reset
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset

Unk8003E330* LeagueStatsMenu_Create(Unk8003E330* arg0) {
    fn_1_CD830(arg0, 1);
    ((LeagueStatsMenu *)arg0)->vtable = ((u8 *)lbl_1_data_12B518);
    *(s32 *)((u8 *)&((LeagueStatsMenu *)arg0)->cursorFrame) = 0;
    ListCursor_Create(((LeagueStatsMenu *)arg0)->obj2BAC);
    *(s32 *)((u8 *)&((LeagueStatsMenu *)arg0)->helpBox) = 0;
    ((LeagueStatsMenu *)arg0)->unk2C18 = 0;
    ((LeagueStatsMenu *)arg0)->unk2C1C = 0;
    ((LeagueStatsMenu *)arg0)->unk2C20 = 0;
    ((LeagueStatsMenu *)arg0)->unk2C24 = 0;
    ((LeagueStatsMenu *)arg0)->unk2C28 = 0;
    ((LeagueStatsMenu *)arg0)->unk2C2C = 0;
    *(s32 *)((u8 *)&((LeagueStatsMenu *)arg0)->unk2C30) = 0;
    ((LeagueStatsMenu *)arg0)->unk2C34 = 0;
    ((LeagueStatsMenu *)arg0)->unk2C38 = 0;
    ((LeagueStatsMenu *)arg0)->unk2C3C = 0;
    ((LeagueStatsMenu *)arg0)->unk2C40 = 0;
    ((LeagueStatsMenu *)arg0)->unk2C44 = 0;
    return arg0;
}

void *LeagueStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((LeagueStatsMenu *)arg0)->obj2BAC, -1);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

Unk8003E330* LeagueStatsMenu_Create(Unk8003E330* arg0);
void *LeagueStatsMenu_New(void *arg0) {
    Unk8003E330 *p = Memory_New(0x2C50);
    if (p != NULL) {
        p = LeagueStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" void LeagueStatsMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel3A2450 *p;
    u8 *q;
    s32 j;
    s32 i;
    fn_1_E4D1C(arg0);
    p = ((VObjDel3A2450 *)((LeagueStatsMenu *)self)->cursorFrame);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3A2450 **)((u8 *)&((LeagueStatsMenu *)self)->cursorFrame) = 0;
    }
    p = ((VObjDel3A2450 *)((LeagueStatsMenu *)self)->helpBox);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3A2450 **)((u8 *)&((LeagueStatsMenu *)self)->helpBox) = 0;
    }
    q = self;
    for (i = 0; i < 6; i++) {
        p = *(VObjDel3A2450 **)(q + 0x2C18);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel3A2450 **)(q + 0x2C18) = 0;
        }
        q += 4;
    }
    for (j = 0; j < 6; j++) {
        p = ((VObjDel3A2450 *)((LeagueStatsMenu *)self)->unk2C30);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel3A2450 **)((u8 *)&((LeagueStatsMenu *)self)->unk2C30) = 0;
        }
        self += 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LeagueStatsMenu_IsTeamItem(s32, u32);
extern "C" void PlayerRankingsMenu_Refresh(void *);
extern "C" void PlayerRankingsMenu_RefreshFirstThreeRankings(void *);
extern "C" void PlayerRankingsMenu_StartEnter(void *);
extern "C" void PlayerRankingsMenu_StartLeave(void *);
extern "C" void PlayerRankingsMenu_Update(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void *fn_1_10CA0(void *);
extern "C" void fn_1_1431C(void);
extern "C" s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" s32 LeagueStatsMenu_SelectOption(Fn388900Obj *arg0, u32 arg1);
extern "C" int LeagueStatsMenu_GoBack(void *arg0);
extern "C" void LeagueStatsMenu_RequestFiles(void *arg0);
extern "C" void LeagueStatsMenu_Build(void *arg0);
extern "C" void LeagueStatsMenu_Update(void *arg0);
extern "C" void LeagueStatsMenu_StartEnter(void *arg0);
extern "C" void LeagueStatsMenu_Refresh(void *arg0);
extern "C" void LeagueStatsMenu_StartLeave(void *arg0);
extern "C" s32 LeagueRankingsMenu_Destroy(s32 arg0, int arg1);
extern "C" void LeagueRankingsMenu_Release(void);
extern "C" void LeagueRankingsMenu_RequestFiles(void);
extern "C" void LeagueRankingsMenu_Build(void *arg0);
extern "C" s32 PlayerRankingsMenu_GetTabStatGroup(void *, s32);
extern "C" s32 PlayerRankingsMenu_BuildRankingTabs(void *);
void *lbl_1_data_12B438[4] = { 0, 0, (void *)TeamIdList_Destroy, 0 };
void *lbl_1_data_12B448[6] = {
    0, 0, (void *)LeagueStandingsCalc_Destroy, (void *)fn_1_3A1B54, (void *)fn_1_3A1B5C, (void *)LeagueStandingsCalc_GetMaxWins
};
void *lbl_1_data_12B460[3] = { 0, 0, (void *)TeamIdStore_Destroy };
void *lbl_1_data_12B46C[3] = { 0, 0, (void *)TeamIdChunk_Destroy };
u32 lbl_1_data_12B478[14] = {
    0x400002E4, 0, 0x40000350, 0x40000398, 0x400003E0, 0x40000428, 0x40000470, 0x400004B8,
    0x40000060, 0x40000064, 0x40000068, 0x4000006C, 0x40000070, 0x40000074
};
s32 lbl_1_data_12B4B0[6] = { 0x40000078, 0x4000007c, 0x40000080, 0x40000084, 0x40000088, 0x4000008c };
s32 lbl_1_data_12B4C8[2] = { 0x40000098, 0 };
u16 lbl_1_data_12B4D0[12] = { 0, 1, 2, 3, 4, 5, 6, 6, 6, 6, 6, 6 };

extern "C" s32 LeagueStatsMenu_SelectOption(Fn388900Obj *arg0, u32 arg1) {
    s32 id = 0x1A3;
    switch (arg1) {
    case 0:
        id = 0xA2;
        break;
    case 1:
        id = 0xA3;
        break;
    case 2:
        id = 0xA4;
        break;
    case 3:
        id = 0xA5;
        break;
    case 4:
        id = 0xA6;
        break;
    case 5:
        id = 0xA7;
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        id = 0xA8;
        break;
    }
    arg0->vfC0(id, 0);
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    if (LeagueStatsMenu_IsTeamItem((s32)arg0, arg1) != 0) {
        League_SetManagedTeam(arg1 - 6);
    } else {
        League_ClearManagedTeam();
    }
    return 1;
}

extern "C" int LeagueStatsMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset

extern const u32 lbl_1_rodata_28368[];
void LeagueStatsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_28368), 1);
}

extern void LeagueStatsMenu_PlaceCursor(void *);
extern void LeagueStatsMenu_BuildButtons(void *);
extern void LeagueStatsMenu_BuildHelp(LeagueStatsMenu *);
extern void LeagueStatsMenu_BuildCursor(LeagueStatsMenu *);
extern void LeagueStatsMenu_InitCursor(void *);
void LeagueStatsMenu_Build(void *arg0) {
    fn_1_CD8D4(arg0);
    *(s32 *)((u8 *)&((LeagueStatsMenu *)arg0)->unk2BA4) = ((s32 (*)(void))League_GetTeamCount)();
    LeagueStatsMenu_BuildButtons(arg0);
    LeagueStatsMenu_BuildHelp(arg0);
    LeagueStatsMenu_BuildCursor(arg0);
    LeagueStatsMenu_InitCursor(arg0);
}

void LeagueStatsMenu_UpdateInput(void *);
void LeagueStatsMenu_Update(void *arg0) {
    Screen_Update(arg0);
    LeagueStatsMenu_UpdateInput(arg0);
}

#pragma cplusplus on
extern "C" void LeagueStatsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (((Obj3A2758 *)((LeagueStatsMenu *)arg0)->cursorFrame))->vf10(0);
}

#pragma cplusplus on
extern "C" void LeagueStatsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (((Obj3A2758 *)((LeagueStatsMenu *)arg0)->cursorFrame))->vf10(1);
    LeagueStatsMenu_PlaceCursor(arg0);
}

extern "C" void LeagueStatsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (((Obj3A2758 *)((LeagueStatsMenu *)arg0)->cursorFrame))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

void LeagueStatsMenu_RefreshHelp(void *);
void LeagueStatsMenu_InitCursor(void *arg0) {
    s32 v;
    s32 id;
    u8 *p = arg0;
    ListCursor_SetOrientation(((LeagueStatsMenu *)p)->obj2BAC, 1);
    fn_1_8216C((u8 *)&((LeagueStatsMenu *)p)->vtable + OFFSET_OF(LeagueStatsMenu, obj2BAC), 0);
    ListCursor_SetCount(p + OFFSET_OF(LeagueStatsMenu, obj2BAC), ((LeagueStatsMenu *)p)->unk2BA4 + 6);
    ListCursor_SetColumns(p + OFFSET_OF(LeagueStatsMenu, obj2BAC), 3);
    ListCursor_SetLinesPerPage(p + OFFSET_OF(LeagueStatsMenu, obj2BAC), (((LeagueStatsMenu *)p)->unk2BA4 + 6) / 3);
    v = 0;
    id = Scene_GetCurrent(Scene_GetManager());
    if (Scene_HasCursor(Scene_GetManager(), id) != 0) {
        v = Scene_LoadCursor(Scene_GetManager(), id, 1);
    }
    ListCursor_SetIndex(p + OFFSET_OF(LeagueStatsMenu, obj2BAC), v);
    LeagueStatsMenu_RefreshHelp(p);
}

void LeagueStatsMenu_MoveUp(void *arg0);
void LeagueStatsMenu_MoveDown(void *arg0);
void LeagueStatsMenu_MoveRight(void *arg0);
void LeagueStatsMenu_MoveLeft(void *arg0);
void LeagueStatsMenu_PressAccept(struct Unk3A2AB0 *arg0);
void LeagueStatsMenu_PressCancel(struct Unk3A2AB0 *arg0);
void LeagueStatsMenu_UpdateInput(void *arg0) {
    extern s32 Input_IsUpPressed(s32);
    extern s32 Input_IsDownPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    if (Input_IsUpPressed(0) != 0) {
        LeagueStatsMenu_MoveUp(arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        LeagueStatsMenu_MoveDown(arg0);
    } else if (Input_IsRightPressed(0) != 0) {
        LeagueStatsMenu_MoveRight(arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        LeagueStatsMenu_MoveLeft(arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LeagueStatsMenu_PressAccept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        LeagueStatsMenu_PressCancel(arg0);
    }
}

void LeagueStatsMenu_MoveUp(void *arg0) {
    ListCursor_MoveUp(((LeagueStatsMenu *)arg0)->obj2BAC);
    LeagueStatsMenu_AfterMove(arg0);
}

s32 ListCursor_MoveDown(void *);
void LeagueStatsMenu_MoveDown(void *arg0) {
    ListCursor_MoveDown(((LeagueStatsMenu *)arg0)->obj2BAC);
    LeagueStatsMenu_AfterMove(arg0);
}

s32 ListCursor_MoveLeft(void *);
void LeagueStatsMenu_MoveLeft(void *arg0) {
    ListCursor_MoveLeft(((LeagueStatsMenu *)arg0)->obj2BAC);
    LeagueStatsMenu_AfterMove(arg0);
}

s32 ListCursor_MoveRight(void *);
void LeagueStatsMenu_MoveRight(void *arg0) {
    ListCursor_MoveRight(((LeagueStatsMenu *)arg0)->obj2BAC);
    LeagueStatsMenu_AfterMove(arg0);
}

#pragma cplusplus on
extern "C" void LeagueStatsMenu_PressAccept(Unk3A2AB0 *arg0) {
    arg0->vfB8(ListCursor_GetIndex(((LeagueStatsMenu *)arg0)->obj2BAC));
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    Screen_SetState(arg0, 7);
}
extern "C" void LeagueStatsMenu_PressCancel(Unk3A2AB0 *arg0) {
    arg0->vfBC();
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

void LeagueStatsMenu_BuildCursor(LeagueStatsMenu *self) {
    void *p = CursorFrame_New((void *)Screen_GetLayer((void *)self, 0xB), 0);
    self->cursorFrame = p;
    Pane_SetRoot(p, 0);
    CursorFrame_SetKind(self->cursorFrame, 0);
}

extern s32 LeagueStatsMenu_IsListItem(s32, u32);
extern s32 lbl_1_data_12B4B0[6];
void LeagueStatsMenu_PlaceCursor(void *arg0) {
    f32 size[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    const f32 *k = (const f32 *)((u8 *)lbl_1_rodata_28368);
    s32 idx = ListCursor_GetIndex(((LeagueStatsMenu *)arg0)->obj2BAC);
    Math_ClearVec4(size);
    Math_ClearVec4(pos);
    if (LeagueStatsMenu_IsListItem((s32)arg0, idx) != 0) {
        Vec4_Set(size, k[7], k[8], k[9], k[10]);
        Pane_GetWorldPos(a, *(void * *)((u8 *)&((LeagueStatsMenu *)arg0)->unk2C18 + idx * 4));
        Math_CopyVec4_F118(pos, a);
    } else {
        Vec4_Set(size, k[7], k[11], k[9], k[10]);
        SeasonLayout_GetPicturePosition(b, FILE_league_record, lbl_1_data_12B4B0[idx - 6]);
        Math_CopyVec4_F118(pos, b);
    }
    CursorFrame_SetSize(((LeagueStatsMenu *)arg0)->cursorFrame, size[0], size[1]);
    Pane_SetPos(((LeagueStatsMenu *)arg0)->cursorFrame, pos);
}

void LeagueStatsMenu_RefreshHelp(void *);
void LeagueStatsMenu_AfterMove(void *arg0) {
    LeagueStatsMenu_PlaceCursor(arg0);
    LeagueStatsMenu_RefreshHelp(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

extern u32 lbl_1_data_12B478[];
void *LeagueStatsTeamButton_New(void *);
void LeagueStatsTeamButton_SetTeam(void *, s32);
void LeagueStatsMenu_BuildButtons(void *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    s32 *a = (s32 *)((u8 *)lbl_1_data_12B478);
    s32 *c;
    s32 *b;
    u8 *p;
    u8 *q;
    void *h;
    u32 i;
    u32 j;
    Screen_GetLayer((void *)arg0, 0xC);
    h = (void *)Screen_GetLayer((void *)arg0, 0xB);
    Screen_AddTitle(arg0, FILE_league_record, a[0]);
    q = arg0;
    b = a + 2;
    for (j = 0; j < 6; j++) {
        void *o = Picture_AddFromFile(h, FILE_league_record, *b, 0);
        *(void **)((u8 *)&((LeagueStatsMenu *)q)->unk2C18) = o;
        Pane_SetRoot(o, 0);
        b++;
        q += 4;
    }
    p = arg0;
    c = a + 8;
    for (i = 0; i < ((LeagueStatsMenu *)arg0)->unk2BA4; i++) {
        void *r = LeagueStatsTeamButton_New(h);
        ((LeagueStatsMenu *)p)->unk2C30 = r;
        Pane_SetRoot(r, 0);
        LeagueStatsTeamButton_SetTeam(((LeagueStatsMenu *)p)->unk2C30, i);
        SeasonLayout_GetPicturePosition(buf, FILE_league_record, *c);
        Pane_SetPos(((LeagueStatsMenu *)p)->unk2C30, buf);
        p += 4;
        c++;
    }
}

extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetText(void *, void *);
extern s32 lbl_1_data_12B4C8[];
extern u16 lbl_1_data_12B4D0[];
void LeagueStatsMenu_BuildHelp(LeagueStatsMenu *self) {
    extern void Pane_SetPos(void *, void *);
    f32 v[4] __attribute__((aligned(16)));
    void *p = HelpBox_New((void *)Screen_GetLayer((void *)self, 0xB), 0x100, 0x30);
    self->helpBox = p;
    Pane_SetRoot(p, 0);
    SeasonLayout_GetPicturePosition(v, FILE_league_record, lbl_1_data_12B4C8[0]);
    Pane_SetPos(self->helpBox, v);
    HelpBox_SetLines(self->helpBox, 2);
}

void LeagueStatsMenu_RefreshHelp(void *arg0) {
    HelpBox_SetText(((LeagueStatsMenu *)arg0)->helpBox, Text_GetSeasonText(0x29, lbl_1_data_12B4D0[ListCursor_GetIndex(((LeagueStatsMenu *)arg0)->obj2BAC)]));
}

s32 LeagueStatsMenu_IsListItem(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 <= 5) {
        r = 1;
    }
    return r;
}

s32 LeagueStatsMenu_IsTeamItem(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 >= 6 && arg1 <= 11) {
        r = 1;
    }
    return r;
}

void *LeagueRankingsMenu_Create(void *arg0) {
    PlayerRankingsMenu_Create(arg0, 1, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_12B608);
    return arg0;
}

extern void *PlayerRankingsMenu_Destroy(void *, s32);
s32 LeagueRankingsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlayerRankingsMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueRankingsMenu_New(void *arg0) {
    void *LeagueRankingsMenu_Create(void *);
    void *p = Memory_New(0x4750);
    if (p != 0) {
        p = LeagueRankingsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void LeagueRankingsMenu_Release(void) {
    void PlayerRankingsMenu_Release(void);
    PlayerRankingsMenu_Release();
}

void LeagueRankingsMenu_RequestFiles(void) {
    extern const s32 lbl_1_rodata_28398[];
    void PlayerRankingsMenu_RequestFiles(void);
    void fn_1_DA864(void *, void *);
    PlayerRankingsMenu_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_28398));
}

void LeagueRankingsMenu_Build(void *arg0) {
    void PlayerRankingsMenu_Build(void *);
    PlayerRankingsMenu_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_stats, 0x40000360);
}

#pragma cplusplus on
extern "C" void *LeagueStatsTeamButton_New(void *arg0);

#pragma cplusplus reset

void LeagueStatsTeamButton_SetTeam(void *arg0, s32 arg1);

extern s32 Input_IsAcceptPressed(s32);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

struct V3A3FDC { f32 v[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

const s32 lbl_1_rodata_28360[2] = { 0, 0 };
const u32 lbl_1_rodata_28368[12] = {
    FILE_env_common, FILE_league_com, FILE_league_record, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_arrange_teamflag, 0, 0x430a0000, 0x42480000, 0, 0x3f800000, 0x42600000
};
const s32 lbl_1_rodata_28398[4] = { FILE_record_rect, FILE_season_common, 0, 0 };
void *lbl_1_data_12B518[60] = {
    0, 0, (void *)LeagueStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueStatsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueStatsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueStatsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)LeagueStatsMenu_StartEnter, (void *)fn_1_14344, (void *)LeagueStatsMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueStatsMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LeagueStatsMenu_SelectOption, (void *)LeagueStatsMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_12B608[64] = {
    0, 0, (void *)LeagueRankingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueRankingsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueRankingsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueRankingsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PlayerRankingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)PlayerRankingsMenu_StartEnter, (void *)fn_1_14344,
    (void *)PlayerRankingsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerRankingsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)PlayerRankingsMenu_BuildRankingTabs, (void *)PlayerRankingsMenu_GetTabStatGroup,
    (void *)PlayerRankingsMenu_RefreshFirstThreeRankings, 0
};
u32 lbl_1_bss_13628[2];
void * lbl_1_bss_13624[1];
void * gLeagueTeamBests[1];
