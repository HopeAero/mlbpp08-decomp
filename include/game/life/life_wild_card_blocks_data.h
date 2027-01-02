/* LifeWildCardBlocks: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_WILD_CARD_BLOCKS_DATA_H
#define GAME_LIFE_LIFE_WILD_CARD_BLOCKS_DATA_H

#include "common.h"
#include "game/life/life_wild_card_block_data.h"

typedef struct LifeWildCardBlocks {
    /* 00 */ u32 vtbl;
    /* 04 */ void *count;
    /* 08 */ void *unk8;
    /* 0C */ u32 unkC;
    /* 10 */ LifeWildCardBlock lifeWildCardBlock;
} LifeWildCardBlocks;

#endif
