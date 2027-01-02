/* BlinkPicture: a picture that changes between two drawings. */
#ifndef GAME_SUCCESS_BLINK_PICTURE_DATA_H
#define GAME_SUCCESS_BLINK_PICTURE_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"

typedef struct BlinkPicture {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 pad38[8];
    /* 040 */ PaneCell pane;
    /* 120 */ s32 pictures[2];          /* offsets in file, when they are pictures */
    /* 128 */ s32 layouts[2];           /* the same, when they are groups of pictures */
    /* 130 */ PictureCell picture;
    /* 230 */ s32 file;
    /* 234 */ s32 period;               /* frames of each drawing */
    /* 238 */ f32 x;
    /* 23C */ f32 y;
    /* 240 */ s32 time;
    /* 244 */ u8 visible;
    /* 245 */ u8 blinks;
    /* 248 */ s32 shown;                /* the drawing that is seen while it does not blink */
    /* 24C */ u8 followsParent;         /* x and y are places of the screen */
    /* 250 */ f32 parentX;
    /* 254 */ f32 parentY;
    /* 258 */ u8 pad258[4];
    /* 25C */ void *surfBuilder;        /* SurfBuilder; null for single pictures */
} BlinkPicture;

#endif
