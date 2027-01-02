/* What a PieceLoader has. */
#ifndef GAME_ANIM_PIECE_LOADER_DATA_H
#define GAME_ANIM_PIECE_LOADER_DATA_H

#include "common.h"

typedef struct PieceLoader {
    u8 pad0[0x38];
    /* 38 */ u8 obj38[0xC];
    /* 0044 */ u8 *unk44;
    /* 48 */ u8 obj48[0xC];
    /* 0054 */ u8 *unk54;
} PieceLoader;

#endif
