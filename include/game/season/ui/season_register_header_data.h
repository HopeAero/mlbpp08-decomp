/* What a SeasonRegisterHeader has. */
#ifndef GAME_SEASON_UI_SEASON_REGISTER_HEADER_DATA_H
#define GAME_SEASON_UI_SEASON_REGISTER_HEADER_DATA_H

#include "common.h"

/* Season Register Header: 0x2A40 bytes. */
typedef struct SeasonRegisterHeader {
    u8 pad0[0x293C];
    /* 293C */ s32 unk293C;
    /* 2940 */ s32 unk2940;
    u8 pad2944[0x70];
    /* 29B4 */ void *unk29B4;
    u8 pad29B8[0x88];
} SeasonRegisterHeader;

#endif
