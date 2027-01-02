/* PitcherMenu: the structure of the objects. */
#ifndef GAME_MENU_PITCHER_MENU_DATA_H
#define GAME_MENU_PITCHER_MENU_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/arrange/player_number_list_data.h"
#include "game/menu/lineup_menu_data.h"
#include "game/menu/pitcher_pick_data.h"
#include "game/menu/row_node_list_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"

/* 0x31B0 bytes */
typedef struct PitcherMenu {
    /* 0000 */ LineupMenu menu;
    /* 2B34 */ u8 pad2B34[0xC];
    /* 2B40 */ u8 unk2B40[3][0x100];
    /* 2E40 */ void *panel;
    /* 2E44 */ void *unk2E44[3];
    /* 2E50 */ s32 unk2E50;
    /* 2E54 */ void *first;
    /* 2E58 */ RowNodeList rowNodes;
    /* 2E74 */ u8 pad2E74[0xC];
    /* 2E80 */ Pane pane2E80;
    /* 2F5C */ u8 pad2F5C[0x4];
    /* 2F60 */ Pane pane2F60;
    /* 303C */ u8 pad303C[0x4];
    /* 3040 */ PitcherPick pitcherPick;
    /* 3048 */ s32 unk3048;
    /* 304C */ s32 unk304C;
    /* 3050 */ Slide slide;
    /* 30D0 */ ListCursor cursor;
    /* 313C */ s32 unk313C;
    /* 3140 */ s32 unk3140;
    /* 3144 */ s32 unk3144;
    /* 3148 */ s32 unk3148;
    /* 314C */ PlayerNumberList playerNumbers;
    /* 31AC */ u8 pitcherMenu[1];
    /* 31AD */ u8 unk31AD;
} PitcherMenu;

#endif
