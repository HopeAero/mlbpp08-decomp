/* Lineup, MatchCrew and MatchFiles. Code from 0x3103F4 to 0x311E90 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/roster/player_card.h"
#include "engine/gfx/file_loader.h"
#include "game/match/game_state.h"

#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void FileLoader_RequestList(void *, intptr_t);
#pragma cplusplus on
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma cplusplus reset
typedef struct { u32 unk0; u32 unk4; u8 *p; } Lbl11FD0Ent;
extern Lbl11FD0Ent lbl_1_bss_11FD0[2];
extern void Lineup_Sort();
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern __declspec(section ".data") u32 lbl_1_bss_11F1C;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
#pragma always_inline reset
#pragma cplusplus reset
extern void *MatchCrew_Create(void *);
extern void MatchFiles_Create(s32 *);
extern u8 *gMatch;


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);

#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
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

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

void FileLoader_ReleaseList(void *, intptr_t);

extern s8 *gGameState;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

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

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

void MatchCrew_Generate(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

extern void *MatchCrew_Destroy(void *, s32);
extern void *MatchFiles_Destroy(void *, s32);

extern BOOL MatchFiles_IsRequested(s32 *);
extern void MatchFiles_Release(s32 *);

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on

#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus reset
#pragma dont_reuse_strings on
#pragma dont_reuse_strings reset
#pragma cplusplus reset

#pragma cplusplus on
typedef void (Base30C208::*BaseFn30C208)();

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_reuse_strings on
#pragma dont_reuse_strings reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on

#pragma dont_reuse_strings reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma pool_data on
#pragma dont_reuse_strings on

#pragma dont_reuse_strings reset
#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data on
#pragma pool_data reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
extern u8 Lineup_GetStarterCount(s32 i);
extern u8 Lineup_GetFirstStarter(s32 i);
extern u8 Lineup_GetBenchCount(s32 i);
extern u8 Lineup_GetFirstBench(s32 i);
extern u8 Lineup_GetRelieverCount(s32 i);
extern u8 Lineup_GetFirstReliever(s32 i);
#pragma dont_inline off
extern u8 Lineup_GetStarterCount(s32 i);
extern u8 Lineup_GetFirstStarter(s32 i);
extern u8 Lineup_GetBenchCount(s32 i);
extern u8 Lineup_GetFirstBench(s32 i);
extern u8 Lineup_GetRelieverCount(s32 i);
extern u8 Lineup_GetFirstReliever(s32 i);
#pragma dont_inline reset

#pragma ppc_iro_level 0
#pragma ppc_iro_level reset

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline reset
#pragma dont_inline reset

#pragma ppc_iro_level 0
#pragma ppc_iro_level reset

#pragma dont_inline off
#pragma ppc_iro_level 0
#pragma ppc_iro_level reset
#pragma dont_inline reset

#pragma optimization_level reset

#pragma push
#pragma dont_inline off
#pragma ppc_iro_level 0
#pragma always_inline on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth()
#pragma dont_inline reset
#pragma always_inline reset
#pragma ppc_iro_level reset

extern u8 *gMatch;
#pragma pop

#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma dont_inline reset

/* Prepares an empty list of files. */
void MatchFiles_Create(s32 *arg0) {
    *arg0 = 0;
}

/* Frees the files of the list and takes it apart. */
void *MatchFiles_Destroy(void *arg0, s32 arg1) {
    extern void FileLoader_ReleaseList(void *, intptr_t);
    if (arg0 != 0) {
        s32 v = *(s32 *)arg0;
        if (v != 0) {
            FileLoader_ReleaseList(Engine_GetFiles(), v);
            *(s32 *)arg0 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void FileLoader_RequestList(void *, intptr_t);
/* Asks for the files of a list and remembers it. */
void MatchFiles_Request(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    FileLoader_RequestList(Engine_GetFiles(), *arg0);
}

/* Frees the files of the list. */
void MatchFiles_Release(s32 *arg0) {
    FileLoader_ReleaseList(Engine_GetFiles(), *arg0);
    *arg0 = 0;
}

/* Tells whether a list of files was asked for. */
BOOL MatchFiles_IsRequested(s32 *arg0) {
    return *arg0 != 0;
}

/* Tells whether the files of the list are loaded. */
s32 MatchFiles_AreLoaded(s32 *arg0) {
    return FileLoader_AreLoaded(Engine_GetFiles(), (void *)*arg0);
}

typedef struct MatchCrew {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x7C];
    /* 0080 */ u8 obj80[0x68];
    /* 00E8 */ u8 objE8[0x7C];
    /* 0164 */ u8 obj164[0x68];
    /* 01CC */ u8 obj1CC[0x7C];
    /* 0248 */ u8 obj248[0x68];
    /* 02B0 */ u8 obj2B0[0x7C];
    /* 032C */ u8 obj32C[0x68];
    /* 0394 */ u8 obj394[0x7C];
    /* 0410 */ u8 obj410[0x68];
    /* 0478 */ u8 obj478[0x7C];
    /* 04F4 */ u8 obj4F4[0x68];
    /* 055C */ u8 obj55C[0x7C];
    /* 05D8 */ u8 obj5D8[0x68];
    /* 0640 */ u8 obj640[0x7C];
    /* 06BC */ u8 obj6BC[0x68];
    /* 0724 */ s32 unk724;
    /* 0728 */ s32 unk728;
    /* 072C */ s32 unk72C;
    /* 0730 */ s32 unk730;
} MatchCrew;
/* Prepares the coaches, umpires and bench players of a match. */
void *MatchCrew_Create(void *p) {
    u8 *arg0 = p;
    extern void *lbl_1_data_125324[];
    *(void **)arg0 = ((u8 *)lbl_1_data_125324);
    Player_ClearAbilities(((MatchCrew *)arg0)->obj80);
    Player_ClearAbilities(((MatchCrew *)arg0)->obj164);
    Player_ClearAbilities(((MatchCrew *)arg0)->obj248);
    Player_ClearAbilities(((MatchCrew *)arg0)->obj32C);
    Player_ClearAbilities(((MatchCrew *)arg0)->obj410);
    Player_ClearAbilities(((MatchCrew *)arg0)->obj4F4);
    Player_ClearAbilities(((MatchCrew *)arg0)->obj5D8);
    Player_ClearAbilities(((MatchCrew *)arg0)->obj6BC);
    ((MatchCrew *)arg0)->unk724 = 0;
    ((MatchCrew *)arg0)->unk728 = 0;
    ((MatchCrew *)arg0)->unk72C = 0;
    ((MatchCrew *)arg0)->unk730 = 0;
    return arg0;
}

/* Takes apart the coaches, umpires and bench players. */
void *MatchCrew_Destroy(void *arg0, s32 deleteFlag) {
    if (arg0 != 0) {
        u8 *member = ((MatchCrew *)arg0)->obj640;
        if (member != 0) Traits_Destroy(member + 0x7C, -1);
        member = ((MatchCrew *)arg0)->obj55C;
        if (member != 0) Traits_Destroy(member + 0x7C, -1);
        member = ((MatchCrew *)arg0)->obj478;
        if (member != 0) Traits_Destroy(member + 0x7C, -1);
        member = ((MatchCrew *)arg0)->obj394;
        if (member != 0) Traits_Destroy(member + 0x7C, -1);
        member = ((MatchCrew *)arg0)->obj2B0;
        if (member != 0) Traits_Destroy(member + 0x7C, -1);
        member = ((MatchCrew *)arg0)->obj1CC;
        if (member != 0) Traits_Destroy(member + 0x7C, -1);
        member = ((MatchCrew *)arg0)->objE8;
        if (member != 0) Traits_Destroy(member + 0x7C, -1);
        member = ((MatchCrew *)arg0)->obj4;
        if (member != 0) Traits_Destroy(member + 0x7C, -1);
        if (deleteFlag > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma legacy_struct_alignment on
typedef struct { u8 *p; s32 x4; s32 x8; s32 xC; s32 x10; } E06B0;
typedef struct {
    u8 pad0[0x724];
    void *x724;
    void *x728;
    void *x72C;
    void *x730;
    E06B0 e[2][7];
} S3106B0;
typedef struct { u8 a[3]; } T3109EC;
T3109EC lbl_1_data_125320 = { 2, 3, 7 };
typedef struct { u8 a, b, c; } S3_3106;
void *MatchCrew_RollPerson(void *arg0, u8 *dst, u8 *src);
static inline void Fill06B0(E06B0 *e, u8 *team) {
    s32 i;
    s32 v;
    for (i = 0; i < 7; i++) {
        e[i].p = (u8 *)((MatchTeam *)team)->players[((MatchTeam *)team)->rows[Random_GetBelow(9)].player].player;
        e[i].x4 = (u8)Random_GetBelow(0xc);
        v = Random_GetBelow(8);
        if (v != 0) {
            v += 0xe;
        }
        e[i].x8 = v;
        {
            union { u8 v[3]; u32 w; } tbl;
            s32 x;
            *(S3_3106 *)tbl.v = *(const S3_3106 *)&lbl_1_data_125320;
            if (e[i].p[0x56] == 0 || e[i].p[0x56] == 6) x = tbl.v[Random_GetBelow(3)]; else x = 8;
            e[i].xC = x;
        }
        e[i].x10 = *(s32 *)(e[i].p + 0xe0);
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_loop_invariants off
/* Makes up the coaches, the umpires and seven bench players for each team, at random. */
void MatchCrew_Generate(s32 arg0_) {
    void * arg0 = (void *)arg0_;
    u8 *a;
    u8 *b;
    S3106B0 *self = (S3106B0 *)arg0;
    if (((GameState *)gGameState)->firstTeamHome == 0) {
        a = (u8 *)&((MatchState *)gMatch)->teamData[0];
        b = (u8 *)&((MatchState *)gMatch)->teamData[1];
    } else {
        a = (u8 *)&((MatchState *)gMatch)->teamData[1];
        b = (u8 *)&((MatchState *)gMatch)->teamData[0];
    }
    self->x724 = MatchCrew_RollPerson(self, (u8 *)self + 4, a);
    self->x728 = MatchCrew_RollPerson(self, (u8 *)self + 0xe8, a);
    self->x72C = MatchCrew_RollPerson(self, (u8 *)self + 0x1cc, b);
    self->x730 = MatchCrew_RollPerson(self, (u8 *)self + 0x2b0, b);
    MatchCrew_RollPerson(self, (u8 *)self + 0x394, 0);
    MatchCrew_RollPerson(self, (u8 *)self + 0x478, 0);
    MatchCrew_RollPerson(self, (u8 *)self + 0x55c, 0);
    MatchCrew_RollPerson(self, (u8 *)self + 0x640, 0);
    Fill06B0(self->e[0], a);
    Fill06B0(self->e[1], b);
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset

/* Gives the first-base coach of the team at bat. */
u8 *MatchCrew_GetFirstCoach(u8 *arg0) {
    if (((MatchState *)gMatch)->bottom != 0) {
        return ((MatchCrew *)arg0)->obj1CC;
    }
    return ((MatchCrew *)arg0)->obj4;
}

/* Gives the third-base coach of the team at bat. */
u8 *MatchCrew_GetThirdCoach(u8 *arg0) {
    if (((MatchState *)gMatch)->bottom != 0) {
        return ((MatchCrew *)arg0)->obj2B0;
    }
    return ((MatchCrew *)arg0)->objE8;
}

/* Gives the first-base coach of a given team. */
u8 *MatchCrew_GetTeamFirstCoach(u8 *arg0, int arg1) {
    if (arg1 != 0) {
        return ((MatchCrew *)arg0)->obj1CC;
    }
    return ((MatchCrew *)arg0)->obj4;
}

/* Gives the third-base coach of a given team. */
u8 *MatchCrew_GetTeamThirdCoach(u8 *arg0, int arg1) {
    if (arg1 != 0) {
        return ((MatchCrew *)arg0)->obj2B0;
    }
    return ((MatchCrew *)arg0)->objE8;
}

/* Gives the home plate umpire. */
u8 *MatchCrew_GetHomeUmpire(u8 *arg0) {
    return ((MatchCrew *)arg0)->obj394;
}

/* Gives the first-base umpire. */
u8 *MatchCrew_GetFirstUmpire(u8 *arg0) {
    return ((MatchCrew *)arg0)->obj478;
}

/* Gives the second-base umpire. */
u8 *MatchCrew_GetSecondUmpire(u8 *arg0) {
    return ((MatchCrew *)arg0)->obj55C;
}

/* Gives the third-base umpire. */
u8 *MatchCrew_GetThirdUmpire(u8 *arg0) {
    return ((MatchCrew *)arg0)->obj640;
}

/* Gives the player a team's first-base coach was copied from. */
u32 MatchCrew_GetFirstCoachSource(u8 *arg0, int arg1) {
    if (arg1 != 0) {
        return ((u32)((MatchCrew *)arg0)->unk72C);
    }
    return ((u32)((MatchCrew *)arg0)->unk724);
}

/* Gives the player a team's third-base coach was copied from. */
u32 MatchCrew_GetThirdCoachSource(u8 *arg0, int arg1) {
    if (arg1 != 0) {
        return ((u32)((MatchCrew *)arg0)->unk730);
    }
    return ((u32)((MatchCrew *)arg0)->unk728);
}

#pragma scheduling 750
#pragma legacy_struct_alignment on
/* Makes up a person: skin, hair, voice and face at random, number taken from a player. */
void *MatchCrew_RollPerson(void *arg0, u8 *dst, u8 *src)
{
    u8 *p = 0;
    u32 v;

    if (src != 0) {
        u8 *q = src + Random_GetBelow(9) * 6;
        p = (u8 *)((MatchTeam *)src)->players[q[8]].player;
    }
    memset(dst, 0, 0xE4);
    if (p != 0) {
        u32 a = ((Player *)p)->origin;
        if (a > 9) {
            a = 9;
        }
        dst[0x51] = a;
        dst[0x54] = ((Player *)p)->recordTeam;
        dst[0x60] = ((Player *)p)->unk60;
    }
    *(u16 *)(dst + 0x52) = 0;
    v = (u8)Random_GetBelow(0xC);
    if (v > 0xB) {
        v = 0xB;
    }
    dst[0x56] = v;
    dst[0x59] = 0;
    dst[0x5A] = 0;
    v = Random_GetBelow(8);
    if (v != 0) {
        v += 0xE;
    }
    if (v > 0x15) {
        v = 0x15;
    }
    dst[0xD6] = v;
    {
        u32 k = dst[0x56];
        T3109EC tbl = lbl_1_data_125320;
        if (k == 0 || k == 6) {
            v = tbl.a[Random_GetBelow(3)];
        } else {
            v = 8;
        }
    }
    if (v > 0xD) {
        v = 0xD;
    }
    dst[0xD7] = v;
    dst[0xD8] = 0;
    dst[0xD9] = 0;
    dst[0xDA] = 0;
    dst[0xDB] = 0;
    dst[0xDC] = 0;
    dst[0xDD] = 0;
    if (Random_GetBelow(2) != 0) {
        v = ((s32 (*)())Random_GetRange)(0xBD, 0xBE);
    } else {
        v = ((s32 (*)())Random_GetRange)(0xCF, 0xD0);
    }
    *(u32 *)(dst + 0xE0) = v;
    return p;
}
#pragma legacy_struct_alignment reset
#pragma scheduling reset

/* Gives one of the seven bench players shown for a team. */
u8 *MatchCrew_GetBenchPlayer(u8 *arg0, int arg1, int arg2) {
    if (arg2 >= 7) {
        arg2 = 6;
    }
    if (arg1 == 0) {
        return arg0 + arg2 * 0x14 + 0x734;
    }
    return arg0 + arg2 * 0x14 + 0x7C0;
}
#pragma legacy_struct_alignment on
typedef struct { u8 *p; s32 x4; s32 x8; s32 xC; s32 x10; } E310BC0;
typedef struct {
    u8 pad0[0x724];
    void *x724;
    void *x728;
    void *x72C;
    void *x730;
    E310BC0 e[2][7];
} S310BC0;
typedef struct { u8 a, b, c; } S3;
void *MatchCrew_RollPerson(void *arg0, u8 *dst, u8 *src);
static inline s32 kind310BC0(u8 *player) {
    union { u8 v[3]; u32 w; } tbl;
    *(S3 *)tbl.v = *(const S3 *)&lbl_1_data_125320;
    if (player[0x56] == 0 || player[0x56] == 6) {
        return tbl.v[Random_GetBelow(3)];
    }
    return 8;
}
static inline void Fill310BC0(E310BC0 *e, u8 *team) {
    s32 i;
    s32 v;
    for (i = 0; i < 7; i++) {
        e[i].p = (u8 *)((MatchTeam *)team)->players[((MatchTeam *)team)->rows[Random_GetBelow(9)].player].player;
        e[i].x4 = (u8)Random_GetBelow(0xc);
        v = Random_GetBelow(8);
        if (v != 0) {
            v += 0xe;
        }
        e[i].x8 = v;
        e[i].xC = kind310BC0(e[i].p);
        e[i].x10 = *(s32 *)(e[i].p + 0xe0);
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_loop_invariants off
/* Chooses the seven bench players of each team again. */
void MatchCrew_RefillBench(S310BC0 *self) {
    Fill310BC0(self->e[0], ((MatchState *)gMatch)->away);
    Fill310BC0(self->e[1], ((MatchState *)gMatch)->home);
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma legacy_struct_alignment reset

#pragma push
#pragma optimize_for_size on
/* Marks where the starters, bench, relievers and minor leaguers begin and end in a sorted lineup. */
void Lineup_MakeGroups(u8 *out, u8 *list, u8 *base, s32 n)
{
    u8 *slot;
    u8 *e;
    s32 start;
    u8 *s;
    s32 i;
    u8 *p;

    start = i = 0;
    for (e = list; i < n; e += 6, i++) {
        s = (u8 *)&((MatchPlayer *)base)[e[1]];
        p = *(u8 **)(s + 0xc);
        if (e[4] == 0 || p[0x51] == 0) {
            break;
        }
    }
    out[0] = start;
    out[0xd] = i;

    start = i;
    for (e = (u8 *)&((LineupRow *)list)[i]; i < n; e += 6, i++) {
        s = (u8 *)&((MatchPlayer *)base)[e[1]];
        p = *(u8 **)(s + 0xc);
        if (e[3] == 0 || p[0x62] == 1 || ((*(u32 *)(s + 0x24) >> 4) & 1) || p[0x51] == 0) {
            break;
        }
    }
    out[2] = start;
    out[0xe] = i - start;

    start = i;
    for (e = (u8 *)&((LineupRow *)list)[i]; i < n; e += 6, i++) {
        slot = (u8 *)&((MatchPlayer *)base)[e[1]];
        p = *(u8 **)(slot + 0xc);
        if (e[3] == 0 || p[0x62] != 1 || ((*(u32 *)(slot + 0x24) >> 4) & 1) || p[0x51] == 0) {
            break;
        }
    }
    out[0x10] = i - start;
    out[4] = start;

    for (e = (u8 *)&((LineupRow *)list)[i]; i < n; e += 6, i++) {
        s = (u8 *)&((MatchPlayer *)base)[e[1]];
        p = *(u8 **)(s + 0xc);
        if (e[3] == 0 || !((*(u32 *)(s + 0x24) >> 4) & 1) || p[0x51] == 0) {
            break;
        }
    }

    start = i;
    for (e = (u8 *)&((LineupRow *)list)[i]; i < n; e += 6, i++) {
        p = (u8 *)((MatchPlayer *)base)[e[1]].player;
        if (p[0x62] == 1 || p[0x51] == 0) {
            break;
        }
    }
    out[6] = start;
    out[0xf] = i - start;

    start = i;
    for (e = (u8 *)&((LineupRow *)list)[i]; i < n; e += 6, i++) {
        p = (u8 *)((MatchPlayer *)base)[e[1]].player;
        if (p[0x62] != 1 || p[0x51] == 0) {
            break;
        }
    }
    out[8] = start;
    out[0x11] = i - start;
    out[0x16] = i;

    if (out[0xd] != 0) {
        out[1] = out[0xd] + out[0] - 1;
    } else {
        out[1] = out[0];
    }
    if (out[0xe] != 0) {
        out[3] = out[0xe] + out[2] - 1;
    } else {
        out[3] = out[2];
    }
    if (out[0xf] != 0) {
        out[7] = out[0xf] + out[6] - 1;
    } else {
        out[7] = out[6];
    }
    if (out[0x10] != 0) {
        out[5] = out[0x10] + out[4] - 1;
    } else {
        out[5] = out[4];
    }
    if (out[0x11] != 0) {
        out[9] = out[0x11] + out[8] - 1;
    } else {
        out[9] = out[8];
    }
}
#pragma pop
#pragma function_align 4
typedef struct E3110A8 { u8 b0, idx, b2, b3, b4, b5; } E3110A8;
typedef struct T3110A8 { u8 pad0[0xC]; u8 *p; u8 pad10[0x14]; u32 w24; u8 pad28[4]; } T3110A8;
/* Finds the starters, bench, relievers and minor leaguers in a lineup that is not sorted. */
void Lineup_FindGroups(u8 *o, E3110A8 *ents, T3110A8 *tbl, s32 n) {
    s32 i;
    o[0] = 0;
    o[1] = 0;
    o[0xD] = 0;
    for (i = 0; i < n; i++) {
        u8 *p = tbl[ents[i].idx].p;
        if (ents[i].b4 != 0 && p[0x51] != 0) {
            if (o[0xD] == 0) {
                o[0] = i;
            }
            o[1] = i;
            o[0xD]++;
        }
    }
    o[2] = 0;
    o[3] = 0;
    o[0xE] = 0;
    o[4] = 0;
    o[5] = 0;
    o[0x10] = 0;
    for (i = 0; i < n; i++) {
        u8 *p;
        T3110A8 *t = &tbl[ents[i].idx];
        p = t->p;
        if (ents[i].b3 != 0 && ents[i].b4 == 0 && !((t->w24 >> 4) & 1) && p[0x51] != 0) {
            if (p[0x62] != 1) {
                if (o[0xE] == 0) {
                    o[2] = i;
                    o[3] = i;
                }
                o[3] = i;
                o[0xE]++;
            } else {
                if (o[0x10] == 0) {
                    o[4] = i;
                    o[5] = i;
                }
                o[5] = i;
                o[0x10]++;
            }
        }
    }
    if (o[0xE] == 0) {
        o[3] = o[2] = o[0] + o[0xD];
    }
    if (o[0x10] == 0) {
        o[5] = o[4] = o[2] + o[0xE];
    }
    o[6] = 0;
    o[7] = 0;
    o[0xF] = 0;
    o[8] = 0;
    o[9] = 0;
    o[0x11] = 0;
    for (i = 0; i < n; i++) {
        u8 *p = tbl[ents[i].idx].p;
        if (ents[i].b3 == 0 && p[0x51] != 0) {
            if (p[0x62] != 1) {
                if (o[0xF] == 0) {
                    o[6] = i;
                    o[7] = i;
                }
                o[7] = i;
                o[0xF]++;
            } else {
                if (o[0x11] == 0) {
                    o[8] = i;
                    o[9] = i;
                }
                o[9] = i;
                o[0x11]++;
            }
        }
    }
    if (o[0xF] == 0) {
        o[7] = o[6] = o[4] + o[0x10];
    }
    if (o[0x11] == 0) {
        o[9] = o[8] = o[6] + o[0xF];
    }
    o[0x16] = 0;
    for (i = 0; i < n; i++) {
        if (tbl[ents[i].idx].p[0x51] != 0) {
            o[0x16]++;
        }
    }
}
#pragma function_align reset

extern void Lineup_MakeGroups();
/* Gives the match the lineup and players of a team. */
void Lineup_SetTeam(s32 i, u8 *a_, u8 *b_, s32 c) {
    u32 a = (u32)a_;
    u32 b = (u32)b_;
    Lbl11FD0Ent *e = &lbl_1_bss_11FD0[i];
    e->unk0 = a;
    e->unk4 = b;
    e->p = (u8 *)((s8 *)&((GameState *)gGameState)->lineupGroups[i]);
    Lineup_MakeGroups(e->p, a, b, c);
}

extern void Lineup_FindGroups();
/* Gives the match a team's lineup that may not be sorted. */
void Lineup_SetUnsortedTeam(s32 i, u32 a, u32 b, s32 c) {
    Lbl11FD0Ent *e = &lbl_1_bss_11FD0[i];
    e->unk0 = a;
    e->unk4 = b;
    e->p = (u8 *)((s8 *)&((GameState *)gGameState)->lineupGroups[i]);
    Lineup_FindGroups(e->p, a, b, c);
}

/* Tells which player of the team is in a row of the lineup. */
s32 Lineup_GetPlayerIndex(u8 i, s16 j) {
    return ((u8 *)lbl_1_bss_11FD0[i].unk0 + j * 6)[1];
}

#pragma optimize_for_size on
/* Tells in which row of the lineup a player is. */
s32 Lineup_FindRowOfPlayer(u8 i, s16 v) {
    s32 n;
    u8 *e = (u8 *)lbl_1_bss_11FD0[i].unk0;
    s16 cnt = lbl_1_bss_11FD0[i].p[0x16];
    for (n = 0; n < cnt; n++, e += 6) {
        if (e[1] == v) {
            return n;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
/* Gives a row of a team's lineup. */
u8 *Lineup_GetRow(s32 i, s16 j) {
    return (u8 *)lbl_1_bss_11FD0[i].unk0 + j * 6;
}

/* Gives the player who is in a row of the lineup. */
u8 *Lineup_GetPlayerInRow(s32 i, s16 j) {
    return (u8 *)lbl_1_bss_11FD0[i].unk4 + ((u8 *)lbl_1_bss_11FD0[i].unk0 + j * 6)[1] * 0x2c;
}

/* Gives a player of the team by his place in the roster. */
u8 *Lineup_GetPlayer(u8 i, s16 j) {
    return (u8 *)lbl_1_bss_11FD0[i].unk4 + j * 0x2c;
}

#pragma function_align 4
/* Gives the row of the player who fields a position. */
u8 *Lineup_FindRowByPosition(s32 i, s32 v) {
    s16 n;
    u8 *e = (u8 *)lbl_1_bss_11FD0[i].unk0;
    s16 cnt = lbl_1_bss_11FD0[i].p[0x16];
    for (n = 0; n < cnt; n++, e += 6) {
        if (e[2] == v) {
            return e;
        }
    }
    return 0;
}

#pragma dont_inline off
static inline u8 *find3114FC(s32 i, s32 v) {
    s16 n; u8 *e = (u8 *)lbl_1_bss_11FD0[i].unk0; s16 cnt = lbl_1_bss_11FD0[i].p[0x16];
    for (n = 0; n < cnt; n++, e += 6) { if (e[2] == v) return e; }
    return 0;
}
/* Gives the player who fields a position. */
u8 *Lineup_FindPlayerByPosition(s32 i, s32 v) {
    u8 *e = find3114FC(i, v); return (u8 *)lbl_1_bss_11FD0[i].unk4 + e[1] * 0x2c;
}
#pragma dont_inline reset

/* Sets one entry of a team's lineup. */
void Lineup_SetEntry(u8 i, s16 j, const u8 *__restrict arg2) {
    u8 *__restrict d = (u8 *)lbl_1_bss_11FD0[i].unk0 + j * 6;
    d[0] = arg2[0];
    d[1] = arg2[1];
    d[2] = arg2[2];
    d[3] = arg2[3];
    d[4] = arg2[4];
    d[5] = arg2[5];
}

extern void Lineup_Sort();
typedef struct { u8 v; } Byte3116FC;
typedef struct { Byte3116FC b0, b1, b2, b3, b4, b5; } Six3116FC;
typedef struct { u8 b0, b1, b2, b3, b4, b5; } Six3115B4;
/* Swaps a byte of two rows of the table and sorts it again. */
void Lineup_SwapPlayers(s32 i, s16 a, s16 b, s32 flag) {
    Lbl11FD0Ent *e = &lbl_1_bss_11FD0[i];
    u8 t;
    Six3115B4 *p;
    Six3115B4 *base;
    Six3115B4 *q;
    base = (Six3115B4 *)e->unk0;
    p = &base[a];
    t = p->b1;
    q = &base[b];
    p->b1 = q->b1;
    q->b1 = t;
    if (flag != 0) {
        Lineup_Sort(e->unk0, e->unk4, e->p[0x16], 1);
        Lineup_MakeGroups(e->p, e->unk0, e->unk4, e->p[0x16]);
    } else {
        Lineup_FindGroups(e->p, e->unk0, e->unk4, e->p[0x16]);
    }
}

#pragma push
#pragma dont_inline off
typedef struct { u8 b0, b1, b2, b3, b4, b5; } Six311658;
/* Swaps a byte of two rows of the table and sorts it again. */
void Lineup_SwapRowPositions(u8 i, u8 a, u8 b, s32 flag) {
    Lbl11FD0Ent *e = &lbl_1_bss_11FD0[i];
    u8 t;
    Six311658 *p;
    Six311658 *base;
    Six311658 *q;
    base = (Six311658 *)e->unk0;
    p = &base[a];
    t = p->b2;
    q = &base[b];
    p->b2 = q->b2;
    q->b2 = t;
    if (flag != 0) {
        Lineup_Sort(e->unk0, e->unk4, e->p[0x16], 1);
        Lineup_MakeGroups(e->p, e->unk0, e->unk4, e->p[0x16]);
    } else {
        Lineup_FindGroups(e->p, e->unk0, e->unk4, e->p[0x16]);
    }
}

#pragma opt_unroll_loops off
/* Takes a fielder off the active roster and puts him last among those in the minors. */
void Lineup_SendDownFielder(u8 i, s16 j) {
    Lbl11FD0Ent *e = &lbl_1_bss_11FD0[i];
    s16 cnt = e->p[6] + e->p[0xF];
    Six3116FC *d = (Six3116FC *)e->unk0 + j;
    Six3116FC tmp;
    s16 n;
    tmp.b0 = d->b0;
    tmp.b1 = d->b1;
    tmp.b2 = d->b2;
    tmp.b3 = d->b3;
    tmp.b4 = d->b4;
    tmp.b5 = d->b5;
    for (n = j; n < cnt - 1; n++, d++) {
        d[0].b0 = d[1].b0;
        d[0].b1 = d[1].b1;
        d[0].b2 = d[1].b2;
        d[0].b3 = d[1].b3;
        d[0].b4 = d[1].b4;
        d[0].b5 = d[1].b5;
    }
    d->b0 = tmp.b0;
    d->b1 = tmp.b1;
    d->b2 = tmp.b2;
    d->b3 = tmp.b3;
    d->b4 = tmp.b4;
    d->b5 = tmp.b5;
    d->b3.v = 0;
    Lineup_MakeGroups(e->p, e->unk0, e->unk4, e->p[0x16]);
}
/* Moves a row up to the start of its group and marks it. */
void Lineup_CallUpFielder(u8 i, s16 j) {
    Lbl11FD0Ent *e = &lbl_1_bss_11FD0[i];
    s16 first = e->p[2] + e->p[0xE];
    Six3116FC *d = (Six3116FC *)e->unk0 + j;
    Six3116FC tmp;
    s16 n;
    tmp.b0 = d->b0;
    tmp.b1 = d->b1;
    tmp.b2 = d->b2;
    tmp.b3 = d->b3;
    tmp.b4 = d->b4;
    tmp.b5 = d->b5;
    for (n = j; n > first; n--, d--) {
        d[0].b0 = d[-1].b0;
        d[0].b1 = d[-1].b1;
        d[0].b2 = d[-1].b2;
        d[0].b3 = d[-1].b3;
        d[0].b4 = d[-1].b4;
        d[0].b5 = d[-1].b5;
    }
    d->b0 = tmp.b0;
    d->b1 = tmp.b1;
    d->b2 = tmp.b2;
    d->b3 = tmp.b3;
    d->b4 = tmp.b4;
    d->b5 = tmp.b5;
    d->b3.v = 1;
    Lineup_MakeGroups(e->p, e->unk0, e->unk4, e->p[0x16]);
}

#pragma opt_unroll_loops off
/* Takes a pitcher off the active roster and puts him last among those in the minors. */
void Lineup_SendDownPitcher(u8 i, s16 j) {
    Lbl11FD0Ent *e = &lbl_1_bss_11FD0[i];
    s16 cnt = e->p[8] + e->p[0x11];
    Six3116FC *d = (Six3116FC *)e->unk0 + j;
    Six3116FC tmp;
    s16 n;
    tmp.b0 = d->b0;
    tmp.b1 = d->b1;
    tmp.b2 = d->b2;
    tmp.b3 = d->b3;
    tmp.b4 = d->b4;
    tmp.b5 = d->b5;
    for (n = j; n < cnt - 1; n++, d++) {
        d[0].b0 = d[1].b0;
        d[0].b1 = d[1].b1;
        d[0].b2 = d[1].b2;
        d[0].b3 = d[1].b3;
        d[0].b4 = d[1].b4;
        d[0].b5 = d[1].b5;
    }
    d->b0 = tmp.b0;
    d->b1 = tmp.b1;
    d->b2 = tmp.b2;
    d->b3 = tmp.b3;
    d->b4 = tmp.b4;
    d->b5 = tmp.b5;
    d->b3.v = 0;
    Lineup_MakeGroups(e->p, e->unk0, e->unk4, e->p[0x16]);
}
#pragma opt_unroll_loops reset
/* Moves a row up to the start of its group and marks it. */
void Lineup_CallUpPitcher(u8 i, s16 j) {
    Lbl11FD0Ent *e = &lbl_1_bss_11FD0[i];
    s16 first = e->p[4] + e->p[0x10];
    Six3116FC *d = (Six3116FC *)e->unk0 + j;
    Six3116FC tmp;
    s16 n;
    tmp.b0 = d->b0;
    tmp.b1 = d->b1;
    tmp.b2 = d->b2;
    tmp.b3 = d->b3;
    tmp.b4 = d->b4;
    tmp.b5 = d->b5;
    for (n = j; n > first; n--, d--) {
        d[0].b0 = d[-1].b0;
        d[0].b1 = d[-1].b1;
        d[0].b2 = d[-1].b2;
        d[0].b3 = d[-1].b3;
        d[0].b4 = d[-1].b4;
        d[0].b5 = d[-1].b5;
    }
    d->b0 = tmp.b0;
    d->b1 = tmp.b1;
    d->b2 = tmp.b2;
    d->b3 = tmp.b3;
    d->b4 = tmp.b4;
    d->b5 = tmp.b5;
    d->b3.v = 1;
    Lineup_MakeGroups(e->p, e->unk0, e->unk4, e->p[0x16]);
}

/* Tells how many starters a team has. */
u8 Lineup_GetStarterCount(s32 i) { return lbl_1_bss_11FD0[i].p[0xD]; }

#pragma function_align reset
/* Tells the row where the starters begin. */
u8 Lineup_GetFirstStarter(s32 i) { return lbl_1_bss_11FD0[i].p[0]; }

/* Tells how many fielders are on the bench. */
u8 Lineup_GetBenchCount(s32 i) { return lbl_1_bss_11FD0[i].p[0xE]; }

/* Tells the row where the bench begins. */
u8 Lineup_GetFirstBench(s32 i) { return lbl_1_bss_11FD0[i].p[2]; }

/* Tells how many relievers a team has. */
u8 Lineup_GetRelieverCount(s32 i) { return lbl_1_bss_11FD0[i].p[0x10]; }

/* Tells the row where the relievers begin. */
u8 Lineup_GetFirstReliever(s32 i) { return lbl_1_bss_11FD0[i].p[4]; }

/* Tells how many fielders are in the minors. */
u8 Lineup_GetMinorFielderCount(s32 i) { return lbl_1_bss_11FD0[i].p[0xF]; }

/* Tells the row where the fielders in the minors begin. */
u8 Lineup_GetFirstMinorFielder(s32 i) { return lbl_1_bss_11FD0[i].p[6]; }

/* Tells how many pitchers are in the minors. */
u8 Lineup_GetMinorPitcherCount(s32 i) { return lbl_1_bss_11FD0[i].p[0x11]; }

/* Tells the row where the pitchers in the minors begin. */
u8 Lineup_GetFirstMinorPitcher(s32 i) { return lbl_1_bss_11FD0[i].p[8]; }

/* Tells how many players can come in: bench and relievers. */
u8 Lineup_GetSubstituteCount(s32 i) { return lbl_1_bss_11FD0[i].p[0x10] + lbl_1_bss_11FD0[i].p[0xE]; }

/* Tells the row where the players who can come in begin. */
u8 Lineup_GetFirstSubstitute(u8 i) { return lbl_1_bss_11FD0[i].p[2]; }

/* Tells how many players are on the active roster. */
u8 Lineup_GetActiveCount(s32 i) { return lbl_1_bss_11FD0[i].p[0xD] + lbl_1_bss_11FD0[i].p[0xE] + lbl_1_bss_11FD0[i].p[0x10]; }

#pragma use_lmw_stmw on

void *lbl_1_data_125324[3] = { 0, 0, (void *)MatchCrew_Destroy };
Lbl11FD0Ent lbl_1_bss_11FD0[2];
