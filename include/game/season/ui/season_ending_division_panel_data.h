/* SeasonEndingDivisionPanel: the object of the functions SeasonEndingDivisionPanel_... */
#ifndef GAME_SEASON_UI_SEASON_ENDING_DIVISION_PANEL_DATA_H
#define GAME_SEASON_UI_SEASON_ENDING_DIVISION_PANEL_DATA_H

#include "common.h"

typedef struct SeasonEndingDivisionPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ u8 objE4[0x1C];
    /* 0100 */ u8 obj100[0x1C];
    /* 011C */ u8 obj11C[0x1C];
    /* 0138 */ u8 obj138[0x54];
    /* 018C */ u8 obj18C[0x4];
} SeasonEndingDivisionPanel;

#endif
