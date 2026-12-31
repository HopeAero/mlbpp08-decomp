/* What a RosterPanel has. */
#ifndef GAME_SEASON_UI_ROSTER_PANEL_DATA_H
#define GAME_SEASON_UI_ROSTER_PANEL_DATA_H

#include "common.h"

/* Roster Panel: 0x240 bytes. */
typedef struct RosterPanel {
    u8 pad0[0xDC];
    /* 0DC */ s32 unkDC;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    u8 padE8[0x158];
} RosterPanel;

#endif
