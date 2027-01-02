/* Finance: the object of the functions Finance_... */
#ifndef GAME_SEASON_FINANCE_DATA_H
#define GAME_SEASON_FINANCE_DATA_H

#include "common.h"

typedef struct Finance {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u16 unk4;
    /* 0006 */ u8 pad6[0x26];
    /* 002C */ u8 obj2C[0x1B8];
    /* 01E4 */ u8 obj1E4[0x4];
} Finance;

#endif
