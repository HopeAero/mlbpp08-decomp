/* What a NameText has. */
#ifndef GAME_UI_NAME_TEXT_DATA_H
#define GAME_UI_NAME_TEXT_DATA_H

#include "common.h"

/* Name Text: 0x1B0 bytes. */
typedef struct NameText {
    /* 000 */ void *vtable;
    u8 pad4[0x106];
    /* 10A */ u16 unk10A;
    u8 pad10C[0x24];
    /* 130 */ u8 *unk130;
    u8 pad134[0x44];
    /* 178 */ s32 unk178;
    /* 17C */ s32 unk17C;
    /* 180 */ s32 unk180;
    /* 184 */ void *unk184;
    /* 188 */ s16 unk188;
    /* 18A */ s16 unk18A;
    /* 18C */ s16 unk18C;
    /* 18E */ s16 unk18E;
    /* 190 */ s32 unk190;
    /* 194 */ s32 unk194;
    /* 198 */ s32 unk198;
    /* 19C */ s32 unk19C;
    /* 1A0 */ u8 unk1A0;
    u8 pad1A1[0xF];
} NameText;

#endif
