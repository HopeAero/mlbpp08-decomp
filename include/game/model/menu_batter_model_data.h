/* MenuBatterModel: the structure of the objects. */
#ifndef GAME_MODEL_MENU_BATTER_MODEL_DATA_H
#define GAME_MODEL_MENU_BATTER_MODEL_DATA_H

#include "common.h"
#include "game/model/bat_model_data.h"
#include "game/model/dressed_model_data.h"

/* 0x2284 bytes */
typedef struct MenuBatterModel {
    /* 0000 */ DressedModel model;
    /* 1C1C */ u8 pad1C1C[0x4];
    /* 1C20 */ BatModel batModel;
    /* 2280 */ u8 unk2280;
} MenuBatterModel;

#endif
