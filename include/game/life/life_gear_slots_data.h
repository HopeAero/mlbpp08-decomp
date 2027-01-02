/* LifeGearSlots: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_GEAR_SLOTS_DATA_H
#define GAME_LIFE_LIFE_GEAR_SLOTS_DATA_H

#include "common.h"
#include "game/life/life_item_slot_data.h"

typedef struct LifeGearSlots {
    /* 000 */ LifeItemSlot slot;
    /* 030 */ u8 pad30[0xC0];
    /* 0F0 */ u32 unkF0[5];
} LifeGearSlots;

#endif
