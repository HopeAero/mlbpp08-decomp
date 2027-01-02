/* What a SaveTeamMenu has. */
#ifndef GAME_ARRANGE_SAVE_TEAM_MENU_DATA_H
#define GAME_ARRANGE_SAVE_TEAM_MENU_DATA_H

#include "common.h"

/* Save Team Menu: 0x2C50 bytes. */
typedef struct SaveTeamMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ u8 obj2938[0x78];
    /* 29B0 */ s32 unk29B0;
    /* 29B4 */ s32 unk29B4;
    /* 29B8 */ s32 unk29B8;
    /* 29BC */ s32 unk29BC;
    /* 29C0 */ s32 unk29C0;
    /* 29C4 */ s32 unk29C4;
    /* 29C8 */ s32 unk29C8;
    /* 29CC */ s32 unk29CC;
    /* 29D0 */ u8 obj29D0[0xE0];
    /* 2AB0 */ u8 obj2AB0[0xE0];
    /* 2B90 */ s32 unk2B90;
    /* 2B94 */ s32 unk2B94;
    /* 2B98 */ f32 unk2B98;
    /* 2B9C */ u8 pad2B9C[0x4];
    /* 2BA0 */ u8 obj2BA0[0x80];
    /* 2C20 */ u8 obj2C20[0x1C];
    /* 2C3C */ u8 unk2C3C;
    u8 pad2C3D[0x3];
    /* 2C40 */ s32 unk2C40;
    u8 pad2C44[0xC];
} SaveTeamMenu;

#endif
