/* SeasonPlayerEdit: the object of the functions SeasonPlayerEdit_... */
#ifndef GAME_SEASON_MENU_SEASON_PLAYER_EDIT_DATA_H
#define GAME_SEASON_MENU_SEASON_PLAYER_EDIT_DATA_H

#include "common.h"

typedef struct SeasonPlayerEdit {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x10];
    /* 0014 */ u8 obj14[0x8];
    /* 001C */ u8 obj1C[0x8];
    /* 0024 */ s16 unk24;
    /* 0026 */ u8 pad26[0x12];
    /* 0038 */ u8 obj38[0x14];
    /* 004C */ s32 unk4C;
} SeasonPlayerEdit;

#endif
