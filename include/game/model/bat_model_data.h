/* What a BatModel has. */
#ifndef GAME_MODEL_BAT_MODEL_DATA_H
#define GAME_MODEL_BAT_MODEL_DATA_H

#include "common.h"

/* Bat Model: 0x660 bytes. */
typedef struct BatModel {
    u8 pad0[0x64];
    /* 064 */ u8 unk64;
    u8 pad65[0x21F];
    /* 284 */ s32 unk284;
    /* 288 */ s32 unk288;
    u8 pad28C[0x4];
    /* 290 */ u8 unk290;
    u8 pad291[0x3AF];
    /* 640 */ u8 unk640;
    /* 641 */ u8 unk641;
    u8 pad642[0x2];
    /* 644 */ void *additiveShader644;
    /* 648 */ void *additiveShader648;
    /* 64C */ void *unk64C;
    /* 650 */ void *unk650;
    u8 pad654[0xC];
} BatModel;

#endif
