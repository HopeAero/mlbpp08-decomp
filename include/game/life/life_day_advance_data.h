/* LifeDayAdvance: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_DAY_ADVANCE_DATA_H
#define GAME_LIFE_LIFE_DAY_ADVANCE_DATA_H

#include "common.h"

/* 0x78 bytes */
typedef struct LifeDayAdvance {
    /* 00 */ void *vtbl;
    /* 04 */ u8 pad4[0x34];
    /* 38 */ void *lifeRosterWork;
    /* 3C */ void *lifeDraftNews;
    /* 40 */ u8 pad40[0x14];
    /* 54 */ u8 obj54[0x24];
} LifeDayAdvance;

#endif
