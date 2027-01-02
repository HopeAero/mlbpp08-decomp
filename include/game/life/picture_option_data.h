/* PictureOption: the structure of the objects. */
#ifndef GAME_LIFE_PICTURE_OPTION_DATA_H
#define GAME_LIFE_PICTURE_OPTION_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x220 bytes */
typedef struct PictureOption {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x14];
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
    /* 100 */ Picture picture;
    /* 1F4 */ u8 pad1F4[0xC];
    /* 200 */ void *unk200;
    /* 204 */ s32 unk204;
    /* 208 */ s32 unk208;
    /* 20C */ s32 unk20C;
    /* 210 */ u8 unk210;
    /* 214 */ void *unk214;
} PictureOption;

#endif
