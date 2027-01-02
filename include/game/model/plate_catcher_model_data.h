/* PlateCatcherModel: the structure of the objects. */
#ifndef GAME_MODEL_PLATE_CATCHER_MODEL_DATA_H
#define GAME_MODEL_PLATE_CATCHER_MODEL_DATA_H

#include "common.h"
#include "game/model/plate_model_data.h"

/* 0x1C30 bytes */
typedef struct PlateCatcherModel {
    /* 0000 */ PlateModel model;
    /* 1C1C */ u8 pad1C1C[0x14];
} PlateCatcherModel;

#endif
