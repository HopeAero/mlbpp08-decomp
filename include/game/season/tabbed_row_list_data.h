/* TabbedRowList: the object of the functions TabbedRowList_... */
#ifndef GAME_SEASON_TABBED_ROW_LIST_DATA_H
#define GAME_SEASON_TABBED_ROW_LIST_DATA_H

#include "common.h"

typedef struct TabbedRowList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x950];
    /* 0954 */ u8 obj954[0x120];
    /* 0A74 */ void *unkA74;
    /* 0A78 */ u8 objA78[0x128];
    /* 0BA0 */ u8 objBA0[0x270];
    /* 0E10 */ void *unkE10;
} TabbedRowList;

#endif
