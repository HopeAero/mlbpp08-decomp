/* What a OfferDialog has. */
#ifndef GAME_SEASON_UI_OFFER_DIALOG_DATA_H
#define GAME_SEASON_UI_OFFER_DIALOG_DATA_H

#include "common.h"

/* Offer Dialog: 0x1C8 bytes. */
typedef struct OfferDialog {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ u8 obj38[0xC];
    /* 044 */ s32 unk44;
    /* 0048 */ u8 obj48[0x6D];
    /* 0B5 */ u8 unkB5;
    u8 padB6[0x2];
    /* 0B8 */ s32 unkB8;
    /* 00BC */ u8 objBC[0x4];
    /* 00C0 */ u8 objC0[0x10];
    /* 00D0 */ u8 objD0[0x2C];
    /* 00FC */ u8 objFC[0x34];
    /* 130 */ void *unk130;
    /* 0134 */ u8 obj134[0xC];
    /* 0140 */ void *unk140;
    /* 0144 */ void *unk144;
    /* 0148 */ u8 obj148[0x80];
} OfferDialog;

#endif
