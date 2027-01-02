/* SeasonMessageExtraList: the object of the functions SeasonMessageExtraList_... */
#ifndef GAME_SEASON_SEASON_MESSAGE_EXTRA_LIST_DATA_H
#define GAME_SEASON_SEASON_MESSAGE_EXTRA_LIST_DATA_H

#include "common.h"

typedef struct SeasonMessageExtraList {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ u8 objC[0x4];
    /* 0010 */ u8 obj10[0x7FC];
    /* 080C */ u8 obj80C[0x10];
    /* 081C */ void *unk81C;
} SeasonMessageExtraList;

#endif
