/* BlinkList: the structure of the objects. */
#ifndef GAME_UI_BLINK_LIST_DATA_H
#define GAME_UI_BLINK_LIST_DATA_H

#include "common.h"

/* 0x18 bytes */
typedef struct BlinkList {
    /* 00 */ void *vtbl;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ int unkC;
    /* 10 */ u8 pad10[0x8];
} BlinkList;

#endif
