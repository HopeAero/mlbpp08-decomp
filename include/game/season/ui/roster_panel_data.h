/* What a RosterPanel has. */
#ifndef GAME_SEASON_UI_ROSTER_PANEL_DATA_H
#define GAME_SEASON_UI_ROSTER_PANEL_DATA_H

#include "common.h"

/* Roster Panel: 0x240 bytes. */
typedef struct RosterPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 00E8 */ u8 objE8[0x10];
    /* 00F8 */ u8 objF8[0x10];
    /* 0108 */ u8 obj108[0x90];
    /* 0198 */ u8 obj198[0xA0];
    /* 0238 */ u8 obj238[0x8];
} RosterPanel;

#endif
