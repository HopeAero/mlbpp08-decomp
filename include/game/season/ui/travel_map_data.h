/* TravelMap: the object of the functions TravelMap_... */
#ifndef GAME_SEASON_UI_TRAVEL_MAP_DATA_H
#define GAME_SEASON_UI_TRAVEL_MAP_DATA_H

#include "common.h"

typedef struct TravelMap {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 obj40[0x100];
    /* 0140 */ u8 obj140[0x2C0];
    /* 0400 */ u8 obj400[0x2C0];
    /* 06C0 */ void *unk6C0;
    /* 06C4 */ u8 pad6C4[0x28];
    /* 06EC */ s32 unk6EC;
    /* 06F0 */ u8 pad6F0[0x430];
    /* 0B20 */ u8 objB20[0xF4];
    /* 0C14 */ void *unkC14;
    /* 0C18 */ u8 padC18[0x8];
    /* 0C20 */ u8 objC20[0x6C];
    /* 0C8C */ u8 objC8C[0x8];
    /* 0C94 */ u8 objC94[0xC];
    /* 0CA0 */ u8 objCA0[0xE0];
    /* 0D80 */ u8 objD80[0xE0];
    /* 0E60 */ u8 objE60[0xF0];
    /* 0F50 */ u8 objF50[0x2A0];
    /* 11F0 */ f32 unk11F0;
} TravelMap;

#endif
