/* KeyboardScreen: the structure of the objects. */
#ifndef GAME_MENU_KEYBOARD_SCREEN_DATA_H
#define GAME_MENU_KEYBOARD_SCREEN_DATA_H

#include "common.h"
#include "game/ui/screen_types.h"

typedef struct KeyboardScreen {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ void *keyboard;
    /* 293C */ void *panel293C;
    /* 2940 */ void *panel2940;
    /* 2944 */ void *unk2944;
    /* 2948 */ void *unk2948[2];
    /* 2950 */ u8 unk2950[2][0x100];
} KeyboardScreen;

#endif
