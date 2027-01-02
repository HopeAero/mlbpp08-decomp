/* What plays the motions of a character: the motions, the poses they give and the bones of each pose. */
#ifndef GAME_ANIM_ANIM_DATA_H
#define GAME_ANIM_ANIM_DATA_H

#include "common.h"

/* A motion being played on the upper body or on the legs. */
typedef struct AnimPlaying {
    /* 00 */ s32 pack;
    /* 04 */ s32 clipId;
    /* 08 */ void *clip;
    /* 0C */ f32 at; /* frame */
    /* 10 */ u8 ended : 1;
    u8 rest : 7;
    u8 pad11[0x3];
} AnimPlaying;

typedef struct AnimBone {
    u8 pad0[0x40];
    /* 40 */ u8 quats[6][0x10];
    /* A0 */ f32 vecs[4][4];
} AnimBone;

typedef struct AnimPose {
    u8 pad0[0x30];
    /* 30 */ AnimBone bones[19];
} AnimPose;

/* The animation of a character (the functions Anim_...). */
typedef struct Anim {
    /* 00 */ u8 *matrices; /* of the bones, 0x30 bytes each */
    /* 04 */ AnimPlaying playing[4][2]; /* by channel: upper body and legs */
    /* A4 */ void *poses; /* AnimPose */
    /* A8 */ s32 poseCount;
    /* AC */ u8 mirrored : 1;
    u8 waistUnmirrored : 1;
    u8 fading : 1;
    u8 restAC : 5;
    u8 padAD[0x3];
    /* B0 */ f32 share; /* how much of the second motion shows when two are mixed */
    /* B4 */ f32 fadeFrames;
    /* B8 */ f32 fadeAt;
    /* BC */ f32 fourWayShare;
    /* C0 */ f32 fourWayCross;
    /* C4 */ u8 headTiltOn;
    u8 padC5[0x3];
    /* C8 */ f32 headTilt;
    u8 padCC[0x4];
    /* D0 */ f32 headTurn[4];
    /* E0 */ u8 poseOn;
    u8 padE1[0x3];
    /* E4 */ s32 poseChange;
} Anim;

#endif
