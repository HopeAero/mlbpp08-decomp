/* LifeGrowthChart: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_GROWTH_CHART_DATA_H
#define GAME_LIFE_LIFE_GROWTH_CHART_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x6AC bytes */
typedef struct LifeGrowthChart {
    /* 000 */ UpdateTask task;
    /* 038 */ void *unk38;
    /* 03C */ s32 unk3C;
    /* 040 */ u8 pad40[0xC];
    /* 04C */ u8 unk4C;
    /* 050 */ s32 unk50;
    /* 054 */ s32 unk54;
    /* 058 */ void *unk58;
    /* 05C */ u8 pad5C[0x8];
    /* 064 */ void *unk64;
    /* 068 */ u8 pad68[0xC];
    /* 074 */ s32 control;
    /* 078 */ s32 unk78;
    /* 07C */ u8 pad7C[0x1C];
    /* 098 */ s32 stamina;
    /* 09C */ s32 unk9C;
    /* 0A0 */ u8 padA0[0x18];
    /* 0B8 */ u8 unkB8;
    /* 0BC */ s32 unkBC;
    /* 0C0 */ s32 unkC0;
    /* 0C4 */ void *unkC4;
    /* 0C8 */ u8 padC8[0x8];
    /* 0D0 */ void *unkD0;
    /* 0D4 */ u8 padD4[0xC];
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 0E8 */ u8 padE8[0x1C];
    /* 104 */ s32 unk104;
    /* 108 */ s32 unk108;
    /* 10C */ u8 pad10C[0x1C];
    /* 128 */ s32 unk128;
    /* 12C */ s32 unk12C;
    /* 130 */ u8 pad130[0x1C];
    /* 14C */ s32 unk14C;
    /* 150 */ s32 unk150;
    /* 154 */ u8 pad154[0x1C];
    /* 170 */ s32 unk170;
    /* 174 */ s32 unk174;
    /* 178 */ u8 pad178[0x1C];
    /* 194 */ s32 unk194;
    /* 198 */ s32 unk198;
    /* 19C */ u8 pad19C[0x24];
    /* 1C0 */ void *unk1C0;
    /* 1C4 */ u8 unk1C4;
    /* 1C5 */ u8 pad1C5[0x7];
    /* 1CC */ void *unk1CC;
    /* 1D0 */ u8 pad1D0[0x4C4];
    /* 694 */ s32 unk694;
    /* 698 */ s32 unk698;
    /* 69C */ u8 pad69C[0x8];
    /* 6A4 */ u8 unk6A4;
    /* 6A5 */ u8 unk6A5;
    /* 6A6 */ u8 areBasicsDone;
    /* 6A7 */ u8 unk6A7;
    /* 6A8 */ u8 pad6A8[0x2];
    /* 6AA */ u8 unk6AA;
} LifeGrowthChart;

#endif
