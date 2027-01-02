/* PieceModel: the structure of the objects. */
#ifndef GAME_MODEL_PIECE_MODEL_DATA_H
#define GAME_MODEL_PIECE_MODEL_DATA_H

#include "common.h"
#include "engine/model/types.h"
#include "game/model/piece_textures_data.h"

typedef struct PieceModel {
    /* 000 */ ModelNode model;
    /* 104 */ PieceTextures pieceTextures;
} PieceModel;

#endif
