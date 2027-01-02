/* SuccessBlinkWindow: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_BLINK_WINDOW_DATA_H
#define GAME_SUCCESS_SUCCESS_BLINK_WINDOW_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/success/success_window_data.h"

/* A part of a picture that changes colour with a group. */
typedef struct SuccessBlink {
    /* 0 */ u8 unk0[6];
    /* 6 */ u8 on;
    /* 7 */ u8 unk7;
} SuccessBlink;

/* The parts that change colour together. */
typedef struct SuccessBlinkGroup {
    /* 0 */ f32 phase;              /* radians */
    /* 4 */ f32 unk4;
    /* 8 */ u8 r, g, b;             /* the colour at the start */
    /* B */ u8 speed;               /* 0: still */
} SuccessBlinkGroup;

/* The base of the windows of Success with parts that change colour. */
typedef struct SuccessBlinkWindow {
    /* 00 */ UpdateTask task;
    /* 38 */ void *picture;
    /* 3C */ s8 unk3C;
    /* 3D */ u8 unk3D;
    /* 3E */ u8 unk3E;
    /* 40 */ SuccessSlide slides[4];
    /* 58 */ SuccessBlink blinks[12];
    /* B8 */ SuccessBlinkGroup groups[4];
    /* E8 */ u8 padE8[4];
    /* EC */ void *unkEC;           /* of the classes that come from this one: the stage or the layer that they are on */
} SuccessBlinkWindow;

#endif
