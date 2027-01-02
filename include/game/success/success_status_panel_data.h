/* What a SuccessStatusPanel has. */
#ifndef GAME_SUCCESS_SUCCESS_STATUS_PANEL_DATA_H
#define GAME_SUCCESS_SUCCESS_STATUS_PANEL_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* Success Status Panel: 0x1EC bytes. */
/* 0x1EC bytes */
typedef struct SuccessStatusPanel {
    /* 000 */ UpdateTask task;
    /* 038 */ void *unk38;
    /* 03C */ s8 unk3C;
    /* 03D */ u8 unk3D;
    /* 040 */ s32 unk40;
    /* 044 */ s32 unk44;
    /* 048 */ s32 unk48;
    /* 04C */ u8 unk4C;
    /* 050 */ s32 unk50;
    /* 054 */ u8 unk54;
    /* 056 */ s16 unk56;
    /* 058 */ u8 pad58[0x2];
    /* 05A */ s16 unk5A;
    /* 05C */ void *unk5C;
    /* 060 */ void *surfBuilder60;
    /* 064 */ s32 surfBuilder;
    /* 068 */ u8 pad68[0x4];
    /* 06C */ void *unk6C;
    /* 070 */ void *unk70;
    /* 074 */ u8 pad74[0x8];
    /* 07C */ void *unk7C;
    /* 080 */ void *unk80;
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
    /* 09C */ s32 unk9C[0x2C];
    /* 14C */ u8 pad14C[0x1];
    /* 14D */ u8 unk14D;
    /* 14E */ u16 unk14E;
    /* 150 */ s16 unk150;
    /* 152 */ u8 pad152[0x1E];
    /* 170 */ struct { s32 unk0; s32*unk4; } items170[5];
    /* 198 */ u8 obj198[20];
    /* 1AC */ u8 unk1AC[3];
    /* 1AF */ u8 pad1AF[0xF];
    /* 1BE */ s16 unk1BE;
    /* 1C0 */ s16 unk1C0;
    /* 1C2 */ s8 unk1C2;
    /* 1C4 */ s16 unk1C4;
    /* 1C6 */ s8 unk1C6;
    /* 1C7 */ s8 unk1C7[13];
    /* 1D4 */ u8 pad1D4[0x14];
    /* 1E8 */ s8 unk1E8;
    /* 1E9 */ s8 unk1E9;
    /* 1EA */ s8 unk1EA;
} SuccessStatusPanel;

#endif
