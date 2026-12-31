/* What a PlayScene has. */
#ifndef GAME_MATCH_FIELD_PLAY_SCENE_DATA_H
#define GAME_MATCH_FIELD_PLAY_SCENE_DATA_H

#include "common.h"

/* Play Scene: 0x170 bytes. */
typedef struct PlayScene {
    u8 pad0[0x3D];
    /* 03D */ u8 unk3D;
    u8 pad3E[0x6];
    /* 044 */ s32 unk44;
    u8 pad48[0x4];
    /* 04C */ u8 *unk4C;
    u8 pad50[0x4];
    /* 054 */ s32 unk54;
    u8 pad58[0x8];
    /* 060 */ s32 unk60;
    u8 pad64[0x1C];
    /* 080 */ s32 unk80;
    u8 pad84[0x8];
    /* 08C */ f32 unk8C;
    u8 pad90[0x8];
    /* 098 */ void *unk98;
    /* 09C */ void *unk9C;
    u8 padA0[0x8];
    /* 0A8 */ void *unkA8;
    u8 padAC[0x10];
    /* 0BC */ void *unkBC;
    u8 padC0[0xC];
    /* 0CC */ void *unkCC;
    /* 0D0 */ void *unkD0;
    u8 padD4[0x40];
    /* 114 */ void *unk114;
    /* 118 */ void *unk118;
    /* 11C */ void *unk11C;
    u8 pad120[0xC];
    /* 12C */ void *obj;
    /* 130 */ void *unk130;
    u8 pad134[0x4];
    /* 138 */ void *unk138;
    /* 13C */ void *unk13C;
    /* 140 */ void *unk140;
    u8 pad144[0xC];
    /* 150 */ void *unk150;
    /* 154 */ void *unk154;
    u8 pad158[0x18];
} PlayScene;

#endif
