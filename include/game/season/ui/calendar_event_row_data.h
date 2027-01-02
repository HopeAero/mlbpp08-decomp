/* What a CalendarEventRow has. */
#ifndef GAME_SEASON_UI_CALENDAR_EVENT_ROW_DATA_H
#define GAME_SEASON_UI_CALENDAR_EVENT_ROW_DATA_H

#include "common.h"

/* Calendar Event Row: 0x110 bytes. */
typedef struct CalendarEventRow {
    /* 000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE8];
    /* 00EC */ u8 objEC[0x4];
    /* 00F0 */ u8 objF0[0x4];
    /* 00F4 */ u8 objF4[0x4];
    /* 00F8 */ u8 objF8[0x4];
    /* 00FC */ u8 objFC[0x4];
    /* 100 */ s32 unk100;
    u8 pad104[0xC];
} CalendarEventRow;

#endif
