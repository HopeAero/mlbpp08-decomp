/* The match on the small field of the quick play: its men, the ball and the orders. */
#ifndef GAME_QUICK_PLAY_MINI_MATCH_STATE_H
#define GAME_QUICK_PLAY_MINI_MATCH_STATE_H

#include "common.h"

/* A small man of the small field. */
typedef struct MiniFieldMan {
    /* 00 */ u8 state;
    /* 01 */ u8 step;
    /* 02 */ u8 number;
    /* 03 */ u8 shown;
    /* 04 */ u16 timer;
    u8 pad6[0x2];
    /* 08 */ f32 pushX;
    /* 0C */ f32 pushY;
    /* 10 */ u16 speed;
    /* 12 */ u16 unk12;
    /* 14 */ f32 x;
    /* 18 */ f32 y;
    /* 1C */ f32 z;
    /* 20 */ f32 vx;
    /* 24 */ f32 vy;
    /* 28 */ f32 vz;
    /* 2C */ f32 toX;
    /* 30 */ f32 toY;
    /* 34 */ s16 way;
    /* 36 */ u16 look; /* degrees */
    /* 38 */ u8 facingPicture;
    u8 pad39[0x1];
    /* 3A */ u16 tiltTo;
    /* 3C */ u16 tilt;
    /* 3E */ s16 tiltSide;
    /* 40 */ u16 unk40;
    /* 42 */ u16 unk42;
    /* 44 */ u8 pose;
    /* 45 */ s8 base;
    u8 pad46[0x1];
    /* 47 */ u8 moving;
    /* 48 */ s8 unk48;
    /* 49 */ u8 unk49;
    /* 4A */ u8 frame;
    u8 pad4B[0x5];
    /* 50 */ u32 movement;
    u8 pad54[0x4];
    /* 58 */ void *picture58;
    /* 5C */ void *picture5C;
    /* 60 */ void *picture60;
    /* 64 */ void *picture64;
    /* 68 */ void *player; /* Player */
    /* 6C */ u8 recordTeam;
    /* 6D */ u8 unk6D;
    /* 6E */ u8 unk6E;
    /* 6F */ u8 flipped;
} MiniFieldMan;

/* A notice of a change or an injury that waits to be shown. */
typedef struct MiniNotice {
    /* 0 */ u8 kind; /* 0: free */
    /* 1 */ u8 unk1;
    u8 pad2[0x2];
    /* 4 */ void *args[3];
} MiniNotice;

/* Dust, or the mark over a man. */
typedef struct MiniMark {
    /* 00 */ u8 on;
    /* 01 */ u8 kind; /* 0: at a place, 1: over a fielder, 2: over a runner */
    /* 02 */ u8 unk2;
    /* 03 */ u8 unk3;
    /* 04 */ s32 picture;
    /* 08 */ void *unk8;
    /* 0C */ f32 x;
    /* 10 */ f32 y;
    /* 14 */ f32 z;
    /* 18 */ u8 man;
    /* 19 */ u8 unk19;
    u8 pad1A[0x2];
} MiniMark;

/* The match on the small field (gMiniMatch). */
typedef struct MiniMatchState {
    /* 000 */ u8 state;
    /* 001 */ u8 step;
    /* 002 */ u8 unk2;
    /* 003 */ u8 unk3;
    /* 004 */ u16 unk4;
    /* 006 */ u16 timer;
    /* 008 */ s32 unk8;
    /* 00C */ u8 unkC;
    /* 00D */ u8 unkD;
    /* 00E */ u8 unkE;
    /* 00F */ u8 fielder; /* the one being moved */
    /* 010 */ u8 runner; /* the one being moved */
    u8 pad11[0x3];
    /* 014 */ u16 unk14;
    u8 pad16[0x3];
    /* 019 */ u8 unk19;
    /* 01A */ u8 unk1A;
    u8 pad1B[0x8];
    /* 023 */ u8 unk23;
    /* 024 */ u8 holder; /* number of the fielder with the ball, 0: nobody */
    /* 025 */ u8 unk25;
    u8 pad26[0x2];
    /* 028 */ u8 unk28;
    /* 029 */ u8 unk29;
    /* 02A */ u8 unk2A;
    /* 02B */ u8 unk2B;
    /* 02C */ u8 unk2C;
    /* 02D */ u8 unk2D;
    /* 02E */ u8 pitchCaught;
    u8 pad2F[0x1];
    /* 030 */ u16 throwWay;
    u8 pad32[0x2];
    /* 034 */ f32 throwDistance;
    u8 pad38[0x8];
    /* 040 */ u8 unk40;
    /* 041 */ u8 unk41;
    /* 042 */ u8 unk42;
    u8 pad43[0x1];
    /* 044 */ s16 callTimer;
    /* 046 */ u8 call;
    /* 047 */ u8 unk47;
    /* 048 */ u32 unk48;
    /* 04C */ void *namedPlayer;
    /* 050 */ u8 unk50;
    /* 051 */ u8 unk51;
    /* 052 */ u8 unk52;
    /* 053 */ u8 unk53;
    /* 054 */ u8 stopAsked;
    u8 pad55[0x1];
    /* 056 */ s16 unk56;
    /* 058 */ u8 unk58;
    /* 059 */ u8 unk59;
    /* 05A */ u8 unk5A;
    u8 pad5B[0x59];
    /* 0B4 */ MiniNotice notices[10];
    /* 154 */ void *keptBatter; /* Player; who was there at the last look */
    /* 158 */ void *keptRunners[3];
    /* 164 */ void *keptFielders[9];
    /* 188 */ u8 unk188[4];
    u8 pad18C[0x15];
    /* 1A1 */ u8 playsOwnPart;
    /* 1A2 */ u8 unk1A2;
    /* 1A3 */ u8 unk1A3;
    /* 1A4 */ s16 unk1A4;
    u8 pad1A6[0x2];
    /* 1A8 */ u8 unk1A8;
    /* 1A9 */ u8 unk1A9;
    /* 1AA */ u8 unk1AA;
    /* 1AB */ u8 injuredTeam;
    /* 1AC */ u8 *injuredEntry; /* MatchPlayer */
    /* 1B0 */ u32 injuredPlayer;
    /* 1B4 */ u32 unk1B4;
    /* 1B8 */ u8 unk1B8;
    /* 1B9 */ u8 unk1B9;
    /* 1BA */ u8 unk1BA;
    /* 1BB */ u8 unk1BB;
    /* 1BC */ u8 keptRuns[2];
    /* 1BE */ u8 nextBatter[2]; /* place in the totals of the season */
    /* 1C0 */ u8 pitcher[2];
    u8 pad1C2[0x2];
    /* 1C4 */ u8 unk1C4;
    /* 1C5 */ u8 unk1C5;
    u8 pad1C6[0x2];
    /* 1C8 */ u8 obj1C8[0x2];
    /* 1CA */ u16 battingOrder;
    u8 pad1CC[0x2];
    /* 1CE */ u8 unk1CE;
    /* 1CF */ u8 unk1CF;
    /* 1D0 */ u16 pitchingOrder;
    u8 pad1D2[0x2];
    /* 1D4 */ u8 unk1D4;
    /* 1D5 */ u8 unk1D5;
    /* 1D6 */ u16 infieldOrder;
    /* 1D8 */ u16 unk1D8;
    /* 1DA */ u16 outfieldOrder;
    /* 1DC */ u16 unk1DC;
    /* 1DE */ u8 unk1DE;
    /* 1DF */ u8 obj1DF[0x1];
    /* 1E0 */ u8 unk1E0;
    u8 pad1E1[0x1B];
    /* 1FC */ u8 ballState;
    /* 1FD */ u8 ballStep;
    /* 1FE */ u8 unk1FE;
    /* 1FF */ u8 unk1FF;
    /* 200 */ u8 unk200;
    /* 201 */ u8 unk201;
    u8 pad202[0x2];
    /* 204 */ f32 unk204;
    /* 208 */ f32 ballX;
    /* 20C */ f32 ballY;
    /* 210 */ f32 ballZ;
    /* 214 */ f32 speedX;
    /* 218 */ f32 speedY;
    /* 21C */ f32 speedZ;
    /* 220 */ f32 pullX;
    /* 224 */ f32 pullY;
    /* 228 */ f32 pullZ;
    /* 22C */ f32 unk22C;
    u8 pad230[0x14];
    /* 244 */ f32 unk244;
    /* 248 */ f32 unk248;
    u8 pad24C[0x74];
    /* 2C0 */ u16 unk2C0;
    /* 2C2 */ s8 unk2C2;
    /* 2C3 */ s8 unk2C3;
    /* 2C4 */ s8 unk2C4;
    u8 pad2C5[0x1FB];
    /* 4C0 */ MiniFieldMan man[9]; /* fielders, the pitcher first */
    /* 8B0 */ MiniFieldMan run[4]; /* 0: batter; 1 to 3: runners */
    /* A70 */ MiniMark marks[20];
    /* CA0 */ u8 unkCA0;
    /* CA1 */ u8 unkCA1;
    u8 padCA2[0x2];
} MiniMatchState;

#endif
