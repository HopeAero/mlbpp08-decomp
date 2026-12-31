/* What a SaveTeamMenu has. */
#ifndef GAME_ARRANGE_SAVE_TEAM_MENU_DATA_H
#define GAME_ARRANGE_SAVE_TEAM_MENU_DATA_H

#include "common.h"

/* Save Team Menu: 0x2C50 bytes. */
typedef struct SaveTeamMenu {
    u8 pad0[0x29B0];
    /* 29B0 */ s32 unk29B0;
    /* 29B4 */ s32 unk29B4;
    /* 29B8 */ s32 unk29B8;
    /* 29BC */ s32 unk29BC;
    /* 29C0 */ s32 unk29C0;
    /* 29C4 */ s32 unk29C4;
    /* 29C8 */ s32 unk29C8;
    /* 29CC */ s32 unk29CC;
    u8 pad29D0[0x1C0];
    /* 2B90 */ s32 unk2B90;
    /* 2B94 */ s32 unk2B94;
    /* 2B98 */ f32 unk2B98;
    u8 pad2B9C[0xA0];
    /* 2C3C */ u8 unk2C3C;
    u8 pad2C3D[0x3];
    /* 2C40 */ s32 unk2C40;
    u8 pad2C44[0xC];
} SaveTeamMenu;

#endif
