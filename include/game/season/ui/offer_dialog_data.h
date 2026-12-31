/* What a OfferDialog has. */
#ifndef GAME_SEASON_UI_OFFER_DIALOG_DATA_H
#define GAME_SEASON_UI_OFFER_DIALOG_DATA_H

#include "common.h"

/* Offer Dialog: 0x1C8 bytes. */
typedef struct OfferDialog {
    u8 pad0[0x44];
    /* 044 */ s32 unk44;
    u8 pad48[0x6D];
    /* 0B5 */ u8 unkB5;
    u8 padB6[0x2];
    /* 0B8 */ s32 unkB8;
    u8 padBC[0x74];
    /* 130 */ void *unk130;
    u8 pad134[0x94];
} OfferDialog;

#endif
