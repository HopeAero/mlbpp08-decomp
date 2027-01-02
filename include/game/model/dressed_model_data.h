/* DressedModel: the structure of the objects. */
#ifndef GAME_MODEL_DRESSED_MODEL_DATA_H
#define GAME_MODEL_DRESSED_MODEL_DATA_H

#include "common.h"
#include "game/model/model_data.h"

/* 0x1C1C bytes */
typedef struct DressedModel {
    /* 0000 */ Model model;
    /* 1C14 */ s32 unk1C14;
    /* 1C18 */ s32 unk1C18;
} DressedModel;

#endif
