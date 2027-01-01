/* What a SuccessItemMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_ITEM_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_ITEM_MENU_DATA_H

#include "common.h"

/* Success Item Menu: 0xFC bytes. */
typedef struct SuccessItemMenu {
    u8 pad0[0x35];
    /* 35 */ s8 unk35;
    u8 pad36[0x2];
    /* 38 */ void *surfBuilder38;
    /* 3C */ void *unk3C;
    /* 40 */ u8 unk40;
    u8 pad41[0x1];
    /* 42 */ u8 unk42;
    u8 pad43[0x1];
    /* 44 */ s16 unk44;
    u8 pad46[0x1E];
    /* 64 */ s32 unk64;
    /* 68 */ u8 unk68;
    u8 pad69[0xB];
    /* 74 */ void *unk74;
    u8 pad78[0xC];
    /* 84 */ void *successWindow;
    u8 pad88[0x14];
    /* 9C */ void *surfBuilder9C;
    /* A0 */ void *emptyA0;
    u8 padA4[0x4];
    /* A8 */ void *emptyA8;
    /* AC */ void *textAC;
    /* B0 */ void *textB0;
    /* B4 */ void *unkB4;
    /* B8 */ void *unkB8;
    u8 padBC[0x8];
    /* C4 */ void *surfBuilderC4;
    /* C8 */ void *emptyC8;
    /* CC */ u8 unkCC;
    u8 padCD[0x3];
    /* D0 */ f32 unkD0;
    u8 padD4[0x10];
    /* E4 */ u8 unkE4;
    u8 padE5[0x1];
    /* E6 */ s16 unkE6;
    /* E8 */ u8 unkE8;
    /* E9 */ s8 unkE9;
    /* EA */ u8 unkEA;
    /* EB */ u8 unkEB;
    /* EC */ s8 unkEC;
    u8 padED[0x1];
    /* EE */ s16 unkEE;
    u8 padF0[0x3];
    /* F3 */ s8 unkF3;
    /* F4 */ u8 unkF4;
    u8 padF5[0x3];
    /* F8 */ s32 unkF8;
} SuccessItemMenu;

#endif
