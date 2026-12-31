/* What a TextField has. */
#ifndef GAME_UI_TEXT_FIELD_DATA_H
#define GAME_UI_TEXT_FIELD_DATA_H

#include "common.h"

/* Text Field: 0x230 bytes. */
typedef struct TextField {
    u8 pad0[0xDC];
    /* 0DC */ s32 unkDC;
    /* 0E0 */ void *unkE0;
    u8 padE4[0x10C];
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ s32 unk1F4;
    u8 pad1F8[0x38];
} TextField;

#endif
