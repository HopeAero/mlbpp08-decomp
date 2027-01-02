/* TrainingCards: the structure of the objects. */
#ifndef GAME_SUCCESS_TRAINING_CARDS_DATA_H
#define GAME_SUCCESS_TRAINING_CARDS_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x280 bytes */
typedef struct TrainingCards {
    /* 000 */ UpdateTask task;
    /* 038 */ void *unk38[5];
    /* 04C */ u8 pad4C[0x4];
    /* 050 */ void *unk50;
    /* 054 */ void *unk54;
    /* 058 */ u8 pad58[0xC];
    /* 064 */ void *unk64;
    /* 068 */ u8 pad68[0xC];
    /* 074 */ struct { void *unk0; u8 pad4[0x14]; void *unk18; s8 unk1C; u8 pad1D[0x2]; s8 unk1F; u8 pad20[0x24]; } items74[3];
    /* 140 */ void *unk140;
    /* 144 */ s32 unk144;
    /* 148 */ void *unk148;
    /* 14C */ u8 pad14C[0x24];
    /* 170 */ s32 step;
    /* 174 */ s32 waitStep;
    /* 178 */ s32 flipStep;
    /* 17C */ s32 lastCardStep;
    /* 180 */ s32 unk180[4];
    /* 190 */ u8 unk190;
    /* 191 */ u8 pad191[0xB];
    /* 19C */ s8 unk19C;
    /* 19D */ u8 unk19D;
    /* 19E */ u8 pad19E[0x16];
    /* 1B4 */ u8 unk1B4;
    /* 1B5 */ u8 unk1B5;
    /* 1B6 */ u8 unk1B6;
    /* 1B7 */ u8 unk1B7;
    /* 1B8 */ u8 unk1B8;
    /* 1B9 */ u8 unk1B9;
    /* 1BA */ u8 pad1BA[0x6];
    /* 1C0 */ s32 unk1C0;
    /* 1C4 */ u8 pad1C4[0x8];
    /* 1CC */ u8 unk1CC;
    /* 1CD */ u8 unk1CD;
    /* 1D0 */ f32 unk1D0;
    /* 1D4 */ u8 pad1D4[0x8];
    /* 1DC */ f32 unk1DC;
    /* 1E0 */ f32 unk1E0;
    /* 1E4 */ f32 unk1E4;
    /* 1E8 */ f32 unk1E8;
    /* 1EC */ s32 unk1EC;
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ f32 unk1F4;
    /* 1F8 */ s32 unk1F8;
    /* 1FC */ f32 unk1FC;
    /* 200 */ f32 unk200;
    /* 204 */ f32 unk204;
    /* 208 */ f32 unk208;
    /* 20C */ u32 unk20C;
    /* 210 */ u8 unk210;
    /* 211 */ u8 pad211[0xF];
    /* 220 */ u8 obj220[4];
    /* 224 */ f32 unk224;
    /* 228 */ u8 pad228[0x8];
    /* 230 */ f32 unk230;
    /* 234 */ f32 unk234;
    /* 238 */ u8 pad238[0x8];
    /* 240 */ u8 obj240[16];
    /* 250 */ u8 obj250[20];
    /* 264 */ f32 unk264;
    /* 268 */ s32 unk268;
    /* 26C */ f32 unk26C;
    /* 270 */ u32 unk270;
    /* 274 */ u32 unk274;
    /* 278 */ u8 unk278;
    /* 279 */ u8 pad279[0x1];
    /* 27A */ u8 unk27A;
    /* 27B */ u8 unk27B;
    /* 27C */ u8 unk27C;
    /* 27D */ u8 unk27D;
} TrainingCards;

#endif
