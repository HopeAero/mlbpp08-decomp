/* CallText: the structure of the objects. */
#ifndef GAME_MENU_CALL_TEXT_DATA_H
#define GAME_MENU_CALL_TEXT_DATA_H

#include "common.h"

/* 0x10 bytes */
typedef struct CallText {
    /* 00 */ void *vtbl;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ void *button;
} CallText;

#endif
