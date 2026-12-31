/* What a PlayerCard has. */
#ifndef GAME_ROSTER_PLAYER_CARD_DATA_H
#define GAME_ROSTER_PLAYER_CARD_DATA_H

#include "common.h"

/* Player Card: 0xD40 bytes. */
typedef struct PlayerCard {
    u8 pad0[0x35];
    /* 035 */ u8 unk35;
    /* 036 */ u8 unk36;
    u8 pad37[0x1];
    /* 038 */ u8 unk38;
    u8 pad39[0x3];
    /* 03C */ s32 unk3C;
    u8 pad40[0x4];
    /* 044 */ s32 unk44;
    /* 048 */ s32 unk48;
    /* 04C */ void *unk4C;
    u8 pad50[0xF0];
    /* 140 */ u32 unk140;
    /* 144 */ u32 unk144;
    /* 148 */ u32 unk148;
    /* 14C */ u32 unk14C;
    /* 150 */ u8 unk150;
    /* 151 */ u8 unk151;
    /* 152 */ u8 unk152;
    u8 pad153[0x1D];
    /* 170 */ void *layerGroup;
    u8 pad174[0x18];
    /* 18C */ void *surfBuilder;
    u8 pad190[0x91C];
    /* AAC */ void *unkAAC;
    u8 padAB0[0x38];
    /* AE8 */ void *playerPlate;
    /* AEC */ void *labelAEC;
    /* AF0 */ void *labelAF0;
    u8 padAF4[0x12C];
    /* C20 */ void *numberText;
    u8 padC24[0x11C];
} PlayerCard;

#endif
