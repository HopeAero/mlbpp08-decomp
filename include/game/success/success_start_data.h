/* SuccessStart: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_START_DATA_H
#define GAME_SUCCESS_SUCCESS_START_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0xEE0 bytes */
typedef struct SuccessStart {
    /* 000 */ UpdateTask task;
    /* 038 */ s32 unk38;
    /* 03C */ u8 pad3C[0x4];
    /* 040 */ Picture picture40;
    /* 134 */ u8 pad134[0xC];
    /* 140 */ s32 unk140;
    /* 144 */ u8 pad144[0xC];
    /* 150 */ Picture picture150;
    /* 244 */ u8 unk244;
    /* 245 */ u8 pad245[0xB];
    /* 250 */ s32 unk250;
    /* 254 */ u8 pad254[0xC];
    /* 260 */ Picture picture260;
    /* 354 */ u8 pad354[0xC];
    /* 360 */ s32 unk360;
    /* 364 */ u8 pad364[0xC];
    /* 370 */ Picture picture370;
    /* 464 */ u8 pad464[0xC];
    /* 470 */ s32 unk470;
    /* 474 */ s32 unk474;
    /* 478 */ s32 unk478;
    /* 47C */ u8 pad47C[0x4];
    /* 480 */ u8 obj480[0x300];
    /* 780 */ s32 unk780;
    /* 784 */ u8 pad784[0xC];
    /* 790 */ Picture picture790;
    /* 884 */ u8 pad884[0xC];
    /* 890 */ s32 unk890;
    /* 894 */ s32 unk894;
    /* 898 */ s32 unk898;
    /* 89C */ s32 unk89C;
    /* 8A0 */ u8 obj8A0[0x400];
    /* CA0 */ void *unkCA0;
    /* CA4 */ void *unkCA4;
    /* CA8 */ s32 unkCA8;
    /* CAC */ s32 unkCAC;
    /* CB0 */ Picture pictureCB0;
    /* DA4 */ u8 padDA4[0xC];
    /* DB0 */ Picture pictureDB0;
    /* EA4 */ u8 padEA4[0xC];
    /* EB0 */ s32 unkEB0;
    /* EB4 */ s32 unkEB4;
    /* EB8 */ s32 unkEB8;
    /* EBC */ s32 unkEBC;
    /* EC0 */ s32 unkEC0;
    /* EC4 */ void *unkEC4;
    /* EC8 */ u8 objEC8[24];
} SuccessStart;

#endif
