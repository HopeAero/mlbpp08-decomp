/* What a CountPanel has. */
#ifndef GAME_MATCH_HUD_COUNT_PANEL_DATA_H
#define GAME_MATCH_HUD_COUNT_PANEL_DATA_H

#include "common.h"

/* 0x8f4 bytes or more */
typedef struct CountPanel {
    /* 000 */ void *unk0;
    u8 pad4[0xD8];
    /* 0DC */ s32 unkDC;
    /* 0E0 */ void *images;
    u8 padE4[0xC];
    /* 0F0 */ u8 picture[0x100];
    /* 1F0 */ u8 obj1F0[0x200];
    /* 3F0 */ u8 obj3F0[0x300];
    /* 6F0 */ u8 obj6F0[0x200];
    /* 8F0 */ void *numberText;
} CountPanel;

#endif
