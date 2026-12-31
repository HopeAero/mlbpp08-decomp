/* What a InningBoard has. */
#ifndef GAME_MATCH_HUD_INNING_BOARD_DATA_H
#define GAME_MATCH_HUD_INNING_BOARD_DATA_H

#include "common.h"

/* Inning Board: 0x350 bytes. */
typedef struct InningBoard {
    u8 pad0[0x3C];
    /* 03C */ u8 unk3C;
    /* 03D */ u8 unk3D;
    /* 03E */ u16 unk3E;
    u8 pad40[0x310];
} InningBoard;

#endif
