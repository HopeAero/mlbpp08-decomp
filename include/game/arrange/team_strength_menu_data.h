/* TeamStrengthMenu: the object of the functions TeamStrengthMenu_... */
#ifndef GAME_ARRANGE_TEAM_STRENGTH_MENU_DATA_H
#define GAME_ARRANGE_TEAM_STRENGTH_MENU_DATA_H

#include "common.h"

typedef struct TeamStrengthMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 obj293C[0x1C74];
    /* 45B0 */ void *teamGrid;
    /* 45B4 */ void *unk45B4;
    /* 45B8 */ u8 pad45B8[0x8];
} TeamStrengthMenu;

#endif
