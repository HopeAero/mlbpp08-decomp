/* TeamReportsMenu: the object of the functions TeamReportsMenu_... */
#ifndef GAME_SEASON_MENU_TEAM_REPORTS_MENU_DATA_H
#define GAME_SEASON_MENU_TEAM_REPORTS_MENU_DATA_H

#include "common.h"

typedef struct TeamReportsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ void *unk2BA8;
    /* 2BAC */ u8 obj2BAC[0x30];
    /* 2BDC */ u8 obj2BDC[0x4];
    /* 2BE0 */ u8 obj2BE0[0x4];
    /* 2BE4 */ u8 obj2BE4[0x4];
    /* 2BE8 */ u8 obj2BE8[0x8];
} TeamReportsMenu;

#endif
