/* LifeSaveCard: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_SAVE_CARD_DATA_H
#define GAME_LIFE_LIFE_SAVE_CARD_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0xC60 bytes */
typedef struct LifeSaveCard {
    /* 000 */ Pane pane;
    /* 0DC */ u8 unkDC;
    /* 0DD */ u8 unkDD;
    /* 0DE */ u16 unkDE;
    /* 0E0 */ u8 objE0[20];
    /* 0F4 */ u16 unkF4;
    /* 0F6 */ u16 unkF6;
    /* 0F8 */ u16 unkF8;
    /* 0FA */ u16 unkFA;
    /* 0FC */ u16 unkFC;
    /* 0FE */ u16 unkFE;
    /* 100 */ u16 unk100;
    /* 102 */ u16 unk102;
    /* 104 */ u16 unk104;
    /* 106 */ u16 unk106;
    /* 108 */ u16 unk108;
    /* 10A */ u16 unk10A;
    /* 10C */ u16 unk10C;
    /* 10E */ u16 unk10E;
    /* 110 */ void *unk110;
    /* 114 */ void *surfBuilder114;
    /* 118 */ void *surfBuilder118;
    /* 11C */ void *surfBuilder11C;
    /* 120 */ u32 unk120;
    /* 124 */ u32 unk124;
    /* 128 */ u32 unk128;
    /* 12C */ u32 unk12C;
    /* 130 */ u32 unk130;
    /* 134 */ u32 unk134;
    /* 138 */ u32 unk138;
    /* 13C */ u32 unk13C;
    /* 140 */ u32 unk140;
    /* 144 */ u32 unk144;
    /* 148 */ u32 unk148;
    /* 14C */ void *unk14C;
    /* 150 */ Picture picture150;
    /* 244 */ u8 pad244[0xC];
    /* 250 */ Picture picture250;
    /* 344 */ u8 pad344[0xC];
    /* 350 */ Picture picture350;
    /* 444 */ u8 pad444[0xC];
    /* 450 */ Picture picture450;
    /* 544 */ u8 pad544[0xC];
    /* 550 */ Picture picture550;
    /* 644 */ u8 pad644[0xC];
    /* 650 */ Picture picture650;
    /* 744 */ u8 pad744[0xC];
    /* 750 */ Picture picture750;
    /* 844 */ u8 pad844[0xC];
    /* 850 */ Picture picture850;
    /* 944 */ u8 pad944[0xC];
    /* 950 */ Picture picture950;
    /* A44 */ u8 padA44[0xC];
    /* A50 */ Picture pictureA50;
    /* B44 */ u8 padB44[0xC];
    /* B50 */ Picture pictureB50;
    /* C44 */ u8 padC44[0x18];
    /* C5C */ void *teamCell;
} LifeSaveCard;

#endif
