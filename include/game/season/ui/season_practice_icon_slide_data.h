/* What a SeasonPracticeIconSlide has. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_ICON_SLIDE_DATA_H
#define GAME_SEASON_UI_SEASON_PRACTICE_ICON_SLIDE_DATA_H

#include "common.h"

/* Season Practice Icon Slide: 0x240 bytes. */
typedef struct SeasonPracticeIconSlide {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ u8 obj10[0x210];
    /* 0220 */ void *unk220;
    /* 224 */ s32 unk224;
    /* 228 */ u8 unk228;
    /* 229 */ u8 unk229;
    /* 22A */ u8 unk22A;
    u8 pad22B[0x1];
    /* 22C */ s32 unk22C;
    /* 230 */ s32 unk230;
    u8 pad234[0xC];
} SeasonPracticeIconSlide;

#endif
