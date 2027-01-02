/* What a BullpenPitcherModel has. */
#ifndef GAME_MATCH_MENU_BULLPEN_PITCHER_MODEL_DATA_H
#define GAME_MATCH_MENU_BULLPEN_PITCHER_MODEL_DATA_H

#include "common.h"

/* 0x262c bytes or more */
typedef struct BullpenPitcherModel {
    u8 pad0[0x2290]; /* MenuBatterModel first */
    /* 2290 */ u8 menuBall[0x314];
    /* 25A4 */ u8 menuPitcherAnim[0x88];
} BullpenPitcherModel;

#endif
