/* What a LevelsMenu has. */
#ifndef GAME_UI_LEVELS_MENU_DATA_H
#define GAME_UI_LEVELS_MENU_DATA_H

#include "common.h"

/* Levels Menu: 0x2E20 bytes. */
typedef struct LevelsMenu {
    u8 pad0[0x2BA0];
    /* 2BA0 */ s32 marker;
    u8 pad2BA4[0x40];
    /* 2BE4 */ s32 unk2BE4;
    u8 pad2BE8[0xE0];
    /* 2CC8 */ s32 unk2CC8;
    /* 2CCC */ s32 unk2CCC;
    /* 2CD0 */ s32 unk2CD0;
    /* 2CD4 */ s32 unk2CD4;
    /* 2CD8 */ s32 unk2CD8;
    /* 2CDC */ s32 unk2CDC;
    /* 2CE0 */ s32 unk2CE0;
    /* 2CE4 */ s32 unk2CE4;
    /* 2CE8 */ s32 unk2CE8;
    /* 2CEC */ u8 unk2CEC;
    /* 2CED */ u8 unk2CED;
    u8 pad2CEE[0x5A];
    /* 2D48 */ s32 exporting;
    /* 2D4C */ u8 unk2D4C;
    u8 pad2D4D[0x73];
    /* 2DC0 */ s32 nameBox;
    /* 2DC4 */ s32 frameBox;
    /* 2DC8 */ s32 countBox;
    u8 pad2DCC[0x40];
    /* 2E0C */ void *unk2E0C;
    /* 2E10 */ void *unk2E10;
    u8 pad2E14[0xC];
} LevelsMenu;

#endif
