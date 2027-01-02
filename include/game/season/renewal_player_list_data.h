/* RenewalPlayerList: the object of the functions RenewalPlayerList_... */
#ifndef GAME_SEASON_RENEWAL_PLAYER_LIST_DATA_H
#define GAME_SEASON_RENEWAL_PLAYER_LIST_DATA_H

#include "common.h"

typedef struct RenewalPlayerList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE10];
    /* 0E14 */ s32 unkE14;
    /* 0E18 */ void *unkE18[44];
    /* 0EC8 */ void *unkEC8;
    /* 0ECC */ u8 objECC[0x28];
    /* 0EF4 */ u8 objEF4[0xA0];
    /* 0F94 */ u8 objF94[0x28];
    /* 0FBC */ u8 objFBC[0x28];
    /* 0FE4 */ u8 objFE4[0x28];
    /* 100C */ u8 obj100C[0x28];
    /* 1034 */ void *unk1034;
    /* 1038 */ s32 unk1038;
} RenewalPlayerList;

#endif
