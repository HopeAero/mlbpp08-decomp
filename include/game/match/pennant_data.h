/* What a Pennant has. */
#ifndef GAME_MATCH_PENNANT_DATA_H
#define GAME_MATCH_PENNANT_DATA_H

#include "common.h"

/* 0x234 bytes or more */
typedef struct Pennant {
    /* 000 */ void *unk0[24];
    /* 060 */ u8 obj60[0x100];
    /* 160 */ u8 textureScroll[0x40];
    /* 1A0 */ u8 obj1A0[0x78];
    /* 218 */ u8 obj218[0x18];
    /* 230 */ u8 obj230[0x4];
} Pennant;

#endif
