/* LifeBagSlots: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_BAG_SLOTS_DATA_H
#define GAME_LIFE_LIFE_BAG_SLOTS_DATA_H

#include "common.h"
#include "game/life/life_item_slot_data.h"

/* 0xC4 bytes */
typedef struct LifeBagSlots {
    /* 00 */ LifeItemSlot slot;
    /* 30 */ u8 pad30[0x90];
    /* C0 */ u8 objC0[4];
} LifeBagSlots;

#endif
