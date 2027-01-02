/* SlideList: the structure of the objects. */
#ifndef GAME_UI_SLIDE_LIST_DATA_H
#define GAME_UI_SLIDE_LIST_DATA_H

#include "common.h"

/* 0x30 bytes */
typedef struct SlideList {
    /* 00 */ void *vtbl;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
    /* 0C */ u8 padC[0x4];
    /* 10 */ u8 obj10[4];
    /* 14 */ int unk14;
    /* 18 */ int unk18;
    /* 1C */ u8 pad1C[0x14];
} SlideList;

#endif
