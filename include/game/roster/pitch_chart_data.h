/* PitchChart: the object of the functions PitchChart_... */
#ifndef GAME_ROSTER_PITCH_CHART_DATA_H
#define GAME_ROSTER_PITCH_CHART_DATA_H

#include "common.h"

typedef struct PitchChart {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x10];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ void *unk1C;
    /* 0020 */ u8 pad20[0x15];
    /* 0035 */ u8 obj35[0x2B];
    /* 0060 */ u8 obj60[0xE0];
    /* 0140 */ u8 obj140[0x100];
    /* 0240 */ void *unk240;
    /* 0244 */ u8 pad244[0xC];
    /* 0250 */ u8 obj250[0x130];
    /* 0380 */ u8 obj380[0xC00];
    /* 0F80 */ s32 unkF80;
    /* 0F84 */ void *unkF84;
    /* 0F88 */ s32 unkF88;
    /* 0F8C */ u8 padF8C[0x4];
    /* 0F90 */ u8 objF90[0x4];
} PitchChart;

#endif
