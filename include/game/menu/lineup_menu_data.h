/* LineupMenu: the structure of the objects. */
#ifndef GAME_MENU_LINEUP_MENU_DATA_H
#define GAME_MENU_LINEUP_MENU_DATA_H

#include "common.h"
#include "game/menu/lineup_menu_flags_data.h"
#include "game/ui/screen_types.h"

typedef struct LineupMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ LineupMenuFlags lineupMenuFlags;
    /* 2944 */ void *teamCell;
    /* 2948 */ void *teamLogo;
    /* 294C */ u8 pad294C[0x4];
    /* 2950 */ struct { u8 pad0[0xE0]; int unkE0; void *unkE4; u8 padE8[0x8]; } items[2];
    /* 2B30 */ void *unk2B30;
} LineupMenu;

#endif
