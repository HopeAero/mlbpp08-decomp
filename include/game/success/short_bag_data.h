/* ShortBag: the structure of the objects. */
#ifndef GAME_SUCCESS_SHORT_BAG_DATA_H
#define GAME_SUCCESS_SHORT_BAG_DATA_H

#include "common.h"

/* 0x18 bytes */
typedef struct ShortBag {
    /* 00 */ void *vtbl;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ int unkC;
    /* 10 */ u8 pad10[0x4];
    /* 14 */ int unk14;
} ShortBag;

#endif
