/* BodyModel: the structure of the objects. */
#ifndef GAME_MODEL_BODY_MODEL_DATA_H
#define GAME_MODEL_BODY_MODEL_DATA_H

#include "common.h"
#include "engine/model/types.h"
#include "game/model/piece_textures_data.h"

typedef struct BodyModel {
    /* 000 */ SkinModel model;
    /* 148 */ PieceTextures pieceTextures;
} BodyModel;

#endif
