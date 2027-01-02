/* CreditsColoredSprite: the structure of the objects. */
#ifndef GAME_UI_CREDITS_COLORED_SPRITE_DATA_H
#define GAME_UI_CREDITS_COLORED_SPRITE_DATA_H

#include "common.h"
#include "game/ui/credits_sprite_data.h"

/* 0x1D0 bytes */
typedef struct CreditsColoredSprite {
    /* 000 */ CreditsSprite sprite;
    /* 134 */ u8 pad134[0xC];
    /* 140 */ u8 obj140[16];
    /* 150 */ u8 obj150[16];
    /* 160 */ u8 obj160[0x40];
    /* 1A0 */ u8 obj1A0[0x30];
} CreditsColoredSprite;

#endif
