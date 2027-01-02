/* What a TabbedScrollList has. */
#ifndef GAME_UI_TABBED_SCROLL_LIST_DATA_H
#define GAME_UI_TABBED_SCROLL_LIST_DATA_H

#include "common.h"
#include "game/ui/screen_types.h"
#include "game/ui/scroll_list_data.h"

/* Tabbed Scroll List: 0x960 bytes. */
/* 0x960 bytes */
typedef struct TabbedScrollList {
    /* 000 */ ScrollList list;
    /* 8B0 */ s32 unk8B0;
    /* 8B4 */ s32 unk8B4;
    /* 8B8 */ s32 unk8B8;
    /* 8BC */ u8 pad8BC[0x4];
    /* 8C0 */ u8 obj8C0[16];
    /* 8D0 */ u8 obj8D0[16];
    /* 8E0 */ ListCursor cursor;
    /* 94C */ void *hasHeader;
    /* 950 */ u8 unk950;
    /* 951 */ u8 unk951;
    /* 952 */ u8 unk952;
    /* 953 */ u8 unk953;
    /* 954 */ void *unk954;
} TabbedScrollList;

#endif
