/* What a TabbedScrollList has. */
#ifndef GAME_UI_TABBED_SCROLL_LIST_DATA_H
#define GAME_UI_TABBED_SCROLL_LIST_DATA_H

#include "common.h"

/* Tabbed Scroll List: 0x960 bytes. */
typedef struct TabbedScrollList {
    u8 pad0[0x8B0];
    /* 8B0 */ s32 unk8B0;
    /* 8B4 */ s32 unk8B4;
    /* 8B8 */ s32 unk8B8;
    u8 pad8BC[0x90];
    /* 94C */ void *unk94C;
    /* 950 */ u8 unk950;
    u8 pad951[0x2];
    /* 953 */ u8 unk953;
    u8 pad954[0xC];
} TabbedScrollList;

#endif
