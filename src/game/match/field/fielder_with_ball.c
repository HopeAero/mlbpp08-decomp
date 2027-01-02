/* Fielder, FIELD and Bases. Code from 0x35F36C to 0x36304C of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "game/match/field/ball.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_catch.h"
#include "game/match/field/fielder_chase.h"
#include "game/match/field/fielder_motion.h"
#include "game/match/field/fielder_ready.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/fielder_throw.h"
#include "game/match/field/fielder_with_ball.h"
#include "game/match/field/play.h"
#include "game/match/field/play_scene.h"
#include "game/model/model.h"
#include "game/sound/commentary_task.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/league/league_team_menus.h"
#include "game/match/injury_scene.h"
#include "game/roster/player_card.h"
#include "game/match/at_bat/at_bat_state.h"
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern void (*gHoldBallFuncs[])(void);
extern void (*gRunWithBallFuncs[])(void);
extern f32 gFielderProbe[];


extern u16 Fielder_GetStickDir(u8);
extern u8 Math_GetEighth(u16);

extern FieldPlay *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return gField->runner[i].flags & 0x8000;
}
extern FieldFielder *gCurrentFielder;
extern s16 Math_WrapWholeDegrees(s16);
extern MatchState *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->unk1E == 0 && ((MatchState *)p)->strikes == 0 && ((MatchState *)p)->balls == 0 && ((MatchState *)p)->outs == 0) {
        return 1;
    }
    return 0;
}
extern void *gThrowStepDust[];
extern void Input_StartRumble(s32, s32, s32, s32);
extern f32 gBasePositions[];
static inline s32 fn_1_368984_check(void) {
    u8 *p = ((void *)gField);
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
static inline void releaseState3797F0(VObj3858A4 *self) {
    if (self) {
        self->vf08();
    }
}
static inline void setVisible3797F0(VObj3858A4 *self, int visible) {
    self->vf10(visible);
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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

static inline void tryStart353834(void *owner) {
    extern void CommentaryTask_CallMisplay(void *);
    u8 *p;
    s32 r;

    gField->unkFD = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (gCurrentFielder->number > 6 ||
        (p = (u8 *)gField, ((FieldPlay *)p)->chargedError != 0) ||
        ((FieldPlay *)p)->on[1] == 0 ||
        ((FieldPlay *)p)->runner[0].ratioNext > Defense_GetThrowRatioLimit((u8)r)) {
        if (owner != 0) {
            CommentaryTask_CallMisplay(owner);
        }
    } else {
        ((FieldPlay *)p)->chargedError = 1;
        gField->chargedBy = gField->now;
        gField->chargedNumber = gCurrentFielder->number;
        gField->chargedRunner = 0;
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
    gCurrentFielder->timer = waits.frames[gCurrentFielder->fielding];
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

s8 Fielder_GetOrderedThrow(u16 *, f32 *);
void Fielder_ChooseThrowMotion(void);

#pragma auto_inline off
#pragma dont_inline reset

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#define FIELD_STATE(type, off) M2C_FIELD(((void *)gField), type *, off)
#define FIELD_BALL(type, off) M2C_FIELD(((void *)gMatch), type *, off)
#define FIELD_CTRL(type, off) M2C_FIELD(((void *)gCurrentFielder), type *, off)
#define FIELD_INDEX FIELD_STATE(u8, 0x31FC)
#define FIELD_TIME FIELD_STATE(u16, 2)
#define FIELD_FLAGS FIELD_CTRL(u32, 0x14C)

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus reset

#pragma always_inline on
#pragma cplusplus on

#pragma always_inline reset
#pragma cplusplus reset
#pragma dont_inline on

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
    b = gMatch->flags & 0x7E;
    if (b != 0) {
        gCurrentFielder->buttons |= b;
        gMatch->flags = 0;
    }
    return (gCurrentFielder->buttons & 0x7E) != 0;
}

/* One frame of a fielder who stands with the ball. */
void Fielder_UpdateHoldBall(void) {
    gHoldBallFuncs[gCurrentFielder->step]();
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
    bits = gMatch->flags & 0x7E;
    if (bits != 0) {
        gCurrentFielder->buttons |= bits;
        gMatch->flags = 0;
    }
    return (gCurrentFielder->buttons & 0x7E) != 0;
}
/* frames taken off the wait before a throw: by the arm of the fielder (0x58 of the control block) and the frame of play */
const u8 pace35FB38[16][8] = {
    {0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 0, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 1, 0, 1, 1, 0},
    {0, 0, 0, 1, 0, 1, 1, 0},
    {0, 0, 1, 1, 0, 1, 1, 0},
    {0, 0, 1, 1, 0, 1, 1, 0},
    {0, 1, 0, 1, 0, 1, 1, 0},
    {0, 1, 0, 1, 0, 1, 1, 0},
    {1, 1, 0, 1, 0, 1, 1, 0},
    {1, 1, 0, 1, 0, 1, 1, 0},
};
/* distances, in metres, that separate the six lengths of throw */
const f32 throwLength362A78[6] = {3.7f, 7.0f, 14.0f, 30.0f, 42.0f, 42.0f};
/* farthest throw of the four jump throws of Fielder_TrySpecialThrow */
static const f32 jumpThrowA35FB9C[1] = {42.0f};
static const f32 jumpThrowB35FB9C[1] = {42.0f};
static const f32 jumpThrowC35FB9C[1] = {25.0f};
static const f32 jumpThrowD35FB9C[1] = {42.0f};

extern s32 Fielder_IsRelayTurn(s32);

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
    bits = gMatch->flags & 0x7E;
    if (bits != 0) {
        gCurrentFielder->buttons |= bits;
        gMatch->flags = 0;
    }
    return (gCurrentFielder->buttons & 0x7E) != 0;
}

/* The fielder stands with the ball: tags, throws, or starts to run, as the player asks. */
void Fielder_UpdateStandWithBall(void) {
    s16 flags = gField->runner[3].flags | gField->runner[2].flags | (gField->runner[0].flags | gField->runner[1].flags);
    Defense_CoverEmptyBases();
    if (Fielder_IsInTagPose(gField->now) && !(flags & 0x1000)) {
        Fielder_PlayStandMotion(gField->now);
    }
    Fielder_FallWhileMoving();
    Fielder_UpdateCursor();
    Fielder_ChooseLook();
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (cancels35F390()) {
            gCurrentFielder->lookAheadTime = 0;
            gCurrentFielder->gait = 3;
            gCurrentFielder->vx = 0.0f;
            gCurrentFielder->vz = 0.0f;
            Fielder_PlayFakeThrowMotion(gField->now);
            gCurrentFielder->wait = 0x28;
            Fielder_ClearSpeed();
            Fielder_SetState(5, 1);
        } else if (throws35F390()) {
            Fielder_ThrowToOrderedBase();
        } else if (gField->throwWay >= 0) {
            Fielder_FaceThrowTarget();
        } else if (gCurrentFielder->push >= 0x28) {
            Fielder_StartRunFromStand();
        } else {
            if (Fielder_IsRelayTurn(gField->now) && Play_IsFielderMotionDone(gField->now)) {
                gCurrentFielder->way = Math_WrapWholeDegrees(gCurrentFielder->way + 0xB4);
                gCurrentFielder->dir = Math_GetEighth(gCurrentFielder->way);
            }
            if (gCurrentFielder->timer == 0) {
                Fielder_TurnBodyWithBall();
            } else {
                gCurrentFielder->timer--;
            }
        }
    }
}

/* The infielder stands faking a throw; from there he can throw, run or fake again. */
void Fielder_UpdateFakeThrow(void) {
    extern int Fielder_RepeatFakeThrowMotion();
    extern int Fielder_StartRunningFakeMotion();
    ((void (*)(void))Fielder_FallWhileMoving)();
    ((void (*)(void))Fielder_UpdateCursor)();
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (Chk35F5D8a() != 0) {
            Fielder_RepeatFakeThrowMotion(gField->now);
            gCurrentFielder->wait = 0x28;
        } else if (Chk35F5D8b() != 0) {
            Fielder_ThrowToOrderedBase();
        } else if (gCurrentFielder->push >= 0x28) {
            ((void (*)(void))Fielder_SetStartFrames)();
            gCurrentFielder->look = 0xB4;
            Fielder_UpdateSpeedLevel(gField->now);
            Fielder_StartRunningFakeMotion(gField->now);
            gCurrentFielder->wait = 0x28;
            Fielder_SetState(6, 0xA);
        } else {
            u8 *s = (u8 *)gCurrentFielder;
            u16 n = ((FieldFielder *)s)->wait;
            if (n != 0) {
                ((FieldFielder *)s)->wait = n - 1;
            } else {
                ((s32 (*)())Fielder_PlayStandMotion)(gField->now);
                Fielder_SetStep(0);
            }
        }
    }
}

#pragma auto_inline reset
#pragma dont_inline on
/* One frame of a fielder who moves with the ball in his hand. */
void Fielder_UpdateRunWithBall(void) {
    Fielder_FallWhileMoving();
    Fielder_UpdateCursor();
    if ((gCurrentFielder->step == 4 && gCurrentFielder->unkEE > 4) || gCurrentFielder->step == 5) {
        Fielder_LookAhead();
    } else {
        Fielder_ChooseLook();
    }
    gRunWithBallFuncs[gCurrentFielder->step]();
}

#pragma dont_inline reset

/* rumble of the pad while the fielder has the ball: strength and frames between two pulses, by the kind of catch */
static inline void rumble35F7E4(void) {
    s32 every;
    s32 power = 0;
    every = 15;
    switch ((u8)Fielder_GetRunPace(gField->now)) {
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
    if (power != 0 && gField->time % every == 0) {
        Input_StartRumble(power, 2, 10, gMatch->firstTeamHome ^ gMatch->bottom ^ 1);
    }
}

/* The fielder runs with the ball: he can tag, throw, fake or stop. */
void Fielder_RunWithBall(void) {
    Defense_CoverEmptyBases();
    if (gCurrentFielder->totalRunTime < 0xFFFF) {
        gCurrentFielder->totalRunTime++;
    }
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (cancels35F390()) {
            Fielder_UpdateSpeedLevel(gField->now);
            Fielder_StartRunningFakeMotion(gField->now);
            gCurrentFielder->wait = 0x28;
            Fielder_SetState(6, 0xA);
        } else if (throws35F390()) {
            Fielder_ThrowToOrderedBase();
        } else if (gField->throwWay >= 0) {
            Fielder_FaceThrowTarget();
        } else {
            Fielder_UpdateBaseContact();
            if (gCurrentFielder->push < 0x28) {
                Fielder_StandWithBall();
            } else {
                if (gCurrentFielder->gait > 2) {
                    gCurrentFielder->runTime = 0;
                } else {
                    gCurrentFielder->runTime++;
                }
                Fielder_TurnWhileRunning();
                gCurrentFielder->goal = Fielder_GetStickDir(gField->now);
                gCurrentFielder->dir = Math_GetEighth(gCurrentFielder->way);
                Fielder_SetSpeedAhead(gField->now);
                Fielder_UpdateRunMotion(gField->now);
                Fielder_Move(gField->now);
                rumble35F7E4();
            }
        }
    }
}

void fn_1_35FAA0(void) {
}

void fn_1_35FAA4(void) {
}

/* The first moments after a catch on the run, before the fielder can do anything else. */
void Fielder_FinishRunningCatch(void) {
    ((void (*)(void))Fielder_QueueThrow)();
    if (gCurrentFielder->base > 0) {
        Fielder_TouchBaseWithBall((u8)gCurrentFielder->base);
    }
    if (gCurrentFielder->throwWait != 0) {
        gCurrentFielder->throwWait--;
    }
    if (gCurrentFielder->throwWait == 0 || gCurrentFielder->throwWait + 2 <= gCurrentFielder->throwWaitTotal) {
        Fielder_SetStep(4);
    }
    Fielder_Move(gField->now);
}

/* Shortens a fielder's wait, faster for good fielders. */
void Fielder_CountDownTimer(u8 arg0) {
    const u8 *row = pace35FB38[gCurrentFielder->fielding];
    int n = arg0 + row[gField->time & 7];
    while ((u8)n != 0) {
        if (gCurrentFielder->timer == 0) {
            return;
        }
        gCurrentFielder->timer--;
        n--;
    }
}

/* declarations for the block moved up for the split at CpuField_Reset: */

static inline u8 Chk361488(void) {
    u32 bits;
    if (((AtBatState *)gAtBat)->mode != 0) return 1;
    bits = gMatch->flags & 0x7E;
    if (bits != 0) {
        gCurrentFielder->buttons |= bits;
        gMatch->flags = 0;
    }
    return (gCurrentFielder->buttons & 0x7E) != 0;
}
extern s32 Fielder_IsBarehandCatch(s32);

/* a fielder and the play, as this function sees them */

#define MIRRORED35FB9C (FIELD_CTRL(s16, 0x44) & 0x20)

/* the numbers of the throw that was chosen */
static inline void begin35FB9C(void) {
    u8 *p = (u8 *)gField + gField->now * 0x150;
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
s32 Fielder_TrySpecialThrow(u8 to) {
    f32 dist;
    u16 angle;
    FieldFielder *man = &gField->fielder[gField->now];
    u8 side;
    s32 near;
    u8 way;
    s8 base;
    s32 ok1, ok3, ok4, ok5, ok6, ok7, ok8, ok9;
    s16 turn;
    
    gField->throwKind27 = 0xFF;
    side = MIRRORED35FB9C ? 6 : 2;
    base = Fielder_GetThrowToBase(&angle, &dist, to);
    if (base < 0) {
        return 0;
    }
    way = Math_GetEighth(angle);
    gField->unk2AA = (way + 12 - gCurrentFielder->dir) & 7;
    turn = (angle + 360 - gCurrentFielder->way) % 360;
    way = Math_GetEighth(turn);
    gCurrentFielder->unkE0 = turn;
    gCurrentFielder->throwSide = way;
    gField->throwKind27 = 0;
    ok1 = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 5:
        case 6:
        case 7:
            ok1 = 1;
            break;
        }
    } else {
        switch (way) {
        case 1:
        case 2:
        case 3:
            ok1 = 1;
            break;
        }
    }
    if ((Defense_IsInfielder(gField->now) || gField->now <= 1) && gField->throwCount == 0 && Bases_IsRunnerComingTo(base) &&
        fn_1_3F1540(base) > 15.0f && base == 1 && gCurrentFielder->z > -50.0f && man->fielding > 4) {
        if (!(gField->ballZ >= 0.3f) && !(0.3f - gField->ballZ < Math_GetAbsolute(gField->ballX)) &&
            ok1 && dist > 13.0f && dist <= 40.0f && Fielder_IsBarehandCatch(gField->now)) {
            gField->throwKind27 = 0x12;
            gCurrentFielder->timer = 0;
            gField->askedBase = base;
            gField->throwDistance = dist;
            gField->throwWay = *(s16 *)&angle;
            gCurrentFielder->tiltTo = 0;
            gCurrentFielder->timer = 0;
            begin35FB9C();
            return 1;
        }
    }
    if (Defense_IsInfielder(gField->now) && gField->throwCount == 0 && Bases_IsRunnerComingTo(base) && (way == 7 || way <= 1) &&
        man->fielding > 4 && dist > 1.0f && dist <= 7.0f) {
        gField->throwKind27 = 9;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = *(s16 *)&angle;
        gCurrentFielder->timer = 0;
        begin35FB9C();
        return 1;
    }
    near = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            if (turn > 250) {
                near = 0;
            } else {
                near = 1;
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
            near = turn >= 110;
            break;
        }
    }
    if (Defense_IsInfielder(gField->now) && gField->throwCount == 0 && base == 1 && near && Bases_IsRunnerComingTo(base) &&
        ((way == side && man->unkAC > 0.95f) || (way >= 3 && way <= 5)) && man->fielding > 4 && dist > 22.0f && dist <= 42.0f) {
        gCurrentFielder->timer = 0;
        gField->throwKind27 = 0xE;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = *(s16 *)&angle;
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    ok3 = left35FB9C(way);
    if (Defense_IsInfielder(gField->now) && gField->throwCount == 0 && Bases_IsRunnerComingTo(base) && base == 1 && gCurrentFielder->totalRunTime > 60 &&
        Math_GetDistance(man->x, man->z, 0.0f, -38.8f) < 6.0f && man->z < -38.8f &&
        fn_1_3F1540(base) > 13.0f && ok3 && dist > 15.0f && dist <= jumpThrowA35FB9C[0]) {
        gField->throwKind27 = 0x23;
        gCurrentFielder->unk137 = 1;
        gCurrentFielder->timer = 0;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = Math_WrapWholeDegrees(*(s16 *)&angle);
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    if (gField->now == 3 && gField->throwCount == 0 && Bases_IsRunnerComingTo(base) && base == 1 && gCurrentFielder->totalRunTime > 70 &&
        fn_1_3F1540(base) > 13.0f && ok3 && dist > 10.0f && dist <= jumpThrowB35FB9C[0]) {
        gField->throwKind27 = 0x23;
        gCurrentFielder->unk137 = 0;
        gCurrentFielder->timer = 0;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = Math_WrapWholeDegrees(*(s16 *)&angle);
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    ok4 = right35FB9C(way);
    if (Defense_IsInfielder(gField->now) && gField->throwCount == 0 && Bases_IsRunnerComingTo(base) && base == 1 && gCurrentFielder->totalRunTime > 90 &&
        fn_1_3F1540(base) > 13.0f && ok4 && dist > 8.0f && dist <= jumpThrowC35FB9C[0]) {
        gField->throwKind27 = 0x23;
        gCurrentFielder->unk137 = 2;
        gCurrentFielder->timer = 0;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = Math_WrapWholeDegrees(*(s16 *)&angle);
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    ok5 = left35FB9C(way);
    if (Defense_IsInfielder(gField->now) && gField->throwCount == 0 && Bases_IsRunnerComingTo(base) && gCurrentFielder->totalRunTime > 30 &&
        fn_1_3F1540(base) > 13.0f && ok5 && dist > 8.0f && dist <= jumpThrowD35FB9C[0]) {
        gField->throwKind27 = 0x23;
        gCurrentFielder->unk137 = 3;
        gCurrentFielder->timer = 0;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = Math_WrapWholeDegrees(*(s16 *)&angle);
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    ok6 = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
            ok6 = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
            ok6 = 1;
            break;
        }
    }
    if (gField->now == 4 && base == 1 && gField->throwCount == 0 && Bases_IsRunnerComingTo(base) && ok6 && dist > 22.0f && dist <= 42.0f) {
        gCurrentFielder->timer = 0;
        gField->throwKind27 = 0xA;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = *(s16 *)&angle;
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    ok7 = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
            ok7 = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
            ok7 = 1;
            break;
        }
    }
    if (Defense_IsInfielder(gField->now) && gField->throwCount == 0 && base == 1 && Bases_IsRunnerComingTo(base) && ok7 && dist > 30.0f && dist <= 45.0f) {
        gCurrentFielder->timer = 0;
        gField->throwKind27 = 0x16;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = *(s16 *)&angle;
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    ok8 = 0;
    if (MIRRORED35FB9C) {
        switch (way) {
        case 0:
        case 7:
            ok8 = 1;
            break;
        }
    } else {
        switch (way) {
        case 0:
        case 1:
            ok8 = 1;
            break;
        }
    }
    if (Defense_IsInfielder(gField->now) && gField->throwCount == 0 && base == 1 && Bases_IsRunnerComingTo(base) && ok8 && dist > 20.0f && dist <= 40.0f) {
        gCurrentFielder->timer = 0;
        gField->throwKind27 = 0x17;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = *(s16 *)&angle;
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    ok9 = ahead35FB9C(way);
    if (Defense_IsOutfielder(gField->now)) {
        if (!(gField->ballZ >= 0.3f) && !(0.3f - gField->ballZ < Math_GetAbsolute(gField->ballX)) &&
            (base == 3 || base == 4) && gField->throwCount == 0 && (Bases_IsRunnerComingTo(base) || Bases_IsRunnerAtStep((u8)((base - 1) * 2))) &&
            gCurrentFielder->totalRunTime > 30 && ok9 && dist > 55.0f) {
            gCurrentFielder->timer = 0;
            gField->throwKind27 = 0x13;
            gField->askedBase = base;
            gField->throwDistance = dist;
            gField->throwWay = *(s16 *)&angle;
            gCurrentFielder->tiltTo = 0;
            begin35FB9C();
            return 1;
        }
    }
    if (Defense_IsOutfielder(gField->now) && gField->throwCount == 0 && (man->unkE2 <= 1 || man->unkE2 == 7) &&
        !Fielder_IsWallNearby(gField->now, 5.0f) && dist > 25.0f) {
        gField->throwKind27 = 0x19;
        gCurrentFielder->timer = 0;
        gField->askedBase = base;
        gField->throwDistance = dist;
        gField->throwWay = Math_WrapWholeDegrees(*(s16 *)&angle);
        gCurrentFielder->tiltTo = 0;
        begin35FB9C();
        return 1;
    }
    return 0;
}
extern s32 abs(s32);

#define PLAYER360AFC (&((Field360AFC *)((void *)gField))->player[FIELD_INDEX])

/* a frame of the wait before the throw: the longer he has had the ball, the faster it goes */
static inline void wait360AFC(void) {
    if (gCurrentFielder->runTime > 120) {
        Fielder_CountDownTimer(2);
    } else if (gCurrentFielder->runTime > 60) {
        Fielder_CountDownTimer(3);
    } else {
        Fielder_CountDownTimer(4);
    }
}

#pragma function_align 4
/* The fielder brakes after a catch on the run and gets ready for the ordered throw. */
void Fielder_SettleAfterCatch(void) {
    f32 dist;
    f32 x;
    f32 z;
    u16 angle;
    Fielder_QueueThrow();
    if (gField->throwTo >= 0) {
        s8 base = Fielder_GetThrowToBase(&angle, &dist, ((u8)gField->throwTo));
        if (base >= 0) {
            u8 way = Math_GetEighth(angle);
            gField->unk2AA = (way + 12 - gCurrentFielder->dir) & 7;
            if (Fielder_TrySpecialThrow(base)) {
                gField->throwTo = -1;
                return;
            }
            if (gField->unk2AA == 4) {
                gCurrentFielder->timer = gCurrentFielder->timer * 2 / 3;
            } else {
                if (base == 0 && gCurrentFielder->number < 7) {
                    return;
                }
                if ((gField->unk2AA == 5 && !MIRRORED35FB9C) || (gField->unk2AA == 3 && MIRRORED35FB9C)) {
                    gCurrentFielder->timer >>= 1;
                }
                if ((gField->unk2AA == 2 && !MIRRORED35FB9C) || (gField->unk2AA == 6 && MIRRORED35FB9C)) {
                    gCurrentFielder->look = 180;
                    gCurrentFielder->timer += 4;
                }
                if (gField->unk2AA <= 1 || gField->unk2AA == 7) {
                    gCurrentFielder->timer += 8;
                }
            }
            gField->askedBase = base;
            gField->throwDistance = dist;
            gField->throwWay = *(s16 *)&angle;
            gCurrentFielder->tiltTo = 0;
            Fielder_SetStep(5);
            gField->throwTo = -1;
            return;
        }
    }
    Fielder_UpdateBaseContact();
    if (gCurrentFielder->wait != 0) {
        if (gCurrentFielder->wait > gCurrentFielder->throwWaitTotal / 2) {
            gCurrentFielder->wait--;
        } else if (gCurrentFielder->push >= 40) {
            u16 to = Fielder_GetStickDir(gField->now);
            if (abs(to - M2C_FIELD((u8 *)gField + gField->now * 0x150, u16 *, 0x374)) < 15) {
                f32 speed;
                Math_GetDirVector(to, &x, &z);
                speed = Math_GetDistance(gField->fielder[gField->now].vx,
                                    gField->fielder[gField->now].vz, 0.0f, 0.0f);
                gField->fielder[gField->now].vx = x * speed;
                gField->fielder[gField->now].vz = z * speed;
                Fielder_SaveCatchMovement(gField->now);
            }
        }
    }
    {
        f32 rate = 0.1f + 0.45f * gCurrentFielder->wait / gCurrentFielder->throwWaitTotal;
        Player360AFC *p = PLAYER360AFC;
        ((FieldFielder *)p)->vx = rate * ((FieldFielder *)p)->unkB8;
        p = PLAYER360AFC;
        ((FieldFielder *)p)->vz = rate * ((FieldFielder *)p)->unkBC;
    }
    if ((gField->time & 7) == 0) {
        Fielder_UpdateSpeedLevel(gField->now);
    }
    Fielder_PlayRunLegsMotion(gField->now);
    if (gCurrentFielder->throwWait != 0) {
        gCurrentFielder->throwWait--;
    }
    Fielder_Move(gField->now);
    if (M2C_FIELD(gFielderProbe, s32 *, 0x18) != 0) {
        gCurrentFielder->lookAheadTime = 0;
        gCurrentFielder->timer = 4;
        gCurrentFielder->gait = 3;
        gCurrentFielder->vx = 0.0f;
        gCurrentFielder->vz = 0.0f;
        Fielder_PlayStandMotion(gField->now);
        Fielder_ClearSpeed();
        gCurrentFielder->timer = 10;
        gCurrentFielder->tiltTo = 0;
        gField->throwTo = -1;
        Fielder_SetStep(6);
    } else if (gCurrentFielder->timer == 0) {
        gField->throwTo = -1;
        if (gCurrentFielder->push < 40) {
            Fielder_StandWithBall();
        } else {
            Fielder_StartRunWithBall(gField->now);
        }
    } else if (gCurrentFielder->unkEA == 1) {
        if (gCurrentFielder->timer != 0) {
            gCurrentFielder->timer--;
        }
    } else {
        wait360AFC();
    }
}
#pragma function_align reset
/* the fielder stops where he is, for that many frames */
static inline void halt3610F4(u16 frames) {
    gCurrentFielder->lookAheadTime = 0;
    gCurrentFielder->timer = frames;
    gCurrentFielder->gait = 3;
    gCurrentFielder->vx = 0.0f;
    gCurrentFielder->vz = 0.0f;
}

#pragma function_align 4
/* The steps the fielder takes before throwing on the move, stopping first if the base is behind him. */
void Fielder_UpdateThrowApproach(void) {
    Fielder_UpdateBaseContact();
    gCurrentFielder->push = gCurrentFielder->timer;
    Fielder_SetSpeedAhead(gField->now);
    Fielder_Move(gField->now);
    if (M2C_FIELD(gFielderProbe, s32 *, 0x18) != 0) {
        halt3610F4(4);
        Fielder_PlayStandMotion(gField->now);
        Fielder_ClearSpeed();
        Fielder_SetStep(7);
        return;
    }
    if (gCurrentFielder->timer == 0) {
        if ((gField->unk2AA == 2 && !MIRRORED35FB9C) || (gField->unk2AA == 6 && MIRRORED35FB9C)) {
            gCurrentFielder->look = 180;
            halt3610F4(2);
            if (gField->throwKind27 == 0xFF) {
                Fielder_PlayStandMotion(gField->now);
            }
            Fielder_ClearSpeed();
            Fielder_SetStep(7);
            return;
        }
        if (gField->unk2AA <= 1 || gField->unk2AA == 7) {
            halt3610F4(4);
            if (gField->throwKind27 == 0xFF) {
                Fielder_PlayStandMotion(gField->now);
            }
            Fielder_ClearSpeed();
            Fielder_SetStep(7);
            return;
        }
        gField->throwTarget = gField->askedBase;
        Fielder_StartThrow();
        gField->thrownTo = gField->askedBase;
        gField->unk2A8 = 1;
        if (gCurrentFielder->number < 7 && gField->throwKind26 == 2) {
            gCurrentFielder->vy = 0.05f;
            Play_RaiseJumpDust(gCurrentFielder->x, gCurrentFielder->z);
            gCurrentFielder->timer = 0;
            return;
        }
    }
    wait360AFC();
}
#pragma function_align reset

/* Stopped by a wall, the fielder waits a moment for a throw to be asked for. */
void Fielder_WaitAfterWall(void) {
    if (Chk361488() != 0) {
        u16 ang;
        f32 pow;
    s8 r = Fielder_GetOrderedThrow(&ang, &pow);
        if ((s8)r >= 0) {
            s32 dir = ((s32 (*)())Math_GetEighth)(ang);
            gField->unk2AA = (dir + 0xC - gCurrentFielder->dir) & 7;
            if (gField->unk2AA == 4) {
                ((s32 (*)())Fielder_ThrowToOrderedBase)();
                gCurrentFielder->timer = 0;
            } else if ((s8)r != 0 || gCurrentFielder->number >= 7) {
                if ((gField->unk2AA == 5 && !(gCurrentFielder->flags & 0x20)) || (gField->unk2AA == 3 && (gCurrentFielder->flags & 0x20))) {
                    gCurrentFielder->timer >>= 1;
                }
                gField->askedBase = r;
                gField->throwDistance = pow;
                gField->throwWay = *(s16 *)&ang;
                Fielder_SetStep(7);
            }
            return;
        }
    }
    {
        if ((gCurrentFielder->timer)-- == 0) {
            Fielder_StandWithBall();
        }
    }
}

/* The fielder waits until he has stopped and then throws. */
void Fielder_ThrowAfterStop(void) {
    if (gCurrentFielder->timer-- == 0) {
        gField->throwTarget = gField->askedBase;
        ((void (*)(void))Fielder_StartThrow)();
        gField->thrownTo = gField->askedBase;
        gField->unk2A8 = 1;
    }
}
extern void Defense_ChargeWrongThrow(void);

/* The fielder throws without stopping his run. */
void Fielder_UpdateThrowOnTheRun(void) {
    Fielder_UpdateBaseContact();
    Fielder_SetSpeedAhead(gField->now);
    Fielder_UpdateThrowRunMotion(gField->now);
    Fielder_Move(gField->now);
    if (gCurrentFielder->timer == 0 && gCurrentFielder->step2 == 5) {
        gField->throwTarget = gField->askedBase;
        gField->throwKind26 = 1;
        gField->unkC4 |= 1 << gCurrentFielder->number;
        if (gCurrentFielder->number < 7 && gField->unk2FB6 == 0 && (s8)gField->chargedError == 0 && gField->foul == 0 &&
            gField->unk22 == 0) {
            Defense_ChargeWrongThrow();
        } else {
            gField->unk2FB6++;
        }
        if (gField->throwKind27 > 7) {
            gField->throwKind26 = gField->throwKind27;
            gField->throwKind27 = 0;
        }
        gField->thrownTo = gField->askedBase;
        if (CommentaryTask_Get()) {
            CommentaryTask_CallThrow(CommentaryTask_Get());
        }
        Ball_ThrowToBase(gField->askedBase);
        Fielder_LetBallGo();
        gCurrentFielder->timer = 100;
        Fielder_SetStep(9);
        return;
    }
    wait360AFC();
    gCurrentFielder->unk135 = 0;
    gCurrentFielder->unk136 = gField->throwKind26;
    if (gField->throwCount < 999999) {
        gField->throwCount++;
    }
}
/* The fielder ends the run after a throw on the move. */
void Fielder_EndThrowOnTheRun(void) {
    Fielder_UpdateBaseContact();
    Fielder_SetSpeedAhead(gField->now);
    Fielder_UpdateThrowRunMotion(gField->now);
    Fielder_Move(gField->now);
    if (gCurrentFielder->timer == 0) {
        Fielder_StandStill();
    } else {
        wait360AFC();
    }
}

/* The infielder fakes a throw while he runs with the ball. */
void Fielder_UpdateRunningFake(void) {
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (cancels35F390()) {
            Fielder_UpdateSpeedLevel(gField->now);
            Fielder_RepeatRunningFakeMotion(gField->now);
            gCurrentFielder->wait = 0x28;
        } else if (throws35F390()) {
            Fielder_ThrowToOrderedBase();
        } else if (gField->throwWay >= 0) {
            Fielder_FaceThrowTarget();
        } else {
            Fielder_UpdateBaseContact();
            if (gCurrentFielder->push < 0x28) {
                Fielder_StandWithBall();
            } else {
                if (gCurrentFielder->gait > 2) {
                    gCurrentFielder->runTime = 0;
                } else {
                    gCurrentFielder->runTime++;
                }
                Fielder_TurnWhileRunning();
                gCurrentFielder->goal = Fielder_GetStickDir(gField->now);
                gCurrentFielder->dir = Math_GetEighth(gCurrentFielder->way);
                Fielder_SetSpeedAhead(gField->now);
                Fielder_Move(gField->now);
                rumble35F7E4();
                if (gCurrentFielder->wait != 0) {
                    Fielder_UpdateRunningFakeMotion(gField->now);
                    gCurrentFielder->wait--;
                } else {
                    Fielder_StartRunWithBall(gField->now);
                }
                if ((gField->time & 7) == 0) {
                    Fielder_UpdateSpeedLevel(gField->now);
                }
            }
        }
    }
}

/* Says whether a throw has been asked for. */
s32 Fielder_IsThrowOrdered(void) {
    u32 v;
    if (((AtBatState *)gAtBat)->mode != 0) {
        return 1;
    }
    v = gMatch->flags & 0x7E;
    if (v != 0) {
        gCurrentFielder->buttons |= v;
        gMatch->flags = 0;
    }
    if (gCurrentFielder->buttons & 0x7E) {
        return 1;
    }
    return 0;
}
typedef struct Players361E80 {
    u8 pad000[0x2B0];
    u8 player[9][0x150];
} Players361E80;

/* angle and distance from a player to a base */
static inline f32 throwTo361E80(u16 *angle, u8 *p, f32 *at) {
    *angle = Math_GetDirTo(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, at[0], at[1]);
    return Math_GetDistance(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, at[0], at[1]);
}

/* the base asked for, how far it is and in which direction; -1 when there is nothing to throw to */
s8 Fielder_GetOrderedThrow(u16 *angle, f32 *dist) {
    s8 to;
    u8 *p = (u8 *)&gField->fielder[gField->now];
    u8 base = Fielder_GetOrderedBase();
    u8 *mate = (u8 *)Defense_GetBaseFielder(base);
    if (base == gCurrentFielder->base) {
        return -1;
    }
    if (base > 4) {
        return -1;
    }
    if (base == 0) {
        if (mate == 0 || p == mate) {
            return -1;
        }
        if (*(f32 *)(mate + 0x20)) {
            return -1;
        }
        if (((FieldFielder *)p)->number < 7) {
            mate[0x41] = 0;
            mate[0x42] = 0;
            mate[0x43] = 0;
        } else {
            mate[0xC] = 0;
            mate[0xD] = 0;
            mate[0x41] = 0;
            mate[0x42] = 0;
            mate[0x43] = 0;
            *(f32 *)(mate + 0x4C) = *(f32 *)(mate + 0x18);
            *(f32 *)(mate + 0x50) = *(f32 *)(mate + 0x1C);
        }
    }
    {
    to = base;
    if (mate != 0) {
        *angle = Math_GetDirTo(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, *(f32 *)(mate + 0x18), *(f32 *)(mate + 0x1C));
        *dist = Math_GetDistance(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, *(f32 *)(mate + 0x18), *(f32 *)(mate + 0x1C));
    } else {
        *dist = throwTo361E80(angle, p, &gBasePositions[base * 2]);
    }
    return to;
    }
}
/* the same for a given base */
s8 Fielder_GetThrowToBase(u16 *angle, f32 *dist, u8 base) {
    s8 to;
    u8 *p = (u8 *)&gField->fielder[gField->now];
    u8 *mate = (u8 *)Defense_GetBaseFielder(base);
    if (base == gCurrentFielder->base) {
        return -1;
    }
    if (base > 4) {
        return -1;
    }
    if (base == 0) {
        if (mate == 0 || p == mate) {
            return -1;
        }
        if (*(f32 *)(mate + 0x20)) {
            return -1;
        }
        if (((FieldFielder *)p)->number < 7) {
            mate[0x41] = 0;
            mate[0x42] = 0;
            mate[0x43] = 0;
        } else {
            mate[0xC] = 0;
            mate[0xD] = 0;
            mate[0x41] = 0;
            mate[0x42] = 0;
            mate[0x43] = 0;
            *(f32 *)(mate + 0x4C) = *(f32 *)(mate + 0x18);
            *(f32 *)(mate + 0x50) = *(f32 *)(mate + 0x1C);
        }
    }
    to = base;
    if (mate != 0) {
        *angle = Math_GetDirTo(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, *(f32 *)(mate + 0x18), *(f32 *)(mate + 0x1C));
        *dist = Math_GetDistance(((FieldFielder *)p)->x, ((FieldFielder *)p)->z, *(f32 *)(mate + 0x18), *(f32 *)(mate + 0x1C));
    } else {
        *dist = throwTo361E80(angle, p, &gBasePositions[base * 2]);
    }
    return to;
}

/* Says whether a runner is caught between bases while the ball is near him. */
u8 Bases_IsRundown(void) {
    return (Bases_GetRunnerFlags() >> 9) & 1;
}

/* TO REVIEW: the volatile below only forces the second read of 0x3205; the original way to write it is not known. */
s32 Fielder_TryFeedToSecond(u32 idx) {
    s32 off = idx * 0x150;
    s32 dir = 0;
    u8 *g = (u8 *)gField;
    if (((FieldPlay *)g)->fielder[idx].flags & 0x20) {
        s16 a = ((FieldPlay *)g)->throwWay;
        if ((u16)(a - 0xE1) <= 0x5A) dir = 1;
        if ((u16)(a - 0x2D) <= 0x5A) dir = 2;
    } else {
        s16 a = ((FieldPlay *)g)->throwWay;
        if ((u16)(a - 0x2D) <= 0x5A) dir = 1;
        if ((u16)(a - 0xE1) <= 0x5A) dir = 2;
    }
    if (((FieldPlay *)g)->throwDistance > 9.0f && ((FieldPlay *)g)->throwDistance < 30.0f &&
        (idx == 3 || idx == 5) && dir != 0 && (s32)((FieldPlay *)g)->throwTarget == 2 && ((s32 (*)(s32))Bases_IsRunnerComingTo)((s8)*(volatile u8 *)(g + 0x3205)) != 0 &&
        gField->throwCount == 1) {
        if (dir == 1) {
            gField->fielder[idx].unk112 = 0x5A;
        } else {
            gField->fielder[idx].unk112 = 0x10E;
        }
        return 1;
    }
    return 0;
}
extern s32 Traits_HasPopularBatter(void *);

/* the inning is over and the first baseman has the ball */
static inline s32 firstBasemanAfterThird36231C(void) {
    s32 flag = 0;
    if (gField->inningOver != 0 && gField->chosen == 3 && !Match_IsSuccessMode()) {
        flag = 1;
    }
    return flag;
}

#define PLAYER36231C (((Field36231C *)((void *)gField))->player[FIELD_INDEX])

/* 1 for a throw off balance, 2 when he also has that skill */
static inline s32 hurried36231C(void) {
    Field36231C *s;
    s32 kind = 0;
    s = ((void *)gField);
    if (((FieldPlay *)s)->fielder[s->index].number < 7 && (u16)((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].troubleTime != 0 && ((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].troubleKind == 2 && (s32)((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].base == 2) {
        kind = 1;
    }
    if (kind && Traits_HasGoldGlover(s->player[s->index].skill)) {
        kind = 2;
    }
    return kind;
}

static inline s32 fromDeep36231C(void) {
    if (Defense_IsOutfielder(gField->now) && gField->unk22 != 0 && gField->throwCount == 1 && !Bases_HasRunnerInPlay() &&
        gField->inningOver == 1 && gField->throwKind26 != 6 && gField->throwKind26 != 7 && gField->throwDistance > 9.0f &&
        gField->throwDistance <= 42.0f) {
        return 1;
    }
    return 0;
}

static inline s32 standingFake36231C(void) {
    Field36231C *s = ((void *)gField);
    if (((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].state == 5 && ((FieldPlay *)s)->fielder[s->index].step == 1 && gField->throwDistance > 9.0f && gField->throwDistance < 42.0f &&
        (((FieldPlay *)s)->fielder[s->index].throwSide <= 1 || ((FieldPlay *)s)->fielder[s->index].throwSide == 7)) {
        return 1;
    }
    return 0;
}

static inline s32 runningFake36231C(void) {
    Field36231C *s = ((void *)gField);
    if (((FieldPlay *)s)->fielder[((FieldPlay *)s)->now].state == 6 && ((FieldPlay *)s)->fielder[s->index].step == 10 && gField->throwDistance > 9.0f && gField->throwDistance < 42.0f &&
        (((FieldPlay *)s)->fielder[s->index].throwSide <= 1 || ((FieldPlay *)s)->fielder[s->index].throwSide == 7)) {
        return 1;
    }
    return 0;
}

/* chooses the motion of the throw (0x26, or 0x27 for the special ones) by its length and by how the ball was fielded */
void Fielder_ChooseThrowMotion(void) {
    f32 home;
    gField->throwKind26 = 0;
    if (gCurrentFielder->y > 0.0f && gField->throwDistance >= 1.5f) {
        gField->throwKind26 = 1;
    }
    if (gField->throwDistance > 3.5f) {
        if (((Bases_GetRunnerFlags() >> 9) & 1) && gField->throwsCaught != 0) {
            gField->throwKind26 = 2;
        } else {
            gField->throwKind26 = 1;
        }
    }
    if (gField->throwDistance > 9.0f) {
        gField->throwKind26 = 2;
    }
    if (gField->throwDistance > 25.0f) {
        gField->throwKind26 = 3;
    }
    if (gField->throwDistance > 42.0f) {
        gField->throwKind26 = 4;
    }
    if (gField->throwDistance > 60.0f) {
        gField->throwKind26 = 5;
    }
    home = Math_GetDistance(gCurrentFielder->x, gCurrentFielder->z, 0.0f, 0.0f);
    if (!Match_IsSuccessMode() && gField->unk22 != 0 && gField->inningOver != 0 && Traits_HasPopularBatter(gCurrentFielder->action) &&
        gMatch->bottom == 0 && gField->chosen == 9 && home <= 90.0f) {
        Sound_PlayEffect(Engine_GetSound(), 0x20CE);
        gField->throwKind26 = 6;
    }
    if (firstBasemanAfterThird36231C() && (gCurrentFielder->buttons & 0x20000)) {
        gField->throwKind26 = 7;
    }
    if (gCurrentFielder->state == 2 && gField->throwKind26 != 6 && gField->throwKind26 != 7) {
        if (Fielder_TryFeedToSecond(gField->now)) {
            gField->throwKind27 = 0x1D;
        }
        if (Fielder_CanTurnDoublePlay(gField->now)) {
            gField->throwKind27 = 0xF;
        }
    }
    if (Fielder_CanThrowOverRunner(gField->now)) {
        gField->throwKind27 = 0xD;
    }
    switch (hurried36231C()) {
    case 1:
        gField->throwKind27 = 0x1F;
        break;
    case 2:
        gField->throwKind27 = 0x1E;
        break;
    }
    if (Fielder_CanThrowTurning(gField->now)) {
        gField->throwKind27 = 0x15;
    }
    if (Catcher_CanThrowBehind(gField->now)) {
        gField->throwKind27 = 0x1C;
    }
    if (fromDeep36231C()) {
        gField->throwKind27 = 0x14;
    }
    if (standingFake36231C()) {
        gField->throwKind27 = 0x1A;
    }
    if (runningFake36231C()) {
        gField->throwKind27 = 0x1B;
    }
    if (gCurrentFielder->y > 0.0f && gField->throwKind26 >= 1 && gField->throwKind26 <= 4) {
        gField->throwKind27 = 0x20;
        if (gCurrentFielder->vy > 0.0f) {
            gCurrentFielder->unk137 = 1;
        } else {
            gCurrentFielder->unk137 = 0;
        }
    }
    if (gField->throwKind27 > 7) {
        gField->throwKind26 = gField->throwKind27;
        gField->throwKind27 = 0;
    } else {
        gCurrentFielder->unkA0 = 0;
    }
    if (gField->throwKind26 <= 1 && gField->throwDistance >= 1.5f && gField->throwDistance <= 3.5f) {
        u8 base = gField->throwTarget;
        if (((u8)(base - 3) <= 1 || (s8)base == 1) &&
            (Bases_FindClosePlayRunner(FIELD_STATE(s8, 0x3205)) >= 0 || Bases_IsRunnerComingToThrow(gField->throwTarget)) && gCurrentFielder->totalRunTime < 30) {
            gField->throwKind26 = 0x22;
        }
    }
    if (gField->throwKind26 >= 1 && gField->throwKind26 <= 5 && gCurrentFielder->push >= 40 && !Fielder_IsWallNearby(gField->now, 5.0f) &&
        gCurrentFielder->totalRunTime > 30 && gCurrentFielder->gait == 0) {
        gField->throwKind26 = 0x24;
        gCurrentFielder->unk137 = 0;
    }
    gCurrentFielder->unk136 = gField->throwKind26;
}

/* How far the ball is from a base, in six steps. */
s32 Ball_GetBaseDistanceLevel(u8 arg0) {
    s32 i;
    f32 v = gField->toBase[arg0];
    for (i = 0; i < 5; i++) {
        if (v < throwLength362A78[i]) {
            break;
        }
    }
    return i;
}

static inline s32 Lv362AE8(f32 v) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (v < throwLength362A78[i]) break;
    }
    return i;
}
/* Marks a mistake when an infielder could get the batter at first but throws somewhere else. */
void Defense_ChargeWrongThrow(void) {
    u8 *g = (u8 *)gField;
    if (((FieldPlay *)g)->on[1] == 0) return;
    if (((FieldPlay *)g)->runner[0].ratioNext > Defense_GetThrowRatioLimit(Lv362AE8(((FieldPlay *)g)->toBase[1]))) return;
    if ((s32)((FieldPlay *)g)->throwTarget == 1) return;
    {
        u8 *s = (u8 *)gMatch;
        if (((MatchState *)s)->runner[1].player == 0xFF && ((MatchState *)s)->runner[2].player == 0xFF &&
            (((MatchState *)s)->runner[3].player == 0xFF || (g = (u8 *)gField, (s32)((FieldPlay *)g)->throwTarget == 2))) {
            ((FieldPlay *)g)->chargedError = 1;
            gField->chargedBy = gField->now;
            gField->chargedNumber = gCurrentFielder->number;
            gField->chargedRunner = 0;
        }
    }
    gField->unk2FB6++;
}
/* The fielder begins a throw: motion, count of throws and possible mistake. */
void Fielder_StartThrow(void) {
    gField->unk201 = 0;
    gCurrentFielder->unk135 = 0;
    gField->unk274 = 0xA;
    if ((u16)gCurrentFielder->troubleTime != 0) {
        gCurrentFielder->unk11C = 1;
    }
    if (gField->throwCount < 0xF423F) {
        gField->throwCount += 1;
    }
    Fielder_ChooseThrowMotion();
    if (gMatch->play == 2 && gCurrentFielder->number == 1 && gField->unk2FB6 == 0) {
        gCurrentFielder->timer = 0;
    } else {
        gCurrentFielder->timer = 0x1E;
    }
    gField->unkC4 |= 1 << gCurrentFielder->number;
    if (gCurrentFielder->number < 7 && gField->unk2FB6 == 0 && (s8)(u8)gField->chargedError == 0 && gField->foul == 0 && gField->unk22 == 0) {
        Defense_ChargeWrongThrow();
    } else {
        gField->unk2FB6++;
    }
    if (gField->throwKind27 > 7) {
        gField->throwKind26 = gField->throwKind27;
        gField->throwKind27 = 0;
    }
    gField->unk2A8 = 0;
    Fielder_ChangeState(7);
}

/* The fielder throws to the base the player asked for. */
void Fielder_ThrowToOrderedBase(void) {
    s32 flag = 0;
    u8 *g = (u8 *)gField;
    if (((FieldPlay *)g)->inningOver != 0 && ((FieldPlay *)g)->chosen == 3 && Match_IsSuccessMode() == 0) {
        flag = 1;
    }
    if (flag != 0 && (gCurrentFielder->buttons & 0x20000)) {
        Fielder_StartThrow();
        gField->throwTarget = 0;
    } else {
        u16 ang;
        f32 pow;
    s8 r = Fielder_GetOrderedThrow(&ang, &pow);
        s32 dir = ((s32 (*)())Math_GetEighth)(ang);
        gCurrentFielder->unkE0 = (ang + 0x168 - gCurrentFielder->way) % 0x168;
        gCurrentFielder->throwSide = (dir + 8 - gCurrentFielder->dir) & 7;
        if ((s8)r >= 0) {
            if ((s8)r > 0 && gCurrentFielder->number > 6 && pow <= 3.7f) {
                return;
            }
            gField->askedBase = r;
            gField->throwTarget = r;
            gField->throwDistance = pow;
            gField->throwWay = *(s16 *)&ang;
            Fielder_StartThrow();
            gField->thrownTo = r;
        }
    }
}

/* The base the player has asked to throw to. */
u8 Fielder_GetOrderedBase(void) {
    u8 flag = ((AtBatState *)gAtBat)->mode;
    u8 c;
    u32 b;
    if (flag != 0) return flag;
    c = (u8)gField->throwTo;
    if ((s8)c >= 0) {
        gField->throwTo = -1;
        return c;
    }
    b = gCurrentFielder->buttons;
    if (b & 2) return 0;
    if (b & 0x20) return 4;
    if (b & 0x10) return 3;
    if (b & 8) return 2;
    if (b & 4) return 1;
    if (b & 0x40) return gField->now < 6;
    return 1;
}

/* Gets ready again the dust of the steps of a throw. */
void Fielder_ResetThrowStepDust(s32 arg0) {
    s32 idx;
    gField->unk1FE = gField->bounces;
    M2C_FIELD((u8 *)gField + arg0 * 0x150, u8 *, 0x394) = gField->fielder[arg0].way;
    gField->fielder[arg0].unkE3 = 0;
    idx = gField->fielder[arg0].unk136;
    if (idx > 0x24) idx = 0;
    Fielder_ClearStepDustMarks(gThrowStepDust[idx]);
}
/* degrees that the body turns in one frame before a throw, by the arm of the fielder */
/* degrees that the body turns in one frame, by the stage of the run */

extern s32 Math_GetAngleDifference(u16, u16);

/* the fielder slows down a little; 0 when he has stopped */
static inline s32 brake36304C(void) {
    if (0.0f == gCurrentFielder->y && 0.0f == gCurrentFielder->vy) {
        return 0;
    }
    gCurrentFielder->vy -= 0.0052f;
    gCurrentFielder->y += gCurrentFielder->vy;
    if (gCurrentFielder->y > 0.0f || gCurrentFielder->vy > 0.0f) {
        return 1;
    }
    gCurrentFielder->vy = 0.0f;
    gCurrentFielder->y = 0.0f;
    return 0;
}

/* half a turn of the body */
static inline void turnRound36304C(void) {
    gCurrentFielder->way = Math_WrapWholeDegrees(gCurrentFielder->way + 0xB4);
    gCurrentFielder->dir = Math_GetEighth(gCurrentFielder->way);
}

/* starts the getting up */
static inline void getUp36304C(void) {
    gCurrentFielder->unk88 = 1;
    gCurrentFielder->vy = -0.05f;
    Fielder_SetStep(8);
}

/* the slide is over */
static inline void endSlide36304C(void) {
    gCurrentFielder->vy = -0.05f;
    if ((gCurrentFielder->state == 0 || gCurrentFielder->step == 9) && gCurrentFielder->catching == 4) {
        gCurrentFielder->vy = -0.03f;
    }
    getUp36304C();
}

/* the head follows the direction of the run, two degrees each time */
static inline void turnHead36304C(s32 limit) {
    u16 head;
    u16 angle;
    u16 step;
    s32 d;
    d = Math_GetAngleDifference(gCurrentFielder->goal, gCurrentFielder->way);
    angle = gCurrentFielder->way;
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
    d = Math_GetAngleDifference(angle, gCurrentFielder->way);
    head = gCurrentFielder->head;
    if ((s16)d != 0) {
        if ((s16)d < 0) {
            u16 turn = -d;
            Math_AddToAngle(&gCurrentFielder->look, turn);
            Math_AddToAngle(&head, turn);
        } else {
            u16 turn = d;
            Math_SubtractFromAngle(&gCurrentFielder->look, turn);
            Math_SubtractFromAngle(&head, turn);
        }
    }
    Fielder_SetHeadDir(gField->now, head);
    Fielder_SetDir(gField->now, angle);
}

/* one frame of a fielder that is not free to move: by the motion he is in */

const s32 lbl_1_rodata_27434[1] = { 30 };
void (*gHoldBallFuncs[2])(void) = {
    (void (*)(void))Fielder_UpdateStandWithBall, (void (*)(void))Fielder_UpdateFakeThrow
};
void (*gRunWithBallFuncs[12])(void) = {
    (void (*)(void))Fielder_RunWithBall, (void (*)(void))fn_1_35FAA0, (void (*)(void))fn_1_35FAA4,
    (void (*)(void))Fielder_FinishRunningCatch, (void (*)(void))Fielder_SettleAfterCatch,
    (void (*)(void))Fielder_UpdateThrowApproach, (void (*)(void))Fielder_WaitAfterWall,
    (void (*)(void))Fielder_ThrowAfterStop, (void (*)(void))Fielder_UpdateThrowOnTheRun,
    (void (*)(void))Fielder_EndThrowOnTheRun, (void (*)(void))Fielder_UpdateRunningFake, 0
};
