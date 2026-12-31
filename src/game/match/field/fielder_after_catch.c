/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_after_catch.h"
#include "game/match/field/fielder_catch.h"
#include "game/match/field/fielder_chase.h"
#include "game/match/field/fielder_motion.h"
#include "game/match/field/fielder_ready.h"
#include "game/match/field/fielder_throw.h"
#include "game/match/field/fielder_with_ball.h"
#include "game/match/field/play_scene.h"
#include "game/anim/motion.h"
#include "game/sound/commentary_task.h"
#include "game/match/injury_scene.h"
extern void Fielder_SetHeadTilt(u8, u16);
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern void Fielder_LookAhead(void);
extern void Fielder_ChooseLook(void);
extern f32 gFielderProbe[];


extern u16 Fielder_GetStickDir(u8);
extern u8 Math_GetEighth(u16);

extern void *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return ((FieldPlay *)gField)->runner[i].flags & 0x8000;
}
extern u8 lbl_1_data_126AB8[24];
extern void *gCurrentFielder;
extern void Fielder_SetHeadDir(u8, u16);
extern s16 Math_WrapWholeDegrees(s16);
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (p[0x1E] == 0 && p[0x1A] == 0 && p[0x1B] == 0 && p[0x1C] == 0) {
        return 1;
    }
    return 0;
}
extern void Fielder_SetSpeedAhead(u8);
static inline s32 fn_1_368984_check(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (*(s16 *)(p + i * 0xAC + 0x2262) < 0) {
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
/* A fielder, the play and the match, as this file sees them. */
typedef struct Match_352254 {
    u8 pad0[2];
    /* 002 */ u8 unk2, unk3;
    u8 pad4[0x1C - 4];
    /* 01C */ u8 outs;
    u8 pad1D[0x26 - 0x1D];
    /* 026 */ u8 unk26;
    u8 pad27[0x3B - 0x27];
    /* 03B */ u8 play;
    u8 pad3C[0x55 - 0x3C];
    /* 055 */ u8 unk55;
    u8 pad56[0x36C - 0x56];
    /* 36C */ f32 fallX, fallZ;
    u8 pad374[0x39E - 0x374];
    /* 39E */ u16 unk39E, unk3A0;
    u8 pad3A2[0x6C5 - 0x3A2];
    /* 6C5 */ u8 unk6C5;
    u8 pad6C6[8];
    /* 6CE */ u8 unk6CE;
    u8 pad6CF[2];
    /* 6D1 */ u8 level;
    u8 pad6D2[0x19F50 - 0x6D2];
    /* 19F50 */ u8 unk19F50;
    u8 pad19F51[0x19F68 - 0x19F51];
    /* 19F68 */ u8 unk19F68;
} Match_352254;
/* A moving point that is tested against the walls of the stadium. */
#define PLAY_352254 ((FieldPlay *)gField)
#define PLAY_VIEW_352254 ((const FieldPlay *)gField) /* only to look */
#define PLAY_VIEW_352254 ((const FieldPlay *)gField) /* only to look */
#define MATCH_VIEW_352254 ((const Match_352254 *)gMatch)
#define MAN_352254 ((FieldFielder *)gCurrentFielder)
#define MATCH_352254 ((Match_352254 *)gMatch)
#define MOVER_352254 ((Mover_352254 *)gFielderProbe)
/* Places on the field: x and z of each fielder for every way of standing. */
extern u8 lbl_1_data_126AB8[24];
void (*gFielderStateFuncs[14])(void) = {
    Fielder_UpdateReadyState,
    Fielder_UpdateChase,
    Fielder_UpdateAfterCatch,
    Fielder_UpdateAfterTag,
    Fielder_UpdateMisplay,
    Fielder_UpdateHoldBall,
    Fielder_UpdateRunWithBall,
    Fielder_PrepareThrow,
    Fielder_UpdateThrow,
    Fielder_UpdateGoToBase,
    Fielder_UpdateKnockedDown,
    Fielder_UpdateIdleState,
    Fielder_UpdateThrowDelay,
    0,
};
void (*gHardHitResultFuncs[10])(void) = {
    Fielder_DeflectBall,
    Fielder_DeflectBallUp,
    Fielder_DeflectBallDown,
    Fielder_DeflectOrMiss,
    fn_1_353540,
    Fielder_DeflectLowBall,
    Fielder_DeflectHighBall,
    Fielder_DeflectWithGoodGlove,
    Fielder_MissHardHit,
    Fielder_GetHitByBall,
};
#pragma fp_contract off
#define SELF_352254 ((FieldFielder *)arg0)
/* The buttons of the chosen fielder: the help of the game moves him when the player lets it. */

#pragma fp_contract reset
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

    ((FieldPlay *)gField)->unkFD = 0;
    r = Ball_GetBaseDistanceLevel(1);
    if (((FieldFielder *)gCurrentFielder)->number > 6 ||
        (p = (u8 *)gField, M2C_FIELD(p, s8 *, 0x44) != 0) ||
        M2C_FIELD(p, s32 *, 0x11C) == 0 ||
        M2C_FIELD(p, f32 *, 0x2274) > Defense_GetThrowRatioLimit((u8)r)) {
        if (owner != 0) {
            CommentaryTask_CallMisplay(owner);
        }
    } else {
        M2C_FIELD(p, u8 *, 0x44) = 1;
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

/* The fielder has the ball in front of him: he catches it, drops it or lets it go through. */

#pragma dont_inline off
/* The fielder has caught the ball: how long he needs before he can throw it. */

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off
/* The runner who can still be out: the first of the last ones who is not close to the next base, or -1. */

#pragma function_align 4

#pragma function_align reset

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
    return M2C_FIELD(p, s16 *, 0x2262) | M2C_FIELD(p, s16 *, 0x230E) | M2C_FIELD(p, s16 *, 0x23BA) | M2C_FIELD(p, s16 *, 0x2466);
}

/* Fielder_HasTagPlay for the current side and its base field. */
static inline s32 checkCurrentSide(void) {
    s32 Fielder_HasTagPlay(s32, s8);
    u8 *p = (u8 *)gField;
    return Fielder_HasTagPlay(p[0x31FC], M2C_FIELD(p + p[0x31FC] * 0x150, s8 *, 0x2F3));
}

#pragma dont_inline off
/* Fielder_HasTagPlay for the fielder of this turn and the base he covers. */
static inline s32 isAtBase_356424(FieldFielder *man) {
    s32 Fielder_HasTagPlay(s32, s8);
    return Fielder_HasTagPlay(PLAY_352254->now, man->base);
}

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

#pragma dont_inline off
#pragma auto_inline off
/* Where each fielder stood when the ball was hit. */
#define TRACE_3577B0(i) (((Trace_3577B0 *)(gAtBat + 0x379C8))[i])
static inline void placeFrom_3577B0(u32 i, f32 (*places)[2]) {
    PLAY_352254->fielder[i].x = places[(u8)i][0];
    PLAY_352254->fielder[i].z = places[(u8)i][1];
}
static inline void placeTrace_3577B0(u32 i) {
    PLAY_352254->fielder[i].x = TRACE_3577B0(i).x;
    PLAY_352254->fielder[i].z = TRACE_3577B0(i).z;
}
/* Puts a fielder in his place for the kind of play. */

#pragma auto_inline reset
#pragma dont_inline reset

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

/* The fielder jumps for the ball: up from his place, or with a dive or a leap when he runs. */

/* Chooses the kind of a throw made while running: by the distance and the side it goes to. */

#pragma dont_inline off
#pragma auto_inline off
static inline void meetAt_359E54(s32 i, u16 at) {
    PLAY_352254->fielder[i].catchX = PLAY_352254->pathX[at];
    PLAY_352254->fielder[i].catchZ = PLAY_352254->pathZ[at];
    PLAY_352254->fielder[i].catchY = PLAY_352254->pathY[at];
    PLAY_352254->fielder[i].catchTime = PLAY_352254->pathTime[at];
}
/* The first point of the path of the ball that a fielder can reach, or 65535. */

#pragma auto_inline reset
#pragma dont_inline reset

#pragma auto_inline off
#pragma dont_inline reset

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

/* One frame of a fielder who has just caught the ball standing. */
void Fielder_UpdateAfterCatch(void) {
    void Fielder_ThrowAfterCatch(void);
    Fielder_ChooseLook();
    switch (((u8 *)gCurrentFielder)[0xD]) {
    case 0:
        *(s8 *)((u8 *)gField + 0x3207) = -1;
        if ((s8)((u8 *)gCurrentFielder)[0x43] > 0) {
            Fielder_TouchBaseWithBall(((u8 *)gCurrentFielder)[0x43]);
        } else if (*(s8 *)((u8 *)gCurrentFielder + 0x42) == *(s8 *)((u8 *)gField + 0x24)) {
            Umpire_CallSafeOnBase(((u8 *)gField)[0x24]);
        }
        Fielder_NextStep();
        Fielder_QueueThrow();
        if (((u8 *)gField)[0x2FB6] != 0 && (s8)((u8 *)gField)[0x3207] >= 0) {
            extern int Traits_HasPivotMan();
            if (Traits_HasPivotMan((u8 *)gCurrentFielder + 0x5C) != 0 && (s32)((u8 *)gCurrentFielder)[0x43] == 2) {
                *(u16 *)((u8 *)gCurrentFielder + 0x48) = *(u16 *)((u8 *)gCurrentFielder + 0x48) / 10;
            } else {
                *(u16 *)((u8 *)gCurrentFielder + 0x48) >>= 2;
            }
            Fielder_SetStep(2);
        }
        if (Fielder_IsCatching(((u8 *)gField)[0x31FC]) == 0) {
            *(u16 *)((u8 *)gCurrentFielder + 0x3C) = 0;
        }
        break;
    case 1: {
        extern void Fielder_WaitAfterCatch(void);
        Fielder_WaitAfterCatch();
        break;
    }
    case 2:
        Fielder_ThrowAfterCatch();
        break;
    }
}
/* Tables at the start of this file that no function here reads. */
const f32 lbl_1_rodata_27238[2] = { 1.21f, 1.44f };
const s32 lbl_1_rodata_27240[3] = { 25, 43, 25 };
const f32 lbl_1_rodata_2724C[3] = { 1.1f, 1.3f, 1.3f };
const f32 lbl_1_rodata_27258[3] = { 1.1f, 1.2f, 1.2f };
const s16 lbl_1_rodata_27264[2] = { 16, 16 };
/* A fielder, the play and the match, as this file sees them. */
typedef struct Match_35A750 {
    u8 pad0[2];
    /* 002 */ u8 unk2, unk3;
    u8 pad4[0x1C - 4];
    /* 01C */ u8 outs;
    u8 pad1D[0x26 - 0x1D];
    /* 026 */ u8 unk26;
    u8 pad27[0x3B - 0x27];
    /* 03B */ u8 play;
    u8 pad3C[0x55 - 0x3C];
    /* 055 */ u8 unk55;
    u8 pad56[3];
    /* 059 */ u8 unk59, unk5A;
    u8 pad5B[0x36C - 0x5B];
    /* 36C */ f32 fallX, fallZ;
    u8 pad374[0x39E - 0x374];
    /* 39E */ u16 unk39E, unk3A0;
    u8 pad3A2[0x6C5 - 0x3A2];
    /* 6C5 */ u8 unk6C5;
    u8 pad6C6[8];
    /* 6CE */ u8 unk6CE;
    u8 pad6CF[2];
    /* 6D1 */ u8 level;
    u8 pad6D2[0x19F50 - 0x6D2];
    /* 19F50 */ u8 unk19F50;
    u8 pad19F51[0x19F68 - 0x19F51];
    /* 19F68 */ u8 unk19F68;
} Match_35A750;
#define PLAY_35A750 ((FieldPlay *)gField)
#define MATCH_VIEW_35A750 ((const Match_35A750 *)gMatch)
#define MAN_35A750 ((FieldFielder *)gCurrentFielder)
#define MATCH_35A750 ((Match_35A750 *)gMatch)
extern s32 Fielder_IsBackTurnedCatch(u8);
extern void Fielder_SetHeadDir(u8, u16);
extern s16 Math_WrapWholeDegrees(s16);
extern int Traits_HasPivotMan();
/* The fielder holds the ball: he waits his time and then looks for what to do with it. */
void Fielder_WaitAfterCatch(void) {
    if ((u8)Fielder_TagNearbyRunners() != 0) {
        return;
    }
    Fielder_QueueThrow();
    if (PLAY_35A750->throwTo >= 0) {
        if (Traits_HasPivotMan(MAN_35A750->action) != 0 && (s32)(u8)MAN_35A750->base == 2) {
            MAN_35A750->timer /= 10;
        } else {
            MAN_35A750->timer >>= 2;
        }
        Fielder_SetStep(2);
        return;
    }
    if (Fielder_IsInStretchCatch(PLAY_35A750->now) == 0 && PLAY_35A750->unkAE >= 0) {
        Fielder_FaceThrowTarget();
        return;
    }
    if (MAN_35A750->timer-- != 0) {
        return;
    }
    MAN_35A750->timer = 0;
    if (Fielder_IsBaseCatch(PLAY_35A750->now) != 0) {
        MAN_35A750->tiltTo = 0;
        MAN_35A750->look = 180;
        Fielder_SetHeadTilt(PLAY_35A750->now, MAN_35A750->tiltTo);
        Fielder_SetHeadDir(PLAY_35A750->now, MAN_35A750->look);
    }
    if (Fielder_IsBounceCatchAtBase(PLAY_35A750->now) != 0 || Fielder_IsLowBounceCatchAtBase(PLAY_35A750->now) != 0
        || Pitcher_IsInComebackerCatch(PLAY_35A750->now) != 0 || Fielder_IsInOverheadStretch(PLAY_35A750->now) != 0) {
        if (Play_IsFielderMotionDone(PLAY_35A750->now) != 0) {
            Fielder_MoveToModel(PLAY_35A750->now);
        } else {
            return;
        }
    }
    if (Fielder_IsBackTurnedCatch(PLAY_35A750->now) != 0) {
        if (Play_IsFielderMotionDone(PLAY_35A750->now) == 0) {
            return;
        }
        MAN_35A750->way = Math_WrapWholeDegrees(MAN_35A750->way + 180);
        MAN_35A750->goal = MAN_35A750->way;
        MAN_35A750->dir = Math_GetEighth(MAN_35A750->way);
    }
    if (Fielder_IsInFirstHopCatch((void *)PLAY_35A750->now) != 0) {
        if (Play_IsFielderMotionDone(PLAY_35A750->now) == 0) {
            return;
        }
    }
    Fielder_MoveToModel(PLAY_35A750->now);
    Fielder_HoldBallStill();
}

/* The fielder ends the catch and makes the throw that was already ordered. */
void Fielder_ThrowAfterCatch(void) {
    if (((FieldFielder *)gCurrentFielder)->timer != 0) {
        ((FieldFielder *)gCurrentFielder)->timer = ((FieldFielder *)gCurrentFielder)->timer - 1;
    } else {
        Fielder_MoveToModel(((FieldPlay *)gField)->now);
        Fielder_StopWithBall();
        ((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].state = 2;
        ((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].step = 2;
        Fielder_ThrowToOrderedBase();
        if (((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].state == 2 &&
            ((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].step == 2) {
            Fielder_HoldBallStill();
            Fielder_ChangeState(5);
        } else if (((FieldPlay *)gField)->throwKind26 != 0x15) {
            Fielder_PlayCatchEndMotion((u8)M2C_FIELD(gField, s8 *, 0x31FC));
        }
    }
}

#define FIELD_STATE(type, off) M2C_FIELD(gField, type *, off)
#define FIELD_BALL(type, off) M2C_FIELD(gMatch, type *, off)
#define FIELD_CTRL(type, off) M2C_FIELD(gCurrentFielder, type *, off)
#define FIELD_INDEX FIELD_STATE(u8, 0x31FC)
#define FIELD_TIME FIELD_STATE(u16, 2)
#define FIELD_FLAGS FIELD_CTRL(u32, 0x14C)

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus reset
extern s32 Math_GetAngleDifference(u16, u16);
extern void Fielder_WatchBatter(void);
extern void Fielder_RunToBase(void);
/* A fielder goes to a base to wait there: turn, run, arrive, stop. */
void Fielder_UpdateGoToBase(void) {
    s32 turn;

    Fielder_FallToGround();
    switch (MAN_35A750->step) {
    case 0:
        turn = Math_GetAngleDifference(MAN_35A750->goal, MAN_35A750->way);
        Fielder_ChooseLook();
        if (MAN_35A750->push >= 40) {
            Fielder_MoveToModel(PLAY_35A750->now);
            Fielder_StartRunToBase((s16)turn);
            MAN_35A750->step++;
        } else if (PLAY_35A750->overFence != 0 && ((const FieldPlay *)gField)->now == 0) {
            Pitcher_PlayHomeRunReaction(PLAY_35A750->now);
        }
        break;
    case 1:
        Fielder_RunToBase();
        break;
    case 2:
        MAN_35A750->vx = 0.0f;
        MAN_35A750->vz = 0.0f;
        break;
    case 3:
        if (PLAY_35A750->now == 3 && PLAY_35A750->runner[0].step == 1) {
            Fielder_WatchBatter();
            MAN_35A750->tiltTo = -10;
        } else {
            Fielder_LookAhead();
        }
        MAN_35A750->vx = 0.0f;
        MAN_35A750->vz = 0.0f;
        break;
    case 4:
        Fielder_WatchStanding();
        MAN_35A750->vx = 0.0f;
        MAN_35A750->vz = 0.0f;
        break;
    }
}
extern u8 Match_IsSuccessMode(void);
extern void Fielder_LimitRunFrames(s32);
extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern u8 Fielder_IsNearDugout(s32);
/* The run to the base itself, until he gets there. */
void Fielder_RunToBase(void) {
    s32 turn;

    turn = Math_GetAngleDifference(MAN_35A750->goal, MAN_35A750->way);
    Fielder_ChooseLook();
    Fielder_TurnWhileRunning();
    if (MAN_35A750->gait > 2) {
        MAN_35A750->runTime = 0;
    } else {
        MAN_35A750->runTime++;
    }
    MAN_35A750->push = 96;
    if (Fielder_IsNearDugout(PLAY_35A750->now)) {
        MAN_35A750->push = 30;
    }
    if (MAN_35A750->number == 1) {
        if (Match_IsSuccessMode()) {
            MAN_35A750->push = 96;
        } else {
            MAN_35A750->push = 30;
        }
    }
    if (PLAY_35A750->overFence != 0 || MATCH_35A750->unk59 != 0 || MATCH_35A750->unk5A == 2) {
        MAN_35A750->push = 15;
    }
    MAN_35A750->goal = Fielder_GetStickDir(PLAY_35A750->now);
    MAN_35A750->dir = Math_GetEighth(MAN_35A750->way);
    if ((u16)(turn + 0x70) > 0xE0) {
        Fielder_LimitRunFrames(PLAY_35A750->now);
        if (MAN_35A750->runTime != 0) {
            MAN_35A750->runTime--;
        }
        if (MAN_35A750->runTime != 0) {
            MAN_35A750->runTime--;
        }
    }
    Fielder_SetSpeedAhead(PLAY_35A750->now);
    Fielder_StartRunToBaseMotion(PLAY_35A750->now);
    Fielder_MoveThroughWalls(PLAY_35A750->now);
    if (Math_ArePointsClose(MAN_35A750->x, MAN_35A750->z, MAN_35A750->baseX, MAN_35A750->baseZ)) {
        if (PLAY_35A750->overFence != 0) {
            Fielder_PlayStandMotion(PLAY_35A750->now);
            Fielder_SetStep(3);
        } else {
            Fielder_PlayIdleMotion(PLAY_35A750->now);
            Fielder_SetStep(6);
            if (PLAY_35A750->unk1 != 0) {
                MAN_35A750->number = 0;
            }
        }
    }
}

#pragma always_inline on
#pragma cplusplus on
