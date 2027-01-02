/* LifeCareerSheetMenu: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_CAREER_SHEET_MENU_DATA_H
#define GAME_LIFE_LIFE_CAREER_SHEET_MENU_DATA_H

#include "common.h"
#include "game/ui/screen_types.h"

/* 0x2BC0 bytes */
typedef struct LifeCareerSheetMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ void *unk2B9C;
    /* 2BA0 */ s32 unk2BA0;
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ void *picture;
    /* 2BB0 */ void *cursorFrame;
    /* 2BB4 */ u8 unk2BB4;
} LifeCareerSheetMenu;

#endif
