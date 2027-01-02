/* Match, SideChange and SuccessMatch. Code from 0x323D7C to 0x327B3C of ovl_main. */
#include "common.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/match/decision.h"
#include "game/match/match_queries.h"
#include "game/match/match_setup.h"
#include "game/arrange/player_pick_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_goal.h"
#include "game/life/life_player.h"
#include "game/menu/ability_plate.h"
#include "game/quick_play/quick_play.h"
#include "game/roster/batting_record_panel.h"
#include "game/sound/commentary.h"
#include "game/sound/commentary_task.h"
#include "game/season/player_generator.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/stadium/ballpark.h"
#include "game/ui/glyph_text.h"
#include "game/match/announcer.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/quick_play/mini_match_state.h"

static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
extern f32 Fade_GetOpacity(void);
#pragma cplusplus on
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *ModelNode_Init(void *obj);
static inline void *NewModel315FE8(void) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init(p);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void* fn_1_32764C(void);
extern u32 fn_1_327640(u32*);
void *Stadium_Get(void);
s32 Fade_IsRunning(void);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern s32 lbl_1_bss_1E138[2];
extern void Match_ChangeSides(void);
extern void Match_NextPhaseStep(void);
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
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
u8 Screen_IsFadeOver(void);
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}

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

u8 SideChange_Update(void);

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

extern s32 Fade_StartCover(void);
extern void Fade_SetFrames();

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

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

extern u8 Match_ShouldHandOver(void);
extern s32 Match_CheckInningEnd();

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

extern u8 *gAtBat;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 *gMiniMatch;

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

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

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

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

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

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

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
typedef void (Base30C208::*BaseFn30C208)();
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma optimization_level reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma fp_contract on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 Rand_Range(s32);

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

static inline void SetResA31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].a = res;
}
static inline void SetResB31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].b = res;
}
#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_bss_12010;
extern u8 (*lbl_1_data_125A78[])(void);

/* One frame of the change of sides; tells when it is done. */
u8 SideChange_Update(void) {
    lbl_1_bss_12010 = 0;
    lbl_1_data_125A78[((MatchState *)gMatch)->step]();
    return lbl_1_bss_12010;
}

/* First step: the teams change sides. */
void SideChange_SwapTeams(void) {
    lbl_1_bss_1E138[0] = 1;
    Match_ChangeSides();
    Match_NextPhaseStep();
}

/* Waits until the picture has faded. */
void SideChange_WaitFade(void) {
    if (Screen_IsFadeOver()) {
        ((MatchState *)gMatch)->step = 4;
    }
}

/* Clears the change of players that was pending. */
void SideChange_ClearChange(void) {
    ((MatchState *)gMatch)->stepDone = 0;
    ((AtBatState *)gAtBat)->unk375D0 = 1;
    ((MatchState *)gMatch)->subKind = 0;
}

extern void Match_NextPhaseStep(void);
/* Waits for the answer about a change of players. */
void SideChange_WaitChange(void) {
    if (((MatchState *)gMatch)->stepDone != 0) {
        if (((MatchState *)gMatch)->subKind != 0) {
            ((MatchState *)gMatch)->step = 6;
            ((MatchState *)gMatch)->phaseTimer = 0x1E;
        } else {
            Match_NextPhaseStep();
        }
    }
}
#pragma function_align 4
#define H323EAC ((u8 *)gGameState)
#define Q323EAC (*(u8 **)(gMatch + 0x19EF4))
/* Without a designated hitter, looks whether the pitcher was replaced at bat and a new one has to come in. */
void SideChange_CheckPitcher(void) {
    s32 Player_GetMainPosition();
    if (((MatchState *)gMatch)->hasDesignatedHitter == 0) {
        s32 j;
        u32 m;
        s32 found = 0;
        s32 i;
        for (i = 0; i < 9; i++) {
            if (((MatchTeam *)((MatchState *)gMatch)->teams[1])->rows[i].position == 1) {
                m = ((MatchTeam *)Q323EAC)->rows[i].player;
                break;
            }
        }
        if ((u8)((s32 (*)(s32))Player_GetMainPosition)(((s32)((MatchTeam *)Q323EAC)->players[m].player)) != 1) {
            if (((GameState *)H323EAC)->lineupGroups[fn_1_18A72C()].unk5 - ((GameState *)H323EAC)->lineupGroups[fn_1_18A72C()].benchStart > 0) {
                for (j = ((GameState *)H323EAC)->lineupGroups[fn_1_18A72C()].benchStart; j <= ((GameState *)H323EAC)->lineupGroups[fn_1_18A72C()].unk5; j++) {
                    if ((u8)((s32 (*)(s32))Player_GetMainPosition)(((s32)((MatchTeam *)((MatchState *)gMatch)->teams[1])->players[((MatchTeam *)((MatchState *)gMatch)->teams[1])->rows[j].player].player)) == 1 &&
                        ((MatchTeam *)((MatchState *)gMatch)->teams[1])->rows[j].flags == 0) {
                        found = 1;
                        break;
                    }
                }
            }
            if (!found) {
                if (m != gAtBat[fn_1_18A72C() + 0x3759A]) {
                    found = 1;
                }
            }
        } else {
            if (gAtBat[fn_1_18A72C() + 0x37598] != 0xFF && m != gAtBat[fn_1_18A72C() + 0x37598]) {
                u8 *s = (u8 *)((MatchTeam *)((MatchState *)gMatch)->teams[1])->players[m].pitching;
                if (((PitchingLine *)s)->pitches == 0 && ((PitchingLine *)s)->outs == 0) {
                    ((MatchState *)gMatch)->phaseResult = 2;
                }
            }
        }
        if (found) {
            ((MatchState *)gMatch)->step = 6;
            ((MatchState *)gMatch)->phaseTimer = 30;
        } else {
            ((MatchState *)gMatch)->step = 5;
            ((MatchState *)gMatch)->phaseTimer = 30;
        }
    } else {
        ((MatchState *)gMatch)->step = 5;
        ((MatchState *)gMatch)->phaseTimer = 30;
    }
}
#pragma function_align reset

extern void SideChange_ChooseAtBatStart(void);
extern void Match_SetPhaseStep(s32);
/* Starts the new half inning. */
void SideChange_StartInning(void) {
    u8 *p;
    u8 *obj;
    (((MatchState *)gMatch)->phaseTimer)--;
    p = gMatch;
    if (((MatchState *)p)->phaseTimer == 0) {
        obj = (u8 *)gGameState;
        Ballpark_SetTimeOfDay(Stadium_Get(), (((GameState *)obj)->rules >> 19) & 3, ((GameState *)obj)->night, p);
        if (((MatchState *)gMatch)->phaseResult != 2) {
            ((MatchState *)gMatch)->phaseResult = 1;
        }
        ((AtBatState *)gAtBat)->unk375D0 = 1;
        SideChange_ChooseAtBatStart();
        Match_SetPhaseStep(7);
    }
}
#pragma dont_inline off
static inline void Init3241D4(void) {
    s32 i;
    ((MatchState *)gMatch)->unk1E = 0;
    ((MatchState *)gMatch)->unk1F = 0;
    for (i = 0; i < 5; i++) {
        ((MatchState *)gMatch)->lastResults[i] = 0xFF;
        ((MatchState *)gMatch)->lastRuns[i] = 0;
        ((MatchState *)gMatch)->lastPitchers[i] = 0xFF;
    }
}
/* Asks the user for the new pitcher. */
void SideChange_AskPitcher(void) {
    extern u8 lbl_1_bss_12010;
    (((MatchState *)gMatch)->phaseTimer)--;
    if (((MatchState *)gMatch)->phaseTimer == 0xA) {
        Announcer_CallSituation();
    }
    if (((MatchState *)gMatch)->phaseTimer == 0) {
        Init3241D4();
        ((MatchState *)gMatch)->phaseResult = 1;
        ((AtBatState *)gAtBat)->state = 0;
        ((AtBatState *)gAtBat)->unk375D0 = 1;
        ((MatchState *)gMatch)->phaseTimer = 1;
        ((MatchState *)gMatch)->phase = 0x10;
        lbl_1_bss_12010 = 1;
    }
}
void fn_1_3242FC(void) {}

#pragma dont_inline reset
#pragma dont_inline off
static inline void Init324300(void) {
    s32 i;
    ((MatchState *)gMatch)->unk1E = 0;
    ((MatchState *)gMatch)->unk1F = 0;
    for (i = 0; i < 5; i++) {
        ((MatchState *)gMatch)->lastResults[i] = 0xFF;
        ((MatchState *)gMatch)->lastRuns[i] = 0;
        ((MatchState *)gMatch)->lastPitchers[i] = 0xFF;
    }
}
/* Chooses how the first at-bat of the half inning begins: as usual or with a pitcher warming up. */
void SideChange_ChooseAtBatStart(void) {
    void Match_SetPhase(s32 arg0);
    extern u8 lbl_1_bss_12010;
    Init324300();
    switch (((MatchState *)gMatch)->phaseResult) {
    case 1:
        Match_SetPhase(3);
        ((AtBatState *)gAtBat)->state = 0;
        break;
    case 2:
        Match_SetPhase(3);
        ((AtBatState *)gAtBat)->state = 0x1A;
        break;
    case 3:
        Match_SetPhase(3);
        ((AtBatState *)gAtBat)->state = 0x25;
        break;
    }
    lbl_1_bss_12010 = 1;
}
#pragma dont_inline reset
   void Match_StartTiebreak(void);  
/* Changes sides: notes the runs, moves the inning on and gives each team its new role. */
void Match_ChangeSides(void) {
    void Match_ApplyPlaySettings(void);
    extern u8 **lbl_1_bss_12068;
    s32 i;
    Decision_UpdateReliefWin();
    ((MatchTeam *)((MatchState *)gMatch)->teams[0])->inningHits[((MatchState *)gMatch)->inning] = ((MatchState *)gMatch)->inningHits;
    ((MatchState *)gMatch)->inningHits = 0;
    ((MatchState *)gMatch)->unk8C = 0;
    Match_EndBatterTurn();
    ((MatchState *)gMatch)->bottom ^= 1;
    ((MatchState *)gMatch)->subKind = 0;
    if (((MatchState *)gMatch)->inningReached == 0) {
        *(((MatchState *)gMatch)->inning + *lbl_1_bss_12068 + 0x845) = 1;
    }
    if (((MatchState *)gMatch)->bottom == 0) {
        ((MatchState *)gMatch)->inning++;
    }
    ((MatchState *)gMatch)->inningReached = 0;
    Match_AssignSides();
    Match_ResetCount();
    Match_RefreshFielders();
    Bases_Clear();
    ((s32 (*)())Match_ApplyPlaySettings)();
    AtBat_SetView();
    if (((((GameState *)gGameState)->rules >> 13) & 7) == 4 && ((MatchState *)gMatch)->inning > ((MatchState *)gMatch)->innings) {
        Match_StartTiebreak();
    }
    ((AtBatState *)gAtBat)->phase = 0;
    for (i = 0; i < 5; i++) {
        ((MatchState *)gMatch)->lastResults[i] = 0x8D;
        ((MatchState *)gMatch)->lastRuns[i] = 0;
        ((MatchState *)gMatch)->lastPitchers[i] = 0xFF;
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_ResetSide(CommentaryTask_Get());
    }
    if (Announcer_Get() != 0) {
        Announcer_CallSideChange(Announcer_Get());
    }
}

/* Notes which team won and which lost. */
void Match_NoteWinner(void) {
    if (((MatchState *)gMatch)->teamData[0].runs == ((MatchState *)gMatch)->teamData[1].runs) {
        ((MatchState *)gMatch)->loser = 0;
        ((MatchState *)gMatch)->winner = 0;
    } else if (((MatchState *)gMatch)->teamData[0].runs > ((MatchState *)gMatch)->teamData[1].runs) {
        ((MatchState *)gMatch)->winner = (u8 *)&((MatchState *)gMatch)->teamData[0];
        ((MatchState *)gMatch)->loser = (u8 *)&((MatchState *)gMatch)->teamData[1];
    } else {
        ((MatchState *)gMatch)->winner = (u8 *)&((MatchState *)gMatch)->teamData[1];
        ((MatchState *)gMatch)->loser = (u8 *)&((MatchState *)gMatch)->teamData[0];
    }
}
#pragma push
#pragma opt_loop_invariants off
/* Adds up the errors of the forty players of each team. */
void Match_SumErrors(void) {
    u32 i;
    ((MatchState *)gMatch)->teamData[0].errors = 0;
    ((MatchState *)gMatch)->teamData[1].errors = 0;
    for (i = 0; i < 40; i++) {
        ((MatchState *)gMatch)->teamData[0].errors += ((MatchState *)gMatch)->battingLines[0][i].errors;
        ((MatchState *)gMatch)->teamData[1].errors += ((MatchState *)gMatch)->battingLines[1][i].errors;
    }
}
#pragma pop

extern void Match_NoteWinner(void);
extern void Match_SumErrors(void);
extern void Match_PlayEndCheer(void);
extern void Match_PickHeroes(void);
extern void Match_SetPhase(s32 arg0);
/* Closes the numbers of the match: runs, winner, winning pitcher and best players. */
void Match_Finish(void) {
    if (Match_IsSuccessMode() != 0) {
        Match_CloseResults();
        QuickPlay_CopyView();
        *(s32 *)&((AtBatState *)gAtBat)->viewRunner[1] = 0;
        *(s32 *)&((AtBatState *)gAtBat)->viewRunner[2] = 0;
        *(s32 *)&((AtBatState *)gAtBat)->viewRunner[3] = 0;
        ((AtBatState *)gAtBat)->viewOuts = 0;
        ((AtBatState *)gAtBat)->viewBalls = 0;
        ((AtBatState *)gAtBat)->viewStrikes = 0;
        ((MatchState *)gMatch)->unk36 = 60;
        Match_SetPhase(13);
        Match_PlayEndCheer();
    } else {
        ((MatchTeam *)((MatchState *)gMatch)->teams[0])->inningHits[((MatchState *)gMatch)->inning] = ((MatchState *)gMatch)->inningHits;
        ((MatchState *)gMatch)->inningHits = 0;
        Match_NoteWinner();
        Decision_Finish();
        Match_SumErrors();
        if (((MatchState *)gMatch)->endKind < 3) {
            Match_PickHeroes();
        }
        Match_PlayEndCheer();
        Match_SetPhase(6);
    }
}

extern void Match_Finish(void);
/* Notes in which way the match ended and closes it. */
void Match_FinishAs(u8 arg0) {
    ((MatchState *)gMatch)->endKind = arg0;
    Match_Finish();
}
/* Tells whether the inning goes on, ended, the match is over or quick play takes over. */
s32 Match_CheckInningEnd(void) {
    int Match_IsQuickPlayDue(void *arg0);
    extern void Match_CheckRunLimit(void);
    extern void Match_FinishAs(u8);
    extern void Match_SetPhase(s32);
    extern s32 Match_CheckInningHandOver(void);
    s32 a = ((MatchState *)gMatch)->teamData[0].runs;
    s32 b = ((MatchState *)gMatch)->teamData[1].runs;
    if (((MatchState *)gMatch)->inningOver == 0 && ((MatchState *)gMatch)->runLimit == 0) {
        Match_CheckRunLimit();
    }
    if (((MatchState *)gMatch)->walkOff != 0) {
        Match_FinishAs(1);
        return 2;
    }
    if (((MatchState *)gMatch)->runLimit == 2 && ((MatchState *)gMatch)->endKind == 2) {
        Match_FinishAs(2);
        return 2;
    }
    if (((MatchState *)gMatch)->runLimit != 0) {
        Match_FinishAs(0);
        return 2;
    }
    if (((MatchState *)gMatch)->outs != 3 || ((u8)((s32 (*)())Match_IsQuickPlayDue)() == 0 && ((MatchState *)gMatch)->inningOver != 0)) {
        return 0;
    }
    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->lastInning && ((MatchState *)gMatch)->bottom != 0) {
        Match_FinishAs(0);
        return 2;
    }
    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
        if (((MatchState *)gMatch)->bottom == 0) {
            s32 x;
            if (((MatchState *)gMatch)->firstTeamHome == 0) {
                x = a;
            } else {
                x = b;
                b = a;
            }
            if (x < b) {
                Match_FinishAs(2);
                return 2;
            }
        } else {
            if (a != b) {
                Match_FinishAs(0);
                return 2;
            }
        }
    }
    Match_SetPhase(5);
    if ((u8)Match_CheckInningHandOver() != 0) {
        return 3;
    }
    return 1;
}

/* Plays the crowd at the end: one sound if the home team won, another if not. */
void Match_PlayEndCheer(void) {
    extern s32 Match_IsSuccessMode(void);
    extern u8 SuccessMatch_IsPlayedWhole(void);
    extern s32 Match_CountsForStats(void);
    extern s32 Season_IsAllStarDay(void *);
    extern s8 *gGameState;
    extern u8 *gMatch;
    u8 mode;

    if (Match_IsSuccessMode() != 0) {
        if (!SuccessMatch_IsPlayedWhole()) {
            return;
        }
    }
    if (Match_CountsForStats() == 0) {
        return;
    }
    mode = ((GameState *)gGameState)->mode;
    if (mode == 1 || mode == 0xB) {
        if (Season_IsWorldSeriesTime(Season_GetCalendar()) != 0 || Season_IsAllStarDay(Season_GetCalendar()) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x20C6);
            return;
        }
    }
    if (((MatchTeam *)((MatchState *)gMatch)->away)->runs > ((MatchTeam *)((MatchState *)gMatch)->home)->runs) {
        Sound_PlayEffect(Engine_GetSound(), 0x20C7);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x20C6);
    }
}
typedef struct E324BC8 { s32 p; u8 v; u8 f; u8 pad[2]; } E324BC8;
typedef struct { u8 pad[0x37CCC]; E324BC8 e[4]; } G324BC8;
#define B gAtBat
s32 Lineup_GetPreviousSpot(s32);  
/* Extra innings with the tiebreak rule: the bases start loaded and with one out. */
void Match_StartTiebreak(void) {
    s32 a;
    s32 n;
    u32 i; u8 v; u32 k;
    u8 *g;
    ((MatchState *)gMatch)->outs = 1;
    a = Lineup_GetPreviousSpot(((MatchTeam *)((MatchState *)gMatch)->teams[0])->current);
    ((MatchState *)gMatch)->runner[1].player = ((MatchTeam *)((MatchState *)gMatch)->teams[0])->rows[a].player;
    a = Lineup_GetPreviousSpot(a);
    ((MatchState *)gMatch)->runner[2].player = ((MatchTeam *)((MatchState *)gMatch)->teams[0])->rows[a].player;
    a = Lineup_GetPreviousSpot(a);
    ((MatchState *)gMatch)->runner[3].player = ((MatchTeam *)((MatchState *)gMatch)->teams[0])->rows[a].player;
    n = 0;
    g = gMatch;
#define G gMatch
    for (i = 0; i < 10; i++) {
        if ((*(u8 **)(G + 0x19EF4))[i * 6 + 9] == 1) {
            n = i;
            break;
        }
    }
    v = (*(u8 **)(G + 0x19EF4) + n * 6)[8];
    for (k = 1; k < 4; k++) {
        ((AtBatState *)B)->charge[k].pitcher = v;
        SuccessMatch_MarkOwnCharge((u8 *)((E324BC8 *)&((AtBatState *)B)->charge[k]), 1);
        ((G324BC8 *)B)->e[k].p = (s32)((MatchState *)gMatch)->pitchingLines[1];
        ((AtBatState *)B)->charge[k].unearned = 1;
    }
    Bases_RefreshRunners();
}

/* Tells the spot of the batting order before a given one. */
s32 Lineup_GetPreviousSpot(s32 arg0) {
    return (arg0 + 8) % 9;
}

/* Covers the picture with black little by little. */
void Screen_StartFadeOut(u32 arg0) {
    f32 Fade_GetOpacity(void);
    void __cvt_fp2unsigned(f32);
    void Fade_SetFrames();
    void Fade_SetColor(int, int, int);
    s32 Fade_StartTo(f32);
    s32 Fade_StartCover(void);
    if (Fade_GetOpacity() < 1.0f) {
        __cvt_fp2unsigned((f32) arg0 * (1.0f - Fade_GetOpacity()));
        Fade_SetFrames();
        Fade_SetColor(0, 0, 0);
        Fade_StartTo(1.0f);
        Fade_StartCover();
    }
}

/* Uncovers the picture in a given number of frames. */
void Screen_StartFadeIn(s32 arg0) {
    s32 Fade_UncoverFrom(s32, s32, s32, s32);
    Fade_UncoverFrom(arg0, 0, 0, 0);
}

/* Tells whether the picture has stopped fading. */
u8 Screen_IsFadeOver(void) {
    s32 Fade_IsRunning(void);
    return !Fade_IsRunning();
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#define G gMatch
typedef struct { u8 pad0[7]; u8 x7; u8 x8; u8 x9; u8 xA; u8 xB; u8 padC[0x5A - 0xC]; } E324EC0;
static inline void Set324EC0(u8 idx, u8 kind, u8 extra)
{
    G[0x1A075] = idx;
    G[0x1A074] = kind;
    G[0x1A076] = G[0x65];
    G[0x1A077] = G[0x66];
    G[0x1A078] = G[0x67];
    G[0x1A079] = G[0x68];
    G[0x1A07A] = extra;
    *(s16 *)(G + 0x1A07C) = *(s16 *)(G + 0x6A);
}
static inline s32 None324EC0(void)
{
    if (G[0x64] == 0xFF) return 1;
    Set324EC0(G[0x64], 0, 0);
    return 0;
}
static inline u8 Level324EC0(u8 lv)
{
    if (G[0x67] != lv) return 0;
    return !None324EC0();
}
static inline s32 First324EC0(E324EC0 *t)
{
    u16 i;
    for (i = 0; i < 40; i++) {
        if ((u16)(t[i].x7 - t[i].x8 - t[i].x9 - t[i].xA) && t[i].x8 && t[i].x9 && t[i].xA) {
            G[0x1A074] = 2;
            G[0x1A075] = i;
            return 1;
        }
    }
    return 0;
}
static inline s32 Best324EC0(E324EC0 *t)
{
    u16 i;
    u16 idx;
    u16 max;
    for (i = 0, max = 0; i < 40; i++) {
        if (max < t[i].xB) {
            idx = i;
            max = t[i].xB;
        }
    }
    if (max < 3) return 0;
    Set324EC0(idx, 1, max);
    return 1;
}
/* Picks the batter of the match: the decisive hit, a cycle or the most runs batted in. */
void Match_PickBattingHero(void)
{
    E324EC0 *t = (E324EC0 *)(*(u8 **)(G + 0x78) == G + 0x6D8 ? G + 0xC1B0 : G + 0xCFC0);
    if (Level324EC0(3)) return;
    if (First324EC0(t)) return;
    if (Level324EC0(2)) return;
    if (Level324EC0(1)) return;
    if (Level324EC0(0)) return;
    if (Best324EC0(t)) return;
}
#undef G
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma scheduling 750
typedef struct { u8 pad0[0x52]; u8 first; u8 pad53; u8 second; u8 pad55[0x78 - 0x55]; u8 *p78; u8 *p7C; } St3253BC;
#define S3253BC ((St3253BC *)gMatch)
/* Picks the closer as the pitcher of the match when he saved a close win. */
s32 Match_PickSave(u8 (*records)[0x30]) {
    s16 difference;
    if (((MatchState *)S3253BC)->winningPitcher >= 40) {
        return 0;
    }
    if (((MatchState *)S3253BC)->savingPitcher >= 40) {
        return 0;
    }
    difference = ((MatchTeam *)((MatchState *)S3253BC)->winner)->runs - ((MatchTeam *)((MatchState *)S3253BC)->loser)->runs;
    if (difference > 3) {
        return 0;
    }
    if (records[((MatchState *)S3253BC)->winningPitcher][0xB] > 1) {
        return 0;
    }
    if (records[((MatchState *)S3253BC)->savingPitcher][0xB] != 0) {
        return 0;
    }
    if (records[((MatchState *)S3253BC)->savingPitcher][8] < 3) {
        return 0;
    }
    ((MatchState *)gMatch)->battingHero.kind = 5;
    ((MatchState *)gMatch)->battingHero.player = ((MatchState *)S3253BC)->savingPitcher;
    ((MatchState *)gMatch)->battingHero.total = difference;
    return 1;
}
#pragma scheduling reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(100000)
typedef struct Rec325490 {
    u8 x0;
    u8 pad1 : 6; u8 flag : 1; u8 pad1b : 1;
    u8 pad2[6]; u8 x8; u8 pad9[2]; u8 xb; u8 xc; u8 padd[4]; u8 x11; u8 x12; u8 pad13[0x1D];
} Rec325490;
typedef struct Obj325490 { u8 pad[0x886]; u8 x886; } Obj325490;
typedef struct G325490 {
    u8 x0; u8 x1; u8 pad2[0x50]; u8 idx; u8 pad53[7]; u8 x5a; u8 pad5b[0x1D]; u8 *x78; Obj325490 *x7c;
    u8 pad80[0x6d8 - 0x80]; u8 x6d8[4];
    u8 pad6dc[0xDDD0 - 0x6dc]; Rec325490 recs[2][40];
    u8 padE[0x1A084 - 0xDDD0 - 0x30 * 80]; u8 code; u8 who; u8 xa086; u8 xa087; u8 xa088; u8 xa089; u8 xa08a;
} G325490;
#define G325 (*(G325490 **)&gMatch)
static inline void end325490(void) {
    ((MatchState *)G325)->battingHero.kind = 6;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    if (((MatchState *)G325)->winningPitcher >= 0x28) {
        ((MatchState *)G325)->winningPitcher = 0;
        ((MatchState *)G325)->battingHero.player = 0;
    }
}

static inline BOOL isA325490(Rec325490 *recs, s32 i) { BOOL a = FALSE; if (recs[i].flag && recs[i].xb == 0) a = TRUE; return a; }
static inline BOOL isB325490(Rec325490 *recs, s32 i) { BOOL b = FALSE; if (isA325490(recs, i) && recs[i].xc == 0) b = TRUE; return b; }
static inline BOOL t1_325490(Rec325490 *recs, G325490 *g) {
    if (!isB325490(recs, ((MatchState *)G325)->winningPitcher)) return FALSE;
    if (((MatchTeam *)((MatchState *)g)->loser)->reachedBase != 0) return FALSE;
    if (((MatchState *)g)->innings < 6) return FALSE;
    if (((MatchState *)g)->runLimit != 0) return FALSE;
    ((MatchState *)G325)->battingHero.kind = 0;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    return TRUE;
}
static inline BOOL t2_325490(Rec325490 *recs) {
    if (!isB325490(recs, ((MatchState *)G325)->winningPitcher)) return FALSE;
    if (((MatchState *)G325)->innings < 6) return FALSE;
    if (((MatchState *)G325)->runLimit != 0) return FALSE;
    ((MatchState *)G325)->battingHero.kind = 1;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    return TRUE;
}
static inline BOOL t3_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[((MatchState *)G325)->winningPitcher];
    if (!r->flag || r->xb != 0 || r->x11 != 0 || r->x12 != 0) return FALSE;
    if (((MatchState *)G325)->innings < 6) return FALSE;
    if (((MatchState *)G325)->runLimit != 0) return FALSE;
    ((MatchState *)G325)->battingHero.kind = 3;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    ((MatchState *)G325)->battingHero.lead = 0;
    return TRUE;
}
static inline BOOL t4_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[((MatchState *)G325)->winningPitcher];
    if (!r->flag || r->xb != 0) return FALSE;
    if (((MatchState *)G325)->innings < 6) return FALSE;
    if (((MatchState *)G325)->runLimit != 0) return FALSE;
    ((MatchState *)G325)->battingHero.kind = 2;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    ((MatchState *)G325)->battingHero.lead = 0;
    ((MatchState *)G325)->battingHero.hitKind = recs[((MatchState *)G325)->winningPitcher].xc;
    return TRUE;
}
static inline BOOL t5_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[((MatchState *)G325)->winningPitcher];
    if (!r->flag || r->x11 != 0 || r->x12 != 0) return FALSE;
    if (((MatchState *)G325)->innings < 6) return FALSE;
    if (((MatchState *)G325)->runLimit != 0) return FALSE;
    ((MatchState *)G325)->battingHero.kind = 3;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    ((MatchState *)G325)->battingHero.lead = 1;
    return TRUE;
}
static inline BOOL t6_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[((MatchState *)G325)->winningPitcher];
    if (!r->flag) return FALSE;
    if (((MatchState *)G325)->innings < 6) return FALSE;
    if (((MatchState *)G325)->runLimit != 0) return FALSE;
    ((MatchState *)G325)->battingHero.kind = 2;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    ((MatchState *)G325)->battingHero.lead = 1;
    ((MatchState *)G325)->battingHero.hitKind = recs[((MatchState *)G325)->winningPitcher].xc;
    return TRUE;
}
static inline BOOL t7_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[((MatchState *)G325)->winningPitcher];
    if (r->xb > 3) return FALSE;
    if (r->x8 < 0x12) return FALSE;
    ((MatchState *)G325)->battingHero.kind = 4;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    ((MatchState *)G325)->battingHero.total = recs[((MatchState *)G325)->winningPitcher].xb;
    return TRUE;
}
/* Picks the pitcher of the match and why: no hits, no runs, few runs, a save or just the win. */
void Match_PickPitchingHero(void) {
    Rec325490 *recs = (u8 *)((MatchState *)G325)->winner == G325->x6d8 ? (Rec325490 *)((MatchState *)G325)->allPitchingLines : (Rec325490 *)&((MatchState *)G325)->allPitchingLines[1][0];
    if (((MatchState *)G325)->winningPitcher >= 0x28) {
        end325490();
        return;
    }
    if (t1_325490(recs, G325)) return;
    if (t2_325490(recs)) return;
    if (t3_325490(recs)) return;
    if (t4_325490(recs)) return;
    if (t5_325490(recs)) return;
    if (t6_325490(recs)) return;
    if (((s32 (*)(Rec325490 *))Match_PickSave)(recs) & 0xFF) return;
    if (t7_325490(recs)) return;
    if (((MatchState *)G325)->winningPitcher >= 0x28) {
        end325490();
        return;
    }
    ((MatchState *)G325)->battingHero.kind = 6;
    ((MatchState *)G325)->battingHero.player = ((MatchState *)G325)->winningPitcher;
    ((MatchState *)G325)->battingHero.total = recs[((MatchState *)G325)->winningPitcher].xb;
    ((MatchState *)G325)->battingHero.inning = recs[((MatchState *)G325)->winningPitcher].x8;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma inline_max_size(256)

/* On the All-Star day keeps only one best player and notes him as the MVP. */
void Match_PickAllStarMvp(void) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 Season_IsAllStarDay(void *);
    u8 *team;
    if ((Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) && Season_IsAllStarDay(Season_GetCalendar()) != 0) {
        if (((MatchState *)gMatch)->pitchingHero.kind != 0xFF && ((MatchState *)gMatch)->pitchingHero.player != 0xFF) {
            team = ((MatchState *)gMatch)->pitchingHero.team;
            if (team == 0) {
                return;
            }
            if (((MatchState *)gMatch)->pitchingHero.player >= 40) {
                return;
            }
            if (((MatchTeam *)team)->players[((MatchState *)gMatch)->pitchingHero.player].player != 0) {
                ((MatchState *)gMatch)->battingHero.kind = 0xFF;
                ((MatchState *)gMatch)->battingHero.player = 0xFF;
            }
            return;
        }
        if (((MatchState *)gMatch)->battingHero.kind != 0xFF && ((MatchState *)gMatch)->battingHero.player != 0xFF) {
            team = ((MatchState *)gMatch)->battingHero.team;
            if (team == 0) {
                return;
            }
            if (((MatchState *)gMatch)->battingHero.player >= 40) {
                return;
            }
            if (((MatchTeam *)team)->players[((MatchState *)gMatch)->battingHero.player].player == 0) {
                return;
            }
            ((MatchState *)gMatch)->pitchingHero.kind = 0xFF;
            ((MatchState *)gMatch)->pitchingHero.player = 0xFF;
        }
        if ((Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) && Season_IsAllStarDay(Season_GetCalendar()) != 0) {
            if (((MatchState *)gMatch)->pitchingHero.player != 0xFF) {
                AllStar_SetMvp((void *)(((MatchTeam *)((MatchState *)gMatch)->pitchingHero.team)->players[((MatchState *)gMatch)->pitchingHero.player].id));
            } else if (((MatchState *)gMatch)->battingHero.player != 0xFF) {
                AllStar_SetMvp((void *)(((MatchTeam *)((MatchState *)gMatch)->battingHero.team)->players[((MatchState *)gMatch)->battingHero.player].id));
            }
        }
    }
}
void Match_PickBattingHero(void); void Match_PickPitchingHero(void); void Match_PickAllStarMvp(void);
/* Picks the best batter and pitcher of the winning team and gives them merit. */
void Match_PickHeroes(void) {
    s32 Season_IsAllStarDay(void *);
    if (((MatchState *)gMatch)->winner != 0) {
        ((s32 (*)())Memory_ClearBytes)((u8 *)&((MatchState *)gMatch)->pitchingHero, 0x10);
        ((s32 (*)())Memory_ClearBytes)((u8 *)&((MatchState *)gMatch)->battingHero, 0x10);
        ((MatchState *)gMatch)->battingHero.kind = 0xFF;
        ((MatchState *)gMatch)->pitchingHero.kind = 0xFF;
        *(s32 *)&((MatchState *)gMatch)->pitchingHero.team = *(s32 *)&((MatchState *)gMatch)->battingHero.team = (s32)((MatchState *)gMatch)->winner;
        Match_PickBattingHero();
        Match_PickPitchingHero();
        Match_PickAllStarMvp();
        if (((MatchState *)gMatch)->pitchingHero.kind == 0xFF && ((MatchState *)gMatch)->battingHero.kind == 0xFF) {
            ((MatchState *)gMatch)->battingHero.kind = 6;
            ((MatchState *)gMatch)->battingHero.player = ((MatchState *)gMatch)->winningPitcher;
            if (((MatchState *)gMatch)->winningPitcher >= 0x28) {
                ((MatchState *)gMatch)->winningPitcher = 0;
                ((MatchState *)gMatch)->battingHero.player = 0;
            }
        }
        if (((MatchState *)gMatch)->pitchingHero.kind != 0xFF && ((MatchState *)gMatch)->pitchingHero.player != 0xFF) {
            u8 *q = (u8 *)((MatchTeam *)((MatchState *)gMatch)->winner)->players[((MatchState *)gMatch)->pitchingHero.player].batting;
            s32 v = ((BattingLine *)q)->merit + 3;
            ((BattingLine *)q)->merit = v < 0 ? 0 : v > 0xFF ? 0xFF : v;
        }
        if (((MatchState *)gMatch)->battingHero.kind != 0xFF && ((MatchState *)gMatch)->battingHero.player != 0xFF) {
            u8 *q = (u8 *)((MatchTeam *)((MatchState *)gMatch)->winner)->players[((MatchState *)gMatch)->battingHero.player].batting;
            s32 v = ((BattingLine *)q)->merit + 3;
            ((BattingLine *)q)->merit = v < 0 ? 0 : v > 0xFF ? 0xFF : v;
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (((s32 (*)())Season_IsAllStarDay)(((s32 (*)())Season_GetCalendar)()) != 0) {
                if (((MatchState *)gMatch)->pitchingHero.player != 0xFF) {
                    ((s32 (*)())AllStar_SetMvp)(((MatchTeam *)((MatchState *)gMatch)->pitchingHero.team)->players[((MatchState *)gMatch)->pitchingHero.player].id);
                } else if (((MatchState *)gMatch)->battingHero.player != 0xFF) {
                    ((s32 (*)())AllStar_SetMvp)(((MatchTeam *)((MatchState *)gMatch)->battingHero.team)->players[((MatchState *)gMatch)->battingHero.player].id);
                }
            }
        }
    }
}

/* Goes to a given step of the phase the match is in. */
void Match_SetPhaseStep(s32 arg0) {
    ((MatchState *)gMatch)->step = arg0;
    ((MatchState *)gMatch)->stepDone = 0;
}

/* Goes to the next step of the phase the match is in. */
void Match_NextPhaseStep(void) {
    ((MatchState *)gMatch)->step++;
    ((MatchState *)gMatch)->stepDone = 0;
}

/* Changes the phase of the match and starts it from its first step. */
void Match_SetPhase(s32 arg0) {
    ((MatchState *)gMatch)->phase = arg0;
    ((MatchState *)gMatch)->phaseResult = 0;
    ((MatchState *)gMatch)->step = 0;
    ((MatchState *)gMatch)->stepDone = 0;
}
#define G gMatch
#define CFG ((u8 *)gGameState)
/* Copies the settings of each side for the half inning: help, who is moved by the machine and at which level. */
void Match_ApplyPlaySettings(void)
{
    u8 *t1;
    u8 *t2;
    s32 p;
    s32 q;
    if (*(u8 **)(G + 0x19EF0) == G + 0x6D8) {
        t1 = (u8 *)&((GameState *)CFG)->options[0];
        t2 = (u8 *)&((GameState *)CFG)->options[1];
    } else {
        t1 = (u8 *)&((GameState *)CFG)->options[1];
        t2 = (u8 *)&((GameState *)CFG)->options[0];
    }
    G[0x6C0] = ((MatchOptions *)t1)->unk0;
    G[0x6C1] = ((MatchOptions *)t2)->unk0;
    G[0x6C2] = ((MatchOptions *)t1)->unk1;
    G[0x6C3] = ((MatchOptions *)t2)->unk1;
    switch (((GameState *)CFG)->players) {
    case 0:
        if (G[3] == 0) {
            p = 0;
            q = 1;
        } else {
            p = 1;
            q = 0;
        }
        if (G[2]) Math_SwapInts(&p, &q);
        break;
    case 1:
        p = 0;
        q = 0;
        break;
    case 2:
        p = 1;
        q = 1;
        break;
    }
    if (Practice_IsFielding()) {
        G[0x6C4] = 0;
        G[0x6C5] = 0;
        G[0x6C1] = ((GameState *)CFG)->options[0].unk0;
    } else {
        G[0x6C4] = p;
        G[0x6C5] = q;
    }
    G[0x6C6] = ((MatchOptions *)t2)->hidesLandingMark ^ 1;
    G[0x6CB] = ((MatchOptions *)t1)->swingHelp;
    G[0x6CC] = ((MatchOptions *)t1)->swingHelpLevel;
    if ((s8)((MatchOptions *)t1)->cpuRuns <= 0) {
        if (G[0x6C4]) G[0x6CD] = 1;
        else G[0x6CD] = 0;
        G[0x6D2] = 1;
    } else if ((s8)((MatchOptions *)t1)->cpuRuns == 1) {
        G[0x6CD] = 2;
        G[0x6D2] = ((MatchOptions *)t1)->runLevel;
    } else {
        G[0x6CD] = 1;
        G[0x6D2] = ((MatchOptions *)t1)->runLevel;
    }
    if ((s8)((MatchOptions *)t2)->cpuFields <= 0) {
        if (G[0x6C5]) G[0x6CE] = 1;
        else G[0x6CE] = 0;
        G[0x6D1] = 1;
    } else if ((s8)((MatchOptions *)t2)->cpuFields == 1) {
        G[0x6CE] = 2;
        G[0x6D1] = ((MatchOptions *)t2)->fieldLevel;
    } else {
        G[0x6CE] = 1;
        G[0x6D1] = ((MatchOptions *)t2)->fieldLevel;
    }
    {
        u8 old = G[0x6C7];
        if ((s8)((MatchOptions *)t1)->cpuBats <= 0) {
            if (G[0x6C4]) G[0x6C7] = 1;
            else G[0x6C7] = 0;
            G[0x6D0] = 1;
        } else {
            G[0x6C7] = 1;
            G[0x6D0] = ((MatchOptions *)t1)->batLevel;
        }
        if (Practice_IsFielding()) G[0x6C7] = old;
    }
    if ((s8)((MatchOptions *)t2)->cpuPitches <= 0) {
        if (G[0x6C5]) G[0x6C8] = 1;
        else G[0x6C8] = 0;
        G[0x6CF] = 1;
    } else {
        G[0x6C8] = 1;
        G[0x6CF] = ((MatchOptions *)t2)->pitchLevel;
    }
    if ((s8)((MatchOptions *)t1)->cpuSubs <= 0) {
        G[0x6C9] = 0;
        G[0x6D3] = 1;
    } else {
        G[0x6C9] = 1;
        if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) G[0x6D3] = 4;
        else G[0x6D3] = ((GameState *)CFG)->rules >> 29;
    }
    if ((s8)((MatchOptions *)t2)->cpuSubs <= 0) {
        G[0x6CA] = 0;
        G[0x6D4] = 1;
    } else {
        G[0x6CA] = 1;
        if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) G[0x6D4] = 4;
        else G[0x6D4] = ((GameState *)CFG)->rules >> 29;
    }
    if (G[0x3D2]) {
        G[0x6CF] = 3;
        G[0x6D0] = 3;
        G[0x6D1] = 3;
        G[0x6D2] = 3;
        G[0x6D3] = 3;
        G[0x6D4] = 3;
    }
}
#undef G
#undef CFG

/* In a Success quick play turns home runs into doubles or triples when they would come too easily. */
void SuccessMatch_LimitHomeRuns(void) {
    u16 v = ((AtBatState *)gAtBat)->play;
    if ((u16)(v + 0x10000 - 0x1B) <= 3) {
        if (((MatchState *)gMatch)->fielder[0].player == ((MatchState *)gMatch)->ownPlayer
            || Match_GetBattingDeficit() < -1 || Bases_CountOccupied() <= 1) {
            if (Rand_Range(1) != 0) {
                ((AtBatState *)gAtBat)->play = Rand_Range(2) + 15;
            } else {
                ((AtBatState *)gAtBat)->play = Rand_Range(2) + 24;
            }
        }
    }
}

/* Tells whether your Success player is at bat. */
int SuccessMatch_IsOwnPlayerBatting(void) {
    extern s32 Match_IsSuccessMode(void);
    int b;
    int a;
    b = 0;
    a = 0;
    if (Match_IsSuccessMode() != 0 && ((MatchState *)gMatch)->teams[0] == (u8 *)&((MatchState *)gMatch)->teamData[0]) {
        a = 1;
    }
    if (a != 0 && ((MatchState *)gMatch)->batter.player == ((MatchState *)gMatch)->ownPlayer) {
        b = 1;
    }
    return b;
}
#pragma opt_loop_invariants off
typedef struct { u8 b[0x20]; } Bat3264EC;
typedef union { u8 b[0x20]; struct { u8 p[2]; u8 h : 1; u8 l : 1; u8 r : 6; } s; } Fld3264EC;
typedef struct { void *x0; s32 x4; Bat3264EC *bat; Fld3264EC *fld; u8 pad[0x1c]; } Ent3264EC;
typedef struct { u8 pad[0x7dc]; Ent3264EC e[40]; u8 pad2[0x1a0c8 - 0x7dc - 40 * 0x2c]; u16 cur; } G3264EC;
typedef struct { u8 pad[0xec]; u16 ec, ee, f0, f2, f4, f6, f8, fa; } Tot3264EC;
typedef struct { u8 pad[0x375c8]; s16 val; } H3264EC;
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E7C0[];
extern u8 lbl_1_bss_E820[];
void Stats_CopyPitching();
void Stats_CopyBatting();
s32 Player_GetMainPosition();
void *SuccessMates_FindPlayer(u16);
#define G ((G3264EC *)gMatch)
#define H ((H3264EC *)gAtBat)

#pragma dont_inline off
#pragma inline_depth(8)
static inline void add3264EC(Tot3264EC *t, Bat3264EC *b, Fld3264EC *f) {
    t->f4 += f->b[8];
    t->f6 += f->b[0xa];
    t->f8 += f->b[0x10];
    t->fa += f->b[0xc];
    t->ec = t->ec + (b->b[6] - b->b[0xd] - b->b[0xe] - b->b[0xf] - b->b[0x10]);
    t->ee += b->b[7];
    t->f2 += b->b[0xa];
    t->f0 += b->b[0xb];
}

static inline void addB3264EC(Tot3264EC *t, Bat3264EC *b, Fld3264EC *f) {
    t->f4 += f->b[8];
    t->f6 += f->b[0xa];
    t->ec = t->ec + (b->b[6] - b->b[0xd] - b->b[0xe] - b->b[0xf] - b->b[0x10]);
    t->ee += b->b[7];
    t->f2 += b->b[0xa];
    t->f0 += b->b[0xb];
}

/* points of a batter in the game */
static inline s32 score3264EC(Bat3264EC *b) {
    s32 hits = b->b[8];
    s32 extra = b->b[9] * 2 + b->b[7] * 4;
    u32 walks = (b->b[0x16] + b->b[0xa]) * 3 - b->b[0x11] * 2;
    return walks + hits + extra + b->b[0xb] * 2;
}

/* points of a pitcher: ten more for one of the two marks */
static inline s16 pitch3264EC(Fld3264EC *f) {
    int outs = f->b[0x10] * 3;
    int rest = f->b[8] - f->b[0xa] * 5 - f->b[0xc] - f->b[0xf] * 4 - f->b[0x11] - f->b[0x12];
    return (f->s.h || f->s.l) * 10 + (outs + rest);
}
/* After a Success match works out how well your player did and adds his numbers and his mates' to their totals. */
void SuccessMatch_KeepOwnStats(void) {
    Bat3264EC *bb;
    Fld3264EC *fld;
    u32 idx;
    Fld3264EC *f;
    s32 i;
    idx = G->cur;
    f = G->e[idx].fld;
    ((AtBatState *)H)->unk375C8 = score3264EC(G->e[idx].bat);
    if ((u8)((s32 (*)())Player_GetMainPosition)(lbl_1_bss_BA58) == 1) {
        ((AtBatState *)H)->unk375C8 = pitch3264EC(f);
    }
    if (((AtBatState *)H)->unk375C8 < 1) {
        ((AtBatState *)H)->unk375C8 = 1;
    }
    if (((AtBatState *)H)->unk375C8 > 20) {
        ((AtBatState *)H)->unk375C8 = 20;
    }
    for (i = 0; i < 40; i++) {
        bb = G->e[i].bat;
        fld = G->e[i].fld;
        if (i == idx) {
            ((s32 (*)())Stats_CopyBatting)(lbl_1_bss_E7C0, bb);
            Stats_CopyPitching(lbl_1_bss_E820, fld);
            add3264EC((Tot3264EC *)lbl_1_bss_BA58, bb, fld);
        } else {
            Tot3264EC *t = SuccessMates_FindPlayer(Player_GetId(G->e[i].x0));
            if (t != 0) {
                addB3264EC(t, bb, fld);
            }
        }
    }
    {
        Ent3264EC *e = &G->e[idx];
        if ((u8)((s32 (*)())Player_GetMainPosition)(lbl_1_bss_BA58) == 1) {
            if (*(u16 *)(e->fld->b + 4) == 0) {
                ((AtBatState *)H)->unk375C8 = 0xff;
            }
        } else if (e->bat->b[6] == 0) {
            ((AtBatState *)H)->unk375C8 = 0xff;
        }
    }
}
#undef G
#undef H
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_loop_invariants reset

typedef struct { u8 x0; u8 x1; u16 x2; u8 x4; u8 x5; u8 x6; u8 x7; u8 x8; u8 x9; u8 xa; u8 xb; u8 xc; u8 xd; u8 xe; u8 xf; u8 x10; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; u8 x16; u8 x17; u8 x18; u8 x19; u8 x1a; u8 x1b; u8 x1c; u8 x1d; u8 x1e; u8 x1f; u8 x20; u8 x21; u8 x22; u8 x23; u8 x24; u8 x25; u8 x26; u8 x27; u8 x28; u8 x29; u8 x2a; u8 x2b; u8 x2c; u8 x2d; u8 x2e; u8 x2f; u8 x30; u8 x31; u8 x32; u8 x33; u8 x34; u8 x35; u8 x36; u8 x37; u8 x38; u16 x3a; u16 x3c; u8 x3e; u8 x3f; u8 x40; u8 x41; u8 x42; u8 x43; u8 x44; u8 x45; u8 x46; u8 x47; u8 x48; u8 x49; u8 x4a; u8 x4b; u8 x4c; u8 x4d; u8 x4e; u8 x4f; u8 x50; u8 x51; u8 x52; u8 x53; u8 x54; u8 x55; u8 x56; u8 x57; u8 x58; u8 x59; } S326868;
/* Copies the batting record of a player in a match. */
void Stats_CopyBatting(S326868 *d, S326868 *__restrict s) {
    d->x0 = s->x0;
    d->x2 = s->x2;
    d->x4 = s->x4;
    d->x5 = s->x5;
    d->x6 = s->x6;
    d->x7 = s->x7;
    d->x8 = s->x8;
    d->x9 = s->x9;
    d->xa = s->xa;
    d->xb = s->xb;
    d->xc = s->xc;
    d->xd = s->xd;
    d->xe = s->xe;
    d->xf = s->xf;
    d->x10 = s->x10;
    d->x11 = s->x11;
    d->x12 = s->x12;
    d->x13 = s->x13;
    d->x14 = s->x14;
    d->x15 = s->x15;
    d->x16 = s->x16;
    d->x17 = s->x17;
    d->x18 = s->x18;
    d->x19 = s->x19;
    d->x1a = s->x1a;
    d->x1b = s->x1b;
    d->x1c = s->x1c;
    d->x1d = s->x1d;
    d->x1e = s->x1e;
    d->x1f = s->x1f;
    d->x20 = s->x20;
    d->x21 = s->x21;
    d->x22 = s->x22;
    d->x23 = s->x23;
    d->x24 = s->x24;
    d->x25 = s->x25;
    d->x26 = s->x26;
    d->x27 = s->x27;
    d->x28 = s->x28;
    d->x29 = s->x29;
    d->x2a = s->x2a;
    d->x2b = s->x2b;
    d->x2c = s->x2c;
    d->x2d = s->x2d;
    d->x2e = s->x2e;
    d->x2f = s->x2f;
    d->x30 = s->x30;
    d->x31 = s->x31;
    d->x32 = s->x32;
    d->x33 = s->x33;
    d->x34 = s->x34;
    d->x35 = s->x35;
    d->x36 = s->x36;
    d->x37 = s->x37;
    d->x38 = s->x38;
    d->x3a = s->x3a;
    d->x3c = s->x3c;
    d->x3e = s->x3e;
    d->x3f = s->x3f;
    d->x40 = s->x40;
    d->x41 = s->x41;
    d->x42 = s->x42;
    d->x43 = s->x43;
    d->x44 = s->x44;
    d->x45 = s->x45;
    d->x46 = s->x46;
    d->x47 = s->x47;
    d->x48 = s->x48;
    d->x49 = s->x49;
    d->x4a = s->x4a;
    d->x4b = s->x4b;
    d->x4c = s->x4c;
    d->x4d = s->x4d;
    d->x4e = s->x4e;
    d->x4f = s->x4f;
    d->x50 = s->x50;
    d->x51 = s->x51;
    d->x52 = s->x52;
    d->x53 = s->x53;
    d->x54 = s->x54;
    d->x55 = s->x55;
    d->x56 = s->x56;
    d->x57 = s->x57;
    d->x58 = s->x58;
    d->x59 = s->x59;
}
typedef struct { u8 a0; u8 a1; u8 a2; u8 a3; u16 b0; u16 b1; u8 c0; u8 c1; u8 c2; u8 c3; u8 c4; u8 c5; u8 c6; u8 c7; u8 c8; u8 c9; u8 c10; u8 c11; u8 c12; u8 c13; u8 c14; u8 c15; u8 c16; u8 c17; u8 h; u8 i; u8 j0; u8 j1; u8 j2; u8 j3; u8 j4; u8 j5; u8 j6; u8 j7; u8 j8; u8 j9; u16 k; u16 l; u32 m; } S326C24;
/* Copies the pitching record of a player in a match. */
void Stats_CopyPitching(S326C24 *__restrict d, S326C24 *__restrict s) {
 d->a0 = s->a0;
 d->a1 = s->a1;
 d->a2 = s->a2;
 d->a3 = s->a3;
 d->b0 = s->b0;
 d->b1 = s->b1;
 d->c0 = s->c0;
 d->c1 = s->c1;
 d->c2 = s->c2;
 d->c3 = s->c3;
 d->c4 = s->c4;
 d->c5 = s->c5;
 d->c6 = s->c6;
 d->c7 = s->c7;
 d->c8 = s->c8;
 d->c9 = s->c9;
 d->c10 = s->c10;
 d->c11 = s->c11;
 d->c12 = s->c12;
 d->c13 = s->c13;
 d->c14 = s->c14;
 d->c15 = s->c15;
 d->c16 = s->c16;
 d->c17 = s->c17;
 d->h = s->h;
 d->i = s->i;
 d->j0 = s->j0;
 d->j1 = s->j1;
 d->j2 = s->j2;
 d->j3 = s->j3;
 d->j4 = s->j4;
 d->j5 = s->j5;
 d->j6 = s->j6;
 d->j7 = s->j7;
 d->j8 = s->j8;
 d->j9 = s->j9;
 d->k = s->k;
 d->l = s->l;
 d->m = s->m;
}

/* In a Success quick play turns hits into outs when a team is far ahead. */
void SuccessMatch_LimitQuickScore(void) {
    u8 idx;
    u8 *a;
    u8 *b;
    s32 d;
    if (Match_IsSuccessMode() != 0 && ((AtBatState *)gAtBat)->play <= 0x22) {
        SuccessMatch_LimitHomeRuns();
        a = ((MatchState *)gMatch)->teams[0];
        b = ((MatchState *)gMatch)->teams[1];
        idx = ((MatchState *)gMatch)->inning;
        d = ((MatchTeam *)a)->runs - ((MatchTeam *)b)->runs;
        if (idx > 7) {
            d -= 1;
        }
        if (((MatchTeam *)a)->inningRuns[idx] > 2) {
            d = 10;
        }
        if (d < 0) {
            return;
        }
        if (d < 3) {
            return;
        }
        if (Rand_Range(9) < 5) {
            ((AtBatState *)gAtBat)->play = Rand_Range(4) + 0x41;
        } else {
            ((AtBatState *)gAtBat)->play = Rand_Range(8) + 0x52;
        }
    }
}

unsigned char Match_CheckOwnPart(void *arg0);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 SuccessMatch_IsPlayedWhole(void);
extern void Match_SetPhase(s32);
/* Tells whether quick play should go on with the match now. */
int Match_IsQuickPlayDue(void *arg0) {
    return Match_CheckOwnPart(arg0) != 0;
}

/* In Season, Success and Life, tells whether the user's part is over and quick play goes on. */
u8 Match_ShouldHandOver(void) {
    s32 v;
    if (Match_IsSuccessMode() != 0 || Match_IsSeasonMode() != 0 || (v = Match_IsLifeMode()) != 0) {
        return Match_CheckOwnPart((void *)v);
    }
    return 0;
}

/* At the end of a half inning, decides whether quick play plays the next one. */
s32 Match_CheckInningHandOver(void) {
    s32 v = Match_IsSuccessMode();
    if (v != 0) {
        if (SuccessMatch_IsPlayedWhole() != 0) {
            return 0;
        }
        if (((MatchState *)gMatch)->unk2B == 1) {
            ((MatchState *)gMatch)->unk36 = 10;
        } else {
            ((MatchState *)gMatch)->unk36 = 60;
        }
        Match_SetPhase(13);
        return 1;
    }
    if (Match_CheckOwnPart((void *)v) != 0) {
        if (((MatchState *)gMatch)->unk2B == 1) {
            ((MatchState *)gMatch)->unk36 = 10;
        } else {
            ((MatchState *)gMatch)->unk36 = 60;
        }
        Match_SetPhase(13);
        return 1;
    }
    return 0;
}

/* Tells whether there is a runner on second or third. */
s32 Bases_HasScoringPosition(void) {
    u8 *p = gMatch + 0x20000;
    if (p[-0x6098] != 0xFF) {
        return 1;
    }
    return p[-0x6080] != 0xFF;
}

extern u8 SuccessMatch_IsPlayedWhole(void);
extern void Match_SetPhase(s32);
/* Same question, asked when your team is in the field. */
s32 Bases_HasScoringThreat(void) {
    return Bases_HasScoringPosition();
}

/* Tells whether there is any runner on base. */
s32 Bases_IsAnyoneOn(void) {
    u32 Bases_GetMask(void);
    return Bases_GetMask() != 0;
}

/* In MLB Life, tells whether your player is on a base with the next one free. */
s32 LifeMatch_IsOwnRunnerOn(void) {
    extern u8 **lbl_1_bss_12068;
    s32 id;
    s32 i;
    if (!Match_IsLifeMode()) {
        return 0;
    }
    if (LifeSettings_GetAutoRunning(LifeSeason_GetSettings())) {
        return 0;
    }
    id = Life_GetPlayerId();
    for (i = 1; i < 3; i++) {
        u8 *base = gMatch + i * 0x18;
        u8 slot = base[0x19F38];
        if (slot != 0xFF) {
            s32 player = *(u16 *)(lbl_1_bss_12068[0] + slot * 0x2C + 0xF8);
            if (player == id && base[0x19F50] == 0xFF) {
                return 1;
            }
        }
    }
    return 0;
}

/* In MLB Life, tells whether it is your player's turn to bat or to pitch. */
s32 LifeMatch_IsOwnTurn(u8 *arg0) {
    s32 id = Life_GetPlayerId();
    s32 player;
    if (Life_IsPitcher()) {
        if (((MatchState *)gMatch)->teams[1] == arg0) {
            player = ((MatchTeam *)arg0)->players[((MatchState *)gMatch)->fielder[0].player].id;
            if (player == id) {
                return 1;
            }
        } else if (LifeSettings_GetAutoPitcherBatting(LifeSeason_GetSettings()) == 0) {
            player = ((MatchTeam *)arg0)->players[((MatchState *)gMatch)->batter.player].id;
            if (player == id) {
                return 1;
            }
        }
    } else if (((MatchState *)gMatch)->teams[0] == arg0) {
        player = ((MatchTeam *)arg0)->players[((MatchState *)gMatch)->batter.player].id;
        if (player == id) {
            return 1;
        }
    }
    return 0;
}
typedef struct { u16 b0 : 1; u16 b1 : 1; u16 b2 : 1; u16 b3 : 1; u16 b4 : 1; u16 f : 2; u16 g : 2; u16 h : 1; u16 i : 1; u16 r : 5; s8 x2; s8 x3; } In327230;
typedef struct { u8 pad0[0x1c]; u8 x1c; u8 pad1[0x6c7 - 0x1d]; u8 x6c7; u8 pad2[0x6d8 - 0x6c8]; u8 team[0x77a0 - 0x6d8]; u8 tbl[0x19ef0 - 0x77a0]; u8 *p19ef0; u8 *p19ef4; u8 pad3[0x19f08 - 0x19ef8]; u8 x19f08; u8 pad4[0x19f98 - 0x19f09]; u8 x19f98; } G327230;
typedef struct { u8 pad[0x1a1]; u8 x1a1; u8 x1a2; u8 x1a3; } E327230;
extern u8 *gMiniMatch;
u8 *SuccessMatch_GetPlayChoices(void);
#define G ((G327230 *)gMatch)
#define E ((E327230 *)gMiniMatch)

/* Compares the moment with the ones the user chose to play; if it is none of them, quick play goes on. */
unsigned char Match_CheckOwnPart(void * unused0) {
    void Season_GetFollowedBatter(void);
    void Season_GetFollowedPitcher(void);

    u8 *team;
    u8 *tbl;
    In327230 *in = 0;
    s32 ret;

    if (!Match_IsSeasonMode() && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
        return 0;
    }
    if (((MiniMatchState *)E)->playsOwnPart == 0) {
        return 0;
    }
    if ((u8)SuccessMatch_IsPlayedWhole()) {
        return 0;
    }
    if (((GameState *)gGameState)->players == 2) {
        return 0;
    }
    if (((MatchState *)G)->outs > 2) {
        return 1;
    }
    team = G->team;
    tbl = G->tbl;
    ret = 1;
    if (Match_IsSeasonMode()) {
        in = SeasonOptions_GetOwnPart();
    } else if (Match_IsSuccessMode()) {
        in = (In327230 *)SuccessMatch_GetPlayChoices();
    } else if (Match_IsLifeMode()) {
        if (LifeMatch_IsOwnTurn(team)) {
            ret = 0;
        }
        if (LifeMatch_IsOwnRunnerOn()) {
            ((MatchState *)G)->cpuBats = 1;
            ret = 0;
        }
        if (ret) {
            ((MiniMatchState *)E)->unk1A2 = 0;
            ((MiniMatchState *)E)->unk1A3 = 0;
        }
        return ret;
    }
    if (in->b0 == 1 && in->b2 == 1) {
        if (in->b1 == 1 && ((MatchState *)G)->teams[0] == team && (u8)Bases_HasScoringPosition()) {
            ret = 0;
        }
        if (in->b1 == 0 && ((MatchState *)G)->teams[1] == team && (u8)Bases_HasScoringThreat()) {
            ret = 0;
        }
    }
    if (in->b3 == 1 && in->h == 1) {
        s32 a;
        s32 b;
        if (Match_IsSeasonMode()) {
            a = ((MatchTeam *)team)->players[((MatchState *)G)->fielder[0].player].id;
            b = ((s32 (*)(void))Season_GetFollowedPitcher)();
        } else {
            b = in->x3;
            a = ((SeasonRoster *)tbl)->seasonPlace[((MatchState *)G)->fielder[0].player];
        }
        if (in->f == 0 && ((MatchState *)G)->teams[1] == team && a == b) {
            ret = 0;
        }
        if (in->f == 1 && ((MatchState *)G)->teams[1] == team && a == b && (u8)Bases_HasScoringThreat()) {
            ret = 0;
        }
        if (in->f == 2 && ((MatchState *)G)->teams[1] == team && a == b && Bases_IsAnyoneOn()) {
            ret = 0;
        }
    }
    if (in->b4 == 1 && in->i == 1) {
        s32 a;
        s32 b;
        if (Match_IsSeasonMode()) {
            a = ((MatchTeam *)team)->players[((MatchState *)G)->batter.player].id;
            b = ((s32 (*)(void))Season_GetFollowedBatter)();
        } else {
            b = in->x2;
            a = ((SeasonRoster *)tbl)->seasonPlace[((MatchState *)G)->batter.player];
        }
        if (in->g == 0 && ((MatchState *)G)->teams[0] == team && a == b) {
            ret = 0;
        }
        if (in->g == 1 && ((MatchState *)G)->teams[0] == team && a == b && (u8)Bases_HasScoringPosition()) {
            ret = 0;
        }
    }
    if (ret) {
        ((MiniMatchState *)E)->unk1A2 = 0;
        ((MiniMatchState *)E)->unk1A3 = 0;
    }
    return ret;
}
typedef struct { u16 b0 : 1; u16 b1 : 1; u16 b2 : 1; u16 b3 : 1; u16 b4 : 1; u16 f : 2; u16 g : 2; u16 h : 1; u16 i : 1; u16 r : 5; s8 x2; s8 x3; } In3276A0;
typedef struct { u8 n; u8 pad[0x17]; } A3276A0;
typedef struct { u8 pad0[0x1c]; u8 x1c; u8 pad1[0x6c7 - 0x1d]; u8 x6c7; u8 pad2[0x6d8 - 0x6c8]; u8 team[0x77a0 - 0x6d8]; u8 tbl[0x19ef0 - 0x77a0]; u8 *p19ef0; u8 *p19ef4; u8 pad3[0x19f08 - 0x19ef8]; struct { u8 n; u8 pad[0x17]; } arr[6]; u8 x19f98; } G3276A0;
typedef struct { u8 pad[0x1a1]; u8 x1a1; u8 x1a2; u8 x1a3; } E3276A0;

#define GM3276A0 ((G3276A0 *)gMatch)
#define EM3276A0 ((E3276A0 *)gMiniMatch)

/* Gives the pitcher the user chose to play with in Season. */
void Season_GetFollowedPitcher(void) { fn_1_327640(fn_1_32764C()); }

u32 fn_1_327640(u32 *arg0) { return (*arg0 >> 5) & 0xFFFF; }

void* fn_1_32764C(void) { return (char*)fn_1_B1990() + 0x14; }

void* fn_1_32764C(void);
extern u32 fn_1_327640(u32*);
extern u32 fn_1_327694(u32*);
/* Gives the batter the user chose to play with in Season. */
void Season_GetFollowedBatter(void) { fn_1_327694(fn_1_32764C()); }

u32 fn_1_327694(u32 *arg0) { return arg0[1] >> 16; }

/* The same test for the moment after a play, before it is over. */
s32 Match_CheckOwnPartNext(void) {
    void Season_GetFollowedBatter(void);
    void Season_GetFollowedPitcher(void);
    u8 *team;
    u8 *tbl;
    In3276A0 *in = 0;
    s32 ret;

    if (!Match_IsSeasonMode() && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
        return 0;
    }
    if (((MiniMatchState *)EM3276A0)->playsOwnPart == 0) {
        return 0;
    }
    if ((u8)SuccessMatch_IsPlayedWhole()) {
        return 0;
    }
    if (((GameState *)gGameState)->players == 2) {
        return 0;
    }
    if (((MatchState *)GM3276A0)->outs > 2) {
        return 1;
    }
    team = GM3276A0->team;
    tbl = GM3276A0->tbl;
    ret = 1;
    if (Match_IsSeasonMode()) {
        in = (In3276A0 *)SeasonOptions_GetOwnPart();
    } else if (Match_IsSuccessMode()) {
        in = (In3276A0 *)SuccessMatch_GetPlayChoices();
    } else if (Match_IsLifeMode()) {
        ((MiniMatchState *)EM3276A0)->unk1A2 = 0;
        ((MiniMatchState *)EM3276A0)->unk1A3 = 0;
        return ret;
    }
    if (in->b0 == 1 && in->b2 == 1) {
        if (in->b1 == 1 && ((MatchState *)GM3276A0)->teams[0] == team && (u8)Bases_HasScoringPosition()) {
            ret = 0;
        }
        if (in->b1 == 0 && ((MatchState *)GM3276A0)->teams[1] == team && (u8)Bases_HasScoringThreat()) {
            ret = 0;
        }
    }
    if (in->b3 == 1 && in->h == 1) {
        s32 a;
        s32 b;
        if (Match_IsSeasonMode()) {
            a = ((MatchTeam *)team)->players[((MatchState *)GM3276A0)->fielder[0].player].id;
            b = ((s32 (*)(void))Season_GetFollowedPitcher)();
        } else {
            b = in->x3;
            a = ((SeasonRoster *)tbl)->seasonPlace[((MatchState *)GM3276A0)->fielder[0].player];
        }
        if (in->f == 0 && ((MatchState *)GM3276A0)->teams[1] == team && a == b) {
            ret = 0;
        }
        if (in->f == 1 && ((MatchState *)GM3276A0)->teams[1] == team && a == b && (u8)Bases_HasScoringThreat()) {
            ret = 0;
        }
        if (in->f == 2 && ((MatchState *)GM3276A0)->teams[1] == team && a == b && Bases_IsAnyoneOn()) {
            ret = 0;
        }
    }
    if (in->b4 == 1 && in->i == 1) {
        s32 a;
        s32 b;
        s32 k = 1;
        s32 m = ((MatchState *)GM3276A0)->play;

        if (((m >= 1 && m <= 3) || m == 6) && ((MatchState *)GM3276A0)->pitchArrived == 0 && ((MatchState *)GM3276A0)->atBatOver == 0) {
            k = 0;
        }
        if (Match_IsSeasonMode()) {
            a = ((MatchTeam *)team)->players[((A3276A0 *)((u8 *)GM3276A0 + 0x19f08))[k].n].id;
            b = ((s32 (*)(void))Season_GetFollowedBatter)();
        } else {
            b = in->x2;
            a = ((SeasonRoster *)tbl)->seasonPlace[((A3276A0 *)((u8 *)GM3276A0 + 0x19f08))[k].n];
        }
        if (in->g == 0 && ((MatchState *)GM3276A0)->teams[0] == team && a == b) {
            ret = 0;
        }
        if (in->g == 1 && ((MatchState *)GM3276A0)->teams[0] == team && a == b && (u8)Bases_HasScoringPosition()) {
            ret = 0;
        }
    }
    if (ret) {
        ((MiniMatchState *)EM3276A0)->unk1A2 = 0;
        ((MiniMatchState *)EM3276A0)->unk1A3 = 0;
    }
    return ret;
}
#undef GM3276A0
#undef EM3276A0

#undef G
#undef E

extern s32 fn_1_1CBA58(void);
extern s32 fn_1_1CBA60(void);
/* Tells whether this Success match is played whole by the user. */
u8 SuccessMatch_IsPlayedWhole(void) {
    if (Match_IsSuccessMode() == 0) {
        return 0;
    }
    if (fn_1_1CBA58() != 0 || (fn_1_1CBA60() != 0 && ((MatchState *)gMatch)->inning >= 8)) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
#ifndef VT327B3C_DEFINED
#endif
#pragma cplusplus reset

extern s32 SuccessMatch_IsSpecialKind(void);
/* Tells whether what is played is a practice or special match of Success. */
u8 SuccessMatch_IsPractice(void) {
    if (Match_IsSuccessMode() != 0) {
        return SuccessMatch_IsSpecialKind();
    }
    return 0;
}

#pragma cplusplus on

u8 (*lbl_1_data_125A78[8])(void) = {
    (u8 (*)(void))SideChange_SwapTeams, (u8 (*)(void))SideChange_WaitFade, (u8 (*)(void))SideChange_ClearChange,
    (u8 (*)(void))SideChange_WaitChange, (u8 (*)(void))SideChange_CheckPitcher,
    (u8 (*)(void))SideChange_StartInning, (u8 (*)(void))SideChange_AskPitcher, (u8 (*)(void))fn_1_3242FC
};
u8 lbl_1_data_125A98[4] = { 255, 0, 0, 0 };
u8 lbl_1_bss_12010;
