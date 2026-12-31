/* Functions from 0x003AE400 to 0x003B31E8 of ovl_main. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
typedef struct S3AEEF4 {
    u8 b00, b01, b02, pad03;
    u16 h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A;
} S3AEEF4;
/* The block at +4 of S3AEEF4, copied member by member. */
typedef struct S3AEAE4 {
    u16 h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A;
} S3AEAE4;
#pragma cplusplus on
extern "C" s32 LeagueTeam_GetChampionPicture(void *);
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern u8 gLeagueBackdrops[];
extern s32 LeagueTeam_GetBackdropStadium(void *);
extern void Pane_Destroy(void *, int);
extern void *lbl_1_data_12CC80[];
extern void Pane_Destroy(void *, int);
#pragma cplusplus on
class C3AE498 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual C3AE498 *v20(void *, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); };
#pragma cplusplus reset

extern void LeagueTeam_GetTactics(void *);
extern void League_SetTeamCount(s32);
extern void LeagueTeam_SetTeamId(s32, s32);
extern void LeagueTeam_SetShortName(void *, const u16 *);
extern void *LeagueTeam_GetOptions(void);
extern void LeagueTeam_SetCpu(void *, u8);
extern s32 League_GetDay(void);
extern s32 League_GetTeamCount(void *);
typedef struct F3AED8C { u32 pad:18; u32 v:6; u32 rest:8; } F3AED8C;
extern s32 LeagueTeam_GetBackdropFile(s32);
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

extern void *Picture_AddEmpty(void);
extern void Picture_Load(void *, s32, s32);
extern void Pane_Create(void *);
int League_GetKind(void);
extern void *memset(void *, int, u32);
u8 *League_GetState(void *);
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;
#pragma cplusplus on
class C3A75 {
public:
    virtual void vf08(s32 a);
};
#pragma cplusplus reset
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

extern void Memory_Delete(void *);
void Rotation_GetCount(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Pane_SetRoot(void *, s32);

typedef struct Unk3AF35C {
    u16 unk0;
    u16 unk2;
} Unk3AF35C;

typedef struct Unk3AF584 {
    u32 unk0;
    u32 unk4_0 : 16;
    u32 unk4_16 : 6;
    u32 unk4_22 : 10;
} Unk3AF584;


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

void *Roster_GetSlot(void *, s32);
s32 Roster_CountPlayers(void);


extern void Memory_Delete(void *);
void *Memory_New(u32);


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


#pragma cplusplus on
extern "C" void Rotation_SetPitcher(void *, u16, s32);
extern "C" void Rotation_SetCount(void *, s32);
extern "C" void LeagueTeam_SetRotationTurn(void);
extern "C" void LeagueTeam_GetRotationTurn(void);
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


extern s32 League_GetTeamLogoFile(s32);
extern s32 LeagueTeam_GetBackdropFile(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern s32 League_GetTeamCount();
extern s32 LeagueTeam_IsCpu(s32);

#pragma dont_inline on

#pragma dont_inline reset


void *Memory_New(u32);


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


extern void LeagueTeamRoster_Create(void *);
extern void LeagueTeamRoster_Destroy(void *, int);
extern void LeagueTeamRoster_Fill(void *, s32);
extern u8 *LeagueTeamRoster_GetPlayers(void *);
extern s32 LeagueTeamRoster_GetCount(void *);

#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on


#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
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

#pragma cplusplus on
extern "C" void* League_GetMatchIndex(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeaguePlayoff_GetCurrentMatch(u32 *arg0, void **arg1);

#pragma cplusplus reset


extern void League_LowerConditionCounters(void*);


#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
extern "C" int League_GetKind(void);

#pragma cplusplus reset
extern u8 *Arrange_GetTeam(u32);
extern void LeagueTeam_SetupRotation(void *);
extern void LeagueTeam_SetSlot(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


    
#pragma optimize_for_size on

#pragma optimize_for_size reset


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

#pragma dont_inline reset


#pragma cplusplus reset


#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset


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

#pragma cplusplus on

#pragma cplusplus on

extern "C" u8 Roster_GetSlotLevel(void *);


#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


s32  League_GetDay(void);


/* NONMATCHING: the two-word rodata copy differs by one addi. */


#pragma use_lmw_stmw on


#pragma cplusplus on

extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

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
class D397EEC { public: virtual ~D397EEC(); };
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

void* League_GetMatchIndex(void);


extern void* memset(void*, int, unsigned long);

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
extern "C" { void *memset(void *, int, unsigned long); }

#pragma cplusplus reset


extern s32 LeagueTeam_GetTeamId(void);

extern s32 LeagueTeam_GetShortName();

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset


void LeagueTeam_SetCpu(void *arg0, u8 arg1);

#pragma optimize_for_size on

#pragma optimize_for_size reset


void Memory_Delete(void *);


#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus reset


extern void League_StoreMatchResult(void *, void *, s32);
extern void League_LoadTeamStats(void *, s32);

s32 Team_IsMlb(void *);
s32 Team_IsArrange(void *);


#pragma dont_inline on


#pragma dont_inline reset


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;


void *Roster_GetSlot(void *, s32);


#pragma cplusplus on
extern "C" u16 Roster_GetPlayerIdAt(void *, u32, s32);
extern "C" s32 Roster_CountPlayers(void);
extern "C" s32 LeagueTeam_GetTeamId(void);

#pragma cplusplus reset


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
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on


#pragma cplusplus on
extern "C" {
extern s32 LeagueTeam_GetBackdropPicture(void *);
extern s32 LeagueTeam_GetBackdropFile(s32);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset


#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *Memory_New(u32);
extern void *Picture_AddEmpty(void);
extern void Pane_Create(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline reset
#pragma cplusplus  on
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma opt_strength_reduction reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);


#pragma cplusplus reset

#pragma dont_inline on


#pragma cplusplus on

#pragma cplusplus off


#pragma cplusplus reset

#pragma cplusplus reset

extern void Pane_Create(void *);


#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma cplusplus reset


#pragma cplusplus on
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset


#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma cplusplus on
class V3A9D4C { public: virtual void v0(); virtual void v1(); virtual void show(s32 f); };
#define SH3A9D4C(off, f) (*(V3A9D4C **)(self + (off)))->show(f)
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset


#pragma optimize_for_size on

#pragma function_align 4

#pragma function_align reset

#pragma optimize_for_size reset


#pragma scheduling off

#pragma scheduling reset


#pragma scheduling off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset


#pragma cplusplus on
#define DEL3AC4E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


extern void *LeagueSetupOption_New(void *);

#pragma dont_inline on

extern s32 League_GetTeamCount(void *);
extern s32 LeagueSetupOption_GetFirstValueOfKind(void);
extern s32 LeagueSetupOption_GetLastValueOfKind(void *, s32);

#pragma dont_inline reset


#pragma cplusplus on

extern "C" void *LeagueSetupOption_Destroy(O3A *arg0, s32 arg1) {
    if (arg0 != 0) {
        C3A75 *obj = (C3A75 *)arg0->f_e0;
        arg0->vt = (u32 *)((u8 *)lbl_1_data_12CC80);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            arg0->f_e0 = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueSetupOption_New(void *arg0) {
    C3AE498 *obj = (C3AE498 *)Memory_New(0xF0);
    if (obj != 0) {
        O3A *o = (O3A *)obj;
        Pane_Create(obj);
        o->vt = (u32 *)((u8 *)lbl_1_data_12CC80);
        o->f_dc = (void *)-1;
        o->f_e0 = 0;
        o->f_e4 = (void *)-1;
    }
    obj = obj->v20(arg0, -1);
    obj->v3C();
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus reset

void LeagueSetupOption_Build(O3A *arg0) {
    arg0->f_e0 = Picture_AddEmpty();
    Pane_SetRoot(arg0->f_e0, 0);
}
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 count3AE56C(s32 kind) {
    switch (kind) {
    case 0: return 1;
    case 1: return 4;
    case 2: return 1;
    case 3: return 1;
    case 4: return 3;
    case 5: return 2;
    }
    return -1;
}
void LeagueSetupOption_SetValue(u8 *self, s32 idx) {
    s32 v;
    if (idx < 0 || idx > count3AE56C(*(s32 *)(self + 0xdc))) return;
    v = 0;
    switch (*(s32 *)(self + 0xdc)) {
    case 0: {
        s32 t[2] = { 0x40000700, 0x40000748 };
        v = t[idx];
        break;
    }
    case 1: {
        s32 t[5] = { 0x40000868, 0x40000820, 0x400007D8, 0x400008B0, 0x40000790 };
        v = t[idx];
        break;
    }
    case 2: {
        s32 t[2] = { 0x40000988, 0x400009D0 };
        v = t[idx];
        break;
    }
    case 3: {
        s32 t[2] = { 0x40000940, 0x400008F8 };
        v = t[idx];
        break;
    }
    case 4: {
        s32 t[4] = { 0x40000940, 0x40000AA8, 0x40000B38, 0x40000AF0 };
        v = t[idx];
        break;
    }
    case 5: {
        s32 t[3] = { 0x40000A60, 0x40000820, 0x40000A18 };
        v = t[idx];
        break;
    }
    }
    if (v != 0) {
        Picture_Load(*(void **)(self + 0xe0), 0x957, v);
        *(s32 *)(self + 0xe4) = idx;
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset


s32 LeagueSetupOption_GetFirstValueOfKind(void) { return 0; }

extern u32 LeagueTeam_GetEntry(s32);
s32 LeagueSetupOption_GetLastValueOfKind(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0: return 1;
    case 1: return 4;
    case 2: return 1;
    case 3: return 1;
    case 4: return 3;
    case 5: return 2;
    default: return -1;
    }
}

s32 LeagueTeam_GetBackdropFile(s32 arg0) {
    return *(s32 *)(gLeagueBackdrops + LeagueTeam_GetBackdropStadium((void *)arg0) * 0xc);
}

void *League_GetTeamSlot(void);
s32 LeagueTeam_GetBackdropStadium(void *arg0);
s32 LeagueTeam_GetBackdropPicture(void *arg0) {
    extern u8 gLeagueBackdrops[];
    return *(s32 *)(gLeagueBackdrops + LeagueTeam_GetBackdropStadium(arg0) * 0xc + 4);
}

extern void SeasonStats_LoadRegular(u8 *);
extern u8 gLeagueBackdrops[];
extern s32 Team_IsAllStar(s32);
s32 LeagueTeam_GetChampionPicture(void *arg0) {
    return *(s32 *)(gLeagueBackdrops + LeagueTeam_GetBackdropStadium(arg0) * 0xc + 8);
}

s32 LeagueTeam_GetBackdropStadium(void *arg0) {
    extern s32 Team_IsAllStar(s32);
    s32 v = ((s32 (*)(void *))LeagueTeam_GetTeamId)(arg0);
    if (((s32 (*)(void))Team_IsArrange)()) {
        return ((u8 *(*)(void *))League_GetTeamSlot)(arg0)[0x1e];
    }
    if (Team_IsAllStar(v)) {
        return 3;
    }
    return v;
}

void League_LoadTeamStats(void *arg0, s32 arg1) {
    SeasonStats_LoadRegular(arg0);
}

extern s32 LeagueTeam_ClearStreak(s32);
extern void League_StoreMatchRuns(u8 *, u8 *, s32);
extern void SeasonStats_StoreTeam(void *);
extern void TeamRecord_StoreMatch(void *, void *, s32);
extern void League_UpdateTeamBests(void *, void *);
extern void League_UpdateStandings(void);
void League_StoreMatchResult(void *a0, void *a1, s32 a2) {
    switch (League_GetKind()) {
    case 0:
        if (a2 == 2) {
            if (*((u8 *)a0 + 0x803) != *((u8 *)a1 + 0x803)) {
                break;
            }
            League_StoreMatchRuns(a0, a1, a2);
            SeasonStats_StoreTeam(a0);
            SeasonStats_StoreTeam(a1);
            LeagueTeam_ClearStreak(*((u8 *)a0 + 3));
            LeagueTeam_ClearStreak(*((u8 *)a1 + 3));
            League_UpdateTeamBests(a0, a1);
        } else {
            League_StoreMatchRuns(a0, a1, a2);
            SeasonStats_StoreTeam(a0);
            SeasonStats_StoreTeam(a1);
            TeamRecord_StoreMatch(a0, a1, a2);
            League_UpdateTeamBests(a0, a1);
        }
        League_UpdateStandings();
        League_UpdateMagicNumber();
        break;
    case 1:
        League_StoreMatchRuns(a0, a1, a2);
        break;
    }
}

extern void League_StoreMatchScore(void *, void *, s32, s32);
void League_StoreMatchRuns(u8 *arg0, u8 *arg1, s32 arg2) {
    void *r;
    void *a;
    void *b;
    switch (League_GetKind()) {
    case 0:
        if (arg2 == 0) {
            r = League_GetMatchIndex();
            League_StoreMatchScore((void *)League_GetDay(), r, arg0[0x803], arg1[0x803]);
        } else {
            r = League_GetMatchIndex();
            League_StoreMatchScore((void *)League_GetDay(), r, arg1[0x803], arg0[0x803]);
        }
        break;
    case 1:
        LeaguePlayoff_GetCurrentMatch((u32 *)&a, &b);
        if (arg2 == 0) {
            LeaguePlayoff_StoreMatchScore((s32)a, (s32)b, arg0[0x803], arg1[0x803]);
        } else {
            LeaguePlayoff_StoreMatchScore((s32)a, (s32)b, arg1[0x803], arg0[0x803]);
        }
        break;
    }
}

#pragma use_lmw_stmw on
s32 *LeagueTeam_Get(s32 arg0) {
    return (s32 *)LeagueTeam_GetEntry(arg0);
}

s32 LeagueTeam_GetStadium(void *arg0) {
    extern s32 Team_IsClub(s32);
    extern s32 Team_IsAllStar(s32);
    s32 v = ((s32 (*)(void *))LeagueTeam_GetTeamId)(arg0);
    if (Team_IsClub(v)) {
        return v;
    }
    if (Team_IsAllStar(v)) {
        return 3;
    }
    if (((s32 (*)(s32))Team_IsArrange)(v)) {
        S3AEAE4 s;
        S3AEAE4 *p = (S3AEAE4 *)(((u8 *(*)(void *))League_GetTeamSlot)(arg0) + 4);
        s.h04 = p->h04;
        s.h06 = p->h06;
        s.h08 = p->h08;
        s.h0A = p->h0A;
        s.h0C = p->h0C;
        s.h0E = p->h0E;
        s.h10 = p->h10;
        s.h12 = p->h12;
        s.h14 = p->h14;
        s.h16 = p->h16;
        s.h18 = p->h18;
        s.h1A = p->h1A;
        s.h1C = p->h1C;
        s.h1E = p->h1E;
        s.h20 = p->h20;
        s.h22 = p->h22;
        s.h24 = p->h24;
        s.h26 = p->h26;
        s.h28 = p->h28;
        s.h2A = p->h2A;
        s.h2C = p->h2C;
        s.h2E = p->h2E;
        s.h30 = p->h30;
        s.h32 = p->h32;
        s.h34 = p->h34;
        s.h36 = p->h36;
        s.h38 = p->h38;
        s.h3A = p->h3A;
        return *(u8 *)&s.h1E;
    }
    return 0;
}

typedef struct { s32 a; s32 b; s32 c; u16 names[5]; } Record3AEC44;
/* Copies up to four numbers, 0xFFFF ends the list. */
void LeagueTeam_SetShortName(void *arg0, const u16 *arg1) {
    extern s32 *LeagueTeam_Get();
    u32 i;
    for (i = 0; i < 4; i++) {
        ((Record3AEC44 *)LeagueTeam_Get(arg0))->names[i] = arg1[i];
        if (arg1[i] == 0xFFFF) {
            return;
        }
    }
    ((Record3AEC44 *)LeagueTeam_Get(arg0))->names[4] = 0xFFFF;
}
#pragma use_lmw_stmw reset

void Player_SetConditionCounter_3AECC0(void *arg0, s32 arg1, u8 arg2) {
    extern u8 *Player_FindConditionEntry();
    Player_FindConditionEntry(arg1)[0x10] = arg2;
}

#pragma use_lmw_stmw on
void League_LowerConditionCounters(void *arg0) {
    extern u8 fn_1_5B7EA0(u16);
    u8 n = ((s32 (*)(void))League_GetTeamCount)();
    u8 m;
    u32 i;
    u32 j;
    for (i = 0; i < n; i++) {
        m = ((s32 (*)(u32))Roster_CountPlayers)(i);
        for (j = 0; j < m; j++) {
            s32 id = ((s32 (*)(u32, u32, s32))Roster_GetPlayerIdAt)(i, j, 1);
            u8 r = fn_1_5B7EA0(id);
            if (r) {
                Player_SetConditionCounter_3AECC0((void *)i, (u16)id, r - 1);
            }
        }
    }
}
#pragma use_lmw_stmw reset

void Condition_SetListDays(F3AED8C *arg0, s32 arg1) {
    extern u32 Math_LimitTop(s32, s32);
    arg0->v = Math_LimitTop(arg1, 0x3F);
}

u32 Condition_GetListDays(u32 *arg0) {
    return (*arg0 >> 8) & 0x3F;
}

void League_SetTeamCount(s32 arg0) {
    *(s32 *)(League_GetState((void *)arg0) + 0x18) = arg0;
}

s32 League_GetTeamCount(void *arg0) {
    return *(s32 *)(League_GetState(arg0) + 0x18);
}

void LeagueTeam_SetTeamId(s32 arg0, s32 arg1) {
    extern s32 *LeagueTeam_Get();
    LeagueTeam_Get(arg0)[0] = arg0;
    LeagueTeam_Get(arg0)[1] = arg1;
}

s32* LeagueTeam_Get();
s32 LeagueTeam_GetTeamId(void) {
    return LeagueTeam_Get()[1];
}

s32 LeagueTeam_GetShortName(void) {
    extern s32 *LeagueTeam_Get();
    return (s32)LeagueTeam_Get() + 0xc;
}

void LeagueTeam_SetSlot(void *arg0, s32 arg1)
{
    extern s32 *LeagueTeam_Get();
    extern void LeagueTeamSlot_Copy();
    LeagueTeamSlot_Copy((u8 *)LeagueTeam_Get(arg0) + 0x3C, arg1);
}

void LeagueTeamSlot_Copy(S3AEEF4 *d, const S3AEEF4 s) {
    d->b00 = s.b00;
    d->b01 = s.b01;
    d->b02 = s.b02;
    d->h04 = s.h04;
    d->h06 = s.h06;
    d->h08 = s.h08;
    d->h0A = s.h0A;
    d->h0C = s.h0C;
    d->h0E = s.h0E;
    d->h10 = s.h10;
    d->h12 = s.h12;
    d->h14 = s.h14;
    d->h16 = s.h16;
    d->h18 = s.h18;
    d->h1A = s.h1A;
    d->h1C = s.h1C;
    d->h1E = s.h1E;
    d->h20 = s.h20;
    d->h22 = s.h22;
    d->h24 = s.h24;
    d->h26 = s.h26;
    d->h28 = s.h28;
    d->h2A = s.h2A;
    d->h2C = s.h2C;
    d->h2E = s.h2E;
    d->h30 = s.h30;
    d->h32 = s.h32;
    d->h34 = s.h34;
    d->h36 = s.h36;
    d->h38 = s.h38;
    d->h3A = s.h3A;
}

/* Finds the saved data of an arrange team that plays in a season or league. */
void *League_GetTeamSlot(void) {
    return (char *)LeagueTeam_Get() + 0x3c;
}

void *LeagueTeam_GetOptions(void) {
    return (char *)LeagueTeam_Get() + 0x18;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

void* LeagueTeam_GetOptions(void);
extern void fn_1_3AF08C(void*);
void LeagueTeam_GetMatchOptions(void) { fn_1_3AF08C(LeagueTeam_GetOptions()); }

void fn_1_3AF08C(void *arg0) {}

void LeagueTeam_SetCpu(void *arg0, u8 arg1) { *((u8 *)LeagueTeam_Get() + 0x16) = arg1; }

s32 LeagueTeam_IsCpu(s32 arg0) { return *((u8 *)LeagueTeam_Get() + 0x16); }

extern void Team_SetTactics();
extern void Team_GetTactics();
extern void Lineup_SetSavedRowWithoutDh();
void LeagueTeam_SetTactics(void) { Team_SetTactics(); }

void LeagueTeam_GetTactics(void *arg0) { Team_GetTactics(); }

void LeagueTeam_SetRowWithoutDh(void) { Lineup_SetSavedRowWithoutDh(); }

void LeagueTeam_SetRowWithDh(void)
{
    extern void Lineup_SetSavedRowWithDh(void);
    Lineup_SetSavedRowWithDh();
}

void LeagueTeam_GetRotationCount(void)
{
    Rotation_GetCount();
}

void LeagueTeam_GetRotationPitcher(void) {
    extern void Rotation_GetPitcher();
    Rotation_GetPitcher();
}

void LeagueTeam_SetRotationTurn(void) {
    extern void Rotation_SetTurn();
    Rotation_SetTurn();
}

void LeagueTeam_GetRotationTurn(void) {
    extern void Rotation_GetTurn();
    Rotation_GetTurn();
}

u32 LeagueTeam_GetEntry(s32 arg0) {
    return gLeagueTeams + gLeagueTeamSize[0] * arg0;
}
typedef struct E3AF120 {
    u16 id;
    u16 a : 4;
    u16 b : 1;
    u16 c : 11;
} E3AF120;

void LeagueTeam_SetupLineups(void *p) {
    void LineupRow_Copy(Unk3AF35C *__restrict dst, Unk3AF35C *__restrict src);
    s32 *Lineup_GetClubOrderRow(u8 *p, s32 i, u16 j);
    s32 PlayerTable_GetId();
    s32 Lineup_GetTeamOrders();
    s32 kind;
    kind = ((s32 (*)(void *))LeagueTeam_GetTeamId)(p);
    if (Team_IsMlb((void *)kind)) {
        u8 buf[8];
        u8 *tbl;
        s32 count;
        s32 i;
        s32 j;
        memset(buf, 0, 8);
        ((void (*)(void *, void *))LeagueTeam_SetTactics)(p, buf);
        tbl = (u8 *)((s32 (*)(u8, s32))Lineup_GetTeamOrders)(kind, 0);
        count = ((s32 (*)(void *))Roster_CountPlayers)(p);
        for (i = 0; i < 9; i++) {
            for (j = 0; j < 2; j++) {
                E3AF120 e;
                u16 id;
                LineupRow_Copy((Unk3AF35C *)&e, (Unk3AF35C *)Lineup_GetClubOrderRow(tbl, (u8)j, i));
                id = e.id;
                if (id != 0) {
                    s32 k;
                    for (k = 0; k < count; k++) {
                        u16 v = Roster_GetPlayerIdAt(p, (u8)k, 1);
                        if (id == (u16)((s32 (*)(u16))PlayerTable_GetId)(v)) {
                            e.id = v;
                            break;
                        }
                    }
                }
                if (e.a == 0) {
                    if (j == 0) {
                        e.a = 1;
                    } else {
                        e.a = 10;
                    }
                }
                if (j == 0) {
                    ((void (*)(void *, s32, void *))LeagueTeam_SetRowWithoutDh)(p, i, &e);
                } else {
                    ((void (*)(void *, s32, void *))LeagueTeam_SetRowWithDh)(p, i, &e);
                }
            }
        }
    } else if (Team_IsArrange((void *)kind)) {
        u8 *d = (u8 *)((u32 (*)(u32))Arrange_GetTeam)(kind);
        s32 i;
        E3AF120 e;
        ((void (*)(void *, void *))LeagueTeam_SetTactics)(p, d + 0x39);
        for (i = 0; i < 9; i++) {
            u8 *a = d + 3 + i * 3;
            u8 *b = d + 0x1e + i * 3;
            e.id = Roster_GetPlayerIdAt(p, a[0], 1);
            e.a = a[1];
            e.b = a[2];
            ((void (*)(void *, s32, void *))LeagueTeam_SetRowWithoutDh)(p, i, &e);
            e.id = Roster_GetPlayerIdAt(p, b[0], 1);
            e.a = b[1];
            e.b = b[2];
            ((void (*)(void *, s32, void *))LeagueTeam_SetRowWithDh)(p, i, &e);
        }
    }
}


s32 *Lineup_GetClubOrderRow(u8 *p, s32 i, u16 j)
{
    return (s32 *)(p + i * 0x24) + j;
}

void Rotation_GetCount(void);
void LineupRow_Copy(Unk3AF35C *__restrict dst, Unk3AF35C *__restrict src)
{
    dst->unk0 = src->unk0;
    dst->unk2 = src->unk2;
}
void LeagueTeam_SetupRotation(void *arg0)
{
    u8 *Arrange_GetTeam(u32 arg0);
    s32 PlayerNumberList_Destroy();
    void Roster_SetSlotPitcherRole(Unk3AF584 *p, u32 v);
    s32 PlayerNumberList_GetAt();
    s32 PlayerNumberList_GetCount();
    s32 Roster_ListStarters();
    s32 PlayerNumberList_Create();
    s32 Roster_GetSlotPitcherRole();
    s32 PlayerTable_GetMainPosition();
    u8 buf[0x27C0];
    u8 list[0x60];
    u16 id;
    u8 *q;
    s32 n;
    s32 cnt;
    s32 i;
    s32 who;
    u8 *p;
    s32 j;
    s32 m;

    n = LeagueTeam_GetTeamId();
    if (((s32 (*)(void))Team_IsMlb)() != 0) {
        n = ((s32 (*)(void *))Roster_CountPlayers)(arg0);
        cnt = 0;
        for (i = 0; i < n; i++) {
            p = (u8 *)Roster_GetSlot(arg0, i);
            id = Roster_GetPlayerIdAt(arg0, i, 1);
            if ((u8)((s32 (*)(u16))PlayerTable_GetMainPosition)(id) == 1 && (u8)((s32 (*)(void *))Roster_GetSlotLevel)(p) == 1 && (u8)((s32 (*)(void *))Roster_GetSlotPitcherRole)(p) == 0) {
                Rotation_SetPitcher(arg0, id, cnt);
                cnt++;
            }
        }
        if (cnt == 0) {
            ((void (*)(void *))LeagueTeamRoster_Create)(buf);
            LeagueTeamRoster_Fill(buf, (s32)arg0);
            ((void (*)(void *))PlayerNumberList_Create)(list);
            ((void (*)(void *, u8, void *))Roster_ListStarters)(LeagueTeamRoster_GetPlayers(buf), LeagueTeamRoster_GetCount(buf), list);
            cnt = ((s32 (*)(void *))PlayerNumberList_GetCount)(list);
            for (j = 0; j < cnt; j++) {
                who = *((u8 *(*)(void *, s32))PlayerNumberList_GetAt)(list, j);
                Rotation_SetPitcher(arg0, Roster_GetPlayerIdAt(arg0, who, 1), j);
                ((void (*)(void *, s32))Roster_SetSlotPitcherRole)(Roster_GetSlot(arg0, who), 0);
            }
            ((void (*)(void *, s32))PlayerNumberList_Destroy)(list, -1);
            LeagueTeamRoster_Destroy(buf, -1);
        }
        Rotation_SetCount(arg0, cnt);
    } else if (((s32 (*)(s32))Team_IsArrange)(n) != 0) {
        q = ((u8 *(*)(s32))Arrange_GetTeam)(n);
        for (m = 0; m < q[0x2444]; m++) {
            Rotation_SetPitcher(arg0, Roster_GetPlayerIdAt(arg0, q[0x241C + m], 1), m);
        }
        Rotation_SetCount(arg0, q[0x2444]);
    }
    ((void (*)(void *, s32))LeagueTeam_SetRotationTurn)(arg0, 0);
}


void Roster_SetSlotPitcherRole(Unk3AF584 *p, u32 v)
{
    p->unk4_16 = v;
}
#pragma opt_propagation off
#pragma function_align 4
/* Tells which file has the logo or mark of a team in League mode. */
s32 League_GetTeamLogoFile(s32 arg_) {
    u8 * arg = (u8 *)arg_;
    s32 n;
    s32 k;
    u8 *self = arg;
    s32 a[32] = { 0x000000e0,0x000000e4,0x000000e5,0x000000e6,0x000000e7,0x000000e8,0x000000e9,0x000000ea,0x000000eb,0x000000ec,0x000000ed,0x000000ee,0x000000ef,0x000000f0,0x000000f1,0x000000f2,0x000000f3,0x000000f4,0x000000f5,0x000000f6,0x000000f7,0x000000f8,0x000000f9,0x000000fa,0x000000fb,0x000000fc,0x000000fd,0x000000fe,0x000000ff,0x00000100,0x00000101,0x00000102 };
    s32 b[38] = { 0x00000158,0x00000159,0x0000015a,0x0000015b,0x0000015c,0x0000015d,0x0000015e,0x0000015f,0x00000160,0x00000161,0x00000162,0x00000163,0x00000164,0x00000165,0x00000166,0x00000167,0x00000168,0x00000169,0x0000016a,0x0000016b,0x0000016c,0x0000016d,0x0000016e,0x0000016f,0x00000f05,0x00000f06,0x00000f07,0x00000f08,0x00000f09,0x00000f0a,0x00000f0b,0x00000f0c,0x00000f0d,0x00000f0e,0x00000f0f,0x00000f10,0x00000f11,0x00000f12 };
    n = ((s32 (*)(u8 *))LeagueTeam_GetTeamId)(self);
    if (Team_IsArrange((void *)n) != 0) {
        u8 *p = ((u8 *(*)(u8 *))League_GetTeamSlot)(self);
        if (p[0x1f] & 2) {
            u8 id = p[0x1b];
            if (id < 0x26) return b[id];
        } else {
            n = p[1];
            if (Team_IsMlb((void *)n) != 0) { k = n - 1; return a[k]; }
        }
    } else if (Team_IsMlb((void *)n) != 0) {
        { k = n - 1; return a[k]; }
    }
    return 0;
}
#pragma function_align reset
#pragma opt_propagation reset


extern u8 *Arrange_GetTeam(u32 arg0);


typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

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


#pragma cplusplus off
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


s32 LeagueTeam_ClearStreak(s32 arg0);


void *memset(void *, int, unsigned long);


#pragma dont_inline on
#pragma dont_inline reset


#pragma optimize_for_size on
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma function_align reset
#pragma cplusplus reset


#pragma optimize_for_size on

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *obj, s32 flag);
#pragma optimize_for_size off
#pragma dont_inline off
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;


void *lbl_1_data_12CC80[16] = {
    0, 0, (void *)LeagueSetupOption_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueSetupOption_Build
};
u8 gLeagueBackdrops[456] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 206, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 207, 64, 0, 0, 196, 64,
    4, 4, 44, 0, 0, 7, 23, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 208, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 209, 64,
    0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 210, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 211, 64, 0, 0, 196, 64, 4, 4, 44,
    0, 0, 7, 212, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 213, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 214, 64, 0, 0,
    196, 64, 4, 4, 44, 0, 0, 7, 215, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 216, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0,
    7, 217, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 218, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 219, 64, 0, 0, 196, 64,
    4, 4, 44, 0, 0, 7, 220, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 221, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 222,
    64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 223, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 224, 64, 0, 0, 196, 64, 4, 4,
    44, 0, 0, 7, 225, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 226, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 227, 64, 0,
    0, 196, 64, 4, 4, 44, 0, 0, 7, 228, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 229, 64, 0, 0, 196, 64, 4, 4, 44, 0,
    0, 7, 230, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 231, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 232, 64, 0, 0, 196,
    64, 4, 4, 44, 0, 0, 7, 233, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 234, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7,
    235, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 7, 236, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 13, 49, 64, 0, 0, 196, 64, 4,
    4, 44, 0, 0, 13, 50, 64, 0, 0, 196, 64, 4, 4, 44, 0, 0, 16, 233, 64, 0, 1, 8, 64, 0, 1, 8, 0, 0, 16, 234, 64, 0,
    1, 8, 64, 0, 1, 8, 0, 0, 16, 235, 64, 0, 1, 12, 64, 4, 4, 180
};


