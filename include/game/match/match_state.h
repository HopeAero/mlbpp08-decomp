/* The match (gMatch): the fields that several files know, together. */
#ifndef GAME_MATCH_MATCH_STATE_H
#define GAME_MATCH_MATCH_STATE_H

#include "common.h"

typedef struct MatchPoint {
    /* 00 */ f32 x;
    /* 04 */ f32 z;
    /* 08 */ f32 y;
    /* 0C */ f32 w;
} MatchPoint;

/* Who occupies a place of the field. */
typedef struct MatchSlot {
    /* 00 */ u8 player;
    u8 pad1[0x7];
    /* 08 */ u8 *who;
    /* 0C */ void *unkC;
    u8 pad10[0x4];
    /* 14 */ u8 *record;
} MatchSlot;

typedef struct MatchState {
    /* 00000 */ u8 inning;
    u8 pad1[0x1];
    /* 00002 */ u8 bottom;
    /* 00003 */ u8 unk3;
    /* 00004 */ u8 unk4;
    u8 pad5[0x3];
    /* 00008 */ s32 unk8;
    u8 padC[0x5];
    /* 00011 */ u8 wind;
    /* 00012 */ u8 windSpeed;
    /* 00013 */ u8 unk13;
    /* 00014 */ u8 windFrom;
    /* 00015 */ u8 unk15;
    /* 00016 */ u8 rain;
    u8 pad17[0x1];
    /* 00018 */ u8 leftBatter;
    /* 00019 */ u8 leftPitcher;
    /* 0001A */ u8 strikes;
    /* 0001B */ u8 balls;
    /* 0001C */ u8 outs;
    u8 pad1D[0x9];
    /* 00026 */ u8 unk26;
    u8 pad27[0x2];
    /* 00029 */ u8 unk29;
    /* 0002A */ u8 slowPitches;
    /* 0002B */ u8 unk2B;
    u8 pad2C[0xF];
    /* 0003B */ u8 play;
    u8 pad3C[0x19];
    /* 00055 */ u8 unk55;
    u8 pad56[0x3];
    /* 00059 */ u8 unk59;
    /* 0005A */ u8 unk5A;
    /* 0005B */ u8 unk5B;
    u8 pad5C[0x2E];
    /* 0008A */ u8 unk8A;
    /* 0008B */ u8 unk8B;
    u8 pad8C[0xE];
    /* 0009A */ u8 unk9A;
    u8 pad9B[0x9];
    /* 000A4 */ f32 hitDistance;
    /* 000A8 */ u32 flags;
    u8 padAC[0x4];
    /* 000B0 */ MatchPoint path[41]; /* where the batted ball will be */
    /* 00340 */ u32 firstHit;
    /* 00344 */ u32 lastHit;
    u8 pad348[0x8];
    /* 00350 */ f32 hitX;
    /* 00354 */ f32 hitZ;
    /* 00358 */ f32 hitY;
    u8 pad35C[0x4];
    /* 00360 */ f32 wall;
    /* 00364 */ f32 firstX;
    /* 00368 */ f32 firstZ;
    /* 0036C */ f32 fallX;
    /* 00370 */ f32 fallZ;
    /* 00374 */ f32 secondFallX;
    /* 00378 */ f32 secondFallZ;
    /* 0037C */ f32 below2mX;
    /* 00380 */ f32 below2mZ;
    /* 00384 */ f32 below3mX;
    /* 00388 */ f32 below3mZ;
    u8 pad38C[0x8];
    /* 00394 */ f32 wallX;
    /* 00398 */ f32 wallZ;
    u8 pad39C[0x2];
    /* 0039E */ u16 lowFrame;
    /* 003A0 */ u16 fallFrame;
    /* 003A2 */ u16 secondFallFrame;
    /* 003A4 */ u16 below2mFrame;
    /* 003A6 */ u16 below3mFrame;
    /* 003A8 */ u16 unk3A8;
    /* 003AA */ u16 unk3AA;
    /* 003AC */ u16 hitFrame;
    /* 003AE */ u8 hitSide;
    u8 pad3AF[0x1];
    /* 003B0 */ s16 hitter;
    /* 003B2 */ u8 unk3B2;
    u8 pad3B3[0x15];
    /* 003C8 */ u8 unk3C8;
    u8 pad3C9[0x9];
    /* 003D2 */ u8 unk3D2;
    u8 pad3D3[0x1];
    /* 003D4 */ u8 unk3D4;
    u8 pad3D5[0x2EC];
    /* 006C1 */ u8 unk6C1;
    /* 006C2 */ u8 unk6C2;
    /* 006C3 */ u8 unk6C3;
    /* 006C4 */ u8 unk6C4;
    /* 006C5 */ u8 unk6C5;
    u8 pad6C6[0x1];
    /* 006C7 */ u8 cpuBats;
    u8 pad6C8[0x3];
    /* 006CB */ u8 swingHelp;
    /* 006CC */ u8 swingHelpLevel;
    /* 006CD */ u8 cpuRuns;
    /* 006CE */ u8 unk6CE;
    u8 pad6CF[0x2];
    /* 006D1 */ u8 level;
    /* 006D2 */ u8 runLevel;
    u8 pad6D3[0x1981D];
    /* 19EF0 */ u8 *teams[2]; /* who bats and who fields */
    /* 19EF8 */ u8 *away;
    /* 19EFC */ u8 *home;
    u8 pad19F00[0x8];
    /* 19F08 */ MatchSlot batter;
    u8 pad19F20[0x18];
    /* 19F38 */ MatchSlot runner[4]; /* 1 to 3: on first, second and third */
    /* 19F98 */ MatchSlot fielder[9]; /* the first one is the pitcher */
    u8 pad1A070[0xB0];
    /* 1A120 */ u8 unk1A120;
    /* 1A121 */ u8 unk1A121;
    /* 1A122 */ u8 unk1A122;
    /* 1A123 */ u8 unk1A123;
    /* 1A124 */ u8 unk1A124;
} MatchState;

#endif
