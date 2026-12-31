/* Functions from 0x003AC104 to 0x003AC2F4 of ovl_main. */
#include "common.h"
#include "pair.h"
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 League_GetDay(void);
extern s32 League_GetTeamCount(void *);
typedef struct Rec39EE3C { u8 a; s32 b, c, d, e, f, g; } Rec39EE3C;
void LeagueGame_Copy(Rec39EE3C *, Rec39EE3C);
extern int League_IsMatchPlayed(s32 arg0);
extern s32 League_GetMatchesPerDay(void);
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

u8 *League_GetState(void *);
typedef struct { s32 f00, f04, f08, f0C, f10, f14, f18; } Unk3ABC14;
extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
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

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;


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


#pragma dont_inline on

#pragma dont_inline reset


extern s32 League_GetTeamCount();

#pragma dont_inline on

#pragma dont_inline reset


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
extern "C" int League_AreMatchesPlayed(void);

#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


int League_AreMatchesPlayed(void);


    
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


#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { int League_IsMatchPlayed(s32); }

#pragma cplusplus reset


s32  League_GetDay(void);
s32  League_GetMatchesPerDay(void);
int  League_IsMatchPlayed(s32 arg0);


/* NONMATCHING: the two-word rodata copy differs by one addi. */


s32 League_GetMatchesPerDay(void);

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


extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
extern int League_IsMatchPlayed(s32 arg0);
extern s32 League_GetMatchesPerDay(void);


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
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on


#pragma cplusplus on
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


#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


#pragma cplusplus  on


struct V3A7844 { f32 v[4]; };
typedef V3A7844 W3A7844 __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus  on
#pragma ppc_iro_level 1

struct V3A7994 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset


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
#pragma dont_inline on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset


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


Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);


s32 League_GetDay(void);


int League_IsMatchPlayed(s32 arg0);

extern void LeagueGame_Copy();
int League_AreMatchesPlayed(void) {
    s32 n = (s32)(0.5f * (f32)*(s32 *)(((u8 *(*)(void))League_GetState)() + 0x18));
    return ((u8 *(*)(void))League_GetState)()[0x37] >= (u32)((1 << n) - 1);
}

s32 League_GetMatchesPerDay(void) {
    return ((s32 (*)(void))League_GetTeamCount)() / 2;
}

s32 League_GetTeamMatchState(s32 arg0) {
    s32 i;
    Unk3ABC14 o;
    Unk3ABC14 e;
    for (i = 0; i < League_GetMatchesPerDay(); i++) {
        e = League_GetMatch(League_GetDay(), i);
        LeagueGame_Copy(&o, &e);
        if (o.f04 == arg0 || o.f0C == arg0) {
            if (League_IsMatchPlayed(i) != 0) {
                return 2;
            }
            return 1;
        }
    }
    return 0;
}

s32 League_HasTeamMatch(s32 arg0, s32 arg1) {
    s32 i;
    Unk3ABC14 o;
    Unk3ABC14 e;
    for (i = 0; i < League_GetMatchesPerDay(); i++) {
        e = League_GetMatch(arg0, i);
        LeagueGame_Copy(&o, &e);
        if (o.f04 == arg1 || o.f0C == arg1) {
            return 1;
        }
    }
    return 0;
}

#pragma push
#pragma ppc_iro_level 1
