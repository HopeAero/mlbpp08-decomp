/* What a LifeGoalsMenu has. */
#ifndef GAME_LIFE_LIFE_GOALS_MENU_DATA_H
#define GAME_LIFE_LIFE_GOALS_MENU_DATA_H

#include "common.h"
#include "game/life/life_career_sheet_menu_data.h"

/* Life Goals Menu: 0x3680 bytes. */
/* 0x3680 bytes */
typedef struct LifeGoalsMenu {
    /* 0000 */ LifeCareerSheetMenu menu;
    /* 2BB8 */ s32 unk2BB8;
    /* 2BBC */ void *unk2BBC;
    /* 2BC0 */ void *unk2BC0;
    /* 2BC4 */ void *unk2BC4;
    /* 2BC8 */ void *unk2BC8;
    /* 2BCC */ void *unk2BCC;
    /* 2BD0 */ void *scrollLists[0xDC];
    /* 2F40 */ void *unk2F40;
    /* 2F44 */ s32 unk2F44;
    /* 2F48 */ s32 unk2F48;
    /* 2F4C */ s32 unk2F4C;
    /* 2F50 */ s32 unk2F50;
    /* 2F54 */ s32 unk2F54;
    /* 2F58 */ s32 unk2F58;
    /* 2F5C */ s32 unk2F5C;
    /* 2F60 */ s32 unk2F60;
    /* 2F64 */ s32 unk2F64;
    /* 2F68 */ s32 unk2F68;
    /* 2F6C */ s32 unk2F6C;
    /* 2F70 */ s32 unk2F70;
    /* 2F74 */ s32 unk2F74;
    /* 2F78 */ s32 unk2F78;
    /* 2F7C */ s32 unk2F7C;
    /* 2F80 */ s32 unk2F80;
    /* 2F84 */ s32 unk2F84;
    /* 2F88 */ s32 unk2F88;
    /* 2F8C */ s32 unk2F8C;
    /* 2F90 */ u32 unk2F90;
    /* 2F94 */ u8 pad2F94[0xC];
    /* 2FA0 */ u8 obj2FA0[16];
    /* 2FB0 */ u16 unk2FB0;
    /* 2FB2 */ s16 unk2FB2;
    /* 2FB4 */ s16 unk2FB4;
    /* 2FB6 */ s16 unk2FB6;
    /* 2FB8 */ s16 unk2FB8;
    /* 2FBA */ s16 unk2FBA;
    /* 2FBC */ s16 unk2FBC;
    /* 2FBE */ s16 unk2FBE;
    /* 2FC0 */ s16 unk2FC0;
    /* 2FC2 */ s16 unk2FC2;
    /* 2FC4 */ s16 unk2FC4;
    /* 2FC6 */ s16 unk2FC6;
    /* 2FC8 */ s16 unk2FC8;
    /* 2FCA */ s16 unk2FCA;
    /* 2FCC */ s16 unk2FCC;
    /* 2FCE */ s16 unk2FCE;
    /* 2FD0 */ s16 unk2FD0;
    /* 2FD2 */ s16 unk2FD2;
    /* 2FD4 */ s16 unk2FD4;
    /* 2FD6 */ s16 unk2FD6;
    /* 2FD8 */ s16 unk2FD8;
    /* 2FDC */ s32 unk2FDC[0xDC];
    /* 334C */ u8 unk334C;
    /* 3350 */ s32 unk3350;
    /* 3354 */ s32 unk3354;
    /* 3358 */ void *unk3358[0xC8];
    /* 3678 */ u8 pad3678[0x8];
} LifeGoalsMenu;

#endif
