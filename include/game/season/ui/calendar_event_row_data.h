/* What a CalendarEventRow has. */
#ifndef GAME_SEASON_UI_CALENDAR_EVENT_ROW_DATA_H
#define GAME_SEASON_UI_CALENDAR_EVENT_ROW_DATA_H

#include "common.h"

/* Calendar Event Row: 0x110 bytes. */
typedef struct CalendarEventRow {
    /* 000 */ void *vtable;
    u8 pad4[0xFC];
    /* 100 */ s32 unk100;
    u8 pad104[0xC];
} CalendarEventRow;

#endif
