/* PreMatchMenu: the structure of the objects. */
#ifndef GAME_MENU_PRE_MATCH_MENU_DATA_H
#define GAME_MENU_PRE_MATCH_MENU_DATA_H

#include "common.h"
#include "game/menu/lineup_menu_data.h"

/* 0x3180 bytes */
typedef struct PreMatchMenu {
    /* 0000 */ LineupMenu menu;
    /* 2B34 */ u8 pad2B34[0xC];
    /* 2B40 */ u8 obj2B40[0x300];
    /* 2E40 */ void *teamCell;
    /* 2E44 */ u8 preMatchMenu[12];
    /* 2E50 */ struct { void *unk0; int unk4; void *unk8; u8 padC[0x174]; u8 unk180; u8 pad181[0x3]; s32 unk184; u8 pad188[0x8]; } items[2];
    /* 3170 */ void *stadiumPreview;
    /* 3174 */ s32 unk3174;
    /* 3178 */ u8 pad3178[0x8];
} PreMatchMenu;

#endif
