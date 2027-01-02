/* LifeItemButtons: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_ITEM_BUTTONS_DATA_H
#define GAME_LIFE_LIFE_ITEM_BUTTONS_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x224 bytes */
typedef struct LifeItemButtons {
    /* 000 */ void *lifeItemsMenu;
    /* 004 */ u8 pad4[0xC];
    /* 010 */ Picture picture10;
    /* 104 */ u8 pad104[0xC];
    /* 110 */ void *unk110;
    /* 114 */ u8 pad114[0xC];
    /* 120 */ Picture picture120;
    /* 214 */ u8 pad214[0xC];
    /* 220 */ u8 unk220;
} LifeItemButtons;

#endif
