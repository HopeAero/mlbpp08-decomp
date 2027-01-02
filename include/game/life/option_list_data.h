/* OptionList: the structure of the objects. */
#ifndef GAME_LIFE_OPTION_LIST_DATA_H
#define GAME_LIFE_OPTION_LIST_DATA_H

#include "common.h"

/* 0x14 bytes */
typedef struct OptionList {
    /* 00 */ void *vtbl;
    /* 04 */ void *unk4;
    /* 08 */ u8 pad8[0x8];
    /* 10 */ void *current;
} OptionList;

#endif
