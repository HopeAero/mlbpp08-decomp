/* MarkNameLabel: the object of the functions MarkNameLabel_... */
#ifndef GAME_ARRANGE_MARK_NAME_LABEL_DATA_H
#define GAME_ARRANGE_MARK_NAME_LABEL_DATA_H

#include "common.h"

typedef struct MarkNameLabel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xF0];
    /* 0F4 */ void *numberText;
    u8 padF8[0x8];
} MarkNameLabel;

#endif
