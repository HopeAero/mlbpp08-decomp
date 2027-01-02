/* LeagueMainMenu: the object of the functions LeagueMainMenu_... */
#ifndef GAME_LEAGUE_LEAGUE_MAIN_MENU_DATA_H
#define GAME_LEAGUE_LEAGUE_MAIN_MENU_DATA_H

#include "common.h"

typedef struct LeagueMainMenu {
    /* 0000 */ u8 pad0[0x2BA4];
    /* 2BA4 */ u8 obj2BA4[0xC];
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ void *yesNoWindow;
    /* 2BB8 */ s32 unk2BB8;
    /* 2BBC */ s32 unk2BBC[2];
    /* 2BC4 */ void *unk2BC4;
    /* 2BC8 */ void *unk2BC8;
    /* 2BCC */ u32 unk2BCC;
    /* 2BD0 */ u32 unk2BD0;
    /* 2BD4 */ u32 unk2BD4;
    /* 2BD8 */ u32 unk2BD8;
    /* 2BDC */ u32 unk2BDC;
    /* 2BE0 */ void *picture;
    /* 2BE4 */ void *numberText;
    /* 2BE8 */ void *leagueMatchList;
    /* 2BEC */ u32 unk2BEC;
    /* 2BF0 */ u32 unk2BF0;
    /* 2BF4 */ u32 unk2BF4;
    /* 2BF8 */ void *leagueRankBoard;
    /* 2BFC */ u32 unk2BFC;
    /* 2C00 */ u32 unk2C00;
    /* 2C04 */ u32 unk2C04;
    /* 2C08 */ u32 unk2C08;
    /* 2C0C */ u32 unk2C0C;
    /* 2C10 */ u32 unk2C10;
    /* 2C14 */ void *leagueStartWindow;
    u8 pad2C18[0x8];
} LeagueMainMenu;

#endif
