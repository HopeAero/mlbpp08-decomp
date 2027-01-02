/* CreditsModel: the structure of the objects. */
#ifndef GAME_UI_CREDITS_MODEL_DATA_H
#define GAME_UI_CREDITS_MODEL_DATA_H

#include "common.h"
#include "engine/model/types.h"
#include "game/model/texture_swap_data.h"

/* 0x190 bytes */
typedef struct CreditsModel {
    /* 000 */ ModelNode model;
    /* 104 */ u8 pad104[0xC];
    /* 110 */ TextureSwap textureSwap;
    /* 130 */ u8 pad130[0x10];
    /* 140 */ u8 obj140[16];
    /* 150 */ u8 obj150[16];
    /* 160 */ u8 obj160[16];
    /* 170 */ u8 obj170[21];
    /* 185 */ u8 unk185;
    /* 186 */ u8 pad186[0xA];
} CreditsModel;

#endif
