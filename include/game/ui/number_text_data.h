/* NumberText: the structure of the objects. */
#ifndef GAME_UI_NUMBER_TEXT_DATA_H
#define GAME_UI_NUMBER_TEXT_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/ui/digit_list_data.h"

/* 0x170 bytes */
typedef struct NumberText {
    /* 000 */ Picture picture;
    /* 0F4 */ u32 unkF4;
    /* 0F8 */ void *unkF8;
    /* 0FC */ s32 unkFC;
    /* 100 */ s32 unk100;
    /* 104 */ s32 unk104;
    /* 108 */ s32 unk108;
    /* 10C */ u8 pad10C[0x4];
    /* 110 */ s16 unk110;
    /* 112 */ s16 unk112;
    /* 114 */ s16 unk114;
    /* 116 */ s16 unk116;
    /* 118 */ u8 pad118[0x2];
    /* 11A */ s16 unk11A;
    /* 11C */ void *unk11C;
    /* 120 */ void *unk120;
    /* 124 */ void *unk124;
    /* 128 */ u8 pad128[0x8];
    /* 130 */ s32 unk130;
    /* 134 */ void *unk134;
    /* 138 */ u8 obj138[8];
    /* 140 */ u8 unk140;
    /* 142 */ s16 spacing;
    /* 144 */ DigitList digits;
    /* 15C */ s16 unk15C;
    /* 15E */ s16 unk15E;
    /* 160 */ void *unk160;
    /* 164 */ u8 pad164[0xC];
} NumberText;

#endif
