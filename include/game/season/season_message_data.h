/* SeasonMessage: the object of the functions SeasonMessage_... */
#ifndef GAME_SEASON_SEASON_MESSAGE_DATA_H
#define GAME_SEASON_SEASON_MESSAGE_DATA_H

#include "common.h"

typedef struct SeasonMessage {
    /* 0000 */ u8 pad0[0x28];
    /* 0028 */ u8 obj28[0x290];
    /* 02B8 */ u8 obj2B8[0x4];
    /* 02BC */ u8 obj2BC[0x4];
} SeasonMessage;

#endif
