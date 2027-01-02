/* DraftMenu: the object of the functions DraftMenu_... */
#ifndef GAME_SEASON_MENU_DRAFT_MENU_DATA_H
#define GAME_SEASON_MENU_DRAFT_MENU_DATA_H

#include "common.h"

typedef struct DraftMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ u8 unk2BB4;
    /* 2BB5 */ u8 pad2BB5[0x7];
    /* 2BBC */ u8 obj2BBC[0x1C];
    /* 2BD8 */ u8 obj2BD8[0x1C];
    /* 2BF4 */ void *draftBoard2BF4;
    /* 2BF8 */ void *draftBoard2BF8;
    /* 2BFC */ void *unk2BFC;
    /* 2C00 */ void *passingPicture;
    /* 2C04 */ void *unk2C04;
    /* 2C08 */ s32 unk2C08;
    u8 pad2C0C[0x4];
    /* 2C10 */ u8 pad2C10[0x8];
    /* 2C18 */ u8 unk2C18;
    /* 2C19 */ u8 pad2C19[0x7];
    /* 2C20 */ void *unk2C20;
    /* 2C24 */ u8 pad2C24[0x8];
    /* 2C2C */ void *unk2C2C;
    /* 2C30 */ void *unk2C30;
    /* 2C34 */ u8 pad2C34[0xB9C];
    /* 37D0 */ void *unk37D0;
    /* 37D4 */ u8 pad37D4[0x14];
    /* 37E8 */ void *unk37E8;
    /* 37EC */ void *unk37EC;
    /* 37F0 */ void *unk37F0;
    /* 37F4 */ u8 pad37F4[0x4];
    /* 37F8 */ void *unk37F8;
} DraftMenu;

#endif
