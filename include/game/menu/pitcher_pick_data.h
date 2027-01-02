/* PitcherPick: the structure of the objects. */
#ifndef GAME_MENU_PITCHER_PICK_DATA_H
#define GAME_MENU_PITCHER_PICK_DATA_H

#include "common.h"

/* 0x8 bytes */
typedef struct PitcherPick {
    /* 00 */ s32 index;
    /* 04 */ u8 isActive;
} PitcherPick;

#endif
