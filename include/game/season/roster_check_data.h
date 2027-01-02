/* RosterCheck: the object of the functions RosterCheck_... */
#ifndef GAME_SEASON_ROSTER_CHECK_DATA_H
#define GAME_SEASON_ROSTER_CHECK_DATA_H

#include "common.h"

typedef struct RosterCheck {
    /* 000 */ void *vtable;
    /* 0004 */ u8 pad4[0x40];
    /* 0044 */ u8 obj44[0x120];
    /* 0164 */ u8 obj164[0x8];
    /* 16C */ void *levelTask;
    /* 170 */ u8 unk170;
    u8 pad171[0x3];
} RosterCheck;

#endif
