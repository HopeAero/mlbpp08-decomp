/* BigText: the structure of the objects. */
#ifndef GAME_UI_BIG_TEXT_DATA_H
#define GAME_UI_BIG_TEXT_DATA_H

#include "common.h"
#include "game/ui/text_base_data.h"

/* 0x1D0 bytes */
typedef struct BigText {
    /* 000 */ TextBase base;
    /* 178 */ void *unk178;
    /* 17C */ s32 unk17C;
    /* 180 */ s32 unk180;
    /* 184 */ void *unk184;
    /* 188 */ s32 unk188;
    /* 18C */ s32 unk18C;
    /* 190 */ s32 unk190;
    /* 194 */ s32 unk194;
    /* 198 */ s32 unk198;
    /* 19C */ void *unk19C;
    /* 1A0 */ void *unk1A0;
    /* 1A4 */ s32 unk1A4;
    /* 1A8 */ u8 unk1A8;
    /* 1AA */ s16 letterWidth;
    /* 1AC */ s16 unk1AC;
    /* 1AE */ s16 unk1AE;
    /* 1B0 */ s16 unk1B0;
    /* 1B2 */ s16 unk1B2;
    /* 1B4 */ s32 unk1B4;
    /* 1B8 */ s32 unk1B8;
    /* 1BC */ void *unk1BC;
    /* 1C0 */ u8 unk1C0;
    /* 1C4 */ void *unk1C4;
    /* 1C8 */ u8 pad1C8[0x8];
} BigText;

#endif
