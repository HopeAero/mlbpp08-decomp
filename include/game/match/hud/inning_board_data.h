/* What a InningBoard has. */
#ifndef GAME_MATCH_HUD_INNING_BOARD_DATA_H
#define GAME_MATCH_HUD_INNING_BOARD_DATA_H

#include "common.h"

/* Inning Board: 0x350 bytes. */
typedef struct InningBoard {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 038 */ s32 unk38;
    /* 03C */ u8 unk3C;
    /* 03D */ u8 unk3D;
    /* 03E */ u16 unk3E;
    /* 040 */ f32 unk40;
    /* 044 */ f32 unk44;
    /* 048 */ u8 unk48;
    u8 pad49[0x7];
    /* 050 */ u8 obj50[0x300];
} InningBoard;

#endif
