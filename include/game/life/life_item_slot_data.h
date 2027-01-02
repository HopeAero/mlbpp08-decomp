/* LifeItemSlot: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_ITEM_SLOT_DATA_H
#define GAME_LIFE_LIFE_ITEM_SLOT_DATA_H

#include "common.h"

/* 0x30 bytes */
typedef struct LifeItemSlot {
    /* 00 */ s32 unk0;
    /* 04 */ void *unk4;
    /* 08 */ u8 pad8[0x8];
    /* 10 */ f32 unk10;
    /* 14 */ f32 unk14;
    /* 18 */ u8 pad18[0x8];
    /* 20 */ u16 *unk20;
    /* 24 */ u8 unk24[4];
    /* 28 */ void *picture;
    /* 2C */ void *lifeItemIcon;
} LifeItemSlot;

#endif
