/* LifeWildCardBlock: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_WILD_CARD_BLOCK_DATA_H
#define GAME_LIFE_LIFE_WILD_CARD_BLOCK_DATA_H

#include "common.h"

/* 0x14 bytes */
typedef struct LifeWildCardBlock {
    /* 00 */ void *vtable;
    /* 04 */ void *unk4;
    /* 08 */ s32 unk8;
    /* 0C */ u8 padC[0x8];
} LifeWildCardBlock;

#endif
