/* What a LifeItemList has. */
#ifndef GAME_LIFE_LIFE_ITEM_LIST_DATA_H
#define GAME_LIFE_LIFE_ITEM_LIST_DATA_H

#include "common.h"

/* Life Item List: 0x10C bytes. */
typedef struct LifeItemList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    u8 pad10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0xF0];
} LifeItemList;

#endif
