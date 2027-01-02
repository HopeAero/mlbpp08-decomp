/* DigitList: the structure of the objects. */
#ifndef GAME_UI_DIGIT_LIST_DATA_H
#define GAME_UI_DIGIT_LIST_DATA_H

#include "common.h"

/* 0x18 bytes */
typedef struct DigitList {
    /* 00 */ void *vtbl;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ void *unkC;
    /* 10 */ u8 pad10[0x4];
    /* 14 */ int unk14;
} DigitList;

#endif
