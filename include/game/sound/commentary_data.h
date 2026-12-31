/* What a Commentary has. */
#ifndef GAME_SOUND_COMMENTARY_DATA_H
#define GAME_SOUND_COMMENTARY_DATA_H

#include "common.h"

/* Commentary: 0x880 bytes. */
typedef struct Commentary {
    u8 pad0[0x34];
    /* 034 */ u8 unk34;
    /* 035 */ u8 unk35;
    /* 036 */ u8 unk36;
    /* 037 */ u8 unk37;
    /* 038 */ u8 unk38;
    /* 039 */ u8 unk39;
    u8 pad3A[0x14F];
    /* 189 */ u8 unk189;
    /* 18A */ u8 unk18A;
    /* 18B */ u8 unk18B;
    /* 18C */ s32 unk18C;
    /* 190 */ u8 unk190;
    /* 191 */ u8 unk191;
    u8 pad192[0x2];
    /* 194 */ s32 unk194;
    /* 198 */ u8 unk198;
    /* 199 */ u8 unk199;
    /* 19A */ u8 unk19A;
    /* 19B */ u8 unk19B;
    /* 19C */ u8 unk19C;
    /* 19D */ u8 unk19D;
    u8 pad19E[0xA];
    /* 1A8 */ s32 unk1A8;
    /* 1AC */ s32 unk1AC;
    u8 pad1B0[0x4];
    /* 1B4 */ u8 unk1B4;
    /* 1B5 */ u8 unk1B5;
    /* 1B6 */ u8 unk1B6;
    /* 1B7 */ u8 unk1B7;
    /* 1B8 */ u8 unk1B8;
    /* 1B9 */ u8 unk1B9;
    /* 1BA */ u8 unk1BA;
    /* 1BB */ u8 unk1BB;
    /* 1BC */ u8 unk1BC;
    /* 1BD */ u8 unk1BD;
    /* 1BE */ u8 unk1BE;
    /* 1BF */ u8 unk1BF;
    /* 1C0 */ u8 unk1C0;
    /* 1C1 */ u8 unk1C1;
    /* 1C2 */ u8 unk1C2;
    /* 1C3 */ u8 unk1C3;
    /* 1C4 */ u8 unk1C4;
    /* 1C5 */ u8 unk1C5;
    /* 1C6 */ u8 unk1C6;
    /* 1C7 */ u8 unk1C7;
    u8 pad1C8[0x4];
    /* 1CC */ s32 unk1CC;
    /* 1D0 */ u8 unk1D0;
    /* 1D1 */ u8 unk1D1;
    /* 1D2 */ u8 unk1D2;
    /* 1D3 */ u8 unk1D3;
    /* 1D4 */ u8 unk1D4;
    u8 pad1D5[0xF];
    /* 1E4 */ u8 unk1E4;
    /* 1E5 */ u8 unk1E5;
    /* 1E6 */ u8 unk1E6;
    /* 1E7 */ u8 unk1E7;
    /* 1E8 */ u8 unk1E8;
    u8 pad1E9[0x1];
    /* 1EA */ u8 unk1EA;
    /* 1EB */ u8 unk1EB;
    /* 1EC */ u8 unk1EC;
    /* 1ED */ u8 unk1ED;
    u8 pad1EE[0x1];
    /* 1EF */ u8 unk1EF;
    /* 1F0 */ u8 unk1F0;
    u8 pad1F1[0x7];
    /* 1F8 */ u8 unk1F8;
    /* 1F9 */ u8 unk1F9;
    /* 1FA */ u8 unk1FA;
    /* 1FB */ u8 unk1FB;
    u8 pad1FC[0xA];
    /* 206 */ u8 unk206;
    /* 207 */ u8 unk207;
    u8 pad208[0x1];
    /* 209 */ u8 unk209;
    /* 20A */ u8 unk20A;
    /* 20B */ u8 unk20B;
    u8 pad20C[0x1];
    /* 20D */ u8 unk20D;
    /* 20E */ u8 unk20E;
    /* 20F */ u8 unk20F;
    /* 210 */ u8 unk210;
    u8 pad211[0x10B];
    /* 31C */ u8 unk31C;
    /* 31D */ u8 unk31D;
    u8 pad31E[0x16];
    /* 334 */ u32 unk334;
    /* 338 */ u32 unk338;
    /* 33C */ u8 unk33C;
    u8 pad33D[0x6F];
    /* 3AC */ s32 unk3AC;
    u8 pad3B0[0x4D0];
} Commentary;

#endif
