/* CreditsItem: the structure of the objects. */
#ifndef GAME_UI_CREDITS_ITEM_DATA_H
#define GAME_UI_CREDITS_ITEM_DATA_H

#include "common.h"
#include "engine/scene/types.h"
#include "game/ui/credits_circle_move_data.h"
#include "game/ui/credits_curve_move_data.h"
#include "game/ui/credits_line_move_data.h"
#include "game/ui/credits_sprite_data.h"

/* 0xF70 bytes */
typedef struct CreditsItem {
    /* 000 */ CreditsSprite sprite;
    /* 134 */ f32 unk134;
    /* 138 */ f32 unk138;
    /* 13C */ u8 pad13C[0x4];
    /* 140 */ Node3D node140;
    /* 230 */ Node3D node230[12];
    /* D70 */ void *unkD70;
    /* D74 */ u8 padD74[0x3C];
    /* DB0 */ f32 unkDB0;
    /* DB4 */ f32 unkDB4;
    /* DB8 */ f32 unkDB8;
    /* DBC */ u8 padDBC[0x4];
    /* DC0 */ f32 unkDC0;
    /* DC4 */ u8 padDC4[0x4];
    /* DC8 */ f32 unkDC8;
    /* DCC */ u8 padDCC[0x4];
    /* DD0 */ u8 objDD0[16];
    /* DE0 */ f32 unkDE0;
    /* DE4 */ f32 unkDE4;
    /* DE8 */ f32 unkDE8;
    /* DEC */ u8 padDEC[0x4];
    /* DF0 */ u8 objDF0[4];
    /* DF4 */ f32 unkDF4;
    /* DF8 */ u8 padDF8[0x8];
    /* E00 */ f32 unkE00;
    /* E04 */ u8 padE04[0x4];
    /* E08 */ f32 unkE08;
    /* E0C */ f32 unkE0C;
    /* E10 */ s32 unkE10;
    /* E14 */ s32 unkE14;
    /* E18 */ s32 unkE18;
    /* E1C */ u8 padE1C[0x4];
    /* E20 */ s32 unkE20;
    /* E24 */ s32 unkE24;
    /* E28 */ u8 padE28[0x4];
    /* E2C */ s32 unkE2C;
    /* E30 */ s32 unkE30;
    /* E34 */ s32 unkE34;
    /* E38 */ s32 unkE38;
    /* E3C */ s32 unkE3C;
    /* E40 */ u8 padE40[0xC];
    /* E4C */ f32 unkE4C;
    /* E50 */ u8 padE50[0x10];
    /* E60 */ CreditsCurveMove creditsCurveMove;
    /* EB4 */ u8 padEB4[0xC];
    /* EC0 */ CreditsCircleMove creditsCircleMove;
    /* EF4 */ u8 padEF4[0xC];
    /* F00 */ CreditsLineMove creditsLineMove;
    /* F44 */ u8 padF44[0x10];
    /* F54 */ u32 unkF54;
    /* F58 */ s32 unkF58;
    /* F5C */ f32 unkF5C;
    /* F60 */ u8 unkF60;
    /* F61 */ u8 unkF61;
    /* F62 */ u8 unkF62;
    /* F63 */ u8 unkF63;
    /* F64 */ u8 unkF64;
    /* F65 */ u8 unkF65;
    /* F66 */ u8 padF66[0x1];
    /* F67 */ u8 unkF67;
    /* F68 */ u8 unkF68;
    /* F69 */ u8 padF69[0x7];
} CreditsItem;

#endif
