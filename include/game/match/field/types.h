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
