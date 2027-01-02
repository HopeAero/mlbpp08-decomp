/* SuccessWindow: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_WINDOW_DATA_H
#define GAME_SUCCESS_SUCCESS_WINDOW_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* A number that goes to another one little by little. */
typedef struct SuccessSlide {
    s16 current, goal, speed;
} SuccessSlide;

/* The base of the windows of the Success menus. 0x5C bytes */
typedef struct SuccessWindow {
    /* 00 */ UpdateTask task;
    /* 38 */ void *unk38;
    /* 3C */ void *picture;
    /* 40 */ u8 unk40;
    /* 41 */ u8 unk41;
    /* 42 */ u8 unk42;
    /* 44 */ SuccessSlide slides[4];
} SuccessWindow;

#endif
