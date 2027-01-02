/* Slide: the structure of the objects. */
#ifndef GAME_UI_SLIDE_DATA_H
#define GAME_UI_SLIDE_DATA_H

#include "common.h"
#include "game/ui/slide_list_data.h"

/* 0x80 bytes */
typedef struct Slide {
    /* 00 */ void *vtbl;
    /* 04 */ u8 pad4[0xC];
    /* 10 */ u8 obj10[16];
    /* 20 */ f32 progress;
    /* 24 */ u8 pad24[0x8];
    /* 2C */ u8 forgetsAtEnd;
    /* 2D */ u8 unk2D;
    /* 2E */ u8 unk2E;
    /* 30 */ SlideList slides;
    /* 60 */ u8 pad60[0x20];
} Slide;

#endif
