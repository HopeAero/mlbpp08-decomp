/* Panel: the structure of the objects. */
#ifndef GAME_UI_PANEL_DATA_H
#define GAME_UI_PANEL_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x180 bytes */
typedef struct Panel {
    /* 000 */ Picture picture;
    /* 0F4 */ void *unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ u8 padFC[0x2C];
    /* 128 */ s32 unk128;
    /* 12C */ s32 *unk12C;
    /* 130 */ s32 unk130;
    /* 134 */ f32 unk134;
    /* 138 */ f32 unk138;
    /* 13C */ f32 unk13C;
    /* 140 */ f32 unk140;
    /* 144 */ s32 unk144;
    /* 148 */ s32 unk148;
    /* 14C */ s32 unk14C;
    /* 150 */ f32 unk150;
    /* 154 */ f32 unk154;
} Panel;

#endif
