/* What a SuccessPlaceMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_PLACE_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_PLACE_MENU_DATA_H

#include "common.h"
#include "game/success/success_window_data.h"

/* Success Place Menu: 0x1EC bytes. */
/* 0x1EC bytes */
typedef struct SuccessPlaceMenu {
    /* 000 */ SuccessWindow window;
    /* 05C */ void *successMap;
    /* 060 */ void *unk60;
    /* 064 */ s32 unk64;
    /* 068 */ s32 unk68;
    /* 06C */ s32 unk6C;
    /* 070 */ s32 unk70;
    /* 074 */ s32 unk74;
    /* 078 */ s32 unk78;
    /* 07C */ s32 unk7C;
    /* 080 */ s32 unk80;
    /* 084 */ s32 unk84;
    /* 088 */ s32 unk88;
    /* 08C */ s32 unk8C;
    /* 090 */ s32 unk90;
    /* 094 */ s32 unk94;
    /* 098 */ s32 unk98;
    /* 09C */ s32 unk9C;
    /* 0A0 */ s32 unkA0;
    /* 0A4 */ void *unkA4[8];
    /* 0C4 */ u8 unkC4[8];
    /* 0CC */ s32 unkCC;
    /* 0D0 */ void *unkD0;
    /* 0D4 */ s32 unkD4;
    /* 0D8 */ void *unkD8;
    /* 0DC */ void *unkDC[2];
    /* 0E4 */ s32 unkE4;
    /* 0E8 */ s32 unkE8;
    /* 0EC */ void *successWindow;
    /* 0F0 */ s32 surfBuilderF0;
    /* 0F4 */ void *unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ u8 padFC[0x60];
    /* 15C */ u8 unk15C;
    /* 15E */ u16 unk15E;
    /* 160 */ u16 unk160;
    /* 162 */ u8 pad162[0x6];
    /* 168 */ u8 unk168;
    /* 16A */ u16 unk16A;
    /* 16C */ u16 unk16C;
    /* 16E */ u8 pad16E[0x6];
    /* 174 */ u8 unk174;
    /* 176 */ u16 unk176;
    /* 178 */ u16 unk178;
    /* 17A */ u8 pad17A[0x6];
    /* 180 */ u8 unk180;
    /* 182 */ u16 unk182;
    /* 184 */ u16 unk184;
    /* 186 */ u8 pad186[0x6];
    /* 18C */ u8 unk18C;
    /* 18E */ u16 unk18E;
    /* 190 */ u16 unk190;
    /* 192 */ u8 pad192[0x6];
    /* 198 */ u8 unk198;
    /* 19A */ u16 unk19A;
    /* 19C */ u16 unk19C;
    /* 19E */ u8 pad19E[0x6];
    /* 1A4 */ u8 unk1A4;
    /* 1A6 */ u16 unk1A6;
    /* 1A8 */ u16 unk1A8;
    /* 1AA */ u8 pad1AA[0x6];
    /* 1B0 */ u8 unk1B0;
    /* 1B2 */ u16 unk1B2;
    /* 1B4 */ u16 unk1B4;
    /* 1B6 */ u8 pad1B6[0x6];
    /* 1BC */ u8 unk1BC;
    /* 1BD */ s8 unk1BD;
    /* 1BE */ u8 unk1BE;
    /* 1BF */ s8 unk1BF;
    /* 1C0 */ u16 unk1C0;
    /* 1C2 */ u8 pad1C2[0xA];
    /* 1CC */ u8 unk1CC;
    /* 1CE */ s16 unk1CE;
    /* 1D0 */ u8 unk1D0;
    /* 1D1 */ s8 unk1D1;
    /* 1D2 */ s16 unk1D2;
    /* 1D4 */ s16 unk1D4;
    /* 1D6 */ s16 unk1D6;
    /* 1D8 */ u8 pad1D8[0x3];
    /* 1DB */ u8 unk1DB;
    /* 1DC */ u8 pad1DC[0x4];
    /* 1E0 */ u8 unk1E0;
    /* 1E1 */ u8 pad1E1[0x3];
    /* 1E4 */ u8 unk1E4;
    /* 1E5 */ u8 pad1E5[0x7];
} SuccessPlaceMenu;

#endif
