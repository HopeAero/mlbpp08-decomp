/* ReleaseList: the object of the functions ReleaseList_... */
#ifndef GAME_SEASON_UI_RELEASE_LIST_DATA_H
#define GAME_SEASON_UI_RELEASE_LIST_DATA_H

#include "common.h"

typedef struct ReleaseList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE10];
    /* 0E14 */ u8 objE14[0xB0];
    /* 0EC4 */ s32 unkEC4;
    /* 0EC8 */ VObjDel44E4D4 *unkEC8;
    /* 0ECC */ u8 objECC[0x28];
    /* 0EF4 */ u8 objEF4[0x28];
    /* 0F1C */ u8 objF1C[0x28];
    /* 0F44 */ u8 objF44[0xA0];
    /* 0FE4 */ u8 objFE4[0x4];
} ReleaseList;

#endif
