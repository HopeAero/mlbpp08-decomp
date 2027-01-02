/* LifeItemIcon: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_ITEM_ICON_DATA_H
#define GAME_LIFE_LIFE_ITEM_ICON_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x120 bytes */
typedef struct LifeItemIcon {
    /* 000 */ Picture picture;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ void *numberText;
    /* 0FC */ void *unkFC;
    /* 100 */ s32 unk100;
    /* 104 */ u8 pad104[0xC];
    /* 110 */ u8 unk110;
    /* 111 */ u8 unk111;
    /* 112 */ u8 pad112[0xE];
} LifeItemIcon;

#endif
