/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
void Fielder_QueueThrow(void);
extern void Play_RaiseDust(f32, f32);
extern void PlayCamera_RequestShot(void *, s32);
extern void Fielder_StartThrow(void);
void Fielder_ThrowToOrderedBase(void);
s32 Fielder_IsThrowOrdered(void);
s32 Fielder_FallToGround(void);
extern void Fielder_SetHeadTilt(u8, u16);
s32 Fielder_IsBallOnGloveSide(s32 arg0);
extern void Fielder_UpdateCursor(void);
extern void Fielder_LookAhead(void);
extern void Fielder_ChooseLook(void);
extern void fn_1_357BFC();
extern u8 Fielder_GetOrderedBase(void);
extern void StadiumMesh_MovePlayer();
extern void *gStadiumMesh;
extern f32 gFielderProbe[];

extern u8 *Ballpark_GetStadium(void *);


extern u16 Fielder_GetStickDir(u8);
extern u8 Math_GetEighth(u16);

extern void *gField;
extern void *gCurrentFielder;
extern void Fielder_PlayAimedCatchMotion(u8);
extern u32 Math_GetDirTo(f32, f32, f32, f32);
extern void Fielder_SetHeadDir(u8, u16);
extern void Fielder_SetDir(u8, u16);
extern s8 Traits_HasSpiderCatch(void *);
extern s16 Math_WrapWholeDegrees(s16);
extern void Fielder_UpdateBaseContact(void);
extern void Fielder_StandStill(void);
extern void Fielder_StartReceiveThrow(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void *gMatch;
extern void Fielder_Move(s32);
extern void Fielder_MoveToModel(u8);
extern void Input_StartRumble(s32, s32, s32, s32);
extern void Fielder_SetStep(s32);
extern void Fielder_StandWithBall(void);
extern void Fielder_SetSpeedAhead(u8);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Umpire_ShowCallText(s32);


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

s32 Fielder_GetRunPace(s32);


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


extern void *CommentaryTask_Get(void);

s32 Rand_Get(void);


#pragma dont_inline on

#pragma dont_inline reset

extern u8 *gAtBat;

extern void Fielder_ShowTroubleMark(s32);
extern void *CommentaryTask_Get(void);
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

extern void Fielder_RollInjury(u8, s32);
extern void Fielder_ShowHurtMark(s32);
extern void Fielder_WatchBall(void);
extern void Fielder_PlayCatchSound(void);
extern void CommentaryTask_CallBobbledBall(void);

#pragma dont_inline reset

#pragma dont_inline on

extern void Fielder_RollInjury(u8, s32);
extern void Fielder_ShowHurtMark(s32);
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

void Fielder_RecordCatch(u8);


void Play_JudgeFirstTouch(void);

void Fielder_AnnounceGreatCatch(u32);

void Fielder_NextStep(void);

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

extern s32 Rand_Get(void);
extern void Fielder_SetState(s32, s32);


#pragma opt_propagation off

#pragma opt_propagation reset


extern void Replay_SetReason(void *, s32);

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset


#pragma dont_inline reset
extern void Fielder_LeaveBase(void);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on


void Fielder_HitWall(void);
void Fielder_MoveAtPace(f32);
void Play_RaiseJumpDust(f32, f32);


#pragma auto_inline off
#pragma dont_inline reset

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

extern void Line_FindNearestPoint(void *, void *, void *, void *);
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
extern "C" FieldVec372358 Vec_Subtract(const FieldVec372358 &, const FieldVec372358 &);
extern "C" f32 Vec_GetLength(const FieldVec372358 &);
#pragma cplusplus reset
/* A fielder, the play and the match, as this file sees them. */
typedef struct Runner_35AFDC {
    u8 unk0[0xAC];
} Runner_35AFDC;
typedef struct Player_35AFDC {
    u8 pad0[0x74];
    /* 74 */ u8 unk74;
    u8 pad75;
    /* 76 */ u8 unk76;
    u8 pad77[5];
    /* 7C */ u8 unk7C[4];
} Player_35AFDC;
typedef struct Fielder_35AFDC {
    s32 pad0;
    /* 04 */ Player_35AFDC *player;
    s32 pad8;
    /* 0C */ u8 state;
    /* 0D */ u8 step;
    /* 0E */ u8 number;
    u8 padF;
    /* 10 */ f32 oldX, oldZ;
    /* 18 */ f32 x, z, y;
    /* 24 */ f32 vx, vz, vy;
    /* 30 */ u16 goal;
    /* 32 */ u16 way;
    /* 34 */ u8 dir;
    /* 36 */ u16 look;
    /* 38 */ u16 head;
    /* 3A */ u8 headDir;
    /* 3C */ s16 tiltTo;
    /* 3E */ s16 tilt;
    u8 pad40[2];
    /* 42 */ s8 job;
    /* 43 */ s8 base;
    /* 44 */ s16 flags;
    /* 46 */ u16 lookAheadTime;
    /* 48 */ u16 timer;
    /* 4A */ u16 runTime;
    /* 4C */ f32 baseX, baseZ;
    u8 pad54[0x74 - 0x54];
    /* 74 */ f32 landingGap;
    /* 78 */ f32 reach, lastReach;
    /* 80 */ u16 push;
    /* 82 */ u8 gait, pacing;
    /* 84 */ f32 pace;
    u8 pad88[4];
    /* 8C */ f32 motionFrame;
    u8 pad90[0xA4 - 0x90];
    /* A4 */ u16 wait;
    u8 padA6[0xB0 - 0xA6];
    /* B0 */ f32 diveVx, diveVz;
    u8 padB8[0xD4 - 0xB8];
    /* D4 */ u8 catching;
    /* D5 */ u8 lastDir;
    /* D8 */ u32 unkD8;
    u8 padDC[0xE8 - 0xDC];
    /* E8 */ u8 crashed;
    u8 padE9[5];
    /* EE */ u16 unkEE;
    /* F0 */ u16 unkF0;
    /* F2 */ u8 unkF2;
    u8 padF3[0x10C - 0xF3];
    /* 10C */ u16 totalRunTime;
    u8 pad10E[0x114 - 0x10E];
    /* 114 */ u16 runGoal, runGoalDir;
    /* 118 */ u8 leap;
    u8 pad119[0x13C - 0x119];
    /* 13C */ f32 wallHeight, unk140;
    u8 pad144[4];
    /* 148 */ s16 stickX, stickY;
    /* 14C */ u32 buttons;
} Fielder_35AFDC;
typedef struct Play_35AFDC {
    /* 0000 */ u8 state;
    /* 0002 */ u16 time;
    u8 pad4[0x39 - 4];
    /* 0039 */ u8 unk39;
    u8 pad3A[2];
    /* 003C */ u8 unk3C;
    u8 pad3D[0x48 - 0x3D];
    /* 0048 */ u8 unk48;
    u8 pad49[0x5A - 0x49];
    /* 005A */ u8 unk5A;
    u8 pad5B[0x150 - 0x5B];
    /* 0150 */ u8 unk150, unk151, unk152, unk153;
    u8 pad154[0x1C6 - 0x154];
    /* 01C6 */ u8 unk1C6;
    u8 pad1C7[0x1D0 - 0x1C7];
    /* 01D0 */ u8 unk1D0;
    u8 pad1D1[0x274 - 0x1D1];
    /* 0274 */ u16 unk274;
    u8 pad276[0x2AC - 0x276];
    /* 02AC */ f32 moved;
    /* 02B0 */ Fielder_35AFDC fielder[24];
    /* 2230 */ Runner_35AFDC runner[4];
    u8 pad24E0[0x30D8 - 0x24E0];
    /* 30D8 */ f32 pathX[32];
    /* 3158 */ f32 pathZ[10];
    /* 3180 */ f32 unk3180;
    u8 pad3184[0x31FC - 0x3184];
    /* 31FC */ u8 now;
    /* 31FD */ u8 nowRunner;
    /* 31FE */ u8 bounces;
    /* 31FF */ u8 unk31FF;
    /* 3200 */ u8 unk3200;
    /* 3201 */ u8 held;
    /* 3202 */ u8 thrown;
    /* 3203 */ u8 unk3203;
    /* 3204 */ u8 chosen;
    /* 3205 */ s8 unk3205;
    /* 3206 */ u8 unk3206;
    /* 3207 */ s8 throwTo;
    /* 3208 */ u8 holder;
    /* 3209 */ u8 unk3209, unk320A, unk320B;
    s32 pad320C;
    /* 3210 */ f32 ballX, ballZ, ballY;
    /* 321C */ f32 ballVx, ballVz, ballVy;
} Play_35AFDC;
typedef struct Match_35AFDC {
    u8 pad0[2];
    /* 002 */ u8 unk2, unk3;
    u8 pad4[0x1C - 4];
    /* 01C */ u8 outs;
    u8 pad1D[0x3B - 0x1D];
    /* 03B */ u8 play;
    u8 pad3C[0x36C - 0x3C];
    /* 36C */ f32 fallX, fallZ;
    u8 pad374[0x39E - 0x374];
    /* 39E */ u16 unk39E;
    u8 pad3A0[0x19F50 - 0x3A0];
    /* 19F50 */ u8 unk19F50;
    u8 pad19F51[0x19F68 - 0x19F51];
    /* 19F68 */ u8 unk19F68;
} Match_35AFDC;
/* A moving point that is tested against the walls of the stadium. */
typedef struct Mover_35AFDC {
    /* 00 */ f32 x, y, z;
    /* 0C */ f32 vx, vy, vz;
    /* 18 */ s32 hit;
} Mover_35AFDC;
#define PLAY_35AFDC ((Play_35AFDC *)gField)
#define PLAY_VIEW_35AFDC ((const Play_35AFDC *)gField) /* only to look */
#define MAN_VIEW_35AFDC ((const Fielder_35AFDC *)gCurrentFielder)
#define MAN_35AFDC ((Fielder_35AFDC *)gCurrentFielder)
#define MATCH_35AFDC ((Match_35AFDC *)gMatch)
#define MOVER_35AFDC ((Mover_35AFDC *)gFielderProbe)
extern u8 Fielder_CanReachInDive(u8);
extern u8 Fielder_CanReachInLunge(u8);
extern u8 Fielder_CanReachSliding(u8);
extern s32 Fielder_IsRisingAfterCrash(s32);
extern void fn_1_33F7D0(u8);
extern void Fielder_ShowRegretAfterDive(s32);
extern int Fielder_PlayGetUpAfterWall();
extern void *gReplay;
extern void Fielder_UpdateRun(void);
extern void Fielder_WaitAtWall(void);
extern void Fielder_UpdateDiveSlide(void);
extern void Fielder_UpdateSlideEnd(void);
extern void Fielder_UpdateGetUp(void);
extern void Fielder_UpdateAfterLungeCatch(void);
extern void Fielder_CatchInDive(void);
extern void Fielder_CatchInLunge(void);
extern void Fielder_CatchSliding(void);
extern void Fielder_MoveInLunge(void);
extern void Fielder_ThrowFromDive(void);
extern void Fielder_SlowSlidingCatch(void);
extern void Fielder_HitWall(void);
extern u8 Fielder_GetHeadShakeDir(u32);
/* The catcher stays at the plate during the first half second. */
static inline s32 canCatchFly_35AFDC(void) {
    if (PLAY_35AFDC->thrown == 0 && !(MAN_35AFDC->number >= 7 && PLAY_35AFDC->bounces == 1)
        && Fielder_CanReachInDive(PLAY_35AFDC->now) && (MAN_35AFDC->number != 2 || PLAY_35AFDC->time > 30)) {
        return 1;
    }
    return 0;
}
static inline s32 canCatchDive_35AFDC(void) {
    if (Fielder_CanReachInLunge(PLAY_35AFDC->now) && (MAN_35AFDC->number != 2 || PLAY_35AFDC->time > 30)) {
        return 1;
    }
    return 0;
}
static inline s32 canCatchJump_35AFDC(void) {
    if (PLAY_35AFDC->thrown == 0 && !(MAN_35AFDC->number >= 7 && PLAY_35AFDC->bounces == 1)
        && Fielder_CanReachSliding(PLAY_35AFDC->now) && (MAN_35AFDC->number != 2 || PLAY_35AFDC->time > 30)) {
        return 1;
    }
    return 0;
}
static inline void turnRound_35AFDC(void) {
    PLAY_35AFDC->fielder[PLAY_35AFDC->now].way = Math_WrapWholeDegrees(PLAY_35AFDC->fielder[PLAY_35AFDC->now].way + 180);
    PLAY_35AFDC->fielder[PLAY_35AFDC->now].goal = PLAY_35AFDC->fielder[PLAY_35AFDC->now].way;
    PLAY_35AFDC->fielder[PLAY_35AFDC->now].dir = Math_GetEighth(PLAY_35AFDC->fielder[PLAY_35AFDC->now].way);
}
static inline void lieDown_35AFDC(void) {
    if (MAN_35AFDC->timer != 0) {
        MAN_35AFDC->timer -= 1;
    }
    if (MAN_35AFDC->crashed == 0 && MAN_35AFDC->timer == 80) {
        if (MAN_35AFDC->catching >= 10 && MAN_35AFDC->catching <= 11) {
            turnRound_35AFDC();
        }
        fn_1_33F7D0(PLAY_35AFDC->now);
    }
}
static inline void chooseThrow_35AFDC(void) {
    if (MAN_35AFDC->number == PLAY_35AFDC->holder && PLAY_35AFDC->throwTo < 0 && (u8)Fielder_IsThrowOrdered()) {
        u8 base = Fielder_GetOrderedBase();
        if (base != 0 || MAN_35AFDC->number >= 7) {
            PLAY_35AFDC->throwTo = base;
        }
    }
}
/* One step of a fielder who goes for the ball: runs, catches, dives, falls and gets up. */
void Fielder_UpdateChase(void) {
    u8 step = MAN_35AFDC->step;
    u8 state = MAN_35AFDC->state;

    switch (step) {
    case 0:
        Fielder_UpdateRun();
        break;
    case 1:
        Fielder_WaitAtWall();
        break;
    case 2:
        if (canCatchFly_35AFDC()) {
            Fielder_CatchInDive();
            if (PLAY_35AFDC->bounces == 0 && PLAY_35AFDC->unk1D0 != 0 && gReplay != 0) {
                Replay_SetReason(gReplay, 8);
            }
        } else {
            Fielder_UpdateDiveSlide();
        }
        break;
    case 3:
        if (canCatchFly_35AFDC()) {
            Fielder_CatchInDive();
        } else {
            Fielder_UpdateSlideEnd();
        }
        break;
    case 4:
        MAN_35AFDC->look = 180;
        if (canCatchFly_35AFDC()) {
            Fielder_CatchInDive();
        } else {
            Fielder_UpdateGetUp();
        }
        break;
    case 5:
        Fielder_UpdateDiveSlide();
        break;
    case 6:
        Fielder_UpdateSlideEnd();
        break;
    case 7:
        Fielder_UpdateGetUp();
        break;
    case 8:
        break;
    case 9:
        MAN_35AFDC->y = 0.0f;
        if (MAN_35AFDC->buttons & 0x80000) {
            if (MAN_35AFDC->timer != 0) {
                MAN_35AFDC->timer -= 1;
            }
            if (MAN_35AFDC->timer != 0) {
                MAN_35AFDC->timer -= 1;
            }
            MAN_35AFDC->y = 0.05f;
        }
        if (MAN_35AFDC->timer != 0) {
            MAN_35AFDC->timer -= 1;
        }
        if (MAN_35AFDC->timer == 0) {
            if (MAN_35AFDC->crashed != 0) {
                Fielder_PlayGetUpAfterCrash(PLAY_35AFDC->now);
            } else {
                Fielder_PlayGetUpAfterWall(PLAY_35AFDC->now);
                Fielder_ShowRegretAfterDive(PLAY_35AFDC->now);
            }
            MAN_35AFDC->timer = 120;
            Fielder_NextStep();
        }
        break;
    case 10:
        MAN_35AFDC->y = 0.0f;
        if (MAN_35AFDC->buttons & 0x80000) {
            lieDown_35AFDC();
            lieDown_35AFDC();
            MAN_35AFDC->y = 0.05f;
        }
        lieDown_35AFDC();
        if (MAN_35AFDC->timer < 40) {
            MAN_35AFDC->look = Fielder_GetHeadShakeDir(PLAY_35AFDC->time & 15) * 45;
        }
        if (MAN_35AFDC->timer == 0) {
            if (Fielder_IsRisingAfterCrash(PLAY_35AFDC->now)) {
                Fielder_MoveToModel(PLAY_35AFDC->now);
            }
            MAN_35AFDC->crashed = 0;
            Fielder_WatchBall();
            if (MAN_35AFDC->number == PLAY_35AFDC->holder) {
                Fielder_HoldBallStill();
            } else {
                Fielder_StandStill();
            }
        }
        break;
    case 11:
        Fielder_FallToGround();
        if (canCatchDive_35AFDC()) {
            Fielder_CatchInLunge();
        } else {
            Fielder_WatchBall();
            Fielder_MoveInLunge();
            if (MOVER_35AFDC->hit != 0) {
                Fielder_HitWall();
            }
            if (MAN_35AFDC->wait != 0) {
                MAN_35AFDC->wait -= 1;
            } else {
                Fielder_StartChase(PLAY_35AFDC->now);
            }
        }
        break;
    case 12:
        Fielder_UpdateAfterLungeCatch();
        break;
    case 13:
        Fielder_FallToGround();
        Fielder_WatchBall();
        Fielder_MoveInLunge();
        if (MOVER_35AFDC->hit != 0) {
            Fielder_HitWall();
        }
        if (MAN_35AFDC->wait != 0) {
            MAN_35AFDC->wait -= 1;
        } else {
            Fielder_StartChase(PLAY_35AFDC->now);
        }
        break;
    case 14:
        if (canCatchJump_35AFDC()) {
            Fielder_CatchSliding();
        } else {
            Fielder_WatchBall();
            Fielder_SlowSlidingCatch();
            Fielder_Move(PLAY_35AFDC->now);
            if (MOVER_35AFDC->hit != 0) {
                Fielder_HitWall();
            }
            if (MAN_35AFDC->wait != 0) {
                MAN_35AFDC->wait -= 1;
            } else {
                Fielder_StandStill();
            }
        }
        break;
    case 15:
        Fielder_LookAhead();
        chooseThrow_35AFDC();
        Fielder_SlowSlidingCatch();
        Fielder_Move(PLAY_35AFDC->now);
        if (MOVER_35AFDC->hit != 0) {
            Fielder_HitWall();
        }
        if (MAN_35AFDC->wait != 0) {
            MAN_35AFDC->wait -= 1;
            if (PLAY_35AFDC->throwTo >= 0 && MAN_35AFDC->wait < 20) {
                Fielder_ThrowFromDive();
            }
        } else {
            Fielder_StandWithBall();
        }
        break;
    case 16:
        Fielder_WatchBall();
        Fielder_SlowSlidingCatch();
        Fielder_Move(PLAY_35AFDC->now);
        if (MOVER_35AFDC->hit != 0) {
            Fielder_HitWall();
        }
        if (MAN_35AFDC->wait != 0) {
            MAN_35AFDC->wait -= 1;
        } else {
            Fielder_StandStill();
        }
        break;
    }
    if (state == 1 && step == 0 && (MAN_35AFDC->state != 1 || MAN_35AFDC->step != 0)) {
        MAN_35AFDC->unkD8 = 0;
    }
}
extern void Math_SetVectorLength(f32, f32, f32, f32 *, f32 *);
extern void Fielder_PlayWallClimbMotion(s32);
/* Tests the step of a fielder against the walls and leaves him where he can stand. */
static inline void moveInField_35B9D0(s32 i) {
    Fielder_35AFDC *man = &PLAY_35AFDC->fielder[i];

    MOVER_35AFDC->x = PLAY_35AFDC->fielder[i].oldX;
    MOVER_35AFDC->z = PLAY_35AFDC->fielder[i].oldZ;
    MOVER_35AFDC->y = 2.053478f;
    MOVER_35AFDC->vx = 10.26739f * man->vx;
    MOVER_35AFDC->vz = 10.26739f * man->vz;
    MOVER_35AFDC->vy = 0.0f;
    StadiumMesh_MovePlayer(gStadiumMesh, MOVER_35AFDC);
    PLAY_35AFDC->fielder[i].oldX = MOVER_35AFDC->x;
    PLAY_35AFDC->fielder[i].oldZ = MOVER_35AFDC->z;
    fn_1_357BFC(i);
}
/* An outfielder starts to climb the wall. */
#pragma auto_inline off
/* An outfielder climbs the wall to reach a ball that is going over. */
void Fielder_ClimbWall(void) {
    PLAY_35AFDC->unk1C6 = MAN_35AFDC->dir;
    MAN_35AFDC->look = 180;
    Fielder_SetHeadDir(PLAY_35AFDC->now, MAN_35AFDC->look);
    MAN_35AFDC->tiltTo = 0;
    Fielder_SetHeadTilt(PLAY_35AFDC->now, MAN_35AFDC->tiltTo);
    Play_RaiseDust(MAN_35AFDC->x, MAN_35AFDC->z);
    Fielder_PlayWallClimbMotion(PLAY_35AFDC->now);
    MAN_35AFDC->flags |= 0x10;
    Math_SetVectorLength(MAN_35AFDC->vx, MAN_35AFDC->vz, 0.1f, &MAN_35AFDC->vx, &MAN_35AFDC->vz);
    moveInField_35B9D0(PLAY_35AFDC->now);
    MAN_35AFDC->vy = MAN_35AFDC->wallHeight / 44.0f;
    MAN_35AFDC->timer = 45;
    Fielder_SetState(0, 10);
}
#pragma auto_inline reset
extern void Fielder_PlayGreatWallLeapMotion(s32);
extern void Fielder_PlayWallLeapMotion(s32);
/* An outfielder jumps at the wall: good jumpers go higher. */
#pragma auto_inline off
/* An outfielder jumps against a high wall, higher if he is a great athlete. */
void Fielder_JumpAtWall(void) {
    f32 height;

    PLAY_35AFDC->unk1C6 = MAN_35AFDC->dir;
    MAN_35AFDC->look = 180;
    Fielder_SetHeadDir(PLAY_35AFDC->now, MAN_35AFDC->look);
    MAN_35AFDC->tiltTo = 0;
    Fielder_SetHeadTilt(PLAY_35AFDC->now, MAN_35AFDC->tiltTo);
    Play_RaiseDust(MAN_35AFDC->x, MAN_35AFDC->z);
    if (MAN_35AFDC->player->unk74 >= 12 && MAN_35AFDC->player->unk74 + MAN_35AFDC->player->unk76 >= 24) {
        Fielder_PlayGreatWallLeapMotion(PLAY_35AFDC->now);
        height = 3.0f;
        if (Traits_HasSpiderCatch(MAN_35AFDC->player->unk7C)) {
            height += 1.0f;
        }
        MAN_35AFDC->vy = height / 46.0f;
        MAN_35AFDC->timer = 47;
        MAN_35AFDC->leap = 2;
    } else {
        Fielder_PlayWallLeapMotion(PLAY_35AFDC->now);
        height = 2.03f;
        if (Traits_HasSpiderCatch(MAN_35AFDC->player->unk7C)) {
            height += 1.0f;
        }
        MAN_35AFDC->vy = height / 29.0f;
        MAN_35AFDC->timer = 30;
        MAN_35AFDC->leap = 1;
    }
    MAN_35AFDC->flags |= 0x10;
    Math_SetVectorLength(MAN_35AFDC->vx, MAN_35AFDC->vz, 0.1f, &MAN_35AFDC->vx, &MAN_35AFDC->vz);
    moveInField_35B9D0(PLAY_35AFDC->now);
    Fielder_SetState(0, 12);
}
#pragma auto_inline reset
extern s32 Fielder_CanTrySpecialCatch(u8);
extern u16 Fielder_GetStickDir(u8);
extern s32 Play_IsFairSpot(f32, f32);
extern f32 StadiumMesh_GetWallHeight(void *, Mover_35AFDC *);
extern void Fielder_JumpForBall(void);
extern void Fielder_SetSpeedAhead(u8);
/* What an outfielder does at the wall: climbs it when it is low, jumps when it is high. */
static void goAtWall_35BDB4(void) {
    f32 height = MAN_35AFDC->wallHeight;

    if (MAN_35AFDC->number > 6 && height <= 2.5f) {
        Fielder_ClimbWall();
    } else if (MAN_35AFDC->number > 6 && height > 2.5f) {
        MAN_35AFDC->wallHeight = 0.0f;
        Fielder_JumpAtWall();
    } else {
        Fielder_JumpForBall();
    }
}
/* Turns the fielder to where the ball will be. */
static inline void faceBall_35BDB4(void) {
    MAN_35AFDC->goal = Fielder_GetStickDir(PLAY_35AFDC->now);
    MAN_35AFDC->way = MAN_35AFDC->goal;
    MAN_35AFDC->dir = Math_GetEighth(MAN_35AFDC->way);
}
/* Starts a catch at the wall if there is one in front of the fielder. */
s32 Fielder_TryWallCatch(void) {
    f32 vz;
    f32 vx;

    if (Fielder_CanTrySpecialCatch(PLAY_35AFDC->now) == 0) {
        return 0;
    }
    if (MAN_35AFDC->push >= 40) {
        faceBall_35BDB4();
        Fielder_SetSpeedAhead(PLAY_35AFDC->now);
    }
    MOVER_35AFDC->x = MAN_35AFDC->oldX;
    MOVER_35AFDC->z = MAN_35AFDC->oldZ;
    MOVER_35AFDC->y = 0.5133695f;
    Math_SetVectorLength(MAN_35AFDC->vx, MAN_35AFDC->vz, 1.6f, &vx, &vz);
    MOVER_35AFDC->vx = 10.26739f * vx;
    MOVER_35AFDC->vz = 10.26739f * vz;
    MOVER_35AFDC->vy = 0.0f;
    MAN_35AFDC->wallHeight = StadiumMesh_GetWallHeight(gStadiumMesh, MOVER_35AFDC);
    MAN_35AFDC->unk140 = M2C_FIELD(gStadiumMesh, f32 *, 0xA0);
    if (MAN_35AFDC->wallHeight > 0.0f && Play_IsFairSpot(MAN_35AFDC->x, MAN_35AFDC->z)) {
        goAtWall_35BDB4();
        MAN_35AFDC->catching = 0;
        PLAY_35AFDC->unk274 = 12;
        return 1;
    }
    return 0;
}
extern void Fielder_RollInjury(u8, s32);
extern void CommentaryTask_CallDive(void *);
extern void Play_RaiseJumpDust(f32, f32);
extern void Fielder_StartDiveMotion(s32);
extern void Fielder_MoveAtPace(f32);
extern u8 Fielder_GetBallSide(s32);
/* The fielder dives for the ball. */
void Fielder_StartDive(void) {
    if (Fielder_CanTrySpecialCatch(PLAY_35AFDC->now) != 0) {
        PLAY_35AFDC->unk274 = 12;
        if (MAN_35AFDC->push >= 40) {
            faceBall_35BDB4();
            Fielder_SetSpeedAhead(PLAY_35AFDC->now);
        }
        MAN_35AFDC->catching = 0;
        Fielder_RollInjury(PLAY_35AFDC->now, 9);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallDive(CommentaryTask_Get());
        }
        Play_RaiseJumpDust(MAN_35AFDC->x, MAN_35AFDC->z);
        MAN_35AFDC->flags |= 0x10;
        Math_GetDistance(MAN_35AFDC->x, MAN_35AFDC->z, PLAY_35AFDC->ballX, PLAY_35AFDC->ballZ);
        Fielder_GetBallSide(PLAY_35AFDC->now);
        MAN_35AFDC->catching = 0;
        MAN_35AFDC->diveVx = MAN_35AFDC->vx;
        MAN_35AFDC->diveVz = MAN_35AFDC->vz;
        Fielder_StartDiveMotion(PLAY_35AFDC->now);
        MAN_35AFDC->vx *= 0.95f;
        MAN_35AFDC->vz *= 0.95f;
        MAN_35AFDC->timer = 12;
        if (MAN_35AFDC->catching == 0) {
            if (PLAY_35AFDC->ballY > 2.0f) {
                MAN_35AFDC->y = 0.903f;
            } else if (PLAY_35AFDC->unk320B == 2 || M2C_FIELD(gAtBat, s16 *, 0x3767E) < 10) {
                MAN_35AFDC->y = 0.403f;
            } else {
                MAN_35AFDC->y = 0.703f;
            }
        }
        MAN_35AFDC->lookAheadTime = 0;
        Fielder_WatchBall();
        Fielder_SetStep(2);
        if (MAN_35AFDC->base > 0) {
            Fielder_LeaveBase();
        }
        PLAY_35AFDC->throwTo = -1;
        Fielder_MoveAtPace(2.0f);
        if (MOVER_35AFDC->hit != 0) {
            Fielder_HitWall();
        }
    }
}
/* The fielder throws himself head first at a low ball, one knee on the ground. */
void Fielder_StartLowDive(void) {
    if (MAN_35AFDC->push >= 40) {
        faceBall_35BDB4();
        Fielder_SetSpeedAhead(PLAY_35AFDC->now);
    }
    MAN_35AFDC->catching = 1;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallDive(CommentaryTask_Get());
    }
    Play_RaiseJumpDust(MAN_35AFDC->x, MAN_35AFDC->z);
    MAN_35AFDC->flags |= 0x10;
    MAN_35AFDC->diveVx = MAN_35AFDC->vx;
    MAN_35AFDC->diveVz = MAN_35AFDC->vz;
    Fielder_StartDiveMotion(PLAY_35AFDC->now);
    MAN_35AFDC->vx *= 0.6f;
    MAN_35AFDC->vz *= 0.6f;
    MAN_35AFDC->timer = 20;
    MAN_35AFDC->vy = 0.0f;
    MAN_35AFDC->lookAheadTime = 0;
    Fielder_WatchBall();
    Fielder_SetState(1, 2);
    if (MAN_35AFDC->base > 0) {
        Fielder_LeaveBase();
    }
    PLAY_35AFDC->throwTo = -1;
    Fielder_MoveAtPace(2.0f);
    if (MOVER_35AFDC->hit != 0) {
        Fielder_HitWall();
    }
}
extern u8 Fielder_IsNearLanding(u8);
extern u8 Fielder_IsBehindLanding(u8);
extern void CommentaryTask_CallInfieldFly(void *);
extern void CommentaryTask_ClearBigMoment(void *);
static inline f32 size_35C3A4(f32 v) {
    return (f32)__fabs(v);
}
/* Notes who waits under a fly and calls the infield fly rule when it applies. */
void Umpire_JudgeInfieldFly(void) {
    if (PLAY_35AFDC->unk5A != 0 || PLAY_35AFDC->unk3C != 0) {
        return;
    }
    if (MATCH_35AFDC->play != 0) {
        return;
    }
    if (MAN_35AFDC->number > 6) {
        if (Fielder_IsNearLanding(PLAY_35AFDC->now)) {
            PLAY_35AFDC->unk3C = MAN_35AFDC->number;
        }
        return;
    }
    if (Fielder_IsBehindLanding(PLAY_35AFDC->now)) {
        PLAY_35AFDC->unk3C = MAN_35AFDC->number;
    }
    if (PLAY_35AFDC->unk150 != 0 || PLAY_35AFDC->unk153 == 0) {
        return;
    }
    if (PLAY_35AFDC->ballVy < 0.0f && PLAY_35AFDC->ballY < 3.0f) {
        return;
    }
    if (MATCH_35AFDC->unk19F50 == 255 || MATCH_35AFDC->unk19F68 == 255) {
        return;
    }
    if (MATCH_35AFDC->outs >= 2) {
        return;
    }
    if (M2C_FIELD(gAtBat, s16 *, 0x3767E) < 27) {
        return;
    }
    if (PLAY_35AFDC->unk3C == 0 && M2C_FIELD(gAtBat, s16 *, 0x3767E) < 60) {
        return;
    }
    if (!(MATCH_35AFDC->fallZ < 2.3f)) {
        return;
    }
    if (!(2.3f - MATCH_35AFDC->fallZ > size_35C3A4(MATCH_35AFDC->fallX))) {
        return;
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallInfieldFly(CommentaryTask_Get());
        CommentaryTask_ClearBigMoment(CommentaryTask_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0x202C);
    PLAY_35AFDC->unk5A = 1;
    Umpire_ShowCallText(12);
    if (PLAY_35AFDC->unk3C == 0) {
        PLAY_35AFDC->unk3C = PLAY_35AFDC->unk48;
    }
}


#pragma always_inline on
#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off
/* Marks on which side of the fielder the ball will pass. */
#pragma auto_inline off
/* With the one-button catch, chooses the catch that suits the ball: jump, slide or dive. */
extern "C" void Fielder_ChooseCatchKind(void) {
    MAN_35AFDC->buttons &= ~0x107800;
    FieldVec372358 target(PLAY_35AFDC->ballX, 0.0f, PLAY_35AFDC->ballZ, 1.0f);
    FieldVec372358 current(PLAY_35AFDC->pathX[0], 0.0f, PLAY_35AFDC->pathZ[0], 1.0f);
    FieldVec372358 diff = Vec_Subtract(current, target);
    FieldVec372358 start(MAN_35AFDC->x, 0.0f, MAN_35AFDC->z, 1.0f);
    FieldVec372358 hit(0.0f, 1.0f);
    Line_FindNearestPoint(&hit, &start, &target, &diff);
    f32 length = Vec_GetLength(Vec_Subtract(hit, start));

    if (PLAY_35AFDC->unk3180 > 2.0f) {
        MAN_35AFDC->buttons |= 0x1000;
    } else if (length < 2.0f) {
        MAN_35AFDC->buttons |= 0x4000;
    } else if (PLAY_35AFDC->unk3180 < 1.0f && length > 2.0f) {
        MAN_35AFDC->buttons |= 0x800;
    } else {
        MAN_35AFDC->buttons |= 0x2000;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma auto_inline reset

#pragma always_inline reset
#pragma cplusplus reset
extern void CommentaryTask_UpdateFlyChase(void *);
extern void fn_1_26E938(void *);
extern void CommentaryTask_UpdateBallChase(void *);
extern void Fielder_PressCatchButton(void);
extern u8 Fielder_CanReachBall(u8);
extern u8 Fielder_IsUnderFly(u8);
extern void Defense_SetCursorUnderFly(void);
extern void Fielder_UpdateCursor(void);
extern void Fielder_TryCatchBall(void);
/* The buttons of the catch: call for it, dive, slide or jump. Returns 1 when the fielder does something. */
s32 Fielder_HandleCatchButtons(void) {
    if (PLAY_35AFDC->thrown == 0) {
        if (PLAY_35AFDC->bounces == 0 && PLAY_35AFDC->unk5A == 0 && PLAY_35AFDC->unk3C == 0 && PLAY_35AFDC->unk3200 == 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_UpdateFlyChase(CommentaryTask_Get());
                fn_1_26E938(CommentaryTask_Get());
            }
            Umpire_JudgeInfieldFly();
        }
        if ((MAN_35AFDC->buttons & 0x107800) != 0 || (MAN_35AFDC->buttons & 0x40000) != 0) {
            if (MAN_35AFDC->push >= 40) {
                faceBall_35BDB4();
            }
            if (MAN_35AFDC->buttons & 0x100000) {
                Fielder_ChooseCatchKind();
            }
            if (MAN_35AFDC->buttons & 0x4000) {
                Fielder_PressCatchButton();
                return 1;
            }
            if ((MAN_35AFDC->buttons & 0x1000) && PLAY_35AFDC->unk320B != 2) {
                Fielder_PressCatchButton();
                return 1;
            }
            if ((MAN_35AFDC->buttons & 0x40000) && Fielder_TryWallCatch() != 0) {
                return 1;
            }
            if ((MAN_35AFDC->buttons & 0x107800) != 0) {
                if (MAN_35AFDC->push >= 112) {
                    Fielder_StartDive();
                    return 1;
                }
                if (MAN_35AFDC->push < 40 && PLAY_35AFDC->unk320B != 2) {
                    Fielder_PressCatchButton();
                    return 1;
                }
            }
        } else if (CommentaryTask_Get() != 0) {
            CommentaryTask_UpdateBallChase(CommentaryTask_Get());
        }
    }
    Fielder_UpdateBaseContact();
    if (Fielder_CanReachBall(PLAY_35AFDC->now)) {
        Fielder_TryCatchBall();
        return 1;
    }
    if (Fielder_IsUnderFly(PLAY_35AFDC->now) && PLAY_35AFDC->bounces == 0) {
        if ((MAN_35AFDC->flags & 0x40) == 0) {
            Defense_SetCursorUnderFly();
        }
    } else {
        Fielder_UpdateCursor();
    }
    return 0;
}

#pragma dont_inline on
u8 Fielder_IsThrowClose(u8);
s32 Defense_IsThrowOnWay(void);
void Fielder_CheckBaseArrival(void);
u8 Fielder_CanReachBall(u8);
void Fielder_TryCatchBall(void);
/* A fielder who was not going for the ball takes a throw at his base or a hit that passes by him. */
s32 Fielder_TryReceiveBall(void) {
    if (M2C_FIELD(gCurrentFielder, s8 *, 0x43) >= 0) {
        if ((M2C_FIELD(gCurrentFielder, s8 *, 0x43) == 0 ||
             Fielder_IsThrowClose(M2C_FIELD(gField, u8 *, 0x31FC)) != 0) &&
            M2C_FIELD(gField, s8 *, 0x3205) == M2C_FIELD(gCurrentFielder, s8 *, 0x43) &&
            Defense_IsThrowOnWay() != 0) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x4A) = 0;
            Fielder_StartReceiveThrow();
            return 1;
        }
    } else {
        Fielder_CheckBaseArrival();
        if (M2C_FIELD(gField, u8 *, 0x3202) == 0 &&
            Fielder_CanReachBall(M2C_FIELD(gField, u8 *, 0x31FC)) != 0) {
            M2C_FIELD(gCurrentFielder, s16 *, 0x4A) = 0;
            Fielder_TryCatchBall();
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline off
extern void fn_1_3F137C(s32);
extern f32 Math_GetVectorCosine(f32, f32, f32, f32);
extern void Fielder_SetSpeedToGoal(u8);
extern void Fielder_AimAtBall(u8);
extern u32 Math_GetDirTo(f32, f32, f32, f32);
extern void Fielder_LimitRunFrames(s32);
extern s32 Play_IsWithinFrames(s32);
extern s32 Fielder_IsSideShuffling(s32);
extern void Fielder_ChooseLook(void);
extern void Fielder_TurnLookToBall(s32, f32, f32);
extern void Fielder_PlayShuffleMotion(s32);
extern void Fielder_PlayDriftBackMotion(s32);
extern void Fielder_UpdateRunMotion(s32);
extern s32 labs(s32);
extern void Fielder_RaiseFootDust(s32, s32);
extern f32 lbl_1_data_127678[];
/* The sound of the two steps of a run: the steps come at two moments of the movement. */
static void soundSteps_35CA54(void) {
    f32 length;
    f32 pace;
    f32 first;
    s32 pacing = MAN_35AFDC->pacing;

    if (pacing > 5) {
        pacing = 5;
    }
    length = lbl_1_data_127678[pacing];
    length *= 0.8f;
    first = PLAY_VIEW_35AFDC->now;
    pace = MAN_35AFDC->motionFrame;
    if (first < pace && pace <= first + length) {
        Fielder_RaiseFootDust(0, PLAY_35AFDC->now);
    } else if (9.0f + first < pace && pace <= 9.0f + length + first) {
        Fielder_RaiseFootDust(1, PLAY_35AFDC->now);
    }
}
/* Degrees between the fielder and the ball as seen from home. */
static inline s32 ballOffLine_35CA54(void) {
    return labs(Math_GetDirTo(0.0f, 0.0f, MAN_35AFDC->x, MAN_35AFDC->z)
                       - Math_GetDirTo(0.0f, 0.0f, PLAY_35AFDC->ballX, PLAY_35AFDC->ballZ));
}
/* Chooses the run of the fielder: sideways under a fly, backwards or straight. */
#pragma auto_inline off
/* Chooses how the fielder runs: normal, or drifting back while he watches the ball. */
void Fielder_SetRunMotion(s32 kind, s16 turn) {
    fn_1_3F137C(PLAY_35AFDC->now);
    Math_GetVectorCosine(MAN_35AFDC->x, MAN_35AFDC->z, PLAY_35AFDC->ballX, PLAY_35AFDC->ballZ);
    if (kind >= 3 && kind <= 5 && PLAY_35AFDC->bounces == 0 && PLAY_35AFDC->thrown == 0 && MAN_35AFDC->landingGap < 3.5f
        && PLAY_35AFDC->unk31FF == 0 && PLAY_35AFDC->unk3200 == 0 && PLAY_35AFDC->chosen == PLAY_35AFDC->now + 1
        && PLAY_35AFDC->fielder[PLAY_35AFDC->now].unkF0 > 16
        && (PLAY_35AFDC->time + 30 <= MATCH_35AFDC->unk39E || MAN_35AFDC->unkF2 == 1)) {
        MAN_35AFDC->unkF2 = 1;
        MAN_35AFDC->way = MAN_35AFDC->goal;
        Fielder_SetSpeedToGoal(PLAY_35AFDC->now);
        Fielder_AimAtBall(PLAY_35AFDC->now);
        MAN_35AFDC->way = MAN_35AFDC->goal;
        MAN_35AFDC->dir = Math_GetEighth(MAN_35AFDC->way);
        Fielder_TurnLookToBall(PLAY_35AFDC->now, 1.0f, 1.0f);
        Fielder_PlayDriftBackMotion(PLAY_35AFDC->now);
        return;
    }
    if (kind >= 3 && kind <= 5 && Play_IsWithinFrames(120) && PLAY_35AFDC->bounces != 0 && PLAY_35AFDC->thrown == 0
        && PLAY_35AFDC->chosen == PLAY_35AFDC->now + 1 && PLAY_35AFDC->unk31FF == 0 && MAN_35AFDC->z < PLAY_35AFDC->ballZ
        && MAN_35AFDC->unkEE < 30 && ballOffLine_35CA54() < 5 && ballOffLine_35CA54() > 1 && PLAY_35AFDC->unk3200 == 0) {
        MAN_35AFDC->unkF2 = 0;
        MAN_35AFDC->way = MAN_35AFDC->goal;
        Fielder_SetSpeedToGoal(PLAY_35AFDC->now);
        Fielder_AimAtBall(PLAY_35AFDC->now);
        MAN_35AFDC->way = MAN_35AFDC->goal;
        MAN_35AFDC->dir = Math_GetEighth(MAN_35AFDC->way);
        Fielder_PlayShuffleMotion(PLAY_35AFDC->now);
        Fielder_ChooseLook();
        Fielder_SetHeadDir(PLAY_35AFDC->now, MAN_35AFDC->look);
        return;
    }
    MAN_35AFDC->unkF2 = 0;
    if (turn < -112 || turn > 112) {
        Fielder_LimitRunFrames(PLAY_35AFDC->now);
        if (MAN_35AFDC->runTime != 0) {
            MAN_35AFDC->runTime -= 1;
        }
        if (MAN_35AFDC->runTime != 0) {
            MAN_35AFDC->runTime -= 1;
        }
    }
    Fielder_SetSpeedToGoal(PLAY_35AFDC->now);
    if (Fielder_IsSideShuffling(PLAY_35AFDC->now) != 0) {
        Fielder_ChooseLook();
        Fielder_SetHeadDir(PLAY_35AFDC->now, MAN_35AFDC->look);
    }
    Fielder_UpdateRunMotion(PLAY_35AFDC->now);
}
#pragma auto_inline reset
#pragma dont_inline reset
#pragma dont_inline off
extern s32 Math_GetAngleDifference(u16, u16);
extern s32 Fielder_GetRunPace(s32);
extern s32 Fielder_IsWallAhead(s32);
extern int Fielder_AimAwayFromHome();
extern void Fielder_PlayFaceWallMotion(s32);
extern void Fielder_TurnWhileRunning(void);
/* The fielder runs: turns, moves one step and looks after the ball. */
#pragma dont_inline off
extern s32 Math_GetAngleDifference(u16, u16);
extern s32 Fielder_GetRunPace(s32);
extern s32 Fielder_IsWallAhead(s32);
extern int Fielder_AimAwayFromHome();
extern void Fielder_PlayFaceWallMotion(s32);
extern void Fielder_TurnWhileRunning(void);
/* Shakes the pad while the chosen fielder runs, faster the better he is. */
static inline void shakePad_35CE14_r35CE14(void) {
    if (PLAY_35AFDC->chosen == PLAY_VIEW_35AFDC->now + 1) {
        s32 every;
        s32 strength;

        strength = 0;
        every = 15;
        switch ((u8)Fielder_GetRunPace(PLAY_35AFDC->now)) {
        case 0:
            strength = 55;
            every = 12;
            break;
        case 1:
            strength = 50;
            every = 15;
            break;
        case 2:
            strength = 40;
            every = 16;
            break;
        case 3:
            strength = 30;
            every = 20;
            break;
        case 4:
        case 5:
            strength = 30;
            every = 22;
            break;
        }
        if (strength != 0 && PLAY_35AFDC->time % every == 0) {
            Input_StartRumble(strength, 2, 10, MATCH_35AFDC->unk3 ^ MATCH_35AFDC->unk2 ^ 1);
        }
    }
}
/* number of the chosen fielder */
static inline u8 Now35CE14(void) { return ((s8 *)gField)[0x31FC]; }
/* The sound of the two steps of a run (as soundSteps_35CA54). */
static inline void steps35CE14(void) {
    f32 length; f32 pace; f32 first;
    s32 pacing = MAN_35AFDC->pacing;

    if (pacing > 5) {
        pacing = 5;
    }
    length = lbl_1_data_127678[pacing];
    length *= 0.8f;
    first = *(const u8 *)((u8 *)gField + 0x31FC);
    pace = MAN_35AFDC->motionFrame;
    if (first < pace && pace <= first + length) {
        Fielder_RaiseFootDust(0, Now35CE14());
    } else if (9.0f + first < pace && pace <= 9.0f + length + first) {
        Fielder_RaiseFootDust(1, Now35CE14());
    }
}
/* The fielder runs: turns, moves one step and looks after the ball. */
void Fielder_UpdateRun(void) {
    s32 turn = Math_GetAngleDifference(MAN_35AFDC->goal, MAN_35AFDC->way);
    s32 kind;
    f32 x;
    f32 z;

    if (MAN_35AFDC->totalRunTime < 0xFFFF) {
        MAN_35AFDC->totalRunTime += 1;
    }
    Fielder_ChooseLook();
    kind = (u8)Fielder_GetRunPace(PLAY_35AFDC->now);
    if (kind >= 2 && kind <= 5) {
        if (MAN_35AFDC->unkF0 < 9999) {
            MAN_35AFDC->unkF0 += 1;
        }
    } else {
        MAN_35AFDC->unkF0 = 0;
    }
    Fielder_FallToGround();
    if (PLAY_35AFDC->chosen != MAN_35AFDC->number) {
        if (Fielder_TryReceiveBall() != 0) {
            return;
        }
    } else if (Fielder_HandleCatchButtons() != 0) {
        return;
    }
    if (MAN_35AFDC->push < 40) {
        MAN_35AFDC->runTime = 0;
        Fielder_StandStill();
        if (Fielder_IsWallAhead(PLAY_35AFDC->now) && PLAY_35AFDC->unk3200 == 0 && PLAY_35AFDC->bounces == 0
            && MAN_35AFDC->landingGap < 5.0f && PLAY_35AFDC->chosen == MAN_35AFDC->number) {
            Fielder_AimAwayFromHome(PLAY_35AFDC->now);
            Fielder_PlayFaceWallMotion(PLAY_35AFDC->now);
        }
        return;
    }
    if (MAN_35AFDC->gait < 3) {
        MAN_35AFDC->runTime += 1;
    } else {
        MAN_35AFDC->runTime = 0;
    }
    Fielder_TurnWhileRunning();
    MAN_35AFDC->goal = Fielder_GetStickDir(PLAY_35AFDC->now);
    MAN_35AFDC->dir = Math_GetEighth(MAN_35AFDC->way);
    MAN_35AFDC->runGoal = MAN_35AFDC->goal;
    MAN_35AFDC->runGoalDir = Math_GetEighth(MAN_35AFDC->goal);
    Fielder_SetRunMotion(kind, turn);
    x = MAN_35AFDC->oldX;
    z = MAN_35AFDC->oldZ;
    Fielder_Move(PLAY_35AFDC->now);
    if (PLAY_35AFDC->chosen == MAN_35AFDC->number) {
        PLAY_35AFDC->moved = Math_GetDistance(x, z, MAN_35AFDC->oldX, MAN_35AFDC->oldZ);
    }
    if (MAN_35AFDC->pacing < 2 && (MAN_35AFDC->lastDir = MAN_35AFDC->dir) != 0) {
        MAN_35AFDC->unkD8 += 1;
        if (MAN_35AFDC->unkD8 > 9999) {
            MAN_35AFDC->unkD8 = 9999;
        }
    } else {
        MAN_35AFDC->unkD8 = 0;
    }
    MAN_35AFDC->lastDir = MAN_35AFDC->dir;
    shakePad_35CE14_r35CE14();
    if (MAN_35AFDC->number > 6 && MAN_35AFDC->gait == 0 && MAN_35AFDC->runTime > 60) {
        steps35CE14();
    }
}
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline off
extern u8 Fielder_GetStickEighth(u8);
/* The fielder waits next to the wall for the button. */
void Fielder_WaitAtWall(void) {
    Fielder_35AFDC *man = &PLAY_35AFDC->fielder[PLAY_VIEW_35AFDC->now];

    if (man->number != PLAY_35AFDC->chosen) {
        man->runTime = 0;
        Fielder_StandStill();
    } else if (man->push < 40) {
        man->runTime = 0;
        Fielder_StandStill();
    } else if (PLAY_35AFDC->unk1C6 != Fielder_GetStickEighth(PLAY_35AFDC->now)) {
        man->runTime = 0;
        Fielder_StandStill();
    } else if ((MAN_35AFDC->buttons & 0x107800) != 0) {
        if (MAN_35AFDC->number > 6) {
            Fielder_ClimbWall();
        } else {
            Fielder_JumpForBall();
        }
    }
}
#pragma dont_inline reset


/* Remembers the base the player asked for before the fielder can throw. */
void Fielder_QueueThrow(void) {
    if (M2C_FIELD(gCurrentFielder, u8 *, 0xE) == M2C_FIELD(gField, u8 *, 0x3208)
        && M2C_FIELD(gField, s8 *, 0x3207) < 0 && (u8)Fielder_IsThrowOrdered()) {
        u8 r = Fielder_GetOrderedBase();
        if (r != 0 || M2C_FIELD(gCurrentFielder, u8 *, 0xE) >= 7) {
            M2C_FIELD(gField, u8 *, 0x3207) = r;
        }
    }
}

#pragma dont_inline reset
/* The fielder crashes into the wall and is stunned for a moment. */
void Fielder_HitWall(void) {
    extern int CommentaryTask_CallFielderHitsWall(void *);
    extern int Fielder_PlayGetUpAfterWall();
    extern int Fielder_PlayWallCrashMotion();
    extern int Fielder_PlayRunIntoWallMotion();
    extern int Fielder_AimAwayFromHome();
    f32 keep;
    *(s8 *)((u8 *)gField + 0x3207) = -1;
    Input_StartRumble(0xFF, 2, 5, ((u8 *)gMatch)[3] ^ ((u8 *)gMatch)[2] ^ 1);
    Sound_PlayEffect(Engine_GetSound(), 0x2016);
    *(u16 *)((u8 *)gCurrentFielder + 0x36) = 0xB4;
    Fielder_SetHeadDir(((u8 *)gField)[0x31FC], *(u16 *)((u8 *)gCurrentFielder + 0x36));
    *(u16 *)((u8 *)gCurrentFielder + 0x3C) = 0;
    Fielder_SetHeadTilt(((u8 *)gField)[0x31FC], *(u16 *)((u8 *)gCurrentFielder + 0x3C));
    if (((u8 *)gField)[0x3200] == 0) {
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallFielderHitsWall(CommentaryTask_Get());
        }
        Fielder_RollInjury(((u8 *)gField)[0x31FC], 8);
    }
    keep = *(f32 *)((u8 *)gCurrentFielder + 0x20);
    if ((u8)(((u8 *)gCurrentFielder)[0xD4] + 0xFC) <= 3) {
        *(f32 *)((u8 *)gCurrentFielder + 0x20)+= 1.0f;
    }
    if (**(u8 **)((u8 *)gCurrentFielder + 8) != 0) {
        Fielder_ShowHurtMark(((u8 *)gField)[0x31FC]);
    } else {
        Fielder_ShowTroubleMark(((u8 *)gField)[0x31FC]);
    }
    if (((u8 *)gCurrentFielder)[0xD4] == 4) {
        *(f32 *)((u8 *)gCurrentFielder + 0x20) = keep;
    }
    *(u16 *)((u8 *)gCurrentFielder + 0x48) = 0x6E;
    if ((u8)(((u8 *)gCurrentFielder)[0xD4] + 0xFC) <= 3) {
        Fielder_PlayWallCrashMotion(((u8 *)gField)[0x31FC]);
        *(u16 *)((u8 *)gCurrentFielder + 0x48) = 0xA;
        Fielder_AimAwayFromHome(((u8 *)gField)[0x31FC]);
    }
    if ((u8)(((u8 *)gCurrentFielder)[0xD4] + 0xF6) <= 1) {
        Fielder_PlayRunIntoWallMotion(((u8 *)gField)[0x31FC]);
    } else if (((u8 *)gCurrentFielder)[0xD4] == 2) {
        Fielder_PlayGetUpAfterWall(((u8 *)gField)[0x31FC]);
    }
    Fielder_SetStep(9);
}
extern void Fielder_ApplyGravity(void);
/* The fielder slides on the ground after a dive or a jump, slower every frame. */
void Fielder_UpdateDiveSlide(void) {
    Fielder_LookAhead();
    chooseThrow_35AFDC();
    Fielder_ApplyGravity();
    if (MAN_35AFDC->y <= 0.0f) {
        MAN_35AFDC->y = 0.0f;
        MAN_35AFDC->vy = 0.0f;
        if (MAN_35AFDC->catching == 2) {
            MAN_35AFDC->vx *= 0.97f;
            MAN_35AFDC->vz *= 0.97f;
        } else if (MAN_35AFDC->catching == 1) {
            MAN_35AFDC->vx *= 0.995f;
            MAN_35AFDC->vz *= 0.995f;
        } else {
            MAN_35AFDC->vx *= 0.98f;
            MAN_35AFDC->vz *= 0.98f;
        }
        Play_RaiseDust(MAN_35AFDC->x, MAN_35AFDC->z);
        if (MAN_35AFDC->timer != 0) {
            MAN_35AFDC->timer -= 1;
        }
    }
    if (MAN_35AFDC->timer == 0) {
        Play_RaiseDust(MAN_35AFDC->x, MAN_35AFDC->z);
        if (MAN_35AFDC->catching == 0) {
            MAN_35AFDC->timer = 10;
        } else if (MAN_35AFDC->catching == 2) {
            MAN_35AFDC->timer = 8;
        } else {
            MAN_35AFDC->timer = 5;
        }
        Fielder_NextStep();
    } else {
        Fielder_Move(PLAY_35AFDC->now);
        if (MAN_35AFDC->catching != 13 && MOVER_35AFDC->hit != 0) {
            Fielder_HitWall();
        }
    }
}


/* The last part of a dive or slide, before the fielder gets up. */
void Fielder_UpdateSlideEnd(void) {
    extern int Bases_GetLeadRunner();
    Fielder_WatchBall();
    if (((u8 *)gCurrentFielder)[0xE] == ((u8 *)gField)[0x3208] && (s8)((u8 *)gField)[0x3207] < 0 && (u8)Fielder_IsThrowOrdered() != 0) {
        u8 r = Fielder_GetOrderedBase();
        if (r != 0 || ((u8 *)gCurrentFielder)[0xE] >= 7) {
            ((u8 *)gField)[0x3207] = r;
        }
    }
    if ((*(u16 *)((u8 *)gCurrentFielder + 0x48))-- == 0) {
        Play_RaiseDust(*(f32 *)((u8 *)gCurrentFielder + 0x18), *(f32 *)((u8 *)gCurrentFielder + 0x1C));
        *(u16 *)((u8 *)gCurrentFielder + 0x48) = 0x13 - ((u8 *)gCurrentFielder)[0x58];
        if (((u8 *)gCurrentFielder)[0xE] == ((u8 *)gField)[0x3208] && ((u8 *)gMatch)[0x1C] - ((u8 *)gField)[0x10] < 2 && ((u8 *)gField)[0x3204] > 6 &&
            Bases_GetLeadRunner() == 3 && (((u8 *)gField)[0x48] > 6 || ((u8 *)gField)[0x39] >= 7)) {
            ((s32 (*)())PlayCamera_RequestShot)(((s32 (*)())Ballpark_GetStadium)() + 0x40, 3);
        }
        if (**(u8 **)((u8 *)gCurrentFielder + 8) != 0) {
            Fielder_ShowHurtMark(((u8 *)gField)[0x31FC]);
        }
        Fielder_NextStep();
    } else {
        Fielder_MoveAtPace(0.75f);
        if (((u8 *)gCurrentFielder)[0xD4] != 0xD && ((s32 *)gFielderProbe)[6] != 0) {
            ((s32 (*)())Fielder_HitWall)();
        }
    }
}

/* The fielder throws from the ground after a dive if the base is near. */
void Fielder_TryThrowFromGround(s32 flag) {
    if (flag == 0 && ((u8 *)gCurrentFielder)[0xE] == ((u8 *)gField)[0x3208] && (s8)((u8 *)gField)[0x3207] >= 0) {
        u16 ang;
        f32 pow;
        s32 r = Fielder_GetOrderedThrow(&ang, &pow);
        s32 d = ((s32 (*)())Math_GetEighth)(ang);
        u8 dir = (d + 8 - ((u8 *)gCurrentFielder)[0x34]) & 7;
        ((u8 *)gCurrentFielder)[0xDF] = dir;
        *(u16 *)((u8 *)gCurrentFielder + 0xE0) = (ang + 0x168 - *(u16 *)((u8 *)gCurrentFielder + 0x32)) % 0x168;
        if (pow < 6.0f) {
            switch (dir) {
            case 1:
            case 2:
            case 3:
                if (*(s16 *)((u8 *)gCurrentFielder + 0x44) & 0x20) ((u8 *)gField)[0x27] = 0x10;
                else ((u8 *)gField)[0x27] = 0x11;
                break;
            case 0:
            case 5:
            case 6:
            case 7:
                if (*(s16 *)((u8 *)gCurrentFielder + 0x44) & 0x20) ((u8 *)gField)[0x27] = 0x11;
                else ((u8 *)gField)[0x27] = 0x10;
                break;
            }
            ((u8 *)gField)[0x25] = r;
            ((u8 *)gField)[0x3205] = r;
            *(f32 *)((u8 *)gField + 0xB4) = pow;
            *(s16 *)((u8 *)gField + 0xAE) = *(s16 *)&ang;
            Fielder_StartThrow();
            ((u8 *)gField)[0x24] = r;
        } else if (pow < 20.0f) {
            if (dir <= 2 || (u8)(dir + 0xFA) <= 1) {
                ((u8 *)gField)[0x27] = 8;
                ((u8 *)gField)[0x25] = r;
                ((u8 *)gField)[0x3205] = r;
                *(f32 *)((u8 *)gField + 0xB4) = pow;
                *(s16 *)((u8 *)gField + 0xAE) = *(s16 *)&ang;
                Fielder_StartThrow();
                ((u8 *)gField)[0x24] = r;
            }
        }
    }
}
/* The fielder gets up after a dive; he may throw from the ground, or at once when he is on his feet. */
void Fielder_UpdateGetUp(void) {
    extern int Fielder_PlayGetUpMotion();
    extern int Fielder_IsMotionDone();
    extern int Fielder_WatchRunners();
    s32 flag = 0;
    if (((u8 *)gCurrentFielder)[0xE] == ((u8 *)gField)[0x3208] && (s8)((u8 *)gField)[0x3207] < 0 && (u8)Fielder_IsThrowOrdered() != 0) {
        u8 r = Fielder_GetOrderedBase();
        if (r != 0 || ((u8 *)gCurrentFielder)[0xE] >= 7) {
            ((u8 *)gField)[0x3207] = r;
        }
    }
    if (*(u16 *)((u8 *)gCurrentFielder + 0x48) != 0) {
        if (*(u16 *)((u8 *)gCurrentFielder + 0x48) == 1 && (((u8 *)gCurrentFielder)[0xD4] <= 1 || ((u8 *)gCurrentFielder)[0xD4] == 0xC)) {
            flag = 1;
            Fielder_PlayGetUpMotion(((u8 *)gField)[0x31FC]);
        }
        (*(u16 *)((u8 *)gCurrentFielder + 0x48))--;
    } else {
        flag = 1;
    }
    if (((u8 *)gCurrentFielder)[0xD4] <= 1) {
        Fielder_LookAhead();
    } else if (((u8 *)gCurrentFielder)[0xE] == ((u8 *)gField)[0x3208]) {
        Fielder_WatchRunners();
    } else {
        Fielder_WatchBall();
    }
    if (flag != 0 && (u8)Fielder_IsMotionDone(((u8 *)gField)[0x31FC]) != 0) {
        if (((u8 *)gCurrentFielder)[0xE] == ((u8 *)gField)[0x3208]) {
            Fielder_HoldBallStill();
            if ((s8)((u8 *)gField)[0x3207] >= 0) {
                Fielder_ThrowToOrderedBase();
            }
        } else {
            Fielder_StandStill();
        }
    } else {
        Fielder_TryThrowFromGround(flag);
    }
}
#pragma fp_contract off
extern f64 sqrt(f64);
/* Moves a fielder one step without looking at the walls. */
static inline void moveFree_35DD9C(s32 i, f32 pace) {
    if (PLAY_35AFDC->fielder[i].lookAheadTime != 0) {
        PLAY_35AFDC->fielder[i].lookAheadTime -= 1;
    }
    PLAY_35AFDC->fielder[i].oldX += 10.26739f * (pace * PLAY_35AFDC->fielder[i].vx);
    PLAY_35AFDC->fielder[i].oldZ += 10.26739f * (pace * PLAY_35AFDC->fielder[i].vz);
    fn_1_357BFC(i);
}
static inline void length_35DD9C(f32 x, f32 z) {
    f32 square = x * x + z * z;

    if (square) {
        sqrt(square);
    }
}
/* How hard an outfielder runs into the wall. The game does not use the result. */
static inline void hitWall_35DD9C(s32 i, f32 vx, f32 vz) {
    if (PLAY_35AFDC->fielder[i].number > 6 && PLAY_35AFDC->chosen == PLAY_35AFDC->fielder[i].number
        && PLAY_35AFDC->fielder[i].z < 0.0f) {
        length_35DD9C(vx, vz);
    }
}
static inline void moveOn_35DD9C(s32 i, const Fielder_35AFDC *from) {
    Fielder_35AFDC *man = &PLAY_35AFDC->fielder[i];

    MOVER_35AFDC->x = PLAY_35AFDC->fielder[i].oldX;
    MOVER_35AFDC->z = PLAY_35AFDC->fielder[i].oldZ;
    MOVER_35AFDC->y = 2.053478f;
    MOVER_35AFDC->vx = 10.26739f * from->vx;
    MOVER_35AFDC->vz = 10.26739f * man->vz;
    MOVER_35AFDC->vy = 0.0f;
    StadiumMesh_MovePlayer(gStadiumMesh, MOVER_35AFDC);
    PLAY_35AFDC->fielder[i].oldX = MOVER_35AFDC->x;
    PLAY_35AFDC->fielder[i].oldZ = MOVER_35AFDC->z;
    fn_1_357BFC(i);
}
/* Moves a fielder one step and stops him at the walls. */
void Fielder_Move(s32 i) {
    const Fielder_35AFDC *from;

    if (MATCH_35AFDC->play == 10) {
        moveFree_35DD9C(PLAY_35AFDC->now, 1.0f);
        MOVER_35AFDC->hit = 0;
        if (PLAY_35AFDC->fielder[i].lookAheadTime != 0) {
            PLAY_35AFDC->fielder[i].lookAheadTime -= 1;
        }
        return;
    }
    if (PLAY_35AFDC->fielder[i].lookAheadTime != 0) {
        PLAY_35AFDC->fielder[i].lookAheadTime -= 1;
    }
    from = &PLAY_VIEW_35AFDC->fielder[i];
    if (0.0f != from->vx || 0.0f != from->vz) {
        moveOn_35DD9C(i, from);
        if (PLAY_35AFDC->chosen == PLAY_35AFDC->fielder[i].number) {
            if (MOVER_35AFDC->hit != 0) {
                PLAY_35AFDC->unk320A = 1;
                if (MOVER_35AFDC->vz < 0.0f) {
                    hitWall_35DD9C(i, MOVER_35AFDC->vx, MOVER_35AFDC->vz);
                }
            } else {
                PLAY_35AFDC->unk320A = 0;
            }
        }
    }
}
#pragma fp_contract reset


#pragma auto_inline off
#pragma opt_propagation off
/* Tests the step of a fielder against the walls. */
void Fielder_TestWallAhead(s32 i) {
    Fielder_35AFDC *man = &PLAY_35AFDC->fielder[i];

    MOVER_35AFDC->x = man->oldX;
    MOVER_35AFDC->z = man->oldZ;
    MOVER_35AFDC->y = 2.053478f;
    MOVER_35AFDC->vx = 10.26739f * man->vx;
    MOVER_35AFDC->vz = 10.26739f * man->vz;
    MOVER_35AFDC->vy = 0.0f;
    StadiumMesh_MovePlayer(gStadiumMesh, MOVER_35AFDC);
}

#pragma auto_inline reset
/* Tests the step of a fielder against the walls and leaves him where he can stand. */
void Fielder_MoveAgainstWall(s32 i) {
    MOVER_35AFDC->x = PLAY_35AFDC->fielder[i].oldX;
    MOVER_35AFDC->z = PLAY_35AFDC->fielder[i].oldZ;
    MOVER_35AFDC->y = 2.053478f;
    MOVER_35AFDC->vx = 10.26739f * PLAY_35AFDC->fielder[i].vx;
    MOVER_35AFDC->vz = 10.26739f * PLAY_35AFDC->fielder[i].vz;
    MOVER_35AFDC->vy = 0.0f;
    StadiumMesh_MovePlayer(gStadiumMesh, MOVER_35AFDC);
    PLAY_35AFDC->fielder[i].oldX = MOVER_35AFDC->x;
    PLAY_35AFDC->fielder[i].oldZ = MOVER_35AFDC->z;
    fn_1_357BFC(i);
}

#pragma auto_inline off
#pragma fp_contract off
#pragma opt_propagation reset
/* Moves the fielder of this turn one step, faster or slower than his own pace. */
void Fielder_MoveAtPace(f32 pace) {
    if (MATCH_35AFDC->play == 10) {
        moveFree_35DD9C(PLAY_35AFDC->now, pace);
        MOVER_35AFDC->hit = 0;
        if (PLAY_35AFDC->fielder[PLAY_35AFDC->now].lookAheadTime != 0) {
            PLAY_35AFDC->fielder[PLAY_35AFDC->now].lookAheadTime -= 1;
        }
        return;
    }
    if (PLAY_35AFDC->fielder[PLAY_35AFDC->now].lookAheadTime != 0) {
        PLAY_35AFDC->fielder[PLAY_35AFDC->now].lookAheadTime -= 1;
    }
    MOVER_35AFDC->x = MAN_35AFDC->oldX;
    MOVER_35AFDC->z = MAN_35AFDC->oldZ;
    MOVER_35AFDC->y = 0.0f;
    MOVER_35AFDC->vx = 10.26739f * (MAN_35AFDC->vx * pace);
    MOVER_35AFDC->vz = 10.26739f * (MAN_35AFDC->vz * pace);
    MOVER_35AFDC->vy = 0.0f;
    StadiumMesh_MovePlayer(gStadiumMesh, MOVER_35AFDC);
    MAN_35AFDC->oldX = MOVER_35AFDC->x;
    MAN_35AFDC->oldZ = MOVER_35AFDC->z;
    fn_1_357BFC(PLAY_35AFDC->now);
}

/* Moves a fielder one step at his own pace, through the walls. */
void Fielder_MoveThroughWalls(s32 i) {
    moveFree_35DD9C(i, 1.0f);
}

#pragma auto_inline reset
/* The man at the base turns to the throw and gets ready to catch it. */
void Fielder_StartReceiveThrow(void) {
    extern int Fielder_PlayReceiveMotion();
    s16 a;
    *(f32 *)((u8 *)gCurrentFielder + 0x124) = *(f32 *)((u8 *)gCurrentFielder + 0x24);
    *(f32 *)((u8 *)gCurrentFielder + 0x128) = *(f32 *)((u8 *)gCurrentFielder + 0x28);
    *(u16 *)((u8 *)gCurrentFielder + 0x12C) = 0;
    *(u16 *)((u8 *)gCurrentFielder + 0x36) = 0xB4;
    Fielder_SetHeadDir(((u8 *)gField)[0x31FC], *(u16 *)((u8 *)gCurrentFielder + 0x36));
    a = Math_WrapWholeDegrees(*(s16 *)((u8 *)gField + 0xAE) + 0xB4);
    Fielder_SetDir(((u8 *)gField)[0x31FC], a);
    if ((s32)((u8 *)gCurrentFielder)[0x43] == 2 && (s32)((u8 *)gField)[0x230A] == 3 &&
        (s32)((u8 *)gField)[0x225E] == 1 && *(u16 *)((u8 *)gCurrentFielder + 0x32) <= 0xB4) {
        u16 u = Math_GetDirTo(*(f32 *)((u8 *)gCurrentFielder + 0x18), *(f32 *)((u8 *)gCurrentFielder + 0x1C),
                            19.4f, -19.4f);
        u16 d;
        if (u < (u16)a) {
            d = a - u;
            if (d > 0x14) d = 0x14;
        } else {
            d = a - u;
            if (d < -0x14) d = -0x14;
        }
        { a = Math_WrapWholeDegrees(a + d); Fielder_SetDir(((u8 *)gField)[0x31FC], a); }
        *(u16 *)((u8 *)gCurrentFielder + 0x30) = *(u16 *)((u8 *)gCurrentFielder + 0x32);
    }
    Fielder_PlayReceiveMotion(((u8 *)gField)[0x31FC]);
    Fielder_StopRunning();
    Fielder_SetState(0, 2);
}

#pragma dont_inline on
void Fielder_HitWall(void);
void Fielder_PickRunningThrow(void);
/* The fielder recovers after catching the ball at full stretch on the run, and may throw at once. */
void Fielder_UpdateAfterLungeCatch(void) {
    Fielder_FallToGround();
    Fielder_LookAhead();
    if (((u8 *)gCurrentFielder)[0xE] == ((u8 *)gField)[0x3208] && (s8)((u8 *)gField)[0x3207] < 0 && (u8)Fielder_IsThrowOrdered() != 0) {
        u8 r = Fielder_GetOrderedBase();
        if (r != 0 || ((u8 *)gCurrentFielder)[0xE] >= 7) {
            ((u8 *)gField)[0x3207] = r;
        }
    }
    Fielder_MoveInLunge();
    if (*(s32 *)((u8 *)gFielderProbe + 0x18) != 0) {
        Fielder_HitWall();
    }
    if (*(u16 *)((u8 *)gCurrentFielder + 0xA4) != 0) {
        (*(u16 *)((u8 *)gCurrentFielder + 0xA4))--;
        if ((s8)((u8 *)gField)[0x3207] >= 0 && 0.0f == *(f32 *)((u8 *)gCurrentFielder + 0x20)) {
            Fielder_PickRunningThrow();
        }
    } else if ((s8)((u8 *)gField)[0x3205] >= 0) {
        Fielder_HoldBallStill();
        Fielder_StartThrow();
    } else {
        Fielder_StartRunWithBall(((u8 *)gField)[0x31FC]);
    }
}

#pragma dont_inline reset
/* The ball reaches a fielder who dived or slid: he holds it or drops it. */
void Fielder_CatchInDive(void) {
    void Fielder_PlayDiveCatchMotion(s32);
    void Fielder_TryCatchBall(void);
    extern int Ball_DropDivingCatch(f32, f32);
    s32 mask;
    if (((u8 *)gCurrentFielder)[0xD4] == 0xD) {
        Fielder_ClearSpeed();
        ((s32 (*)())Fielder_TryCatchBall)();
        return;
    }
    Play_JudgeFirstTouch();
    if (((u8 *)gMatch)[0x26] == 0 || ((u8 *)gField)[0x31FF] != 0) goto other;
    mask = 0x1FF;
    if (((u8 *)gCurrentFielder)[0xD4] == 1) mask = 0x7FF;
    if (((u8 *)gCurrentFielder)[0xD4] == 2) mask = 0x3FF;
    if ((mask & Rand_Get()) < *(u16 *)((u8 *)gCurrentFielder + 0x56)) {
        if (((u8 *)gField)[0x31FE] != 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            ((u8 *)gField)[0xF0] = 2;
        } else {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            if (*(f32 *)((u8 *)gField + 0x108) >= 8.5f) {
                ((u8 *)gField)[0x44] = 2;
                ((u8 *)gField)[0x45] = ((u8 *)gField)[0x31FC];
                ((u8 *)gField)[0xF4] = ((u8 *)gField)[0x31FC] + 1;
                ((u8 *)gField)[0x46] = 0;
            } else {
                ((u8 *)gField)[0xF0] = 2;
            }
        }
        Fielder_ShowTroubleMark(((u8 *)gField)[0x31FC]);
        Ball_DropDivingCatch(*(f32 *)((u8 *)gCurrentFielder + 0x24), *(f32 *)((u8 *)gCurrentFielder + 0x28));
        Fielder_PlayCatchSound();
        Fielder_NextStep();
        Fielder_NextStep();
        Fielder_NextStep();
        return;
    }
other:
    {
        if (((s32 (*)(s32))Fielder_IsBallOnGloveSide)(((u8 *)gField)[0x31FC]) != 0) {
            ((u8 *)gCurrentFielder)[0xDE] = 1;
        } else {
            ((u8 *)gCurrentFielder)[0xDE] = 0;
        }
        ((s32 (*)())Fielder_PlayDiveCatchMotion)(((u8 *)gField)[0x31FC]);
        Fielder_AnnounceGreatCatch(0);
        Fielder_TakeBall();
    }
}

/* The ball reaches a fielder who stretched or leaped for it on the run: he holds it or drops it. */
void Fielder_CatchInLunge(void) {
    extern int Ball_DropDivingCatch(f32, f32);
    Fielder_RecordCatch(((u8 *)gField)[0x31FC]);
    Play_JudgeFirstTouch();
    if (((u8 *)gMatch)[0x26] != 0 && ((u8 *)gField)[0x31FF] == 0 && (Rand_Get() & 0x7FF) < *(u16 *)((u8 *)gCurrentFielder + 0x56)) {
        if (((u8 *)gField)[0x31FE] != 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            ((u8 *)gField)[0xF0] = 2;
        } else {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            if (*(f32 *)((u8 *)gField + 0x108) >= 8.5f) {
                ((u8 *)gField)[0x44] = 2;
                ((u8 *)gField)[0x45] = ((u8 *)gField)[0x31FC];
                ((u8 *)gField)[0xF4] = ((u8 *)gField)[0x31FC] + 1;
                ((u8 *)gField)[0x46] = 0;
            } else {
                ((u8 *)gField)[0xF0] = 2;
            }
        }
        Fielder_ShowTroubleMark(((u8 *)gField)[0x31FC]);
        Ball_DropDivingCatch(*(f32 *)((u8 *)gCurrentFielder + 0x24), *(f32 *)((u8 *)gCurrentFielder + 0x28));
        Fielder_PlayCatchSound();
        Fielder_SetState(1, 0xD);
    } else {
        if (((u8 *)gCurrentFielder)[0xD4] != 0xB) {
            Fielder_PlayAimedCatchMotion(((u8 *)gField)[0x31FC]);
        }
        if (((u8 *)gField)[0x3202] == 0) {
            Fielder_AnnounceGreatCatch(3);
        }
        Fielder_TakeBall();
        *(u16 *)((u8 *)gCurrentFielder + 0xA4) = 0x1C;
        *(u16 *)((u8 *)gCurrentFielder + 0x11A) = 0x3C;
        ((u8 *)gCurrentFielder)[0x11D] = 1;
        *(f32 *)((u8 *)gCurrentFielder + 0x24) *= 0.5f;
        *(f32 *)((u8 *)gCurrentFielder + 0x28) *= 0.5f;
        ((u8 *)gCurrentFielder)[0x82] = 3;
        Fielder_SetState(1, 0xC);
    }
}

/* The fielder catches the ball sliding feet first. */
void Fielder_CatchSliding(void) {
    extern int Fielder_PlayCatchInSlideMotion();
    extern int Ball_DropDivingCatch(f32, f32);
    Fielder_RecordCatch(((u8 *)gField)[0x31FC]);
    Play_JudgeFirstTouch();
    if (((u8 *)gMatch)[0x26] != 0 && ((u8 *)gField)[0x31FF] == 0 && (Rand_Get() & 0x3FF) < *(u16 *)((u8 *)gCurrentFielder + 0x56)) {
        if (((u8 *)gField)[0x31FE] != 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            ((u8 *)gField)[0xF0] = 2;
        } else {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_Get();
                CommentaryTask_CallBobbledBall();
            }
            if (*(f32 *)((u8 *)gField + 0x108) >= 8.5f) {
                ((u8 *)gField)[0x44] = 2;
                ((u8 *)gField)[0x45] = ((u8 *)gField)[0x31FC];
                ((u8 *)gField)[0xF4] = ((u8 *)gField)[0x31FC] + 1;
                ((u8 *)gField)[0x46] = 0;
            } else {
                ((u8 *)gField)[0xF0] = 2;
            }
        }
        Fielder_ShowTroubleMark(((u8 *)gField)[0x31FC]);
        Ball_DropDivingCatch(*(f32 *)((u8 *)gCurrentFielder + 0x24), *(f32 *)((u8 *)gCurrentFielder + 0x28));
        Fielder_PlayCatchSound();
        Fielder_SetState(1, 0x10);
    } else {
        Fielder_PlayCatchInSlideMotion(((u8 *)gField)[0x31FC]);
        if (((u8 *)gField)[0x3202] == 0) {
            Fielder_AnnounceGreatCatch(2);
        }
        Fielder_TakeBall();
        Fielder_SetState(1, 0xF);
    }
}
extern void Fielder_SetDir(u8, u16);


#pragma dont_inline on


#pragma dont_inline reset
#pragma fp_contract reset
void Fielder_ThrowToOrderedBase(void);

