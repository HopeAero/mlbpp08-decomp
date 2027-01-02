/* ScrollList: the structure of the objects. */
#ifndef GAME_UI_SCROLL_LIST_DATA_H
#define GAME_UI_SCROLL_LIST_DATA_H

#include "common.h"
#include "game/ui/scroll_list_base_data.h"
#include "game/ui/scroll_range_list_data.h"

/* 0x8B0 bytes */
typedef struct ScrollList {
    /* 000 */ ScrollListBase base;
    /* 664 */ ScrollRangeList scrollRanges;
    /* 884 */ void *unk884;
    /* 888 */ u8 pad888[0x8];
    /* 890 */ f32 unk890;
    /* 894 */ f32 unk894[3];
    /* 8A0 */ s32 unk8A0;
    /* 8A4 */ s32 visibleSlot;
    /* 8A8 */ s32 unk8A8;
    /* 8AC */ u8 unk8AC;
    /* 8AD */ u8 unk8AD;
    /* 8AE */ u8 obj8AE[2];
} ScrollList;

#endif
