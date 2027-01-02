/* LogoText: the structure of the objects. */
#ifndef GAME_UI_LOGO_TEXT_DATA_H
#define GAME_UI_LOGO_TEXT_DATA_H

#include "common.h"
#include "game/ui/text_base_data.h"

/* 0x1A0 bytes */
typedef struct LogoText {
    /* 000 */ TextBase base;
    /* 178 */ void *unk178;
    /* 17C */ s16 unk17C;
    /* 17E */ s16 unk17E;
    /* 180 */ s16 unk180;
    /* 182 */ s16 unk182;
    /* 184 */ s32 unk184;
    /* 188 */ s32 unk188;
    /* 18C */ s32 unk18C;
    /* 190 */ u8 unk190;
    /* 191 */ u8 pad191[0xF];
} LogoText;

#endif
