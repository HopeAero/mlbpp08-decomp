/* What a NameText has. */
#ifndef GAME_UI_NAME_TEXT_DATA_H
#define GAME_UI_NAME_TEXT_DATA_H

#include "common.h"
#include "game/ui/text_base_data.h"

/* Name Text: 0x1B0 bytes. */
/* 0x1B0 bytes */
typedef struct NameText {
    /* 000 */ TextBase base;
    /* 178 */ void *unk178;
    /* 17C */ s32 unk17C;
    /* 180 */ s32 unk180;
    /* 184 */ void *unk184;
    /* 188 */ s32 unk188;
    /* 18C */ s32 unk18C;
    /* 190 */ s32 unk190;
    /* 194 */ s32 unk194;
    /* 198 */ s32 width;
    /* 19C */ s32 height;
    /* 1A0 */ u8 unk1A0;
    /* 1A1 */ u8 pad1A1[0xF];
} NameText;

#endif
