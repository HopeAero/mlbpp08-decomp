/* Fielder and FIELD. Code from 0x36304C to 0x366F68 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_catch.h"
#include "game/match/field/fielder_chase.h"
#include "game/match/field/fielder_motion.h"
#include "game/match/field/fielder_ready.h"
#include "game/match/field/fielder_with_ball.h"
#include "game/match/field/play.h"
#include "game/match/field/play_result.h"
#include "game/match/field/play_scene.h"
#include "game/match/field/runner.h"
#include "game/anim/motion.h"
#include "game/model/model.h"
#include "game/replay/replay.h"
#include "game/sound/commentary_task.h"
#include "game/stadium/ballpark.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/injury_scene.h"
#include "game/match/play_camera.h"
#include "game/roster/player_card.h"
#include "game/match/at_bat/at_bat_state.h"
extern void Fielder_SetHeadTilt(u8, u16);
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern void Fielder_LookAhead(void);
extern void Fielder_ChooseLook(void);
extern f32 gFielderProbe[];
extern u8 Math_GetEighthTo(f32, f32, f32, f32);
extern u8 Anim_MirrorDir(u8);


extern void Fielder_TurnBodyToHead(s32);
extern u16 Fielder_GetStickDir(u8);
extern u8 Math_GetEighth(u16);

extern void *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return ((FieldPlay *)gField)->runner[i].flags & 0x8000;
}
extern void *gCurrentFielder;
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void Fielder_SetHeadDir(u8, u16);
extern void Fielder_SetDir(u8, u16);
extern s8 Traits_HasSpiderCatch(void *);
extern void Fielder_StartJump(void);
extern s16 Math_WrapWholeDegrees(s16);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->unk1E == 0 && ((MatchState *)p)->strikes == 0 && ((MatchState *)p)->balls == 0 && ((MatchState *)p)->outs == 0) {
        return 1;
    }
    return 0;
}
extern f32 Math_GetAbsolute(f32);
extern void Input_StartRumble(s32, s32, s32, s32);
extern void Fielder_SetSpeedAhead(u8);
static inline s32 fn_1_368984_check(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
static inline void releaseState3797F0(void *state) {
    if (state) {
        ((VObj3858A4 *)state)->vf08();
    }
}
static inline void setVisible3797F0(VObj37C *obj, int visible) {
    ((VObj3858A4 *)obj)->vf10(visible);
}
#pragma cplusplus reset

/* split prep (CpuField_Reset): */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_strength_reduction reset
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

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gAtBat;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Fielder_WatchBall(void);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

static inline void tryStart353834(void *owner) {
    extern void CommentaryTask_CallMisplay(void *);
    u8 *p;
    s32 r;

    ((FieldPlay *)gField)->unkFD = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (((FieldFielder *)gCurrentFielder)->number > 6 ||
        (p = (u8 *)gField, ((FieldPlay *)p)->chargedError != 0) ||
        ((FieldPlay *)p)->on[1] == 0 ||
        ((FieldPlay *)p)->runner[0].ratioNext > Defense_GetThrowRatioLimit((u8)r)) {
        if (owner != 0) {
            CommentaryTask_CallMisplay(owner);
        }
    } else {
        ((FieldPlay *)p)->chargedError = 1;
        ((FieldPlay *)gField)->chargedBy = ((FieldPlay *)gField)->now;
        ((FieldPlay *)gField)->chargedNumber = ((FieldFielder *)gCurrentFielder)->number;
        ((FieldPlay *)gField)->chargedRunner = 0;
        if (owner != 0) {
            ((void (*)(void *))CommentaryTask_CallBobbledBall)(owner);
        }
    }
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

/* A table of frame counts, indexed by the level of the fielder. */

static inline WaitTable waitTable(const u8 *frames) {
    WaitTable waits;
    waits.frames = frames;
    return waits;
}

static inline void setWait(WaitTable waits) {
    ((FieldFielder *)gCurrentFielder)->timer = waits.frames[((FieldFielder *)gCurrentFielder)->fielding];
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma ppc_iro_level 0
#pragma optimization_level 3

#pragma optimization_level reset
#pragma ppc_iro_level reset

/* The flags of the four runners together (the body of Bases_GetRunnerFlags). */
static inline s16 allRunnerFlags(void) {
    u8 *p = (u8 *)gField;
    return ((FieldPlay *)p)->runner[0].flags | ((FieldPlay *)p)->runner[1].flags | ((FieldPlay *)p)->runner[2].flags | ((FieldPlay *)p)->runner[3].flags;
}

/* Fielder_HasTagPlay for the current side and its base field. */
static inline s32 checkCurrentSide(void) {
    s32 Fielder_HasTagPlay(s32, s8);
    u8 *p = (u8 *)gField;
    return Fielder_HasTagPlay(((FieldPlay *)p)->now, ((FieldPlay *)p)->fielder[((FieldPlay *)p)->now].base);
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma auto_inline off
#pragma dont_inline reset

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#define FIELD_STATE(type, off) M2C_FIELD(gField, type *, off)
#define FIELD_BALL(type, off) M2C_FIELD(gMatch, type *, off)
#define FIELD_CTRL(type, off) M2C_FIELD(gCurrentFielder, type *, off)
#define FIELD_INDEX FIELD_STATE(u8, 0x31FC)
#define FIELD_TIME FIELD_STATE(u16, 2)
#define FIELD_FLAGS FIELD_CTRL(u32, 0x14C)

#pragma cplusplus on
#pragma dont_inline off
struct FieldVec372358 {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    FieldVec372358(const f32 *constants) {
        x = y = z = constants[0x18 / 4];
        w = constants[0x10 / 4];
    }
    FieldVec372358(f32 px, f32 pz, const f32 *constants) {
        x = px;
        y = constants[0x18 / 4];
        z = pz;
        w = constants[0x10 / 4];
    }
    FieldVec372358(f32 px, f32 py, f32 pz, f32 pw) {
        x = px;
        y = py;
        z = pz;
        w = pw;
    }
    FieldVec372358(f32 value, f32 pw) {
        x = y = z = value;
        w = pw;
    }
    FieldVec372358(f32 px, f32 pz, f32 height, f32 scale, const f32 *constants) {
        y = height;
        x = scale * px;
        z = scale * pz;
        w = constants[0x10 / 4];
    }
};
extern "C" f32 Vec_GetLength(const FieldVec372358 &);
#pragma cplusplus reset

#pragma always_inline on
#pragma cplusplus on

#pragma always_inline reset
#pragma cplusplus reset
#pragma dont_inline on
u8 Fielder_CanReachBall(u8);

#pragma dont_inline reset

#pragma auto_inline off
#pragma opt_propagation off

#pragma auto_inline reset

#pragma auto_inline off
#pragma fp_contract off
#pragma opt_propagation reset

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma fp_contract reset
static inline u8 Pressed35F24C(void) {
    u32 b;
    if (((AtBatState *)gAtBat)->mode != 0) return 1;
    b = ((MatchState *)gMatch)->flags & 0x7E;
    if (b != 0) {
        ((FieldFielder *)gCurrentFielder)->buttons |= b;
        ((MatchState *)gMatch)->flags = 0;
    }
    return (((FieldFielder *)gCurrentFielder)->buttons & 0x7E) != 0;
}

#pragma auto_inline off
static inline u8 Chk35F5D8a(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (((FieldFielder *)s)->number > 6) return 0;
    return ((FieldFielder *)s)->buttons & 1;
}
static inline u8 Chk35F5D8b(void) {
    u32 bits;
    if (((AtBatState *)gAtBat)->mode != 0) return 1;
    bits = ((MatchState *)gMatch)->flags & 0x7E;
    if (bits != 0) {
        ((FieldFielder *)gCurrentFielder)->buttons |= bits;
        ((MatchState *)gMatch)->flags = 0;
    }
    return (((FieldFielder *)gCurrentFielder)->buttons & 0x7E) != 0;
}
/* frames taken off the wait before a throw: by the arm of the fielder (0x58 of the control block) and the frame of play */
/* distances, in metres, that separate the six lengths of throw */
/* farthest throw of the four jump throws of Fielder_TrySpecialThrow */

/* the button that cancels the move, only for the infielders */
static inline u8 cancels35F390(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (((FieldFielder *)s)->number > 6) return 0;
    return ((FieldFielder *)s)->buttons & 1;
}

/* a base was asked for: the pressed buttons are moved to the fielder's own flags */
static inline u8 throws35F390(void) {
    u32 bits;
    if (((AtBatState *)gAtBat)->mode != 0) return 1;
    bits = ((MatchState *)gMatch)->flags & 0x7E;
    if (bits != 0) {
        ((FieldFielder *)gCurrentFielder)->buttons |= bits;
        ((MatchState *)gMatch)->flags = 0;
    }
    return (((FieldFielder *)gCurrentFielder)->buttons & 0x7E) != 0;
}

#pragma auto_inline reset
#pragma dont_inline on

#pragma dont_inline reset

/* rumble of the pad while the fielder has the ball: strength and frames between two pulses, by the kind of catch */
static inline void rumble35F7E4(void) {
    s32 every;
    s32 power = 0;
    every = 15;
    switch ((u8)Fielder_GetRunPace(((FieldPlay *)gField)->now)) {
    case 0:
        power = 55;
        every = 12;
        break;
    case 1:
        power = 50;
        every = 15;
        break;
    case 2:
        power = 40;
        every = 16;
        break;
    case 3:
        power = 30;
        every = 20;
        break;
    case 4:
    case 5:
        power = 30;
        every = 30;
        break;
    }
    if (power != 0 && ((FieldPlay *)gField)->time % every == 0) {
        Input_StartRumble(power, 2, 10, ((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom ^ 1);
    }
}

u8 Fielder_CanReachInJump(u8);
void Fielder_UpdateJumpLanding(void);
extern void *gReplay;

/* declarations for the block moved up for the split at CpuField_Reset: */

static inline u8 Chk361488(void) {
    u32 bits;
    if (((AtBatState *)gAtBat)->mode != 0) return 1;
    bits = ((MatchState *)gMatch)->flags & 0x7E;
    if (bits != 0) {
        ((FieldFielder *)gCurrentFielder)->buttons |= bits;
        ((MatchState *)gMatch)->flags = 0;
    }
    return (((FieldFielder *)gCurrentFielder)->buttons & 0x7E) != 0;
}
extern s32 Bases_IsRunnerComingTo(s8);
extern s32 Defense_IsOutfielder(s32);

/* a fielder and the play, as this function sees them */

#define MIRRORED35FB9C (FIELD_CTRL(s16, 0x44) & 0x20)

/* the numbers of the throw that was chosen */
static inline void begin35FB9C(void) {
    u8 *p = (u8 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now - 3].unk140;
    *(u16 *)(p + 0x350) = *(u16 *)(p + 0x34C);
    Fielder_SetStep(5);
}

/* on the side of the glove */
static inline s32 front35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 5:
        case 6:
        case 7:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 1:
        case 2:
        case 3:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* more than a quarter of a turn away */
static inline s32 near35FB9C(u8 way, s16 turn) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            if (turn > 250) {
                yes = 0;
            } else {
                yes = 1;
            }
            break;
        }
    } else {
        switch (way) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            yes = turn >= 110;
            break;
        }
    }
    return yes;
}

/* a quarter of a turn to one side */
static inline s32 left35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 2:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 6:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* a quarter of a turn to the other side */
static inline s32 right35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 6:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 2:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* straight ahead */
static inline s32 ahead35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* straight ahead or an eighth to the side */
static inline s32 aheadOr35FB9C(u8 way) {
    s32 yes = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
        case 7:
            yes = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
        case 1:
            yes = 1;
            break;
        }
    }
    return yes;
}

/* picks a special throw (motion number in 0x27) for the fielder with the ball: base it goes to, turn needed and distance */

#define PLAYER360AFC (&((Field360AFC *)gField)->player[FIELD_INDEX])

/* a frame of the wait before the throw: the longer he has had the ball, the faster it goes */
static inline void wait360AFC(void) {
    if (((FieldFielder *)gCurrentFielder)->runTime > 120) {
        Fielder_CountDownTimer(2);
    } else if (((FieldFielder *)gCurrentFielder)->runTime > 60) {
        Fielder_CountDownTimer(3);
    } else {
        Fielder_CountDownTimer(4);
    }
}

#pragma function_align 4

#pragma function_align reset
/* the fielder stops where he is, for that many frames */
static inline void halt3610F4(u16 frames) {
    ((FieldFielder *)gCurrentFielder)->lookAheadTime = 0;
    ((FieldFielder *)gCurrentFielder)->timer = frames;
    ((FieldFielder *)gCurrentFielder)->gait = 3;
    ((FieldFielder *)gCurrentFielder)->vx = 0.0f;
    ((FieldFielder *)gCurrentFielder)->vz = 0.0f;
}

#pragma function_align 4

#pragma function_align reset

/* angle and distance from a player to a base */
static inline f32 throwTo361E80(u16 *angle, u8 *p, f32 *at) {
    *angle = Math_GetDirTo(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, at[0], at[1]);
    return Math_GetDistance(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, at[0], at[1]);
}

/* the base asked for, how far it is and in which direction; -1 when there is nothing to throw to */

/* the same for a given base */

/* TO REVIEW: the volatile below only forces the second read of 0x3205; the original way to write it is not known. */

/* the game is set to play the fielding with a pad, and nothing is being replayed */
static inline s32 byHand36231C(void) {
    s32 flag = 0;
    if (((FieldPlay *)gField)->inningOver != 0 && ((FieldPlay *)gField)->chosen == 3 && !Match_IsSuccessMode()) {
        flag = 1;
    }
    return flag;
}

#define PLAYER36231C (((Field36231C *)gField)->player[FIELD_INDEX])

/* 1 for a throw off balance, 2 when he also has that skill */
static inline s32 hurried36231C(void) {
    Field36231C *s;
    s32 kind = 0;
    s = gField;
    if (((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].number < 7 && ((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].troubleTime != 0 && ((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].troubleKind == 2 && (s32)((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].base == 2) {
        kind = 1;
    }
    if (kind && Traits_HasGoldGlover(s->player[((FieldPlay *)s)->now].skill)) {
        kind = 2;
    }
    return kind;
}

static inline s32 fromDeep36231C(void) {
    if (Defense_IsOutfielder(((FieldPlay *)gField)->now) && ((FieldPlay *)gField)->unk22 != 0 && ((FieldPlay *)gField)->throwCount == 1 && !Bases_HasRunnerInPlay() &&
        ((FieldPlay *)gField)->inningOver == 1 && ((FieldPlay *)gField)->throwKind26 != 6 && ((FieldPlay *)gField)->throwKind26 != 7 && ((FieldPlay *)gField)->throwDistance > 9.0f &&
        ((FieldPlay *)gField)->throwDistance <= 42.0f) {
        return 1;
    }
    return 0;
}

static inline s32 onKnees36231C(void) {
    Field36231C *s = gField;
    if (((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].state == 5 && ((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].step == 1 && ((FieldPlay *)gField)->throwDistance > 9.0f && ((FieldPlay *)gField)->throwDistance < 42.0f &&
        (((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].throwSide <= 1 || ((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].throwSide == 7)) {
        return 1;
    }
    return 0;
}

static inline s32 afterDive36231C(void) {
    Field36231C *s = gField;
    if (((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].state == 6 && ((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].step == 10 && ((FieldPlay *)gField)->throwDistance > 9.0f && ((FieldPlay *)gField)->throwDistance < 42.0f &&
        (((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].throwSide <= 1 || ((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].throwSide == 7)) {
        return 1;
    }
    return 0;
}
/* degrees that the body turns in one frame before a throw, by the arm of the fielder */
const u16 turnFast36304C[16] = {0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23, 0x25, 0x26, 0x27, 0x29, 0x2A, 0x2C, 0x2D};
const u16 turnSlow36304C[16] = {0x17, 0x18, 0x18, 0x19, 0x1A, 0x1A, 0x1B, 0x1C, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23};
/* degrees that the body turns in one frame, by the stage of the run */
extern u16 turnStep36304C[4] ;

extern s32 Math_GetAngleDifference(u16, u16);
extern void Math_SubtractFromAngle(u16 *, s32);
extern void Math_AddToAngle(u16 *, s32);
extern void Fielder_EndCatchMotion(void);
extern void Fielder_WaitForBall(void);
extern void Fielder_WaitUnderFly(void);
extern void Fielder_WaitForThrow(void);
extern void Fielder_UpdateJump(void);
extern void Fielder_UpdateJumpLanding(void);
extern void Fielder_UpdatePitcherFinish(void);
extern void Fielder_WaitOnWall(void);
extern void Fielder_ClimbDownWall(void);
extern u8 Fielder_DropOffWall(void);
extern void Fielder_AimAwayFromHome(s32);
extern u8 Fielder_CanReachInWallLeap(s32);

/* the fielder slows down a little; 0 when he has stopped */
static inline s32 brake36304C(void) {
    if (0.0f == ((FieldFielder *)gCurrentFielder)->y && 0.0f == ((FieldFielder *)gCurrentFielder)->vy) {
        return 0;
    }
    ((FieldFielder *)gCurrentFielder)->vy -= 0.0052f;
    ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
    if (((FieldFielder *)gCurrentFielder)->y > 0.0f || ((FieldFielder *)gCurrentFielder)->vy > 0.0f) {
        return 1;
    }
    ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
    ((FieldFielder *)gCurrentFielder)->y = 0.0f;
    return 0;
}

/* half a turn of the body */
static inline void turnRound36304C(void) {
    ((FieldFielder *)gCurrentFielder)->way = Math_WrapWholeDegrees(((FieldFielder *)gCurrentFielder)->way + 0xB4);
    ((FieldFielder *)gCurrentFielder)->dir = Math_GetEighth(((FieldFielder *)gCurrentFielder)->way);
}

/* starts the getting up */
static inline void getUp36304C(void) {
    ((FieldFielder *)gCurrentFielder)->unk88 = 1;
    ((FieldFielder *)gCurrentFielder)->vy = -0.05f;
    Fielder_SetStep(8);
}

/* the slide is over */
static inline void endSlide36304C(void) {
    ((FieldFielder *)gCurrentFielder)->vy = -0.05f;
    if ((((FieldFielder *)gCurrentFielder)->state == 0 || ((FieldFielder *)gCurrentFielder)->step == 9) && ((FieldFielder *)gCurrentFielder)->catching == 4) {
        ((FieldFielder *)gCurrentFielder)->vy = -0.03f;
    }
    getUp36304C();
}

/* the head follows the direction of the run, two degrees each time */
static inline void turnHead36304C(s32 limit) {
    u16 head;
    u16 angle;
    u16 step;
    s32 d;
    d = Math_GetAngleDifference(((FieldFielder *)gCurrentFielder)->goal, ((FieldFielder *)gCurrentFielder)->way);
    angle = ((FieldFielder *)gCurrentFielder)->way;
    step = limit;
    if ((s16)d < 0) {
        if (step > -(s16)d) {
            step = -(s16)d;
        }
        Math_SubtractFromAngle(&angle, step);
    } else {
        if (step > (s16)d) {
            step = d;
        }
        Math_AddToAngle(&angle, step);
    }
    d = Math_GetAngleDifference(angle, ((FieldFielder *)gCurrentFielder)->way);
    head = ((FieldFielder *)gCurrentFielder)->head;
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            u16 turn = -d;
            Math_AddToAngle(&((FieldFielder *)gCurrentFielder)->look, turn);
            Math_AddToAngle(&head, turn);
        } else {
            u16 turn = d;
            Math_SubtractFromAngle(&((FieldFielder *)gCurrentFielder)->look, turn);
            Math_SubtractFromAngle(&head, turn);
        }
    }
    Fielder_SetHeadDir(((FieldPlay *)gField)->now, head);
    Fielder_SetDir(((FieldPlay *)gField)->now, angle);
}
u16 turnStep36304C[4] = { 15, 30, 45, 45 };

/* one frame of a fielder that is not free to move: by the motion he is in */
void Fielder_UpdateReadyState(void) {
    switch (((FieldFielder *)gCurrentFielder)->step) {
    case 0:
        Fielder_WaitForBall();
        break;
    case 1:
        Fielder_WaitUnderFly();
        break;
    case 2:
        Fielder_WaitForThrow();
        break;
    case 3:
        Fielder_UpdateJump();
        break;
    case 4:
        Fielder_UpdateJumpLanding();
        break;
    case 5:
        Fielder_UpdatePitcherFinish();
        break;
    case 6:
        ((FieldFielder *)gCurrentFielder)->look = 0xB4;
        if (((FieldFielder *)gCurrentFielder)->timer == 0) {
            if ((u8)Fielder_IsMotionDone(((FieldPlay *)gField)->now)) {
                ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
                ((FieldFielder *)gCurrentFielder)->look = 0xB4;
                Fielder_SetHeadDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->look);
                Fielder_PlayOnWallMotion(((FieldPlay *)gField)->now);
                Fielder_NextStep();
            }
        } else if (--((FieldFielder *)gCurrentFielder)->timer == 0) {
            ((FieldFielder *)gCurrentFielder)->unk88 = 0;
            Fielder_ClearSpeed();
            ((FieldFielder *)gCurrentFielder)->vy = 0.04f;
        } else {
            ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
        }
        break;
    case 7:
        Fielder_WaitOnWall();
        break;
    case 8:
        if (Fielder_IsJumpingDownWithoutBall(((FieldPlay *)gField)->now) && ((FieldFielder *)gCurrentFielder)->motionFrame < 10.0f) {
            break;
        }
        if (brake36304C()) {
            break;
        }
        if (Fielder_IsInWallCrash(((FieldPlay *)gField)->now)) {
            if (!Play_IsFielderMotionDone(((FieldPlay *)gField)->now)) {
                break;
            }
            turnRound36304C();
        }
        if (Fielder_IsJumpingDownWall(((FieldPlay *)gField)->now) && !Play_IsFielderMotionDone(((FieldPlay *)gField)->now)) {
            break;
        }
        Fielder_EndCatchMotion();
        break;
    case 9:
        if (--((FieldFielder *)gCurrentFielder)->timer != 0) {
            if (((FieldFielder *)gCurrentFielder)->catching == 4) {
                Fielder_TurnWhileRunning();
            }
        } else {
            endSlide36304C();
        }
        break;
    case 10:
        if (((FieldFielder *)gCurrentFielder)->timer != 0) {
            ((FieldFielder *)gCurrentFielder)->timer--;
        }
        if (((FieldFielder *)gCurrentFielder)->timer == 0) {
            endSlide36304C();
        } else {
            Fielder_MoveAgainstWall(((FieldPlay *)gField)->now);
            ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
            if (((s32 *)gFielderProbe)[6] != 0) {
                Fielder_SetState(0, 6);
            }
        }
        break;
    case 11:
        if (((FieldFielder *)gCurrentFielder)->timer != 0) {
            ((FieldFielder *)gCurrentFielder)->timer--;
        } else {
            Fielder_PlayClimbDownAfterCatch(((FieldPlay *)gField)->now);
            ((FieldFielder *)gCurrentFielder)->vy = -(((FieldFielder *)gCurrentFielder)->wallHeight / 35.0f);
            ((FieldFielder *)gCurrentFielder)->unk88 = 1;
            Fielder_SetStep(0x11);
        }
        break;
    case 12:
        if (((FieldFielder *)gCurrentFielder)->timer != 0) {
            ((FieldFielder *)gCurrentFielder)->timer--;
        }
        if (((FieldFielder *)gCurrentFielder)->timer == 0) {
            Fielder_PlayStandMotion(((FieldPlay *)gField)->now);
            endSlide36304C();
        } else {
            Fielder_MoveAgainstWall(((FieldPlay *)gField)->now);
            ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
            if (((s32 *)gFielderProbe)[6] != 0) {
                Fielder_ClearSpeed();
                Fielder_AimAwayFromHome(((FieldPlay *)gField)->now);
                Fielder_SetState(0, 0xD);
            }
        }
        break;
    case 13:
        if (((FieldFielder *)gCurrentFielder)->timer != 0) {
            ((FieldFielder *)gCurrentFielder)->timer--;
        }
        if (Fielder_CanReachInWallLeap(((FieldPlay *)gField)->now)) {
            Fielder_CatchOffWallLeap();
            Fielder_SetState(0, 0xF);
        } else if (((FieldFielder *)gCurrentFielder)->timer == 0) {
            Fielder_SetState(0, 0xE);
            Fielder_PlayWallLeapFallMotion(((FieldPlay *)gField)->now);
            ((FieldFielder *)gCurrentFielder)->timer = 0x23;
            ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
        } else {
            ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
            turnHead36304C(2);
        }
        break;
    case 14:
        if (Fielder_CanReachInWallLeap(((FieldPlay *)gField)->now)) {
            Fielder_CatchOffWallLeap();
            Fielder_SetState(0, 0x10);
        } else if (!Fielder_DropOffWall()) {
            if (((FieldFielder *)gCurrentFielder)->timer != 0) {
                ((FieldFielder *)gCurrentFielder)->timer--;
                if (((FieldFielder *)gCurrentFielder)->push < 0x28) {
                    break;
                }
            }
            turnRound36304C();
            Fielder_EndCatchMotion();
        }
        break;
    case 15:
        if (((FieldFielder *)gCurrentFielder)->timer != 0) {
            ((FieldFielder *)gCurrentFielder)->timer--;
        }
        if (((FieldFielder *)gCurrentFielder)->timer == 0) {
            Fielder_SetState(0, 0x10);
            Fielder_PlayWallLeapFallMotion(((FieldPlay *)gField)->now);
            ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
            ((FieldFielder *)gCurrentFielder)->timer = 0x23;
        } else {
            ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
        }
        break;
    case 16:
        if (!Fielder_DropOffWall()) {
            if (((FieldFielder *)gCurrentFielder)->timer != 0) {
                ((FieldFielder *)gCurrentFielder)->timer--;
                if (((FieldFielder *)gCurrentFielder)->push < 0x28) {
                    break;
                }
            }
            if (((FieldPlay *)gField)->bounces == 0 && ((FieldPlay *)gField)->slow != 0 && gReplay != 0) {
                Replay_SetReason(gReplay, 8);
            }
            turnRound36304C();
            Fielder_EndCatchMotion();
        }
        break;
    case 17:
        Fielder_ClimbDownWall();
        break;
    case 18:
        Fielder_ChooseLook();
        if (--((FieldFielder *)gCurrentFielder)->timer == 0) {
            Fielder_StandStill();
        }
        break;
    case 19:
        Fielder_ChooseLook();
        if (--((FieldFielder *)gCurrentFielder)->timer == 0) {
            Fielder_StandStill();
        }
        break;
    }
}

/* chooses the motion of the throw (0x26, or 0x27 for the special ones) by its length and by how the ball was fielded */

/* Tells whether the fielder is up on the wall. */
s32 Fielder_IsOnWall(s32 arg0) {
    s32 ret = 0;
    u8 *p = (u8 *)gField + arg0 * 0x150;
    if (p[0x2BC] == 0 && p[0x2BD] == 7) {
        ret = 1;
    }
    return ret;
}
extern u8 Math_GetEighthDown(u16);
typedef struct Play363964 {
    u8 pad0[0x2B0];
    u8 man[24][0x150];
} Play363964;

/* he falls back while he runs */
static inline s32 falls363964(s32 i) {
    s32 yes = 0;
    if (((FieldPlay *)gField)->fielder[i].state == 0 && ((FieldPlay *)gField)->fielder[i].step == 7) {
        yes = 1;
    }
    return yes;
}

/* chooses how the fielder slides or dives, by the side the ball comes from */
static inline s32 fallsBack363964(s32 i) {
    s32 yes = 0;
    Play363964 *play = (Play363964 *)gField;
    if (((FieldPlay *)play)->fielder[i].state == 0 && play->man[i][0xD] == 7) {
        yes = 1;
    }
    return yes;
}
/* Starts a jump for the ball: straight up, forward, to a side, backward, or from the top of the wall. */
void Fielder_StartJump(void) {
    s32 still;
    u8 way;
    ((FieldFielder *)gCurrentFielder)->unk10E = 0;
    way = Math_GetEighthDown((u16)((((FieldFielder *)gCurrentFielder)->way - ((FieldPlay *)gField)->ballWay + 360) % 360));
    if (((FieldFielder *)gCurrentFielder)->flags & 0x20) {
        way = Anim_MirrorDir(way);
    }
    Play_RaiseJumpDust(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z);
    ((FieldFielder *)gCurrentFielder)->flags |= 0x10;
    still = 0;
    if (((FieldFielder *)gCurrentFielder)->push < 0x28 || (((FieldFielder *)gCurrentFielder)->state == 0 && ((FieldFielder *)gCurrentFielder)->step == 0)) {
        still = 1;
    }
    ((FieldFielder *)gCurrentFielder)->unkA6 = 0;
    if (fallsBack363964(((FieldPlay *)gField)->now)) {
        ((FieldFielder *)gCurrentFielder)->wait = 0;
        ((FieldFielder *)gCurrentFielder)->catching = 8;
        ((FieldFielder *)gCurrentFielder)->unkA6 = 10;
        ((FieldFielder *)gCurrentFielder)->wait = 0x10;
        ((FieldFielder *)gCurrentFielder)->vy *= 0.8f;
        Fielder_StopRunning();
        Fielder_PlayJumpFromWallMotion(((FieldPlay *)gField)->now);
    } else if (((FieldFielder *)gCurrentFielder)->leap == 2 && !still && way == 1) {
        ((FieldFielder *)gCurrentFielder)->vx *= 0.65f;
        ((FieldFielder *)gCurrentFielder)->vz *= 0.65f;
        ((FieldFielder *)gCurrentFielder)->vy *= 0.6f;
        ((FieldFielder *)gCurrentFielder)->wait = 0x46;
        Fielder_PlayBigLeapMotion(((FieldPlay *)gField)->now);
    } else if (!still && (way <= 1 || way == 7)) {
        ((FieldFielder *)gCurrentFielder)->vx *= 0.44f;
        ((FieldFielder *)gCurrentFielder)->vz *= 0.55f;
        ((FieldFielder *)gCurrentFielder)->vy *= 0.75f;
        ((FieldFielder *)gCurrentFielder)->wait = 0x14;
        ((FieldFielder *)gCurrentFielder)->catching = 4;
        Fielder_PlayChasingJumpMotion(((FieldPlay *)gField)->now);
    } else if (!still && way == 6) {
        ((FieldFielder *)gCurrentFielder)->vx *= 0.45f;
        ((FieldFielder *)gCurrentFielder)->vz *= 0.43f;
        ((FieldFielder *)gCurrentFielder)->vy *= 0.7f;
        ((FieldFielder *)gCurrentFielder)->wait = 0x14;
        ((FieldFielder *)gCurrentFielder)->catching = 6;
        Fielder_PlayJumpGloveSideMotion(((FieldPlay *)gField)->now);
    } else if (!still && way == 2) {
        ((FieldFielder *)gCurrentFielder)->vx *= 0.4f;
        ((FieldFielder *)gCurrentFielder)->vz *= 0.43f;
        ((FieldFielder *)gCurrentFielder)->vy *= 0.7f;
        ((FieldFielder *)gCurrentFielder)->wait = 0x14;
        ((FieldFielder *)gCurrentFielder)->catching = 5;
        Fielder_PlayJumpArmSideMotion(((FieldPlay *)gField)->now);
    } else if (!still && (way == 3 || way == 4 || way == 5)) {
        ((FieldFielder *)gCurrentFielder)->vx *= 0.34f;
        ((FieldFielder *)gCurrentFielder)->vz *= 0.44f;
        ((FieldFielder *)gCurrentFielder)->vy *= 0.78f;
        ((FieldFielder *)gCurrentFielder)->wait = 0xF;
        ((FieldFielder *)gCurrentFielder)->catching = 7;
        Fielder_PlayChargingJumpMotion(((FieldPlay *)gField)->now);
        ((FieldFielder *)gCurrentFielder)->unkA6 = 0;
    } else if (((s32 (*)(s32))Fielder_IsBackTurnedAtWall)(((FieldPlay *)gField)->now)) {
        ((FieldFielder *)gCurrentFielder)->wait = 0;
        ((FieldFielder *)gCurrentFielder)->catching = 9;
        ((FieldFielder *)gCurrentFielder)->unkA6 = 10;
        Fielder_StopRunning();
        Fielder_PlayBackTurnedJumpMotion(((FieldPlay *)gField)->now);
    } else {
        ((FieldFielder *)gCurrentFielder)->goal = Math_GetDirTo(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
        ((FieldFielder *)gCurrentFielder)->wait = 0;
        ((FieldFielder *)gCurrentFielder)->catching = 3;
        Fielder_StopRunning();
        Fielder_PlayJumpMotion(((FieldPlay *)gField)->now);
    }
    Fielder_SetState(0, 3);
    if (((FieldFielder *)gCurrentFielder)->base > 0) {
        Fielder_LeaveBase();
    }
}

/* runs into the fence and jumps for the ball */
static void intoFence363E58(void) {
    ((FieldFielder *)gCurrentFielder)->unk88 = 1;
    ((FieldFielder *)gCurrentFielder)->leap = 1;
    ((FieldFielder *)gCurrentFielder)->flags |= 1;
    ((FieldFielder *)gCurrentFielder)->vy = 0.06f;
    Fielder_StartJump();
}

/* starts a slide or a dive (kind) with a jump speed taken from the fielder's fielding */
static inline void slide363E58(u8 kind) {
    ((FieldFielder *)gCurrentFielder)->unk88 = 1;
    ((FieldFielder *)gCurrentFielder)->leap = kind;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallWallJump(CommentaryTask_Get());
    }
    ((FieldFielder *)gCurrentFielder)->vy = Fielder_GetJumpSpeed(((FieldFielder *)gCurrentFielder)->fielding);
}

static inline void slideAt363E58(void) {
    slide363E58(0);
    if (((FieldFielder *)gCurrentFielder)->step == 7) {
        if (Traits_HasSpiderCatch((u8 *)((Player *)(u8 *)((FieldFielder *)gCurrentFielder)->player)->traits)) {
            ((FieldFielder *)gCurrentFielder)->vy += 0.05f;
        }
    }
    Fielder_StartJump();
}

/* The fielder jumps for the ball. */
void Fielder_JumpForBall(void) {
    slideAt363E58();
}

/* the button for a special catch: what the fielder does with it */
void Fielder_PressCatchButton(void) {
    if (!Fielder_CanTrySpecialCatch(((FieldPlay *)gField)->now)) {
        return;
    }
    ((FieldPlay *)gField)->unk274 = 0xC;
    if (((FieldFielder *)gCurrentFielder)->push >= 0x28) {
        ((FieldFielder *)gCurrentFielder)->goal = Fielder_GetStickDir(((FieldPlay *)gField)->now);
        ((FieldFielder *)gCurrentFielder)->way = ((FieldFielder *)gCurrentFielder)->goal;
        ((FieldFielder *)gCurrentFielder)->dir = Math_GetEighth(((FieldFielder *)gCurrentFielder)->way);
        Fielder_SetSpeedAhead(((FieldPlay *)gField)->now);
    }
    Math_WrapWholeDegrees(((FieldFielder *)gCurrentFielder)->goal - ((FieldFielder *)gCurrentFielder)->way);
    if (((FieldFielder *)gCurrentFielder)->push < 0x28 || (((FieldFielder *)gCurrentFielder)->state == 0 && ((FieldFielder *)gCurrentFielder)->step == 0)) {
        if (((FieldFielder *)gCurrentFielder)->buttons & 0x2000) {
            intoFence363E58();
        } else {
            slideAt363E58();
        }
    } else if (((FieldFielder *)gCurrentFielder)->buttons & 0x4000) {
        if (Fielder_CanSlideForBall(((FieldPlay *)gField)->now)) {
            Fielder_StartSlidingCatch();
        } else if (((FieldFielder *)gCurrentFielder)->totalRunTime < 0x18) {
            Fielder_StartLowDive();
        } else {
            Fielder_StartLungingCatch();
        }
    } else if (((FieldFielder *)gCurrentFielder)->buttons & 0x2000) {
        intoFence363E58();
    } else if (((FieldPlay *)gField)->now == 4 && ((FieldFielder *)gCurrentFielder)->dir >= 5 && ((FieldFielder *)gCurrentFielder)->dir <= 7 && ((FieldFielder *)gCurrentFielder)->reach < 6.0f &&
               Bases_AreEmpty() && ((FieldPlay *)gField)->bounces == 0 && ((FieldPlay *)gField)->time < 0x20 && !(((FieldPlay *)gField)->unk278 & 1)) {
        slide363E58(2);
        Fielder_StartJump();
    } else {
        slideAt363E58();
    }
}

/* Pulls down a fielder who is in the air. */
void Fielder_ApplyGravity(void) {
    ((FieldFielder *)gCurrentFielder)->vy -= 0.0052f;
    ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
}

#pragma auto_inline off

static inline s32 tryStart364834(void) {
    if (((FieldPlay *)gField)->throwTarget != 0 && ((FieldFielder *)gCurrentFielder)->going == 1 &&
        ((FieldFielder *)gCurrentFielder)->job == 0 && ((FieldPlay *)gField)->lead != 0 &&
        ((FieldPlay *)gField)->now <= 8) {
        ((FieldFielder *)gCurrentFielder)->goal = Math_GetDirTo(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z,
                                                              ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
        Fielder_SetDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->goal);
        Fielder_PlayCatchReadyMotion(((FieldPlay *)gField)->now);
        return 1;
    }
    return 0;
}

/* Moves a fielder who is in the air, down and along, until he lands. */
s32 Fielder_FallWhileMoving(void) {
    if (0.0f == ((FieldFielder *)gCurrentFielder)->y && 0.0f == ((FieldFielder *)gCurrentFielder)->vy) {
        return 0;
    }
    Fielder_Move(((FieldPlay *)gField)->now);
    ((FieldFielder *)gCurrentFielder)->vy -= 0.0052f;
    ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
    if (((FieldFielder *)gCurrentFielder)->y > 0.0f || ((FieldFielder *)gCurrentFielder)->vy > 0.0f) {
        return 1;
    }
    ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
    ((FieldFielder *)gCurrentFielder)->y = 0.0f;
    return 0;
}

#pragma auto_inline reset

/* Pulls a fielder down until he touches the ground; tells whether he is still in the air. */
s32 Fielder_FallToGround(void) {
    if (0.0f == ((FieldFielder *)gCurrentFielder)->y && 0.0f == ((FieldFielder *)gCurrentFielder)->vy) {
        return 0;
    }
    ((FieldFielder *)gCurrentFielder)->vy -= 0.0052f;
    ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
    if (((FieldFielder *)gCurrentFielder)->y > 0.0f || ((FieldFielder *)gCurrentFielder)->vy > 0.0f) {
        return 1;
    }
    ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
    ((FieldFielder *)gCurrentFielder)->y = 0.0f;
    return 0;
}
/* Brings down a fielder who had run up the wall; tells whether he is still in the air. */
u8 Fielder_DropOffWall(void) {
    f32 pull;
    if (0.0f == ((FieldFielder *)gCurrentFielder)->y && 0.0f == ((FieldFielder *)gCurrentFielder)->vy) {
        return 0;
    }
    pull = 2.03f;
    if (((FieldFielder *)gCurrentFielder)->leap == 2) {
        pull = 3.0f;
    }
    if (Traits_HasSpiderCatch((u8 *)((Player *)(u8 *)((FieldFielder *)gCurrentFielder)->player)->traits)) {
        pull += 1.0f;
    }
    ((FieldFielder *)gCurrentFielder)->vy = -(pull / 26.0f);
    ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
    if (((FieldFielder *)gCurrentFielder)->y > 0.0f || ((FieldFielder *)gCurrentFielder)->vy > 0.0f) {
        return 1;
    }
    ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
    ((FieldFielder *)gCurrentFielder)->y = 0.0f;
    return 0;
}

void Fielder_SetHeadTilt(u8, u16);
/* After a jump, a dive or the wall the fielder goes back to normal. */
void Fielder_EndCatchMotion(void) {
    u8 *s;
    s32 flag;
    s = (u8 *)gCurrentFielder;
    flag = 0;
    if (((FieldFielder *)s)->catching == 8 || (((FieldFielder *)s)->state == 0 && ((FieldFielder *)s)->step == 0x11)) {
        flag = 1;
        ((FieldFielder *)s)->way = (((FieldFielder *)s)->way + 0xB4) % 0x168;
    }
    if ((u8)(((FieldFielder *)gCurrentFielder)->catching + 0xFC) <= 5 || flag != 0) {
        Fielder_LookAhead();
        Fielder_SetHeadDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->look);
        ((void (*)(u8, u16))Fielder_SetHeadTilt)(((FieldPlay *)gField)->now, (u16)((FieldFielder *)gCurrentFielder)->tiltTo);
    }
    ((void (*)(f32, f32))Play_RaiseDust)(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z);
    ((FieldFielder *)gCurrentFielder)->flags &= ~1;
    ((FieldFielder *)gCurrentFielder)->flags &= ~0x10;
    Fielder_UpdateBaseContact();
    if (((FieldFielder *)gCurrentFielder)->number == ((FieldPlay *)gField)->holder) {
        Fielder_HoldBallStill();
    } else {
        Fielder_StandStill();
    }
}

/* Turns the body little by little to where the head is looking. */
void Fielder_TurnBodyToHead(s32 limit_) {
    s32 Fielder_IsRelayCatch(u32 arg0);
    void Math_AddToAngle(u16 *, s32);
    void Math_SubtractFromAngle(u16 *, s32);
    u32 limit = (u32)limit_;
    extern int Fielder_IsInRunningJump();
    extern int Fielder_IsInBackTurnedJump();
    s16 diff;
    u32 n = limit;
    u16 a = ((FieldFielder *)gCurrentFielder)->way;
    u16 b = ((FieldFielder *)gCurrentFielder)->head;
    u16 c = ((FieldFielder *)gCurrentFielder)->look;
    diff = (s16)((FieldFielder *)gCurrentFielder)->head - 0xB4;
    if (Fielder_IsCatching(((FieldPlay *)gField)->now) == 0 && Fielder_IsInRunningJump(((FieldPlay *)gField)->now) == 0 && Fielder_IsInBackTurnedJump(((FieldPlay *)gField)->now) == 0 &&
        Fielder_IsRelayCatch(((FieldPlay *)gField)->now) == 0) {
        if (((FieldPlay *)gField)->thrown != 0) {
            if (((FieldFielder *)gCurrentFielder)->flags & 0x20) {
                if ((u16)(diff + 0x1B) <= 0x31) return;
            } else {
                if ((u16)(diff + 0x16) <= 0x31) return;
            }
        } else if ((u16)(diff + 0x16) <= 0x2C) {
            return;
        }
        if (diff < 0) {
            if (n > (u16)-diff) n = (u16)-diff;
            ((s32 (*)())Math_SubtractFromAngle)(&a, (u16)n);
            ((s32 (*)())Math_AddToAngle)(&b, (u16)n);
            ((s32 (*)())Math_AddToAngle)(&c, (u16)n);
        } else {
            if (n > (u16)diff) n = (u16)diff;
            ((s32 (*)())Math_AddToAngle)(&a, (u16)n);
            ((s32 (*)())Math_SubtractFromAngle)(&b, (u16)n);
            ((s32 (*)())Math_SubtractFromAngle)(&c, (u16)n);
        }
        Fielder_SetDir(((FieldPlay *)gField)->now, a);
        Fielder_SetHeadDir(((FieldPlay *)gField)->now, b);
        ((FieldFielder *)gCurrentFielder)->look = c;
    }
}

/* A standing fielder turns to follow the play; the helper of a rundown faces the ball. */
void Fielder_WatchStanding(void) {
    if (tryStart364834() == 0) {
        Fielder_TurnBodyToHead(0xF);
    }
}

/* The fielder with the ball turns his body to where he looks. */
void Fielder_TurnBodyWithBall(void) {
    Fielder_TurnBodyToHead(0xF);
}

/* Starts the count of frames that a fielder looks straight ahead when he begins to run. */
void Fielder_SetStartFrames(void) {
    ((FieldFielder *)gCurrentFielder)->lookAheadTime = 0x3C;
}

#pragma dont_inline on
/* The fielder starts to run to the base he has to cover. */
void Fielder_StartRunToBase(s32 arg0) {
    ((FieldFielder *)gCurrentFielder)->goal = Fielder_GetStickDir(((FieldPlay *)gField)->now);
    ((FieldFielder *)gCurrentFielder)->dir = Math_GetEighth(((FieldFielder *)gCurrentFielder)->way);
    if ((u16)(arg0 + 0x70) <= 0xE0) {
        Fielder_SetSpeedAhead(((FieldPlay *)gField)->now);
    } else {
        Fielder_StopRunning();
    }
    Fielder_StartRunToBaseMotion(((FieldPlay *)gField)->now);
}
#pragma dont_inline reset
extern void Fielder_TurnAround(s32);
extern u8 Fielder_FindLowBallFrame(u8, f32);

/* a new motion for the fielder; when that leaves the run the body gets up */
static inline void changeRun3649BC(void) {
    s32 running = 0;
    if (Fielder_IsBackTurnedAtWall(((FieldPlay *)gField)->now)) {
        running = 1;
    }
    Fielder_PlayStandMotion(((FieldPlay *)gField)->now);
    if (running && !Fielder_IsBackTurnedAtWall(((FieldPlay *)gField)->now)) {
        Fielder_TurnAround(((FieldPlay *)gField)->now);
    }
}

/* turns the fielder towards the ball when he waits at his base */
static inline s32 faceBall3649BC(void) {
    if (((FieldPlay *)gField)->throwTarget != 0 && ((FieldFielder *)gCurrentFielder)->going == 1 && ((FieldFielder *)gCurrentFielder)->job == 0 && ((FieldPlay *)gField)->lead != 0) {
        ((FieldFielder *)gCurrentFielder)->goal = Math_GetDirTo(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
        Fielder_SetDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->goal);
        Fielder_PlayCatchReadyMotion(((FieldPlay *)gField)->now);
        return 1;
    }
    return 0;
}

/* A fielder gets ready for a ground ball that is coming to him. */
void Fielder_GetReadyForGrounder(void) {
    u8 time;
    if (((FieldPlay *)gField)->thrown == 0 && ((FieldPlay *)gField)->chosen == FIELD_STATE(const u8, 0x31FC) + 1) {
        time = Fielder_FindLowBallFrame(((FieldPlay *)gField)->now, 1.0f);
        if (time != 0) {
            if (((MatchState *)gMatch)->path[time / 6].y < 0.4f) {
                changeRun3649BC();
            } else {
                changeRun3649BC();
            }
            Fielder_WatchBall();
            if (Fielder_IsInStandMotion(((FieldPlay *)gField)->now)) {
                if (!faceBall3649BC()) {
                    Fielder_TurnBodyToHead(0x17);
                }
            } else {
                faceBall3649BC();
            }
            if (((FieldFielder *)gCurrentFielder)->number != 2 && ((FieldPlay *)gField)->time < 0x14 && ((FieldPlay *)gField)->unkFD == 0 && ((FieldPlay *)gField)->unkF3 == 0) {
                ((FieldPlay *)gField)->unkF3 = 1;
            }
        } else {
            changeRun3649BC();
        }
    }
}
extern u8 Fielder_IsUnderFly(s32);
extern void Fielder_LowerHead(void);
extern void Fielder_CampUnderFly(void);

/* frames after which a fielder may give up the chase, by his legs */
extern u16 lbl_1_data_131EC0[];

/* the fielder slows down a little; 0 when he has stopped */
static inline s32 brake364CD8(void) {
    if (0.0f == ((FieldFielder *)gCurrentFielder)->y && 0.0f == ((FieldFielder *)gCurrentFielder)->vy) {
        return 0;
    }
    Fielder_Move(((FieldPlay *)gField)->now);
    ((FieldFielder *)gCurrentFielder)->vy -= 0.0052f;
    ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
    if (((FieldFielder *)gCurrentFielder)->y > 0.0f || ((FieldFielder *)gCurrentFielder)->vy > 0.0f) {
        return 1;
    }
    ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
    ((FieldFielder *)gCurrentFielder)->y = 0.0f;
    return 0;
}

/* turns the fielder towards the ball when he waits at his base */
static inline s32 faceBall364CD8(void) {
    if (((FieldPlay *)gField)->throwTarget != 0 && ((FieldFielder *)gCurrentFielder)->going == 1 && ((FieldFielder *)gCurrentFielder)->job == 0 && ((FieldPlay *)gField)->lead != 0 &&
        ((FieldPlay *)gField)->now <= 8) {
        ((FieldFielder *)gCurrentFielder)->goal = Math_GetDirTo(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
        Fielder_SetDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->goal);
        Fielder_PlayCatchReadyMotion(((FieldPlay *)gField)->now);
        return 1;
    }
    return 0;
}

/* starts to run where the stick says */
static inline void startRun364CD8(s32 turn) {
    ((FieldFielder *)gCurrentFielder)->goal = Fielder_GetStickDir(((FieldPlay *)gField)->now);
    ((FieldFielder *)gCurrentFielder)->dir = Math_GetEighth(((FieldFielder *)gCurrentFielder)->way);
    if ((u16)(turn + 0x70) <= 0xE0) {
        Fielder_SetSpeedAhead(((FieldPlay *)gField)->now);
    } else {
        Fielder_StopRunning();
    }
    Fielder_StartRunMotion(((FieldPlay *)gField)->now);
}

/* a fielder that waits: dives, throws, starts to run or keeps looking at the ball */
void Fielder_WaitForBall(void) {
    s32 turn = Math_GetAngleDifference(((FieldFielder *)gCurrentFielder)->goal, ((FieldFielder *)gCurrentFielder)->way);
    brake364CD8();
    Fielder_ChooseLook();
    if (Fielder_IsBackTurnedAtWall(((FieldPlay *)gField)->now)) {
        Fielder_TurnWhileRunning();
    }
    if (Fielder_IsWatchingHit(((FieldPlay *)gField)->now) || Pitcher_IsDucking(((FieldPlay *)gField)->now)) {
        Fielder_PlayStandMotion(((FieldPlay *)gField)->now);
    } else if (((MatchState *)gMatch)->play == 1 && ((FieldPlay *)gField)->throwTarget == 2 && ((FieldPlay *)gField)->throwCount == 1 && FIELD_STATE(const u8, 0x31FC) == 0) {
        Fielder_PlayStandMotion(((FieldPlay *)gField)->now);
    }
    if (((FieldPlay *)gField)->chosen == ((FieldFielder *)gCurrentFielder)->number && ((FieldPlay *)gField)->mode != 2 && (((FieldFielder *)gCurrentFielder)->buttons & 0x107800)) {
        Fielder_PressCatchButton();
        return;
    }
    if (((FieldPlay *)gField)->held == 0 && ((FieldFielder *)gCurrentFielder)->reachPoint < 0x1E) {
        changeRun3649BC();
    }
    if ((((FieldPlay *)gField)->chosen == ((FieldFielder *)gCurrentFielder)->number || ((FieldPlay *)gField)->thrown == 0) && Fielder_CanReachBall(((FieldPlay *)gField)->now)) {
        Fielder_TryCatchBall();
        return;
    }
    if (((FieldFielder *)gCurrentFielder)->base >= 0) {
        if (((FieldPlay *)gField)->throwTarget == ((FieldFielder *)gCurrentFielder)->base && Defense_IsThrowOnWay()) {
            Fielder_StartReceiveThrow();
            return;
        }
    } else {
        Fielder_CheckBaseArrival();
    }
    if (((FieldFielder *)gCurrentFielder)->push >= 0x28 && (((FieldPlay *)gField)->time >= lbl_1_data_131EC0[((FieldFielder *)gCurrentFielder)->fielding] || ((MatchState *)gMatch)->play != 0)) {
        ((FieldFielder *)gCurrentFielder)->lookAheadTime = 0x3C;
        ((FieldFielder *)gCurrentFielder)->look = 0xB4;
        startRun364CD8(turn);
        ((FieldFielder *)gCurrentFielder)->way = ((FieldFielder *)gCurrentFielder)->goal;
        Fielder_NextState();
        return;
    }
    if (((FieldPlay *)gField)->bounces != 0) {
        Fielder_GetReadyForGrounder();
    } else if (((FieldPlay *)gField)->chosen == ((FieldPlay *)gField)->now + 1) {
        Umpire_JudgeInfieldFly();
        if (Fielder_IsUnderFly(((FieldPlay *)gField)->now)) {
            Fielder_CampUnderFly();
            return;
        }
    }
    if (((FieldFielder *)gCurrentFielder)->timer == 0) {
        if (Fielder_IsInStandMotion(((FieldPlay *)gField)->now)) {
            if (!faceBall364CD8()) {
                Fielder_TurnBodyToHead(0xF);
            }
        } else {
            faceBall364CD8();
        }
        if (((FieldPlay *)gField)->chargedNumber == ((FieldFielder *)gCurrentFielder)->number && ((FieldPlay *)gField)->held != 0 && ((FieldPlay *)gField)->unkE7 == 1 &&
            ((FieldFielder *)gCurrentFielder)->headDir == 4 && ((FieldFielder *)gCurrentFielder)->base < 0 &&
            (u8 *)&((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now] != (u8 *)((FieldPlay *)gField)->cover[0]) {
            Fielder_LowerHead();
        }
    } else {
        ((FieldFielder *)gCurrentFielder)->timer--;
    }
}

#pragma cplusplus on
/* distance on the ground from the fielder to a base */
extern "C" static inline f32 toBase365288(const f32 *base) {
    return Vec_GetLength(FieldVec372358(Math_GetAbsolute(FIELD_CTRL(f32, 0x18) - base[0]), 0.0f, Math_GetAbsolute(FIELD_CTRL(f32, 0x1C) - base[1]), 1.0f));
}
#pragma cplusplus reset

/* the head keeps looking where it did while the body turns */
static inline void keepHead365288(u16 *head, s32 d) {
    u16 turn;
    if ((s16)d == 0) {
        turn = 0;
    } else if ((s16)d < 0) {
        turn = -d;
        Math_AddToAngle(&((FieldFielder *)gCurrentFielder)->look, turn);
        Math_AddToAngle(head, turn);
    } else {
        turn = d;
        Math_SubtractFromAngle(&((FieldFielder *)gCurrentFielder)->look, turn);
        Math_SubtractFromAngle(head, turn);
    }
}

/* the body turns towards the direction of the run, faster near a base */
void Fielder_TurnWhileRunning(void) {
    u16 angle;
    u16 head;
    s32 i;
    s32 d = Math_GetAngleDifference(((FieldFielder *)gCurrentFielder)->goal, ((FieldFielder *)gCurrentFielder)->way);
    u16 step = turnStep36304C[((FieldFielder *)gCurrentFielder)->gait];
    f32 base[5][2] = {{0.0f, 0.0f}, {19.4f, -19.4f}, {0.0f, -38.8f}, {-19.4f, -19.4f}, {0.0f, 0.0f}};
    angle = ((FieldFielder *)gCurrentFielder)->way;
    if (((FieldFielder *)gCurrentFielder)->gait == 0) {
        if (FIELD_CTRL(u32, 0x90) != 0x177 && FIELD_CTRL(u32, 0x90) != 0x178 && FIELD_CTRL(u32, 0x90) != 0x1A9 && FIELD_CTRL(u32, 0x90) != 0x1AA) {
            step = turnStep36304C[1];
        } else if (((FieldPlay *)gField)->chosen == ((FieldFielder *)gCurrentFielder)->number) {
            for (i = 0; i < 4; i++) {
                if (toBase365288(base[i]) < 5.0f) {
                    step = turnStep36304C[2];
                    break;
                }
            }
        }
    }
    if ((s16)d < 0) {
        if (step > -(s16)d) {
            step = -d;
        }
        Math_SubtractFromAngle(&angle, step);
    } else {
        if (step > (s16)d) {
            step = d;
        }
        Math_AddToAngle(&angle, step);
    }
    d = Math_GetAngleDifference(angle, ((FieldFielder *)gCurrentFielder)->way);
    head = ((FieldFielder *)gCurrentFielder)->head;
    keepHead365288(&head, d);
    Fielder_SetHeadDir(((FieldPlay *)gField)->now, head);
    Fielder_SetDir(((FieldPlay *)gField)->now, angle);
}

#pragma dont_inline on
/* Turns the body of the fielder to a direction, a given number of degrees each frame. */
void Fielder_TurnToGoal(s32 arg0) {
    extern s32 Math_GetAngleDifference(u16, u16);
    extern void Math_SubtractFromAngle(u16 *, s32);
    extern void Math_AddToAngle(u16 *, s32);
    u16 angle;
    u16 head;
    u16 step;
    u16 turn;
    s32 d;
    d = Math_GetAngleDifference(((FieldFielder *)gCurrentFielder)->goal, ((FieldFielder *)gCurrentFielder)->way);
    angle = ((FieldFielder *)gCurrentFielder)->way;
    step = arg0;
    if ((s16)d < 0) {
        if (step > -(s16)d) {
            step = -(s16)d;
        }
        Math_SubtractFromAngle(&angle, step);
    } else {
        if (step > (s16)d) {
            step = d;
        }
        Math_AddToAngle(&angle, step);
    }
    d = Math_GetAngleDifference(angle, ((FieldFielder *)gCurrentFielder)->way);
    head = ((FieldFielder *)gCurrentFielder)->head;
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            turn = -d;
            Math_AddToAngle(&((FieldFielder *)gCurrentFielder)->look, turn);
            Math_AddToAngle(&head, turn);
        } else {
            turn = d;
            Math_SubtractFromAngle(&((FieldFielder *)gCurrentFielder)->look, turn);
            Math_SubtractFromAngle(&head, turn);
        }
    }
    Fielder_SetHeadDir(((FieldPlay *)gField)->now, head);
    Fielder_SetDir(((FieldPlay *)gField)->now, angle);
}
#pragma dont_inline reset
/* turns the body to throw; 0 while it still turns, otherwise how many frames were late */
s32 Fielder_TurnToThrow(void) {
    u16 angle;
    u16 head;
    s32 d;
    u16 step;
    f32 limit;
    d = Math_GetAngleDifference(((FieldFielder *)gCurrentFielder)->goal, ((FieldFielder *)gCurrentFielder)->way);
    step = turnFast36304C[((FieldFielder *)gCurrentFielder)->fielding];
    angle = ((FieldFielder *)gCurrentFielder)->way;
    if (((FieldPlay *)gField)->unk2A8 != 0 && ((FieldPlay *)gField)->throwsCaught == 0) {
        limit = 100.0f;
    } else {
        limit = 160.0f;
    }
    if (((FieldFielder *)gCurrentFielder)->flags & 0x20) {
        if ((s16)d >= 0) {
            if ((s16)d < limit) {
                step = turnSlow36304C[((FieldFielder *)gCurrentFielder)->fielding];
            } else {
                ((FieldFielder *)gCurrentFielder)->look = 0xB4;
                d = (s16)(d - d * 2);
                Fielder_SetHeadDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->look);
                ((FieldPlay *)gField)->unk2A9++;
            }
        } else {
            ((FieldPlay *)gField)->unk2A9++;
        }
    } else {
        if ((s16)d < 0) {
            if ((s16)d > -limit) {
                step = turnSlow36304C[((FieldFielder *)gCurrentFielder)->fielding];
            } else {
                ((FieldFielder *)gCurrentFielder)->look = 0xB4;
                d = (s16)(d - d * 2);
                Fielder_SetHeadDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->look);
                ((FieldPlay *)gField)->unk2A9++;
            }
        } else {
            ((FieldPlay *)gField)->unk2A9++;
        }
    }
    if ((s16)d < 0) {
        if (step > -(s16)d) {
            step = -(s16)d;
        }
        Math_SubtractFromAngle(&angle, step);
    } else {
        if (step > (s16)d) {
            step = d;
        }
        Math_AddToAngle(&angle, step);
    }
    d = Math_GetAngleDifference(angle, ((FieldFielder *)gCurrentFielder)->way);
    head = ((FieldFielder *)gCurrentFielder)->head;
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            u16 turn = -d;
            Math_AddToAngle(&((FieldFielder *)gCurrentFielder)->look, turn);
            Math_AddToAngle(&head, turn);
        } else {
            u16 turn = d;
            Math_SubtractFromAngle(&((FieldFielder *)gCurrentFielder)->look, turn);
            Math_SubtractFromAngle(&head, turn);
        }
    }
    Fielder_SetHeadDir(((FieldPlay *)gField)->now, head);
    Fielder_SetDir(((FieldPlay *)gField)->now, angle);
    if (angle == (u16)Math_WrapWholeDegrees(((s16)((FieldFielder *)gCurrentFielder)->goal))) {
        return ((FieldPlay *)gField)->unk2A9 != 0 ? ((FieldPlay *)gField)->unk2A9 : 1;
    }
    return 0;
}
/* the body turns to where the ball will be thrown, 45 degrees each frame at most */
void Fielder_FaceThrowTarget(void) {
    u16 angle;
    u16 head;
    u16 step;
    s32 d = Math_GetAngleDifference(((u16)((FieldPlay *)gField)->throwWay), ((FieldFielder *)gCurrentFielder)->way);
    angle = ((FieldFielder *)gCurrentFielder)->way;
    head = ((FieldFielder *)gCurrentFielder)->head;
    step = 0x2D;
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            if (step > -(s16)d) {
                step = -(s16)d;
            }
            Math_SubtractFromAngle(&angle, step);
            Math_AddToAngle(&head, step);
        } else {
            if (step > (s16)d) {
                step = d;
            }
            Math_AddToAngle(&angle, step);
            Math_SubtractFromAngle(&head, step);
        }
        Fielder_SetDir(((FieldPlay *)gField)->now, angle);
        Fielder_SetHeadDir(((FieldPlay *)gField)->now, head);
        ((FieldFielder *)gCurrentFielder)->look = 0xB4;
    }
}

/* Changes the mark under the chosen fielder when he is on a base. */
void Fielder_UpdateCursor(void) {
    if (((FieldFielder *)gCurrentFielder)->base > 0) {
        Defense_SetCursorOnBase();
    } else {
        Defense_SetCursorFree();
    }
}

/* keeps or leaves the base the fielder was sent to */
static inline void leaveBase365A60(void) {
    if (((FieldFielder *)gCurrentFielder)->base > 0) {
        Defense_SetCursorOnBase();
    } else {
        Defense_SetCursorFree();
    }
}

/* A fielder waits under a fly ball and raises the glove when it is about to fall. */
void Fielder_WaitUnderFly(void) {
    s32 turn;
    ((FieldPlay *)gField)->slow = 0;
    turn = Math_GetAngleDifference(((FieldFielder *)gCurrentFielder)->goal, ((FieldFielder *)gCurrentFielder)->way);
    Fielder_WatchBall();
    Fielder_TurnWhileRunning();
    if (((FieldPlay *)gField)->chosen == ((FieldFielder *)gCurrentFielder)->number) {
        if (((FieldPlay *)gField)->mode != 2 && (((FieldFielder *)gCurrentFielder)->buttons & 0x107800)) {
            Defense_SetCursorFree();
            Fielder_PressCatchButton();
            return;
        }
        if (Fielder_CanReachBall(((FieldPlay *)gField)->now)) {
            leaveBase365A60();
            Fielder_TryCatchBall();
            return;
        }
    }
    if (((FieldFielder *)gCurrentFielder)->push >= 0x28) {
        startRun364CD8(turn);
        Fielder_NextState();
        leaveBase365A60();
        return;
    }
    if (((FieldPlay *)gField)->chosen != ((FieldFielder *)gCurrentFielder)->number) {
        leaveBase365A60();
        Fielder_StandStill();
        return;
    }
    Umpire_JudgeInfieldFly();
    if (!Fielder_IsUnderFly(((FieldPlay *)gField)->now)) {
        leaveBase365A60();
        Fielder_StandStill();
        return;
    }
    if (((FieldPlay *)gField)->time + 0x1E > ((MatchState *)gMatch)->lowFrame) {
        if (((FieldPlay *)gField)->time + 0xF > ((MatchState *)gMatch)->lowFrame || Fielder_IsBackTurnedAtWall(((FieldPlay *)gField)->now)) {
            Fielder_PlayFlyReadyMotion(((FieldPlay *)gField)->now);
        } else if (((FieldFielder *)gCurrentFielder)->reachPoint != 0xFFFF && ((FieldFielder *)gCurrentFielder)->reachPoint > 0xA) {
            Fielder_PlayFlyWaitMotion(((FieldPlay *)gField)->now);
        } else {
            Fielder_PlayGloveUpMotion(((FieldPlay *)gField)->now);
        }
    }
}
extern s32 Fielder_HasTagPlay(s32, s8);
extern u8 Fielder_IsHighThrowClose(s32);
extern u8 Fielder_CheckThrowArrival(s32);
extern f32 Math_GetDistanceSquared(f32, f32, f32, f32);
extern s8 Bases_FindRunnerGoingTo(u8);

/* the fielder waits at a base for the throw */
void Fielder_WaitForThrow(void) {
    s32 near;
    if (((FieldFielder *)gCurrentFielder)->unk12C < 0xFFFF) {
        ((FieldFielder *)gCurrentFielder)->unk12C++;
    }
    if (((FieldPlay *)gField)->chosen == ((FieldFielder *)gCurrentFielder)->number && ((FieldPlay *)gField)->groundTouches != 0) {
        ((FieldPlay *)gField)->throwTarget = -1;
    }
    if (((FieldPlay *)gField)->throwTarget == -1 || ((FieldPlay *)gField)->throwTarget != ((FieldFielder *)gCurrentFielder)->base) {
        Fielder_UpdateBaseContact();
        Fielder_StandStill();
        return;
    }
    if (((FieldPlay *)gField)->aside == 1) {
        if (((FieldFielder *)gCurrentFielder)->base > 0) {
            Fielder_LeaveBase();
        }
        ((FieldFielder *)gCurrentFielder)->baseX = ((FieldPlay *)gField)->asideX;
        ((FieldFielder *)gCurrentFielder)->baseZ = ((FieldPlay *)gField)->asideZ;
        ((FieldFielder *)gCurrentFielder)->going = 1;
        ((FieldFielder *)gCurrentFielder)->base = -1;
        ((FieldPlay *)gField)->aside = -1;
        Fielder_StandStill();
        return;
    }
    Fielder_ChooseLook();
    if (((FieldPlay *)gField)->aside == 2 && Fielder_IsHighThrowClose(((FieldPlay *)gField)->now)) {
        slideAt363E58();
        return;
    }
    near = 0;
    if (Math_GetDistanceSquared(((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].x, ((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].z,
                    ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ) < 100.0f && ((FieldFielder *)gCurrentFielder)->reachPoint < 0xA) {
        near = 1;
    }
    if (Fielder_CheckThrowArrival(((FieldPlay *)gField)->now) == 2 &&
        (Math_GetDistanceSquared(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ) >= 100.0f || !near)) {
        Fielder_PlayStretchMotion(((FieldPlay *)gField)->now);
    } else if (((MatchState *)gMatch)->play == 1 && Bases_IsRunnerComingTo(((FieldPlay *)gField)->throwTarget) && ((FieldPlay *)gField)->throwDistance > 15.0f && ((FieldPlay *)gField)->held == 0 &&
               (FIELD_STATE(const s8, 0x3205) == 2 || FIELD_STATE(const s8, 0x3205) == 3) && ((FieldPlay *)gField)->lastHolder == 2 &&
               Fielder_HasTagPlay(((FieldPlay *)gField)->now, ((FieldPlay *)gField)->throwTarget) &&
               ((FieldPlay *)gField)->throwTarget == ((FieldPlay *)gField)->fielder[FIELD_STATE(const u8, 0x31FC)].base && ((FieldPlay *)gField)->throwCount == 1) {
        Fielder_PlayTagReadyMotion(((FieldPlay *)gField)->now);
    } else {
        Fielder_PlayReceiveMotion(((FieldPlay *)gField)->now);
    }
    if (Fielder_CheckThrowArrival(((FieldPlay *)gField)->now) == 1) {
        if (((FieldFielder *)gCurrentFielder)->base >= 0 && ((FieldFielder *)gCurrentFielder)->base >= (s8)((FieldPlay *)gField)->unk3206) {
            FIELD_STATE(s8, 0x3206) = ((FieldFielder *)gCurrentFielder)->base;
        }
        Play_EstimateHitBases();
        Fielder_CatchThrow();
        if (((FieldPlay *)gField)->aside != 0 && ((FieldPlay *)gField)->aside != 1) {
            s8 to = Bases_FindRunnerGoingTo(((u8)((FieldPlay *)gField)->thrownTo));
            if (((FieldPlay *)gField)->errorKind != 0 && to >= 0) {
                ((FieldPlay *)gField)->chargedError = 1;
                ((FieldPlay *)gField)->chargedBy = ((FieldPlay *)gField)->errorBy;
                ((FieldPlay *)gField)->chargedNumber = ((FieldPlay *)gField)->errorNumber;
                ((FieldPlay *)gField)->chargedRunner = to;
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallThrowingError(CommentaryTask_Get());
                }
            }
        }
    }
}

/* A fielder in the air after a jump: he catches the ball if it comes within reach. */
void Fielder_UpdateJump(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (((FieldFielder *)s)->vy > 0.0f && (u8)(((FieldFielder *)s)->catching + 0xFC) > 3) {
        Fielder_WatchBall();
    }
    if (((FieldFielder *)gCurrentFielder)->catching == 3 &&
        ((FieldPlay *)gField)->holder == ((FieldPlay *)gField)->now + 1) {
        Fielder_LookAhead();
        ((FieldFielder *)gCurrentFielder)->head = ((FieldFielder *)gCurrentFielder)->look;
        ((FieldFielder *)gCurrentFielder)->tiltTo = 0x14;
        ((FieldFielder *)gCurrentFielder)->tilt = ((FieldFielder *)gCurrentFielder)->tiltTo;
    }
    if (Fielder_CanReachInJump(((FieldPlay *)gField)->now) != 0) {
        Fielder_CatchWhileJumping();
        if (((FieldPlay *)gField)->unk22 != 0 && gReplay != 0) {
            if (((FieldPlay *)gField)->slow != 0) {
                Replay_SetReason(gReplay, 8);
            } else if (((AtBatState *)gAtBat)->hitLift < 0xF &&
                       ((FieldPlay *)gField)->ballY > 2.2f) {
                Replay_SetReason(gReplay, 8);
            }
        }
    }
    {
        u8 *t = (u8 *)gCurrentFielder;
        u16 *n = (u16 *)((u8 *)&((FieldFielder *)t)->unkA6);
        if (*n != 0) {
            (*n)--;
        } else {
            Fielder_UpdateJumpLanding();
        }
    }
}

extern void Math_SetVectorLength(f32, f32, f32, f32 *, f32 *);

/* Slows down a fielder who slides on the ground after a jump. */
void Fielder_SlideAfterJump(void) {
    f32 surface = 42.0f;
    if (0.0f == ((FieldFielder *)gCurrentFielder)->y) {
        if (((FieldFielder *)gCurrentFielder)->wait == 0x14) {
            Play_RaiseDust(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z);
            Math_SetVectorLength(((FieldFielder *)gCurrentFielder)->vx, ((FieldFielder *)gCurrentFielder)->vz,
                        0.07f,
                        &((FieldFielder *)gCurrentFielder)->vx, &((FieldFielder *)gCurrentFielder)->vz);
        } else if (((FieldFielder *)gCurrentFielder)->motionFrame == surface) {
            ((FieldFielder *)gCurrentFielder)->vx *= 0.9f;
            ((FieldFielder *)gCurrentFielder)->vz *= 0.9f;
        } else if (50.0f == ((FieldFielder *)gCurrentFielder)->motionFrame) {
            ((FieldFielder *)gCurrentFielder)->vx = 0.0f;
            ((FieldFielder *)gCurrentFielder)->vz = 0.0f;
        } else {
            ((FieldFielder *)gCurrentFielder)->vx *= 0.965f;
            ((FieldFielder *)gCurrentFielder)->vz *= 0.965f;
        }
        if (((FieldFielder *)gCurrentFielder)->wait != 0) {
            ((FieldFielder *)gCurrentFielder)->wait--;
        }
    }
}
extern void Fielder_DriftWithStick(s32);

/* one of the four slides and dives to a side */
#define TO_SIDE_36636C ((u8)(FIELD_CTRL(u8, 0xD4) + 0xFC) <= 3)

/* the slide slows down a little; 0 when he has stopped */
static inline s32 brake36636C(void) {
    if (0.0f == ((FieldFielder *)gCurrentFielder)->y && 0.0f == ((FieldFielder *)gCurrentFielder)->vy) {
        return 0;
    }
    Fielder_Move(((FieldPlay *)gField)->now);
    if (((FieldFielder *)gCurrentFielder)->unk10E < 0xFFFF) {
        ((FieldFielder *)gCurrentFielder)->unk10E++;
    }
    ((FieldFielder *)gCurrentFielder)->vy -= 0.0052f;
    ((FieldFielder *)gCurrentFielder)->y += ((FieldFielder *)gCurrentFielder)->vy;
    if (((FieldFielder *)gCurrentFielder)->y > 0.0f || ((FieldFielder *)gCurrentFielder)->vy > 0.0f) {
        return 1;
    }
    ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
    ((FieldFielder *)gCurrentFielder)->y = 0.0f;
    return 0;
}

/* Moves a jumping fielder until he lands and is on his feet; an infielder may throw before that. */
void Fielder_UpdateJumpLanding(void) {
    s32 moving = brake36636C();
    s32 busy = moving;
    if (!moving) {
        if ((TO_SIDE_36636C && !Play_IsFielderMotionDone(((FieldPlay *)gField)->now)) || ((FieldFielder *)gCurrentFielder)->wait != 0) {
            Fielder_SlideAfterJump();
            busy = 1;
        }
    }
    if (TO_SIDE_36636C && !Play_IsFielderMotionDone(((FieldPlay *)gField)->now) && ((FieldFielder *)gCurrentFielder)->motionFrame >= 35.0f && !moving && busy == 1 &&
        ((FieldFielder *)gCurrentFielder)->leap != 2 && ((FieldFielder *)gCurrentFielder)->push >= 0x70) {
        busy = 0;
    }
    if (((FieldFielder *)gCurrentFielder)->leap == 2) {
        if ((Fielder_IsRisingAfterBigLeap(((FieldPlay *)gField)->now) && !Play_IsFielderMotionDone(((FieldPlay *)gField)->now)) || Fielder_IsInBigLeap(((FieldPlay *)gField)->now)) {
            busy = 1;
        }
    }
    if (busy) {
        if (((FieldFielder *)gCurrentFielder)->catching != 8) {
            Fielder_TurnBodyToHead(0x2D);
        }
        if (((FieldFielder *)gCurrentFielder)->vy > 0.0f) {
            if (TO_SIDE_36636C) {
                if (((s32 *)gFielderProbe)[6] != 0) {
                    Fielder_HitWall();
                    return;
                }
            } else if (((FieldFielder *)gCurrentFielder)->catching != 8) {
                Fielder_StopRunning();
                Fielder_DriftWithStick(((FieldPlay *)gField)->now);
                Fielder_Move(((FieldPlay *)gField)->now);
            }
        }
        if (TO_SIDE_36636C && ((FieldFielder *)gCurrentFielder)->vy <= 0.0f) {
            Fielder_Move(((FieldPlay *)gField)->now);
            if (((s32 *)gFielderProbe)[6] != 0) {
                Fielder_HitWall();
                return;
            }
        }
        if (((FieldFielder *)gCurrentFielder)->number == ((FieldPlay *)gField)->holder && ((FieldFielder *)gCurrentFielder)->number <= 6 && !(((FieldPlay *)gField)->throwDistance > 60.0f) &&
            (u8)Fielder_IsThrowOrdered()) {
            if ((((FieldFielder *)gCurrentFielder)->catching == 4 || ((FieldFielder *)gCurrentFielder)->catching == 6 || ((FieldFielder *)gCurrentFielder)->catching == 7 || ((FieldFielder *)gCurrentFielder)->leap == 2 ||
                 ((FieldFielder *)gCurrentFielder)->catching == 5) && ((FieldFielder *)gCurrentFielder)->motionFrame < 30.0f) {
                return;
            }
            ((FieldFielder *)gCurrentFielder)->flags &= ~0x10;
            if (TO_SIDE_36636C) {
                Fielder_LookAhead();
                Fielder_SetHeadDir(((FieldPlay *)gField)->now, ((FieldFielder *)gCurrentFielder)->look);
                Fielder_SetHeadTilt(((FieldPlay *)gField)->now, ((u16)((FieldFielder *)gCurrentFielder)->tiltTo));
            }
            Fielder_ThrowToOrderedBase();
            return;
        }
        return;
    }
    if (Fielder_IsInBackTurnedJump(((FieldPlay *)gField)->now) && !Play_IsFielderMotionDone(((FieldPlay *)gField)->now)) {
        return;
    }
    if (Fielder_IsInBackTurnedJump(((FieldPlay *)gField)->now)) {
        turnRound36304C();
    }
    if (((FieldFielder *)gCurrentFielder)->catching == 3 && ((FieldFielder *)gCurrentFielder)->wait != 0 && ((FieldFielder *)gCurrentFielder)->push < 0x70) {
        ((FieldFielder *)gCurrentFielder)->wait--;
    } else if (((FieldFielder *)gCurrentFielder)->catching == 8 && ((FieldFielder *)gCurrentFielder)->wait != 0) {
        ((FieldFielder *)gCurrentFielder)->wait--;
    } else {
        Fielder_EndCatchMotion();
    }
}

/* The pitcher ends his delivery: a ball coming at once may beat him. */
void Fielder_UpdatePitcherFinish(void) {
    extern int Pitcher_PlayDuckMotion();
    extern int Fielder_CanPitcherReachBall();
    Fielder_ChooseLook();
    if (((FieldPlay *)gField)->chosen == ((FieldFielder *)gCurrentFielder)->number &&
        Fielder_CanReachBall(((FieldPlay *)gField)->now) != 0) {
        s32 a = ((s32 (*)())Math_GetEighth)(Fielder_GetStickDir(((FieldPlay *)gField)->now));
        u8 b = Math_GetEighthTo(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z,
                            ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
        if ((u8)a != b || ((FieldFielder *)gCurrentFielder)->push < 0x28) {
            if ((u8)Fielder_CanPitcherReachBall(((FieldPlay *)gField)->now) == 0 && ((FieldPlay *)gField)->time < 0x18) {
                ((FieldFielder *)gCurrentFielder)->timer = 0x21;
                Fielder_ShowTroubleMark(((FieldPlay *)gField)->now);
                Pitcher_PlayDuckMotion(((FieldPlay *)gField)->now);
                Fielder_SetState(0, 0x12);
                return;
            }
        }
        if (((FieldFielder *)gCurrentFielder)->number != 2 || ((FieldPlay *)gField)->time > 0x3C) {
            ((s32 (*)())Fielder_TryCatchBall)();
            return;
        }
    }
    if (--((FieldFielder *)gCurrentFielder)->timer == 0) {
        Fielder_StandStill();
    }
}

/* A fielder up on the wall: he catches the ball, jumps from there, or climbs down. */
void Fielder_WaitOnWall(void) {
    void Fielder_TestWallAhead(s32 arg0);
    extern int Fielder_BackOffWall();
    extern int Fielder_PlayClimbDownMotion();
    extern int Fielder_PlayWallReadyMotion();
    extern int Fielder_CanReachOnWall();
    Fielder_IsMotionDone(((FieldPlay *)gField)->now);
    Fielder_WatchBall();
    ((FieldFielder *)gCurrentFielder)->look = 0xB4;
    if (((FieldFielder *)gCurrentFielder)->number != ((FieldPlay *)gField)->chosen) {
        Fielder_PlayClimbDownMotion(((FieldPlay *)gField)->now);
        ((FieldFielder *)gCurrentFielder)->vy = -(((FieldFielder *)gCurrentFielder)->wallHeight / 35.0f);
        ((FieldFielder *)gCurrentFielder)->unk88 = 1;
        Fielder_SetStep(0x11);
    } else if (!(((FieldFielder *)gCurrentFielder)->buttons & 0x40000)) {
        Fielder_BackOffWall(((FieldPlay *)gField)->now);
        Fielder_TestWallAhead(((FieldPlay *)gField)->now);
        Fielder_PlayClimbDownMotion(((FieldPlay *)gField)->now);
        ((FieldFielder *)gCurrentFielder)->vy = -(((FieldFielder *)gCurrentFielder)->wallHeight / 35.0f);
        ((FieldFielder *)gCurrentFielder)->unk88 = 1;
        Fielder_SetStep(0x11);
    } else if (((FieldFielder *)gCurrentFielder)->buttons & 0x107800) {
        ((FieldFielder *)gCurrentFielder)->unk88 = 1;
        ((FieldFielder *)gCurrentFielder)->leap = 0;
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallWallJump(CommentaryTask_Get());
        }
        ((FieldFielder *)gCurrentFielder)->vy = Fielder_GetJumpSpeed(((FieldFielder *)gCurrentFielder)->fielding);
        if (((FieldFielder *)gCurrentFielder)->step == 7 && Traits_HasSpiderCatch((u8 *)((FieldFielder *)gCurrentFielder)->player->traits) != 0) {
            ((FieldFielder *)gCurrentFielder)->vy += 0.05f;
        }
        Fielder_StartJump();
        ((FieldPlay *)gField)->slow = 1;
    } else if ((u8)Fielder_CanReachOnWall(((FieldPlay *)gField)->now) != 0) {
        Fielder_CatchOnWall();
        ((FieldFielder *)gCurrentFielder)->timer = 0x1E;
        Fielder_SetState(0, 0xB);
    } else {
        Fielder_PlayWallReadyMotion(((FieldPlay *)gField)->now);
    }
}
static inline s32 Mv366B90(void) {
    u8 *s = (u8 *)gCurrentFielder;
    if (0.0f == ((FieldFielder *)s)->y && 0.0f == ((FieldFielder *)s)->vy) return 0;
    ((FieldFielder *)s)->y += ((FieldFielder *)s)->vy;
    if (((FieldFielder *)gCurrentFielder)->y > 0.0f ||
        ((FieldFielder *)gCurrentFielder)->vy > 0.0f) return 1;
    ((FieldFielder *)gCurrentFielder)->vy = 0.0f;
    ((FieldFielder *)gCurrentFielder)->y = 0.0f;
    return 0;
}
/* A fielder comes down from the wall. */
void Fielder_ClimbDownWall(void) {
    if (Fielder_IsJumpingDownWithoutBall(((FieldPlay *)gField)->now) != 0 &&
        ((FieldFielder *)gCurrentFielder)->motionFrame < 10.0f) return;
    if (Mv366B90() != 0) return;
    if (Fielder_IsInWallCrash(((FieldPlay *)gField)->now) != 0) {
        if (Play_IsFielderMotionDone(((FieldPlay *)gField)->now) == 0) return;
        ((FieldFielder *)gCurrentFielder)->way = Math_WrapWholeDegrees(((FieldFielder *)gCurrentFielder)->way + 0xB4);
        ((FieldFielder *)gCurrentFielder)->dir = Math_GetEighth(((FieldFielder *)gCurrentFielder)->way);
    }
    if (Fielder_IsJumpingDownWall(((FieldPlay *)gField)->now) != 0) {
        if (Play_IsFielderMotionDone(((FieldPlay *)gField)->now) == 0) return;
    }
    ((FieldFielder *)gCurrentFielder)->wallHeight = 0.0f;
    Fielder_EndCatchMotion();
}

/* a fielder waits under a fly ball: the cameras and voices are told once */
void Fielder_CampUnderFly(void) {

    if (((FieldPlay *)gField)->unkF3 == 0) {
        if (((MatchState *)gMatch)->outs < 2 && ((FieldPlay *)gField)->chosen >= 7 && ((FieldPlay *)gField)->unk153 != 0 && Bases_GetLeadRunner() == 3) {
            PlayCamera_RequestShot(((u8 *(*)(void))Ballpark_GetStadium)() + 0x40, 3);
        }
        if (((MatchState *)gMatch)->lowFrame > ((FieldPlay *)gField)->time + 0x5A) {
            ((FieldPlay *)gField)->unkF3 = 3;
        } else {
            ((FieldPlay *)gField)->unkF3 = 1;
        }
        if (((MatchState *)gMatch)->firstHit == 0 && ((FieldPlay *)gField)->time > 0x3C &&
            (((FieldPlay *)gField)->hitVz < 0.0f || ((AtBatState *)gAtBat)->hitLift > 0x1E)) {
            ((FieldPlay *)gField)->chargedError = 2;
            ((FieldPlay *)gField)->chargedBy = ((FieldPlay *)gField)->now;
            ((FieldPlay *)gField)->chargedNumber = ((FieldFielder *)gCurrentFielder)->number;
            ((FieldPlay *)gField)->chargedRunner = 0;
        }
        if (((MatchState *)gMatch)->lowFrame - 0x28 > 0 && ((MatchState *)gMatch)->lowFrame - 0x28 >= ((FieldPlay *)gField)->time) {
            if (((FieldPlay *)gField)->time < 0x1E) {
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallQuickFlyWait(CommentaryTask_Get());
                }
            } else {
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallFlyWait(CommentaryTask_Get());
                }
            }
        }
    }
    if (!Fielder_IsBackTurnedAtWall(((FieldPlay *)gField)->now)) {
        Fielder_PlayCampMotion(((FieldPlay *)gField)->now);
        ((FieldFielder *)gCurrentFielder)->goal = Math_GetDirTo(((FieldFielder *)gCurrentFielder)->x, ((FieldFielder *)gCurrentFielder)->z, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ);
        ((FieldFielder *)gCurrentFielder)->look = 0xB4;
    }
    if (((FieldFielder *)gCurrentFielder)->number != 2 && ((FieldPlay *)gField)->time < 0x28 && ((FieldPlay *)gField)->unkFD == 0 && ((FieldPlay *)gField)->unkF3 == 0) {
        ((FieldPlay *)gField)->unkF3 = 1;
    }
    Defense_SetCursorUnderFly();
    Fielder_SetStep(1);
}

const u8 lbl_1_rodata_27544[12] = { 0, 20, 0, 0, 64, 160, 0, 0, 0, 0, 0, 0 };
