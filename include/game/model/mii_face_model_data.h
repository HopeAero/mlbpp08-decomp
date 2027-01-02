/* MiiFaceModel: the structure of the objects. */
#ifndef GAME_MODEL_MII_FACE_MODEL_DATA_H
#define GAME_MODEL_MII_FACE_MODEL_DATA_H

#include "common.h"

typedef struct MiiFaceModel {
    /* 00 */ u8 obj0[0xF0];
    /* F0 */ s32 unkF0;
} MiiFaceModel;

#endif
