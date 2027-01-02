/* SeasonAnimatedPicture: the object of the functions SeasonAnimatedPicture_... */
#ifndef GAME_SEASON_UI_SEASON_ANIMATED_PICTURE_DATA_H
#define GAME_SEASON_UI_SEASON_ANIMATED_PICTURE_DATA_H

#include "common.h"

typedef struct SeasonAnimatedPicture {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ s32 unkF4;
    /* 00F8 */ u8 unkF8;
} SeasonAnimatedPicture;

#endif
