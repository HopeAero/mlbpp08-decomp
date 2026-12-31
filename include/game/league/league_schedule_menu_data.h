/* What a LeagueScheduleMenu has. */
#ifndef GAME_LEAGUE_LEAGUE_SCHEDULE_MENU_DATA_H
#define GAME_LEAGUE_LEAGUE_SCHEDULE_MENU_DATA_H

#include "common.h"

/* League Schedule Menu: 0x2DF0 bytes. */
typedef struct LeagueScheduleMenu {
    /* 0000 */ void *vtable;
    u8 pad4[0x2BA0];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ s32 unk2BB8;
    /* 2BBC */ void *unk2BBC;
    /* 2BC0 */ s32 unk2BC0;
    /* 2BC4 */ s32 unk2BC4;
    /* 2BC8 */ s32 unk2BC8;
    /* 2BCC */ s32 unk2BCC;
    /* 2BD0 */ s32 unk2BD0;
    /* 2BD4 */ s32 unk2BD4;
    /* 2BD8 */ s32 unk2BD8;
    /* 2BDC */ s32 unk2BDC;
    /* 2BE0 */ s32 unk2BE0;
    /* 2BE4 */ s32 unk2BE4;
    /* 2BE8 */ s32 unk2BE8;
    /* 2BEC */ s32 unk2BEC;
    /* 2BF0 */ s32 unk2BF0;
    /* 2BF4 */ s32 unk2BF4;
    /* 2BF8 */ s32 unk2BF8;
    /* 2BFC */ s32 unk2BFC;
    /* 2C00 */ s32 unk2C00;
    /* 2C04 */ s32 unk2C04;
    /* 2C08 */ s32 unk2C08;
    /* 2C0C */ s32 unk2C0C;
    /* 2C10 */ s32 unk2C10;
    /* 2C14 */ s32 unk2C14;
    /* 2C18 */ s32 unk2C18;
    u8 pad2C1C[0x120];
    /* 2D3C */ s32 unk2D3C;
    /* 2D40 */ s32 unk2D40;
    /* 2D44 */ s32 unk2D44;
    u8 pad2D48[0x9C];
    /* 2DE4 */ void *messageWindow;
    u8 pad2DE8[0x8];
} LeagueScheduleMenu;

#endif
