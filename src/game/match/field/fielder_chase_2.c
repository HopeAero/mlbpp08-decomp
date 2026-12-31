/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/match/field/types.h"
#include "game/match/field/ball.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_chase.h"
#include "game/match/field/fielder_motion.h"
#include "game/match/field/fielder_ready.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/fielder_with_ball.h"
#include "game/match/field/play_scene.h"
extern f32 gFielderProbe[];

extern u16 Fielder_GetStickDir(u8);
extern u8 Math_GetEighth(u16);

extern void *gField;
extern void *gCurrentFielder;
extern void *gMatch;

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma opt_strength_reduction off
#pragma opt_unroll_loops on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset


#pragma ppc_iro_level 0
#pragma optimization_level 3

#pragma optimization_level reset
#pragma ppc_iro_level reset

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
#pragma cplusplus reset
/* A fielder, the play and the match, as this file sees them. */
/* A moving point that is tested against the walls of the stadium. */
#define PLAY_35AFDC ((FieldPlay *)gField)
#define PLAY_VIEW_35AFDC ((const FieldPlay *)gField) /* only to look */
#define MAN_VIEW_35AFDC ((const FieldFielder *)gCurrentFielder)
#define MAN_35AFDC ((FieldFielder *)gCurrentFielder)
#define MATCH_35AFDC ((MatchState *)gMatch)
#define MOVER_35AFDC ((Mover_35AFDC *)gFielderProbe)
/* An outfielder starts to climb the wall. */
#pragma auto_inline off
/* An outfielder climbs the wall to reach a ball that is going over. */
#pragma auto_inline reset
/* An outfielder jumps at the wall: good jumpers go higher. */
#pragma auto_inline off
/* An outfielder jumps against a high wall, higher if he is a great athlete. */
#pragma auto_inline reset
extern u16 Fielder_GetStickDir(u8);

#pragma always_inline on
#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off
/* Marks on which side of the fielder the ball will pass. */
#pragma auto_inline off
#pragma dont_inline reset
#pragma cplusplus reset
#pragma auto_inline reset

#pragma always_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline off
/* Chooses the run of the fielder: sideways under a fly, backwards or straight. */
#pragma auto_inline off
#pragma auto_inline reset
#pragma dont_inline reset
#pragma dont_inline off
extern s32 Math_GetAngleDifference(u16, u16);
/* The fielder runs: turns, moves one step and looks after the ball. */
#pragma dont_inline off
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma dont_inline reset

#pragma dont_inline reset

#pragma fp_contract off
/* Moves a fielder one step and stops him at the walls. */
#pragma fp_contract reset

#pragma auto_inline off
#pragma opt_propagation off

#pragma auto_inline reset

#pragma auto_inline off
#pragma fp_contract off
#pragma opt_propagation reset

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Fielder_RunPastBall(void);
extern void Fielder_BobbleOnTheRun(void);
/* The run back to the place of the fielder: the wall or the end of the time stops it. */
static inline void runBack_35EB7C(void) {
    Fielder_UpdateBaseContact();
    MAN_35AFDC->push = MAN_35AFDC->timer;
    Fielder_SetSpeedAhead(PLAY_35AFDC->now);
    Fielder_UpdateRunPastMotion(PLAY_35AFDC->now);
    Fielder_Move(PLAY_35AFDC->now);
}

/* One step of a fielder after the ball got past him: falls, shakes his head, turns round and runs. */
void Fielder_UpdateMisplay(void) {
    switch (MAN_35AFDC->step) {
    case 0:
        if (MAN_35AFDC->timer-- == 0) {
            Fielder_PlayIdleMotion(PLAY_35AFDC->now);
            MAN_35AFDC->timer = 21;
            MAN_35AFDC->lookAheadTime = 0;
            Fielder_NextStep();
        }
        break;
    case 1:
        if (MAN_35AFDC->timer-- != 0) {
            if (PLAY_35AFDC->firstTouch != 0) {
                MAN_35AFDC->lookAheadTime += 1;
                MAN_35AFDC->look = Fielder_GetHeadShakeDir(MAN_35AFDC->lookAheadTime & 15) * 45;
                Fielder_LowerHead();
            } else {
                Fielder_WatchBall();
            }
        } else {
            MAN_35AFDC->flags &= ~0x10;
            Fielder_StandStill();
        }
        break;
    case 2:
        if (MAN_35AFDC->timer-- == 0) {
            Fielder_ShowTroubleMark(PLAY_35AFDC->now);
            Fielder_PlayMissMotion();
            Ball_DropBobbledGrounder();
            Fielder_WatchBall();
            MAN_35AFDC->timer = 16;
            Fielder_SetStep(0);
        }
        break;
    case 3:
        if (MAN_35AFDC->timer-- == 0) {
            Fielder_ShowTroubleMark(PLAY_35AFDC->now);
            Fielder_PlayMissMotion();
            Ball_DropBobbledFly();
            Fielder_WatchBall();
            MAN_35AFDC->timer = 14;
            Fielder_SetStep(0);
        }
        break;
    case 4:
        if (MAN_35AFDC->timer-- == 0) {
            Fielder_PlayStandMotion(PLAY_35AFDC->now);
            MAN_35AFDC->flags &= ~0x10;
            Fielder_StandStill();
        }
        break;
    case 5:
        if (MAN_35AFDC->timer-- == 0) {
            Fielder_PlayStandMotion(PLAY_35AFDC->now);
            MAN_35AFDC->goal = ((MAN_35AFDC->dir + 4) & 7) * 45;
            MAN_35AFDC->timer = 300;
            Fielder_ShowRegretAfterMisplay(PLAY_35AFDC->now);
            Fielder_SetStep(6);
        }
        break;
    case 6: {
        u8 dir = MAN_35AFDC->dir;
        if (dir != Math_GetEighth(MAN_35AFDC->goal)) {
            u16 goal = ((dir + 1) & 7) * 45;
            MAN_35AFDC->goal = goal;
            Fielder_SetDir(PLAY_35AFDC->now, goal);
        } else {
            Fielder_PlayRecoveredMotion(PLAY_35AFDC->now);
            Fielder_SetStep(4);
        }
        break;
    }
    case 7:
        runBack_35EB7C();
        if (MOVER_35AFDC->hit != 0) {
            Fielder_ShowTroubleMark(PLAY_35AFDC->now);
            MAN_35AFDC->timer = 1;
            MAN_35AFDC->tiltTo = -45;
            Fielder_SetStep(0);
        } else if (MAN_35AFDC->timer == 0) {
            Fielder_ShowTroubleMark(PLAY_35AFDC->now);
            MAN_35AFDC->timer = 1;
            MAN_35AFDC->tiltTo = -45;
            Fielder_SetStep(0);
        } else {
            Fielder_CountDownTimer(2);
        }
        break;
    case 8:
        Fielder_RunPastBall();
        break;
    case 9:
        Fielder_BobbleOnTheRun();
        break;
    case 10:
        runBack_35EB7C();
        if (MOVER_35AFDC->hit != 0) {
            Fielder_ShowTroubleMark(PLAY_35AFDC->now);
            MAN_35AFDC->timer = 1;
            MAN_35AFDC->tiltTo = -45;
            Fielder_SetStep(0);
        } else if (MAN_35AFDC->timer == 0) {
            MAN_35AFDC->timer = 1;
            MAN_35AFDC->tiltTo = -45;
            Fielder_SetStep(0);
        } else {
            Fielder_CountDownTimer(2);
        }
        break;
    }
}

#pragma dont_inline on
/* The fielder keeps running after the ball went through him, then brakes. */
void Fielder_RunPastBall(void) {
    Fielder_UpdateBaseContact();
    ((FieldFielder *)gCurrentFielder)->push = ((FieldFielder *)gCurrentFielder)->timer;
    Fielder_SetSpeedAhead(((FieldPlay *)gField)->now);
    Fielder_UpdateRunPastMotion(((FieldPlay *)gField)->now);
    Fielder_Move(((FieldPlay *)gField)->now);
    if (((Mover_35AFDC *)gFielderProbe)->hit != 0) {
        ((FieldFielder *)gCurrentFielder)->timer = 1;
        ((FieldFielder *)gCurrentFielder)->tiltTo = -0x2D;
        Fielder_SetStep(0);
    } else if (((FieldFielder *)gCurrentFielder)->timer == 0) {
        ((FieldFielder *)gCurrentFielder)->timer = 1;
        ((FieldFielder *)gCurrentFielder)->tiltTo = -0x2D;
        Fielder_SetStep(0);
    } else {
        Fielder_CountDownTimer(2);
    }
}

/* The fielder runs with the ball loose in his glove until it falls. */
void Fielder_BobbleOnTheRun(void) {
    Fielder_UpdateBaseContact();
    ((FieldFielder *)gCurrentFielder)->push = 0x64;
    Fielder_SetSpeedAhead(((FieldPlay *)gField)->now);
    Fielder_UpdateBobbleRunMotion(((FieldPlay *)gField)->now);
    Fielder_Move(((FieldPlay *)gField)->now);
    if (((Mover_35AFDC *)gFielderProbe)->hit != 0) {
        Ball_DropOnTheRun();
        Fielder_ShowTroubleMark(((FieldPlay *)gField)->now);
        ((FieldFielder *)gCurrentFielder)->timer = 1;
        ((FieldFielder *)gCurrentFielder)->tiltTo = -0x2D;
        Fielder_SetStep(0);
    } else if (((FieldFielder *)gCurrentFielder)->timer != 0) {
        ((FieldFielder *)gCurrentFielder)->timer -= 1;
    } else {
        Fielder_ShowTroubleMark(((FieldPlay *)gField)->now);
        Ball_DropOnTheRun();
        Fielder_StartRunPastMotion(((FieldPlay *)gField)->now);
        ((FieldFielder *)gCurrentFielder)->timer = 0x64;
        Fielder_SetStep(8);
    }
}

/* The fielder starts to run with the ball in his hand. */
void Fielder_StartRunFromStand(void) {
    extern s32 Math_GetAngleDifference(u16, u16);
    Fielder_SetStartFrames();
    ((FieldFielder *)gCurrentFielder)->look = 0xB4;
    ((FieldFielder *)gCurrentFielder)->goal = Fielder_GetStickDir(((FieldPlay *)gField)->now);
    if ((u16)(Math_GetAngleDifference(((FieldFielder *)gCurrentFielder)->goal, ((FieldFielder *)gCurrentFielder)->way) + 0x16) <= 0x2C) {
        ((FieldFielder *)gCurrentFielder)->runTime = 0x46;
    } else {
        ((FieldFielder *)gCurrentFielder)->runTime = 0;
    }
    ((FieldFielder *)gCurrentFielder)->dir = Math_GetEighth(((FieldFielder *)gCurrentFielder)->way);
    Fielder_SetSpeedAhead(((FieldPlay *)gField)->now);
    Fielder_StartRunMotion(((FieldPlay *)gField)->now);
    Fielder_NextState();
}

#pragma dont_inline reset
#pragma fp_contract reset
static inline u8 Pressed35F24C(void) {
    u32 b;
    if (gAtBat[0x37584] != 0) return 1;
    b = ((MatchState *)gMatch)->flags & 0x7E;
    if (b != 0) {
        ((FieldFielder *)gCurrentFielder)->buttons |= b;
        ((MatchState *)gMatch)->flags = 0;
    }
    return (((FieldFielder *)gCurrentFielder)->buttons & 0x7E) != 0;
}
/* One frame of a fielder right after tagging a runner; he can throw at once. */
void Fielder_UpdateAfterTag(void) {
    u16 ang = ((FieldFielder *)gCurrentFielder)->way;
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (((FieldFielder *)gCurrentFielder)->step == 1) {
            if ((((FieldFielder *)gCurrentFielder)->timer)-- != 0) {
                ((s32 (*)())Math_AddToAngle)(&ang, 0x2D);
                Fielder_SetDir(((FieldPlay *)gField)->now, ang);
            } else {
                Fielder_HoldBallStill();
            }
        } else if (Pressed35F24C()) {
            Fielder_ThrowToOrderedBase();
        } else if ((((FieldFielder *)gCurrentFielder)->timer)-- == 0) {
            Fielder_HoldBallStill();
        }
    }
}

