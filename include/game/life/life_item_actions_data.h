/* LifeItemActions: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_ITEM_ACTIONS_DATA_H
#define GAME_LIFE_LIFE_ITEM_ACTIONS_DATA_H

#include "common.h"

/* 0xE0 bytes */
typedef struct LifeItemActions {
    /* 00 */ u8 isLocked;
    /* 01 */ u8 pad1[0xF];
    /* 10 */ struct { u8 pad0[0x24]; u8 unk24; u8 pad25[0xB]; } items10[4];
    /* D0 */ void *unkD0[4];
} LifeItemActions;

#endif
