/* CreditsShade: the structure of the objects. */
#ifndef GAME_UI_CREDITS_SHADE_DATA_H
#define GAME_UI_CREDITS_SHADE_DATA_H

#include "common.h"

/* 0x134 bytes */
typedef struct CreditsShade {
    /* 000 */ u8 obj0[0x100];
    /* 100 */ f32 unk100;
    /* 104 */ u8 pad104[0xC];
    /* 110 */ u8 color110[16];
    /* 120 */ u8 color120[16];
    /* 130 */ u8 color130[4];
} CreditsShade;

#endif
