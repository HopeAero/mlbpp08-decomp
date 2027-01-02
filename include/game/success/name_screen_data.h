/* NameScreen: the structure of the objects. */
#ifndef GAME_SUCCESS_NAME_SCREEN_DATA_H
#define GAME_SUCCESS_NAME_SCREEN_DATA_H

#include "common.h"
#include "game/menu/name_keyboard_data.h"

/* 0x2F10 bytes */
typedef struct NameScreen {
    /* 0000 */ NameKeyboard keyboard;
    /* 2F00 */ void *answer;
    /* 2F04 */ u8 isDone;
    /* 2F05 */ u8 unk2F05;
    /* 2F06 */ s16 voiceId;
    /* 2F08 */ u8 pad2F08[0x8];
} NameScreen;

#endif
