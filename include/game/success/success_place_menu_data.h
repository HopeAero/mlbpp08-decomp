/* What a SuccessPlaceMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_PLACE_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_PLACE_MENU_DATA_H

#include "common.h"

/* Success Place Menu: 0x1EC bytes. */
typedef struct SuccessPlaceMenu {
    /* 000 */ void *vtable;
    u8 pad4[0x31];
    /* 035 */ s8 unk35;
    u8 pad36[0x2];
    /* 038 */ s32 surfBuilder38;
    /* 03C */ s32 unk3C;
    /* 040 */ u8 unk40;
    /* 041 */ u8 unk41;
    /* 042 */ u8 unk42;
    u8 pad43[0x19];
    /* 05C */ void *successMap;
    /* 060 */ void *unk60;
    u8 pad64[0x40];
    /* 0A4 */ s32 unkA4;
    u8 padA8[0x28];
    /* 0D0 */ void *unkD0;
    u8 padD4[0x18];
    /* 0EC */ void *successWindow;
    /* 0F0 */ s32 surfBuilderF0;
    /* 0F4 */ s32 unkF4;
    u8 padF8[0x64];
    /* 15C */ u8 unk15C;
    u8 pad15D[0x1];
    /* 15E */ u16 unk15E;
    /* 160 */ u16 unk160;
    u8 pad162[0x6];
    /* 168 */ u8 unk168;
    u8 pad169[0x1];
    /* 16A */ u16 unk16A;
    /* 16C */ u16 unk16C;
    u8 pad16E[0x6];
    /* 174 */ u8 unk174;
    u8 pad175[0x1];
    /* 176 */ u16 unk176;
    /* 178 */ u16 unk178;
    u8 pad17A[0x6];
    /* 180 */ u8 unk180;
    u8 pad181[0x1];
    /* 182 */ u16 unk182;
    /* 184 */ u16 unk184;
    u8 pad186[0x6];
    /* 18C */ u8 unk18C;
    u8 pad18D[0x1];
    /* 18E */ u16 unk18E;
    /* 190 */ u16 unk190;
    u8 pad192[0x6];
    /* 198 */ u8 unk198;
    u8 pad199[0x1];
    /* 19A */ u16 unk19A;
    /* 19C */ u16 unk19C;
    u8 pad19E[0x6];
    /* 1A4 */ u8 unk1A4;
    u8 pad1A5[0x1];
    /* 1A6 */ u16 unk1A6;
    /* 1A8 */ u16 unk1A8;
    u8 pad1AA[0x6];
    /* 1B0 */ u8 unk1B0;
    u8 pad1B1[0x1];
    /* 1B2 */ u16 unk1B2;
    /* 1B4 */ u16 unk1B4;
    u8 pad1B6[0x6];
    /* 1BC */ u8 unk1BC;
    /* 1BD */ s8 unk1BD;
    /* 1BE */ u8 unk1BE;
    u8 pad1BF[0xD];
    /* 1CC */ u8 unk1CC;
    u8 pad1CD[0x1];
    /* 1CE */ s16 unk1CE;
    u8 pad1D0[0x1];
    /* 1D1 */ s8 unk1D1;
    /* 1D2 */ s16 unk1D2;
    /* 1D4 */ s16 unk1D4;
    /* 1D6 */ s16 unk1D6;
    u8 pad1D8[0xC];
    /* 1E4 */ u8 unk1E4;
    u8 pad1E5[0x7];
} SuccessPlaceMenu;

#endif
