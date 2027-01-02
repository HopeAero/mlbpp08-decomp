/* What a CardList has. */
#ifndef GAME_MENU_CARD_LIST_DATA_H
#define GAME_MENU_CARD_LIST_DATA_H

#include "common.h"

/* Card List: 0x20C bytes. */
typedef struct CardList {
    /* 000 */ void *vtbl;
    /* 004 */ void *entrieCount;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 cardList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x1F0];
    /* 20C */ u8 obj20C[4];
} CardList;

#endif
