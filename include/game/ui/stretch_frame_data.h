/* StretchFrame: the structure of the objects. */
#ifndef GAME_UI_STRETCH_FRAME_DATA_H
#define GAME_UI_STRETCH_FRAME_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x120 bytes */
typedef struct StretchFrame {
    /* 000 */ Pane pane;
    /* 0DC */ void *unkDC;
    /* 0E0 */ u8 *surf;
    /* 0E4 */ s32 unkE4;
    /* 0E8 */ s32 unkE8;
    /* 0EC */ s32 unkEC;
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ f32 unkF4;
    /* 0F8 */ f32 unkF8;
    /* 0FC */ f32 unkFC;
    /* 100 */ f32 unk100;
    /* 104 */ u8 unk104;
    /* 108 */ s32 unk108;
    /* 10C */ u8 unk10C;
    /* 10D */ u8 unk10D;
    /* 110 */ void *unk110;
    /* 114 */ u8 pad114[0xC];
} StretchFrame;

#endif
