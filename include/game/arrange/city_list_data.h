/* CityList: the object of the functions CityList_... */
#ifndef GAME_ARRANGE_CITY_LIST_DATA_H
#define GAME_ARRANGE_CITY_LIST_DATA_H

#include "common.h"

typedef struct CityList {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0xE0];
    /* 01C0 */ u8 obj1C0[0x100];
    /* 02C0 */ u8 obj2C0[0x100];
    /* 03C0 */ u8 obj3C0[0x100];
    /* 04C0 */ void *unk4C0;
    /* 04C4 */ void *unk4C4;
    /* 04C8 */ void *unk4C8;
    /* 04CC */ void *unk4CC;
    /* 04D0 */ void *unk4D0;
    /* 04D4 */ s32 unk4D4;
    /* 04D8 */ s32 unk4D8;
    /* 04DC */ s32 unk4DC;
    /* 04E0 */ s32 unk4E0;
    /* 04E4 */ u8 obj4E4[0x1C];
    /* 0500 */ u8 obj500[0x4];
    /* 0504 */ u8 pad504[0x1C];
} CityList;

#endif
