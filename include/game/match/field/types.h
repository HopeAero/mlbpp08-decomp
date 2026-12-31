/* Types that several files of src/game/match/field use. */
#ifndef GAME_MATCH_FIELD_TYPES_H
#define GAME_MATCH_FIELD_TYPES_H

#include "common.h"

typedef struct Player360AFC {
    u8 pad00[0x24];
    f32 stepX, stepZ;
    u8 pad2C[0x8C];
    f32 fullX, fullZ;
    u8 padC0[0x90];
} Player360AFC;

typedef struct Field360AFC {
    u8 pad000[0x2B0];
    Player360AFC player[9];
} Field360AFC;

typedef struct Player36231C {
    u8 state, step, number;
    u8 pad03[0x34];
    u8 base;
    u8 pad38[0x18];
    u8 skill[0x83];
    u8 way;
    u8 padD4[0x3A];
    u16 troubleTime;
    u8 pad110;
    u8 troubleKind;
    u8 pad112[0x3E];
} Player36231C;

typedef struct Field36231C {
    u8 pad000[0x2BC];
    Player36231C player[9];
    u8 padE8C[0x2370];
    u8 index;
} Field36231C;

typedef struct {
    u8 pad0[0x28];
    f32 x;                      /* 0x28 */
    f32 z;                      /* 0x2C */
    u8 pad30[0x3A];
    u8 speed;                   /* 0x6A */
    u8 pad6B[0x150 - 0x6B];
} Fielder3D8C14;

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

typedef struct { f32 x; f32 z; f32 height; f32 unkC; } PathPoint3D8C14;

typedef struct { f32 x; f32 z; } Point3D8C14;

typedef struct {
    u8 pad0[0x1C];
    u8 outs;                    /* 0x1C */
    u8 pad1D[0xB0 - 0x1D];
    PathPoint3D8C14 path[41];   /* 0xB0 */
    u8 pad340[0x24];
    Point3D8C14 before;         /* 0x364: last bounce but one */
    Point3D8C14 bounce;         /* 0x36C */
    Point3D8C14 stop;           /* 0x374 */
    u8 pad37C[0x10];
    Point3D8C14 second;         /* 0x38C: where the second man goes */
    Point3D8C14 first;          /* 0x394: where the first one goes */
    u8 pad39C[2];
    u16 beforeTime;             /* 0x39E */
    u16 bounceTime;             /* 0x3A0 */
    u16 stopTime;               /* 0x3A2 */
    u8 pad3A4[4];
    u16 secondTime;             /* 0x3A8 */
    u16 reboundTime;            /* 0x3AA */
    u8 pad3AC[0x6C5 - 0x3AC];
    u8 byHand;                  /* 0x6C5 */
    u8 pad6C6[8];
    u8 unk6CE;
    u8 pad6CF[2];
    u8 level;                   /* 0x6D1 */
} Game3D8C14;

typedef struct Man35FB9C {
    u8 pad0[0x18];
    /* 18 */ f32 x, z;
    u8 pad20[0x58 - 0x20];
    /* 58 */ u8 fielding;
    u8 pad59[0xAC - 0x59];
    /* AC */ f32 unkAC;
    u8 padB0[0xE2 - 0xB0];
    /* E2 */ u8 unkE2;
    u8 padE3[0x150 - 0xE3];
} Man35FB9C;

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

typedef struct { u8 pad0[0x150]; Fielder3D8C14 man[10]; } Men3D8C14;

typedef struct Mover_352254 {
    /* 00 */ f32 x, y, z;
    /* 0C */ f32 vx, vy, vz;
    /* 18 */ s32 hit;
} Mover_352254;

typedef struct Mover_35AFDC {
    /* 00 */ f32 x, y, z;
    /* 0C */ f32 vx, vy, vz;
    /* 18 */ s32 hit;
} Mover_35AFDC;

typedef struct { u8 pad0[0x2A0]; Fielder3D8C14 man[9]; } OutMen3D8C14;

typedef struct Runner_35AFDC {
    u8 unk0[0xAC];
} Runner_35AFDC;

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

typedef struct Player_352254 {
    u8 pad0[0x74];
    /* 74 */ u8 unk74;
    u8 pad75;
    /* 76 */ u8 unk76;
    u8 pad77[5];
    /* 7C */ u8 unk7C[4];
} Player_352254;

typedef struct R3ECC94 { u8 pad00[0x2D]; u8 b2D; s8 b2E; u8 pad2F; s8 b30; u8 pad31[0xB]; f32 f3C; u8 pad40[0x6C]; } R3ECC94;

typedef struct R3EE8C8 { u8 b[0xAC]; } R3EE8C8;

#pragma cplusplus on

struct Spot { f32 x, z, y, w; };

#pragma cplusplus reset

typedef struct {
    u8 pad0[0x48];
    u8 fielder;                 /* 0x48: who the ball goes to, 1-9 */
    u8 pad49[7];
    u8 unk50;
    u8 pad51[0xB7];
    f32 pace;                   /* 0x108 */
    f32 stopPace;               /* 0x10C */
    u8 pad110[0x40];
    u8 unk150;
    u8 unk151;
    u8 unk152;
    u8 unk153;
    u8 unk154;
    u8 pad155[0xB];
    u16 catchTime;              /* 0x160 */
    u16 otherTime;              /* 0x162 */
    u16 backTime;               /* 0x164 */
    u8 pad166[2];
    Point3D8C14 catchPoint;     /* 0x168 */
    Point3D8C14 otherPoint;     /* 0x170 */
    Point3D8C14 backPoint;      /* 0x178 */
} State3D8C14;

typedef struct SteerBits { u32 v[5]; } SteerBits;

typedef struct SteerPt { f32 x, y; } SteerPt;

typedef struct T3ECC94 { u8 pad00[0x22]; u8 b22; u8 pad23[0xA6]; u8 st[4]; u8 padCD[0x2163]; R3ECC94 r[4]; } T3ECC94;

typedef struct Trace_3577B0 {
    f32 x, z;
    u8 pad8[0x24 - 8];
} Trace_3577B0;

typedef struct { f32 x, y; } V2_36C4FC;

typedef struct {
    const u8 *frames;
} WaitTable;

#endif
