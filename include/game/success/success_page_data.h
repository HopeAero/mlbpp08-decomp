/* SuccessPage: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_PAGE_DATA_H
#define GAME_SUCCESS_SUCCESS_PAGE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

typedef struct SuccessPage {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 layer;
    /* 3C */ void *unk3C;
    /* 40 */ s32 unk40;
} SuccessPage;

#endif
