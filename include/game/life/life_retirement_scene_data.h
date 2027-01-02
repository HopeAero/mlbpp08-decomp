/* LifeRetirementScene: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_RETIREMENT_SCENE_DATA_H
#define GAME_LIFE_LIFE_RETIREMENT_SCENE_DATA_H

#include "common.h"
#include "engine/system/types.h"

/* 0x1BC0 bytes */
typedef struct LifeRetirementScene {
    /* 0000 */ void *vtbl;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    /* 003C */ u8 pad3C[0xC];
    /* 0048 */ s32 unk48;
    /* 004C */ u8 pad4C[0x8];
    /* 0054 */ void *scene;
    /* 0058 */ u8 pad58[0x18];
    /* 0070 */ u8 obj70[0x70];
    /* 00E0 */ u8 objE0[0x100];
    /* 01E0 */ u8 obj1E0[0x100];
    /* 02E0 */ void *surfBuilder;
    /* 02E4 */ u8 pad2E4[0xC];
    /* 02F0 */ u8 obj2F0[0x100];
    /* 03F0 */ struct { s32 unk0; void *unk4; s32 unk8; s32 unkC; u8 pad10[0xF0]; } items[22];
    /* 19F0 */ u8 pad19F0[0x14];
    /* 1A04 */ void *fileList;
    /* 1A08 */ u8 pad1A08[0x8];
    /* 1A10 */ u8 recordedCamera[0x80];
    /* 1A90 */ void *sceneMan;
    /* 1A94 */ s32 unk1A94;
    /* 1A98 */ s32 unk1A98;
    /* 1A9C */ s32 unk1A9C;
    /* 1AA0 */ Scene scene1AA0;
    /* 1BA0 */ s32 unk1BA0;
    /* 1BA4 */ s32 unk1BA4;
    /* 1BA8 */ u8 pad1BA8[0x4];
    /* 1BAC */ s32 unk1BAC;
    /* 1BB0 */ u8 unk1BB0;
    /* 1BB1 */ u8 pad1BB1[0xF];
} LifeRetirementScene;

#endif
