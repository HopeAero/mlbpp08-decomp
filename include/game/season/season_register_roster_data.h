/* SeasonRegisterRoster: the object of the functions SeasonRegisterRoster_... */
#ifndef GAME_SEASON_SEASON_REGISTER_ROSTER_DATA_H
#define GAME_SEASON_SEASON_REGISTER_ROSTER_DATA_H

#include "common.h"

typedef struct SeasonRegisterRoster {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x104];
    /* 0108 */ u8 obj108[0x104];
    /* 020C */ u8 obj20C[0x104];
    /* 0310 */ void *unk310;
    /* 0314 */ s32 unk314;
    /* 0318 */ void *unk318;
    /* 031C */ s32 unk31C;
    /* 0320 */ s32 unk320;
    /* 0324 */ u8 obj324[0x4];
} SeasonRegisterRoster;

#endif
