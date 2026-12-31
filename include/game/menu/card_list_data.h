/* What a CardList has. */
#ifndef GAME_MENU_CARD_LIST_DATA_H
#define GAME_MENU_CARD_LIST_DATA_H

#include "common.h"

/* Card List: 0x20C bytes. */
typedef struct CardList {
    /* 000 */ u32 unk0;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    u8 pad10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0x1F0];
} CardList;

#endif
