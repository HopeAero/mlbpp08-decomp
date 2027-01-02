/* PlateBatterModel: the structure of the objects. */
#ifndef GAME_MODEL_PLATE_BATTER_MODEL_DATA_H
#define GAME_MODEL_PLATE_BATTER_MODEL_DATA_H

#include "common.h"
#include "game/model/bat_model_data.h"
#include "game/model/plate_model_data.h"

/* 0x22A0 bytes */
typedef struct PlateBatterModel {
    /* 0000 */ PlateModel model;
    /* 1C1C */ u8 pad1C1C[0x14];
    /* 1C30 */ BatModel batModel;
    /* 2290 */ u8 unk2290;
    /* 2291 */ u8 pad2291[0xF];
} PlateBatterModel;

#endif
