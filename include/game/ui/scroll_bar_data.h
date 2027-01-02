/* ScrollBar: the structure of the objects. */
#ifndef GAME_UI_SCROLL_BAR_DATA_H
#define GAME_UI_SCROLL_BAR_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x8C bytes */
typedef struct ScrollBar {
    /* 00 */ UpdateTask task;
    /* 38 */ u8 pad38[0x4];
    /* 3C */ s32 count;
    /* 40 */ s32 unk40;
    /* 44 */ u8 pad44[0x4];
    /* 48 */ s32 unk48;
    /* 4C */ s32 unk4C;
    /* 50 */ u8 pad50[0xC];
    /* 5C */ f32 unk5C;
    /* 60 */ u8 pad60[0x4];
    /* 64 */ void *unk64;
    /* 68 */ u8 pad68[0xC];
    /* 74 */ void *unk74;
    /* 78 */ void *unk78;
    /* 7C */ void *unk7C;
    /* 80 */ void *unk80;
    /* 84 */ void *unk84[2];
} ScrollBar;

#endif
