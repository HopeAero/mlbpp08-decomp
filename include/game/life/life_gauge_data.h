/* LifeGauge: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_GAUGE_DATA_H
#define GAME_LIFE_LIFE_GAUGE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x300 bytes */
typedef struct LifeGauge {
    /* 000 */ Pane pane;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 0E8 */ s32 unkE8;
    /* 0EC */ f32 unkEC;
    /* 0F0 */ Picture pictureF0;
    /* 1E4 */ u8 pad1E4[0xC];
    /* 1F0 */ Picture picture1F0;
    /* 2E4 */ u8 pad2E4[0xC];
    /* 2F0 */ void *unk2F0;
    /* 2F4 */ u8 pad2F4[0xC];
} LifeGauge;

#endif
