/* LineupMenuFlags: the structure of the objects. */
#ifndef GAME_MENU_LINEUP_MENU_FLAGS_DATA_H
#define GAME_MENU_LINEUP_MENU_FLAGS_DATA_H

#include "common.h"

typedef struct LineupMenuFlags {
    /* 00 */ u8 hasHeader;
    /* 01 */ u8 hasTeamBanner;
    /* 02 */ u8 controlTag;
    /* 03 */ u8 hasTeamLogo;
    /* 04 */ u8 hasCards;
    /* 08 */ s32 isPitcherCard;
} LineupMenuFlags;

#endif
