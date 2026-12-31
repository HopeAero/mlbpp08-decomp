/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
void Fielder_ThrowToOrderedBase(void);
void Fielder_SetStartFrames(void);
extern void Fielder_StartRunMotion(s32 arg0);
extern f32 gFielderProbe[];


extern u16 Fielder_GetStickDir(u8);
extern u8 Math_GetEighth(u16);

extern void *gField;
extern void *gCurrentFielder;
extern void Fielder_SetDir(u8, u16);
extern void Fielder_UpdateBaseContact(void);
extern void Fielder_StandStill(void);
extern void *gMatch;
extern void Fielder_Move(s32);
extern void Fielder_SetStep(s32);
extern void Fielder_SetSpeedAhead(u8);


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

extern void Fielder_ShowTroubleMark(s32);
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

extern void Fielder_PlayMissMotion(void);
extern void Fielder_WatchBall(void);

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
extern u8 Fielder_GetHeadShakeDir(u32);
/* An outfielder starts to climb the wall. */
#pragma auto_inline off
/* An outfielder climbs the wall to reach a ball that is going over. */
void Fielder_ClimbWall(void);
#pragma auto_inline reset
/* An outfielder jumps at the wall: good jumpers go higher. */
#pragma auto_inline off
/* An outfielder jumps against a high wall, higher if he is a great athlete. */
void Fielder_JumpAtWall(void);
#pragma auto_inline reset
extern u16 Fielder_GetStickDir(u8);
extern void Fielder_JumpForBall(void);
extern void Fielder_SetSpeedAhead(u8);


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
extern void Fielder_RaiseFootDust(s32, s32);
extern f32 lbl_1_data_127678[];
/* Chooses the run of the fielder: sideways under a fly, backwards or straight. */
#pragma auto_inline off
#pragma auto_inline reset
#pragma dont_inline reset
#pragma dont_inline off
extern s32 Math_GetAngleDifference(u16, u16);
/* The fielder runs: turns, moves one step and looks after the ball. */
#pragma dont_inline off
extern s32 Math_GetAngleDifference(u16, u16);
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma dont_inline reset


#pragma dont_inline reset


#pragma fp_contract off
/* Moves a fielder one step and stops him at the walls. */
void Fielder_Move(s32 i);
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


extern void Fielder_PlayIdleMotion(u8);
extern void Fielder_PlayStandMotion(s32);
extern void Fielder_PlayRecoveredMotion(s32);
extern void Fielder_UpdateRunPastMotion(s32);
extern void Ball_DropBobbledGrounder(void);
extern void Ball_DropBobbledFly(void);
extern void Fielder_PlayMissMotion(void);
extern void Fielder_ShowRegretAfterMisplay(s32);
extern void Fielder_SetDir(u8, u16);
extern void Fielder_LowerHead(void);
extern void Fielder_RunPastBall(void);
extern void Fielder_BobbleOnTheRun(void);
extern void Fielder_CountDownTimer(u8);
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
            if (PLAY_35AFDC->unk39 != 0) {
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
extern void Fielder_UpdateRunPastMotion(s32);
void Fielder_CountDownTimer(u8);
/* The fielder keeps running after the ball went through him, then brakes. */
void Fielder_RunPastBall(void) {
    Fielder_UpdateBaseContact();
    M2C_FIELD(gCurrentFielder, u16 *, 0x80) = M2C_FIELD(gCurrentFielder, u16 *, 0x48);
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_UpdateRunPastMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gFielderProbe, s32 *, 0x18) != 0) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x48) = 1;
        M2C_FIELD(gCurrentFielder, s16 *, 0x3C) = -0x2D;
        Fielder_SetStep(0);
    } else if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) == 0) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x48) = 1;
        M2C_FIELD(gCurrentFielder, s16 *, 0x3C) = -0x2D;
        Fielder_SetStep(0);
    } else {
        Fielder_CountDownTimer(2);
    }
}

/* The fielder runs with the ball loose in his glove until it falls. */
void Fielder_BobbleOnTheRun(void) {
    Fielder_UpdateBaseContact();
    M2C_FIELD(gCurrentFielder, u16 *, 0x80) = 0x64;
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_UpdateBobbleRunMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_Move(M2C_FIELD(gField, u8 *, 0x31FC));
    if (M2C_FIELD(gFielderProbe, s32 *, 0x18) != 0) {
        Ball_DropOnTheRun();
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, u16 *, 0x48) = 1;
        M2C_FIELD(gCurrentFielder, s16 *, 0x3C) = -0x2D;
        Fielder_SetStep(0);
    } else if (M2C_FIELD(gCurrentFielder, u16 *, 0x48) != 0) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x48) -= 1;
    } else {
        Fielder_ShowTroubleMark(M2C_FIELD(gField, u8 *, 0x31FC));
        Ball_DropOnTheRun();
        Fielder_StartRunPastMotion(M2C_FIELD(gField, u8 *, 0x31FC));
        M2C_FIELD(gCurrentFielder, u16 *, 0x48) = 0x64;
        Fielder_SetStep(8);
    }
}

/* The fielder starts to run with the ball in his hand. */
void Fielder_StartRunFromStand(void) {
    extern s32 Math_GetAngleDifference(u16, u16);
    Fielder_SetStartFrames();
    M2C_FIELD(gCurrentFielder, u16 *, 0x36) = 0xB4;
    M2C_FIELD(gCurrentFielder, u16 *, 0x30) = Fielder_GetStickDir(M2C_FIELD(gField, u8 *, 0x31FC));
    if ((u16)(Math_GetAngleDifference(M2C_FIELD(gCurrentFielder, u16 *, 0x30), M2C_FIELD(gCurrentFielder, u16 *, 0x32)) + 0x16) <= 0x2C) {
        M2C_FIELD(gCurrentFielder, u16 *, 0x4A) = 0x46;
    } else {
        M2C_FIELD(gCurrentFielder, u16 *, 0x4A) = 0;
    }
    M2C_FIELD(gCurrentFielder, u8 *, 0x34) = Math_GetEighth(M2C_FIELD(gCurrentFielder, u16 *, 0x32));
    Fielder_SetSpeedAhead(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_StartRunMotion(M2C_FIELD(gField, u8 *, 0x31FC));
    Fielder_NextState();
}

#pragma dont_inline reset
#pragma fp_contract reset
void Fielder_ThrowToOrderedBase(void);
static inline u8 Pressed35F24C(void) {
    u32 b;
    if (gAtBat[0x37584] != 0) return 1;
    b = *(u32 *)((u8 *)gMatch + 0xA8) & 0x7E;
    if (b != 0) {
        *(u32 *)((u8 *)gCurrentFielder + 0x14C) |= b;
        *(u32 *)((u8 *)gMatch + 0xA8) = 0;
    }
    return (*(u32 *)((u8 *)gCurrentFielder + 0x14C) & 0x7E) != 0;
}
/* One frame of a fielder right after tagging a runner; he can throw at once. */
void Fielder_UpdateAfterTag(void) {
    void Math_AddToAngle(u16 *, u16);
    u16 ang = *(u16 *)((u8 *)gCurrentFielder + 0x32);
    if ((u8)Fielder_TagNearbyRunners() == 0) {
        if (((u8 *)gCurrentFielder)[0xD] == 1) {
            if ((*(u16 *)((u8 *)gCurrentFielder + 0x48))-- != 0) {
                ((s32 (*)())Math_AddToAngle)(&ang, 0x2D);
                Fielder_SetDir(((u8 *)gField)[0x31FC], ang);
            } else {
                Fielder_HoldBallStill();
            }
        } else if (Pressed35F24C()) {
            Fielder_ThrowToOrderedBase();
        } else if ((*(u16 *)((u8 *)gCurrentFielder + 0x48))-- == 0) {
            Fielder_HoldBallStill();
        }
    }
}

