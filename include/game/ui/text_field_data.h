/* What a TextField has. */
#ifndef GAME_UI_TEXT_FIELD_DATA_H
#define GAME_UI_TEXT_FIELD_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* Text Field: 0x230 bytes. */
/* 0x230 bytes */
typedef struct TextField {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ void *unkE0;
    /* 0E4 */ u8 padE4[0xC];
    /* 0F0 */ u8 quad[0x100];
    /* 1F0 */ s32 cursor;
    /* 1F4 */ s32 unk1F4;
    /* 1F8 */ u8 pictures1F8[16]; /* PictureList */
    /* 208 */ u8 pad208[0xC];
    /* 214 */ u8 pictures214[16]; /* PictureList */
    /* 224 */ u8 pad224[0xC];
} TextField;

#endif
