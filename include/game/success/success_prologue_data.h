/* SuccessPrologue: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_PROLOGUE_DATA_H
#define GAME_SUCCESS_SUCCESS_PROLOGUE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

typedef struct SuccessPrologue {
    /* 000 */ UpdateTask task;
    /* 038 */ void *unk38;
    /* 03C */ s32 unk3C;
    /* 040 */ s32 unk40[4];
    /* 050 */ u8 pad50[0x4];
    /* 054 */ s32 unk54[4];
    /* 064 */ s32 unk64[4];
    /* 074 */ s32 unk74[5];
    /* 088 */ s32 unk88[4];
    /* 098 */ u8 pad98[0x8];
    /* 0A0 */ u8 quad[0x100];        /* Quad */
    /* 1A0 */ s32 state;
    /* 1A4 */ s32 unk1A4;
    /* 1A8 */ s32 unk1A8;
    /* 1AC */ f32 fadeInAlpha;
    /* 1B0 */ f32 fadeOutAlpha;
    /* 1B4 */ s32 unk1B4;
    /* 1B8 */ u32 waitTime;
    /* 1BC */ s32 unk1BC;
} SuccessPrologue;

#endif
