/* What a SeasonRegisterHeader has. */
#ifndef GAME_SEASON_UI_SEASON_REGISTER_HEADER_DATA_H
#define GAME_SEASON_UI_SEASON_REGISTER_HEADER_DATA_H

#include "common.h"

/* Season Register Header: 0x2A40 bytes. */
typedef struct SeasonRegisterHeader {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ s32 unk2938;
    /* 293C */ s32 unk293C;
    /* 2940 */ s32 unk2940;
    /* 2944 */ u8 obj2944[0x70];
    /* 29B4 */ void *unk29B4;
    /* 29B8 */ u8 obj29B8[0xC];
    /* 29C4 */ u8 obj29C4[0xC];
    /* 29D0 */ u8 obj29D0[0x10];
    /* 29E0 */ void *unk29E0[4];
    /* 29F0 */ void *unk29F0[4];
    /* 2A00 */ void *unk2A00[16];
} SeasonRegisterHeader;

#endif
