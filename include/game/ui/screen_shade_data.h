/* ScreenShade: the structure of the objects. */
#ifndef GAME_UI_SCREEN_SHADE_DATA_H
#define GAME_UI_SCREEN_SHADE_DATA_H

#include "common.h"

/* 0x140 bytes */
typedef struct ScreenShade {
    /* 000 */ f32 unk0[0x40];
    /* 100 */ f32 unk100;
    /* 104 */ f32 unk104;
    /* 108 */ f32 unk108;
    /* 10C */ f32 unk10C;
    /* 110 */ f32 unk110;
    /* 114 */ f32 unk114;
    /* 118 */ f32 unk118;
    /* 11C */ f32 unk11C;
    /* 120 */ f32 unk120;
    /* 124 */ f32 unk124;
    /* 128 */ f32 unk128;
    /* 12C */ f32 unk12C;
    /* 130 */ s32 unk130;
    /* 134 */ s32 unk134;
    /* 138 */ u8 isFading;
    /* 139 */ u8 pad139[0x7];
} ScreenShade;

#endif
