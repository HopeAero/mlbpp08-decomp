/* RowWidgetList: the object of the functions RowWidgetList_... */
#ifndef GAME_SEASON_UI_ROW_WIDGET_LIST_DATA_H
#define GAME_SEASON_UI_ROW_WIDGET_LIST_DATA_H

#include "common.h"

typedef struct RowWidgetList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x8];
    /* 018 */ void *unk18;
    u8 pad1C[0xF0];
    /* 010C */ u8 pad10C[0x10];
    /* 011C */ u32 unk11C;
} RowWidgetList;

#endif
