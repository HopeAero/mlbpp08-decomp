/* CreditsSprite: the structure of the objects. */
#ifndef GAME_UI_CREDITS_SPRITE_DATA_H
#define GAME_UI_CREDITS_SPRITE_DATA_H

#include "common.h"
#include "engine/scene/types.h"

/* 0x134 bytes */
typedef struct CreditsSprite {
    /* 000 */ Node3D node;
    /* 0F0 */ void *unkF0;
    /* 0F4 */ u8 padF4[0xC];
    /* 100 */ f32 unk100;
    /* 104 */ f32 unk104;
    /* 108 */ f32 unk108;
    /* 10C */ u8 pad10C[0x4];
    /* 110 */ f32 unk110;
    /* 114 */ f32 unk114;
    /* 118 */ f32 unk118;
    /* 11C */ u8 pad11C[0x4];
    /* 120 */ f32 unk120;
    /* 124 */ f32 unk124;
    /* 128 */ f32 unk128;
    /* 12C */ u8 pad12C[0x4];
    /* 130 */ f32 unk130;
} CreditsSprite;

#endif
