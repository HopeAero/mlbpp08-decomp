/* LifePracticeMenu: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_PRACTICE_MENU_DATA_H
#define GAME_LIFE_LIFE_PRACTICE_MENU_DATA_H

#include "common.h"
#include "game/ui/screen_types.h"

/* 0x2BB0 bytes */
typedef struct LifePracticeMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ void *lifePracticeList;
    /* 2B9C */ void *lifePlayerBox;
    /* 2BA0 */ u8 obj2BA0[16];
} LifePracticeMenu;

#endif
