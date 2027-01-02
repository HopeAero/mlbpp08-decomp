/* What a LevelsMenu has. */
#ifndef GAME_UI_LEVELS_MENU_DATA_H
#define GAME_UI_LEVELS_MENU_DATA_H

#include "common.h"
#include "game/ui/level_list_data.h"
#include "game/ui/screen_types.h"

/* Levels Menu: 0x2E20 bytes. */
/* 0x2E20 bytes */
typedef struct LevelsMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ void *seasonPlayerCards[2];
    /* 2BA0 */ s32 marker;
    /* 2BA4 */ void *cursorFrame2BA4;
    /* 2BA8 */ void *yesNoWindow;
    /* 2BAC */ u8 pad2BAC[0x2C];
    /* 2BD8 */ u8 obj2BD8[12];
    /* 2BE4 */ s32 unk2BE4;
    /* 2BE8 */ u8 pad2BE8[0x4];
    /* 2BEC */ ListCursor cursor[2];
    /* 2CC4 */ u8 obj2CC4[4];
    /* 2CC8 */ s32 unk2CC8[2];
    /* 2CD0 */ s32 unk2CD0;
    /* 2CD4 */ s32 unk2CD4;
    /* 2CD8 */ s32 unk2CD8;
    /* 2CDC */ s32 unk2CDC;
    /* 2CE0 */ s32 unk2CE0;
    /* 2CE4 */ s32 unk2CE4;
    /* 2CE8 */ s32 unk2CE8;
    /* 2CEC */ u8 unk2CEC;
    /* 2CED */ u8 unk2CED;
    /* 2CEE */ u16 unk2CEE[0x2D];
    /* 2D48 */ s32 exporting;
    /* 2D4C */ u8 unk2D4C;
    /* 2D50 */ LevelList levelss[3];
    /* 2DB0 */ u8 obj2DB0[12];
    /* 2DBC */ void *window2DBC;
    /* 2DC0 */ s32 nameBox;
    /* 2DC4 */ s32 frameBox;
    /* 2DC8 */ s32 countBox;
    /* 2DCC */ void *menuButton[2];
    /* 2DD4 */ void *window2DD4[2];
    /* 2DDC */ void *numberText[10];
    /* 2E04 */ void *cursorFrame2E04;
    /* 2E08 */ void *messageDialog;
    /* 2E0C */ void *rosterScrollLists[2];
    /* 2E14 */ u8 pad2E14[0xC];
} LevelsMenu;

#endif
