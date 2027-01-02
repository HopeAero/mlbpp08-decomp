/* LifeInputPanel: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_INPUT_PANEL_DATA_H
#define GAME_LIFE_LIFE_INPUT_PANEL_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x134 bytes */
typedef struct LifeInputPanel {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 pad38[0x8];
    /* 040 */ Pane pane;
    /* 11C */ u8 pad11C[0x4];
    /* 120 */ s32 unk120;
    /* 124 */ u8 accepted;
    /* 125 */ u8 cancelled;
    /* 126 */ u8 changed;
    /* 127 */ u8 paused;
    /* 128 */ s32 unk128;
    /* 12C */ s32 stepCount;
    /* 130 */ s32 step;
} LifeInputPanel;

#endif
