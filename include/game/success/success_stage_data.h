/* SuccessStage: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_STAGE_DATA_H
#define GAME_SUCCESS_SUCCESS_STAGE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* A map of the town on a screen of Success. 0x28 bytes */
typedef struct SuccessMap {
    /* 00 */ void *surfBuilder;     /* SurfBuilder */
    /* 04 */ void *picture;         /* Picture */
    /* 08 */ s8 state;
    /* 09 */ u8 unk9;
    /* 0A */ u8 unkA;
    /* 0C */ s16 alpha;
    /* 10 */ f32 x;
    /* 14 */ f32 y;
    /* 18 */ f32 goalX;
    /* 1C */ f32 goalY;
    /* 20 */ f32 speedX;
    /* 24 */ f32 speedY;
} SuccessMap;

/* 0x30D0 bytes */
typedef struct SuccessStage {
    /* 0000 */ UpdateTask task;
    /* 0038 */ u8 pad38[0x4];
    /* 003C */ void *successTalk;
    /* 0040 */ s8 isReady;
    /* 0044 */ s32 commandLayer;
    /* 0048 */ u8 pad48[0x4];
    /* 004C */ s32 faceLayer;
    /* 0050 */ s32 messageLayer;
    /* 0054 */ void *unk54;
    /* 0058 */ void *windowLayer;
    /* 005C */ void *unk5C;
    /* 0060 */ void *unk60;
    /* 0064 */ void *unk64[12];
    /* 0094 */ SuccessMap maps[2];
    /* 00E4 */ void *unkE4[5];
    /* 00F8 */ s8 fade;
    /* 00F9 */ u8 unkF9;
    /* 00FA */ s16 unkFA;
    /* 00FC */ void *unkFC;
    /* 0100 */ void *unk100;
    /* 0104 */ s8 unk104;
    /* 0105 */ u8 unk105;
    /* 0106 */ u8 unk106;
    /* 0108 */ s16 unk108;
    /* 010A */ s16 unk10A;
    /* 010C */ s16 unk10C;
    /* 010E */ s16 unk10E;
    /* 0110 */ u8 pad110[0x4];
    /* 0114 */ s16 unk114;
    /* 0116 */ u8 unk116;
    /* 0117 */ u8 pad117[0xA3];
    /* 01BA */ u8 unk1BA[4];
    /* 01BE */ u8 unk1BE;
    /* 01BF */ u8 unk1BF;
    /* 01C0 */ u8 unk1C0;
    /* 01C1 */ u8 unk1C1;
    /* 01C2 */ u8 unk1C2;
    /* 01C3 */ u8 unk1C3;
    /* 01C4 */ u8 unk1C4;
    /* 01C5 */ u8 unk1C5;
    /* 01C6 */ u8 unk1C6;
    /* 01C7 */ u8 unk1C7;
    /* 01C8 */ u8 unk1C8;
    /* 01C9 */ u8 unk1C9;
    /* 01CA */ u8 unk1CA;
    /* 01CB */ u8 unk1CB;
    /* 01CC */ u8 unk1CC;
    /* 01CD */ u8 unk1CD;
    /* 01CE */ u8 unk1CE;
    /* 01CF */ u8 unk1CF;
    /* 01D0 */ u8 pad1D0[0x4];
    /* 01D4 */ u8 obj1D4[0x2C];
    /* 0200 */ s8 unk200;
    /* 0201 */ s8 unk201;
    /* 0202 */ u8 pad202[0xA];
    /* 020C */ struct { u8 pad0[0x4]; void *unk4; s16 unk8; s16 unkA; s16 unkC; s16 unkE; u8 unk10; u8 unk11; u8 pad12[0x2]; } items20C[2];
    /* 0234 */ u8 pad234[0x4];
    /* 0238 */ void *unk238[15];
    /* 0274 */ u8 pad274[0x8];
    /* 027C */ void *unk27C[3];
    /* 0288 */ u8 pad288[0x2E1A];
    /* 30A2 */ u8 unk30A2;
    /* 30A3 */ u8 unk30A3;
    /* 30A4 */ u8 pad30A4[0x28];
    /* 30CC */ u8 unk30CC;
    /* 30CD */ u8 unk30CD;
} SuccessStage;

#endif
