/* Awards: the object of the functions Awards_... */
#ifndef GAME_SEASON_AWARDS_DATA_H
#define GAME_SEASON_AWARDS_DATA_H

#include "common.h"

typedef struct Awards {
    /* 0000 */ u8 pad0[0x1E0];
    /* 01E0 */ u8 obj1E0[0xF0];
    /* 02D0 */ u8 obj2D0[0xF0];
    /* 03C0 */ u8 obj3C0[0x7D0];
    /* 0B90 */ u8 objB90[0x320];
    /* 0EB0 */ u8 objEB0[0x3C0];
    /* 1270 */ u8 obj1270[0x4];
} Awards;

#endif
