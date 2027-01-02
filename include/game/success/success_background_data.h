/* SuccessBackground: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_BACKGROUND_DATA_H
#define GAME_SUCCESS_SUCCESS_BACKGROUND_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x48 bytes */
typedef struct SuccessBackground {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 unk38;
    /* 3C */ s32 unk3C[2];
    /* 44 */ u8 isLoading;
} SuccessBackground;

#endif
