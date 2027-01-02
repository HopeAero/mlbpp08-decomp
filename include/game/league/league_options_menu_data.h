/* LeagueOptionsMenu: the object of the functions LeagueOptionsMenu_... */
#ifndef GAME_LEAGUE_LEAGUE_OPTIONS_MENU_DATA_H
#define GAME_LEAGUE_LEAGUE_OPTIONS_MENU_DATA_H

#include "common.h"

typedef struct LeagueOptionsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2BA0];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ u8 obj2BB4[0x6C];
    /* 2C20 */ u8 unk2C20;
    /* 2C21 */ u8 pad2C21[0x3];
    /* 2C24 */ s32 unk2C24;
    /* 2C28 */ void *unk2C28;
    /* 2C2C */ void *unk2C2C;
    /* 2C30 */ void *unk2C30;
    /* 2C34 */ void *unk2C34;
    /* 2C38 */ void *unk2C38;
    /* 2C3C */ void *unk2C3C;
    /* 2C40 */ void *unk2C40;
    /* 2C44 */ void *scrollBar;
    /* 2C48 */ u8 pad2C48[0x18];
    /* 2C60 */ void *unk2C60;
    /* 2C64 */ s32 unk2C64;
    /* 2C68 */ s32 unk2C68;
    /* 2C6C */ s32 unk2C6C;
    /* 2C70 */ s32 unk2C70;
    /* 2C74 */ s32 unk2C74;
    /* 2C78 */ u8 obj2C78[0x18];
    /* 2C90 */ u8 obj2C90[0x60];
    /* 2CF0 */ u8 obj2CF0[0xC0];
    /* 2DB0 */ u8 obj2DB0[0x80];
    /* 2E30 */ s32 unk2E30;
    /* 2E34 */ u8 obj2E34[0x2A];
    /* 2E5E */ s16 unk2E5E;
    u8 pad2E60[0xE];
    /* 2E6E */ s16 unk2E6E;
    u8 pad2E70[0xE];
    /* 2E7E */ s16 unk2E7E;
    u8 pad2E80[0xE];
    /* 2E8E */ s16 unk2E8E;
    u8 pad2E90[0xE];
    /* 2E9E */ s16 unk2E9E;
    u8 pad2EA0[0xE];
    /* 2EAE */ s16 unk2EAE;
    u8 pad2EB0[0x90];
} LeagueOptionsMenu;

#endif
