/* CalendarList: the object of the functions CalendarList_... */
#ifndef GAME_SEASON_CALENDAR_LIST_DATA_H
#define GAME_SEASON_CALENDAR_LIST_DATA_H

#include "common.h"

typedef struct CalendarList {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 pad8[0x8A8];
    /* 08B0 */ u8 obj8B0[0x4];
    /* 08B4 */ u8 obj8B4[0x4];
    /* 08B8 */ u8 obj8B8[0x4];
} CalendarList;

#endif
