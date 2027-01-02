/* TextBase: the structure of the objects. */
#ifndef GAME_UI_TEXT_BASE_DATA_H
#define GAME_UI_TEXT_BASE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

typedef struct TextBase {
    /* 000 */ Picture picture;
    /* 0F4 */ u8 padF4[0x16];
    /* 10A */ u16 unk10A;
    /* 10C */ u8 pad10C[0x1C];
    /* 128 */ u32 unk128;
    /* 12C */ void *unk12C;
    /* 130 */ void *unk130;
    /* 134 */ void *unk134;
    /* 138 */ void *unk138;
    /* 13C */ s32 unk13C;
    /* 140 */ f32 unk140;
    /* 144 */ f32 unk144;
    /* 148 */ u16 unk148;
    /* 14C */ s32 unk14C;
    /* 150 */ s32 unk150;
    /* 154 */ u8 unk154;
    /* 158 */ s32 unk158;
    /* 15C */ s32 unk15C;
    /* 160 */ s32 unk160;
    /* 164 */ s32 unk164;
    /* 168 */ s32 unk168;
    /* 16C */ s32 unk16C;
    /* 170 */ s32 unk170;
    /* 174 */ s32 unk174;
} TextBase;

#endif
