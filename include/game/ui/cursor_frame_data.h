/* CursorFrame: the structure of the objects. */
#ifndef GAME_UI_CURSOR_FRAME_DATA_H
#define GAME_UI_CURSOR_FRAME_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0xF0 bytes */
typedef struct CursorFrame {
    /* 00 */ Pane pane;
    /* DC */ s32 unkDC;
    /* E0 */ void *stretchFrame;
    /* E4 */ f32 unkE4;
    /* E8 */ f32 unkE8;
    /* EC */ u8 padEC[0x4];
} CursorFrame;

#endif
