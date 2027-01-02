/* MessageWindow: the structure of the objects. */
#ifndef GAME_UI_MESSAGE_WINDOW_DATA_H
#define GAME_UI_MESSAGE_WINDOW_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"

/* 0x470 bytes */
typedef struct MessageWindow {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ void *unkE4;
    /* 0E8 */ void *unkE8;
    /* 0EC */ u8 padEC[0x4];
    /* 0F0 */ f32 unkF0;
    /* 0F4 */ f32 unkF4;
    /* 0F8 */ f32 unkF8;
    /* 0FC */ f32 unkFC;
    /* 100 */ void *unk100;
    /* 104 */ void *unk104;
    /* 108 */ void *surfBuilder;
    /* 10C */ u8 obj10C[4];
    /* 110 */ s32 unk110;
    /* 114 */ s32 unk114;
    /* 118 */ s32 unk118;
    /* 11C */ u8 obj11C[8];
    /* 124 */ void *unk124;
    /* 128 */ u8 pad128[0x100];
    /* 228 */ void *unk228;
    /* 22C */ s32 unk22C;
    /* 230 */ s32 unk230;
    /* 234 */ s32 unk234;
    /* 238 */ s32 unk238;
    /* 23C */ s32 unk23C;
    /* 240 */ u8 unk240;
    /* 241 */ u8 keepsOpen;
    /* 242 */ u8 unk242;
    /* 243 */ u8 unk243;
    /* 244 */ u8 unk244;
    /* 248 */ void *screenShade;
    /* 24C */ u8 unk24C;
    /* 250 */ PictureCell pictures[2];
    /* 450 */ f32 unk450;
    /* 454 */ f32 unk454;
    /* 458 */ f32 unk458;
    /* 45C */ f32 unk45C;
    /* 460 */ u8 unk460;
    /* 461 */ u8 pad461[0xF];
} MessageWindow;

#endif
