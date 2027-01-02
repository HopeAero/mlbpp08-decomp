/* LifeMatch: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_MATCH_DATA_H
#define GAME_LIFE_LIFE_MATCH_DATA_H

#include "common.h"

/* 0x1F4C bytes */
typedef struct LifeMatch {
    /* 0000 */ void *vtbl;
    /* 0004 */ u8 pad4[0x1E04];
    /* 1E08 */ void *lifePlayerGenerator;
    /* 1E0C */ u8 pad1E0C[0x140];
} LifeMatch;

#endif
