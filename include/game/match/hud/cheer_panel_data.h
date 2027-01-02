/* Cheer Panel: 0x950 bytes. */
#ifndef GAME_MATCH_HUD_CHEER_PANEL_DATA_H
#define GAME_MATCH_HUD_CHEER_PANEL_DATA_H

#include "common.h"

typedef struct CheerPanel {
    u8 pad0[0x38];
    /* 038 */ s32 unk38;
    /* 03C */ s32 unk3C;
    /* 040 */ f32 unk40;
    /* 0044 */ f32 unk44;
    /* 048 */ s32 unk48;
    /* 04C */ s32 unk4C;
    /* 050 */ s32 unk50;
    /* 054 */ s32 unk54;
    /* 058 */ u8 unk58;
    /* 0059 */ u8 pad59[0x3];
    /* 005C */ s32 unk5C;
    /* 0060 */ u8 obj60[0xE0];
    /* 0140 */ u8 picture1[0x100];
    /* 0240 */ void *images1;
    /* 0244 */ u8 pad244[0xC];
    /* 0250 */ u8 picture2[0x100];
    /* 0350 */ void *images2;
    /* 0354 */ u8 pad354[0xC];
    /* 0360 */ u8 picture3[0x100];
    /* 460 */ void *unk460;
    /* 0464 */ u8 pad464[0xC];
    /* 0470 */ u8 obj470[0xE0];
    /* 0550 */ u8 obj550[0xE0];
    /* 0630 */ u8 picture4[0x100];
    /* 0730 */ u8 picture5[0x100];
    /* 0830 */ u8 picture6[0x100];
    /* 0930 */ u8 slideGroup[0x4];
    /* 0934 */ u8 pad934[0x1C];
} CheerPanel;

#endif
