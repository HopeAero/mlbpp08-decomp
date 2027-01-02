/* What a SuccessItemMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_ITEM_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_ITEM_MENU_DATA_H

#include "common.h"
#include "game/success/success_window_data.h"

/* Success Item Menu: 0xFC bytes. */
/* 0xFC bytes */
typedef struct SuccessItemMenu {
    /* 00 */ SuccessWindow window;
    /* 5C */ void *unk5C;
    /* 60 */ s32 unk60;
    /* 64 */ s32 unk64;
    /* 68 */ u8 unk68;
    /* 6C */ void *surfBuilders[6];
    /* 84 */ void *successWindow;
    /* 88 */ s32 unk88;
    /* 8C */ s32 unk8C;
    /* 90 */ s32 unk90;
    /* 94 */ s32 unk94;
    /* 98 */ void *unk98;
    /* 9C */ void *surfBuilder9C;
    /* A0 */ void *emptyA0;
    /* A4 */ void *surfBuilder;
    /* A8 */ void *emptyA8;
    /* AC */ void *textAC;
    /* B0 */ void *textB0;
    /* B4 */ void *unkB4;
    /* B8 */ void *unkB8;
    /* BC */ void *unkBC;
    /* C0 */ void *unkC0;
    /* C4 */ void *surfBuilderC4;
    /* C8 */ void *emptyC8;
    /* CC */ u8 unkCC;
    /* D0 */ f32 unkD0;
    /* D4 */ u32 unkD4;
    /* D8 */ u8 padD8[0xC];
    /* E4 */ u8 unkE4;
    /* E6 */ s16 unkE6;
    /* E8 */ u8 unkE8;
    /* E9 */ s8 unkE9;
    /* EA */ u8 unkEA;
    /* EB */ u8 unkEB;
    /* EC */ s8 unkEC;
    /* ED */ u8 unkED;
    /* EE */ s16 unkEE;
    /* F0 */ s16 unkF0;
    /* F2 */ u8 unkF2;
    /* F3 */ s8 unkF3;
    /* F4 */ u8 unkF4;
    /* F6 */ s16 unkF6;
    /* F8 */ s32 unkF8;
} SuccessItemMenu;

#endif
