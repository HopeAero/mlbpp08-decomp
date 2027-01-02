/* RosterScrollList: the structure of the objects. */
#ifndef GAME_UI_ROSTER_SCROLL_LIST_DATA_H
#define GAME_UI_ROSTER_SCROLL_LIST_DATA_H

#include "common.h"
#include "game/ui/scroll_list_data.h"

/* 0xC30 bytes */
typedef struct RosterScrollList {
    /* 000 */ ScrollList list;
    /* 8B0 */ void *unk8B0[25];
    /* 914 */ u8 pad914[0x4C];
    /* 960 */ s32 unk960;
    /* 964 */ u32 unk964;
    /* 968 */ void *window;
    /* 96C */ u8 memorys[0xB0];
    /* A1C */ void *playerRowCell[0x2C];
    /* ACC */ void *formIcon[0x2C];
    /* B7C */ void *picture[0x2C];
    /* C2C */ void *cursorFrame;
} RosterScrollList;

#endif
