/* What a BatModel has. */
#ifndef GAME_MODEL_BAT_MODEL_DATA_H
#define GAME_MODEL_BAT_MODEL_DATA_H

#include "common.h"
#include "engine/model/types.h"
#include "engine/scene/types.h"
#include "game/model/texture_swap_data.h"

/* Bat Model: 0x660 bytes. */
/* 0x660 bytes */
typedef struct BatModel {
    /* 000 */ Node node;
    /* 040 */ ModelNode model40;
    /* 144 */ u8 pad144[0xC];
    /* 150 */ ModelNode model150;
    /* 254 */ u8 pad254[0xC];
    /* 260 */ TextureSwap textureSwap;
    /* 280 */ u8 pad280[0x4];
    /* 284 */ s32 state;
    /* 288 */ s32 unk288;
    /* 28C */ s32 type;
    /* 290 */ u8 unk290;
    /* 291 */ u8 unk291;
    /* 292 */ u8 pad292[0xE];
    /* 2A0 */ u8 shadow2A0[0x1D0];
    /* 470 */ u8 shadow470[0x1D0];
    /* 640 */ u8 unk640;
    /* 641 */ u8 unk641;
    /* 644 */ void *additiveShader644;
    /* 648 */ void *additiveShader648;
    /* 64C */ void *unk64C;
    /* 650 */ void *unk650;
    /* 654 */ u8 pad654[0xC];
} BatModel;

#endif
