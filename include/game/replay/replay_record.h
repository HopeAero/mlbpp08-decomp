/* What the recording of a play keeps of each character. */
#ifndef GAME_REPLAY_REPLAY_RECORD_H
#define GAME_REPLAY_REPLAY_RECORD_H

#include "common.h"

/* How a character looks and where the character is. */
typedef struct ReplayLook {
    /* 00 */ s32 unk0;
    /* 04 */ s32 mirrored;
    u8 pad8[0x4C]; /* the rest of what Model_CopyLook gives */
    /* 54 */ union {
        struct {
            s16 place[3]; /* tenths */
            /* 5A */ s16 turn[3]; /* thousandths of a radian */
        };
        s32 batType;
    };
} ReplayLook;

/* The motion of the catcher in one frame, or the four that are mixed to reach the ball. */
typedef struct ReplayCatcherMotion {
    /* 0 */ u8 expression;
    u8 pad1[0x1];
    /* 2 */ s16 motions[4];
    /* A */ s16 frame; /* hundredths */
    /* C */ u8 share; /* hundredths */
    /* D */ u8 cross;
} ReplayCatcherMotion;

/* A recorded play: one key frame every three frames and one tick for each frame. */
typedef struct ReplayRecording {
    /* 00000 */ u8 keys[300][0x188];
    /* 1CB60 */ u8 ticks[900][0x70];
    /* 35520 */ u8 text[0x14];
    /* 35534 */ u8 pitcher[0x5C]; /* looks from here, see ReplayLook */
    /* 35590 */ u8 batter[0x58];
    /* 355E8 */ u8 fielders[8][0x54];
    /* 35888 */ u8 runners[3][0x58];
    /* 35990 */ u8 hitFielders[9][0x54]; /* after the hit */
    /* 35C84 */ u8 hitRunners[4][0x58];
    /* 35DE4 */ u8 onDeck[0x60];
    /* 35E44 */ u8 extras[2][0x54];
    /* 35EEC */ u8 umpires[4][0x54];
    /* 3603C */ u8 ball[0x14];
    /* 36050 */ u16 frames;
    /* 36052 */ u16 hitFrame;
    /* 36054 */ u16 endFrame;
    /* 36056 */ u16 unk36056;
    /* 36058 */ u16 unk36058;
    /* 3605A */ u16 unk3605A;
    /* 3605C */ u8 unk3605C;
    /* 3605D */ u8 unk3605D;
    u8 pad3605E[0x2];
    /* 36060 */ f32 mound;
    /* 36064 */ u8 homeRunKind;
    /* 36065 */ u8 hitSide;
    /* 36066 */ s16 stadium;
    /* 36068 */ s32 rank; /* how good the play is */
    /* 3606C */ u16 serial;
    /* 3606E */ u8 occupied[4]; /* a runner is there */
    u8 pad36072[0x2];
    /* 36074 */ s32 unk36074;
    /* 36078 */ s32 unk36078;
    u8 pad3607C[0x4];
    /* 36080 */ f32 hitDir[4];
    /* 36090 */ s32 unk36090;
    /* 36094 */ s32 unk36094;
    /* 36098 */ s32 nameA[10];
    /* 360C0 */ s32 nameB[10];
    /* 360E8 */ s32 numberA[10];
    /* 36110 */ s32 numberB[10];
    /* 36138 */ s32 namePlay[6];
    /* 36150 */ s32 images[4];
    u8 pad36160[0x120];
} ReplayRecording;

#endif
