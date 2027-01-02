/* What a SeasonPracticeMenu has. */
#ifndef GAME_SEASON_UI_SEASON_PRACTICE_MENU_DATA_H
#define GAME_SEASON_UI_SEASON_PRACTICE_MENU_DATA_H

#include "common.h"

/* Season Practice Menu: 0x3E0 bytes. */
typedef struct SeasonPracticeMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x1DC];
    /* 1E0 */ u8 unk1E0;
    /* 1E1 */ u8 unk1E1;
    /* 01E2 */ u8 pad1E2[0xE];
    /* 01F0 */ u8 obj1F0[0x30];
    /* 0220 */ u8 obj220[0x4];
    /* 0224 */ u8 obj224[0x4];
    /* 0228 */ s32 unk228[9];
    /* 024C */ u8 obj24C[0x14];
    /* 0260 */ u8 obj260[0x4];
    /* 0264 */ u8 obj264[0xBC];
    /* 0320 */ u8 obj320[0x4];
    /* 0324 */ u8 obj324[0xC];
    /* 0330 */ u8 obj330[0x10];
    /* 340 */ f32 unk340;
    /* 344 */ f32 unk344;
    u8 pad348[0x8];
    /* 350 */ f32 unk350;
    u8 pad354[0xC];
    /* 360 */ void *unk360;
    /* 0364 */ u8 obj364[0x6C];
    /* 3D0 */ void *seasonPracticeIconSlide;
    /* 3D4 */ f32 unk3D4;
    u8 pad3D8[0x8];
} SeasonPracticeMenu;

#endif
