/* What a SuccessGamble has. */
#ifndef GAME_SUCCESS_SUCCESS_GAMBLE_DATA_H
#define GAME_SUCCESS_SUCCESS_GAMBLE_DATA_H

#include "common.h"

/* Success Gamble: 0x29C bytes. */
typedef struct SuccessGamble {
    u8 pad0[0x35];
    /* 035 */ s8 unk35;
    u8 pad36[0x2];
    /* 038 */ void *unk38;
    /* 03C */ u8 unk3C;
    u8 pad3D[0x1];
    /* 03E */ u8 unk3E;
    u8 pad3F[0xB9];
    /* 0F8 */ u8 unkF8;
    u8 padF9[0x3];
    /* 0FC */ void *unkFC;
    /* 100 */ void *unk100;
    /* 104 */ void *unk104;
    /* 108 */ void *unk108;
    u8 pad10C[0x4];
    /* 110 */ void *unk110;
    /* 114 */ void *unk114;
    u8 pad118[0x74];
    /* 18C */ void *unk18C;
    u8 pad190[0x28];
    /* 1B8 */ void *unk1B8;
    /* 1BC */ void *empty1BC;
    u8 pad1C0[0x2C];
    /* 1EC */ s8 unk1EC;
    /* 1ED */ s8 unk1ED;
    /* 1EE */ s16 unk1EE;
    /* 1F0 */ s32 surfBuilder;
    /* 1F4 */ void *empty1F4;
    /* 1F8 */ void *text;
    /* 1FC */ void *unk1FC;
    u8 pad200[0x4];
    /* 204 */ u8 unk204;
    u8 pad205[0x1];
    /* 206 */ s16 unk206;
    /* 208 */ s16 unk208;
    u8 pad20A[0x6];
    /* 210 */ u16 unk210;
    u8 pad212[0x8A];
} SuccessGamble;

#endif
