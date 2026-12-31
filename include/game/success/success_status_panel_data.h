/* What a SuccessStatusPanel has. */
#ifndef GAME_SUCCESS_SUCCESS_STATUS_PANEL_DATA_H
#define GAME_SUCCESS_SUCCESS_STATUS_PANEL_DATA_H

#include "common.h"

/* Success Status Panel: 0x1EC bytes. */
typedef struct SuccessStatusPanel {
    u8 pad0[0x3C];
    /* 03C */ s8 unk3C;
    /* 03D */ u8 unk3D;
    u8 pad3E[0x2];
    /* 040 */ s32 unk40;
    /* 044 */ s32 unk44;
    /* 048 */ s32 unk48;
    /* 04C */ u8 unk4C;
    u8 pad4D[0x3];
    /* 050 */ s32 unk50;
    /* 054 */ u8 unk54;
    u8 pad55[0x1];
    /* 056 */ s16 unk56;
    u8 pad58[0x4];
    /* 05C */ void *unk5C;
    u8 pad60[0x4];
    /* 064 */ s32 surfBuilder;
    u8 pad68[0x8];
    /* 070 */ void *unk70;
    u8 pad74[0x8];
    /* 07C */ void *unk7C;
    u8 pad80[0x4];
    /* 084 */ void *unk84;
    /* 088 */ void *unk88;
    /* 08C */ s32 unk8C;
    /* 090 */ s32 unk90;
    /* 094 */ u8 unk94;
    /* 095 */ u8 unk95;
    /* 096 */ u8 unk96;
    /* 097 */ u8 unk97;
    /* 098 */ u8 unk98;
    /* 099 */ u8 unk99;
    u8 pad9A[0x2];
    /* 09C */ s32 unk9C;
    u8 padA0[0x10];
    /* 0B0 */ s32 unkB0;
    u8 padB4[0x99];
    /* 14D */ u8 unk14D;
    /* 14E */ u16 unk14E;
    /* 150 */ s16 unk150;
    u8 pad152[0x5A];
    /* 1AC */ u8 unk1AC;
    /* 1AD */ u8 unk1AD;
    /* 1AE */ u8 unk1AE;
    u8 pad1AF[0x3D];
} SuccessStatusPanel;

#endif
