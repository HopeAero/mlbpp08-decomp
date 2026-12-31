/* What a SeasonPracticeMenu has. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_MENU_DATA_H
#define GAME_SEASON_UI_SEASON_PRACTICE_MENU_DATA_H

#include "common.h"

/* Season Practice Menu: 0x3E0 bytes. */
typedef struct SeasonPracticeMenu {
    u8 pad0[0x1E0];
    /* 1E0 */ u8 unk1E0;
    /* 1E1 */ u8 unk1E1;
    u8 pad1E2[0x15E];
    /* 340 */ f32 unk340;
    /* 344 */ f32 unk344;
    u8 pad348[0x8];
    /* 350 */ f32 unk350;
    u8 pad354[0xC];
    /* 360 */ void *unk360;
    u8 pad364[0x6C];
    /* 3D0 */ void *seasonPracticeIconSlide;
    /* 3D4 */ f32 unk3D4;
    u8 pad3D8[0x8];
} SeasonPracticeMenu;

#endif
