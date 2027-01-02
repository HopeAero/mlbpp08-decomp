/* NameKeyboard: the structure of the objects. */
#ifndef GAME_MENU_NAME_KEYBOARD_DATA_H
#define GAME_MENU_NAME_KEYBOARD_DATA_H

#include "common.h"
#include "game/menu/keyboard_screen_data.h"
#include "game/menu/name_list_data.h"
#include "game/ui/screen_types.h"

/* 0x2F00 bytes */
typedef struct NameKeyboard {
    /* 0000 */ KeyboardScreen screen;
    /* 2B50 */ void *unk2B50;
    /* 2B54 */ void *unk2B54;
    /* 2B58 */ void *panel;
    /* 2B5C */ ListCursor cursor2B5C;
    /* 2BC8 */ ListCursor cursor2BC8;
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ u8 pictures2C3C[16]; /* PictureList */
    /* 2C4C */ u8 pad2C4C[0xC];
    /* 2C58 */ u8 pictures2C58[16]; /* PictureList */
    /* 2C68 */ u8 pad2C68[0xC];
    /* 2C74 */ u8 pictures2C74[16]; /* PictureList */
    /* 2C84 */ u8 pad2C84[0xC];
    /* 2C90 */ void *unk2C90[3];
    /* 2C9C */ void *label2C9C;
    /* 2CA0 */ void *label2CA0;
    /* 2CA4 */ void *surfBuilder;
    /* 2CA8 */ void *playerPlate;
    /* 2CAC */ u8 obj2CAC[20];
    /* 2CC0 */ u16 unk2CC0;
    /* 2CC2 */ u16 unk2CC2;
    /* 2CC4 */ u8 pad2CC4[0x1C];
    /* 2CE0 */ NameList names;
    /* 2EE4 */ u8 pad2EE4[0x1C];
} NameKeyboard;

#endif
