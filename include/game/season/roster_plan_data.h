/* What a RosterPlan has. */
#ifndef GAME_SEASON_ROSTER_PLAN_DATA_H
#define GAME_SEASON_ROSTER_PLAN_DATA_H

#include "common.h"

/* Roster Plan: 0x5A1C bytes. */
typedef struct RosterPlan {
    /* 0000 */ u8 pad0[0x2];
    /* 0002 */ u8 obj2[0x2];
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 obj8[0x10];
    /* 0018 */ u8 obj18[0x4];
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
    /* 0028 */ s32 unk28;
    /* 002C */ u8 pad2C[0xC];
    /* 0038 */ u8 obj38[0x4];
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ u8 pad4C[0xB];
    /* 0057 */ u8 unk57[0x9];
    /* 0060 */ u8 unk60;
    u8 pad61[0x4];
    /* 0065 */ u8 unk65;
    u8 pad66[0x2];
    /* 0068 */ s32 unk68;
    /* 006C */ u8 pad6C[0x8];
    /* 0074 */ u8 unk74;
    /* 0075 */ u8 pad75[0x3];
    /* 0078 */ s32 unk78;
    /* 007C */ s32 unk7C;
    /* 0080 */ s32 unk80;
    /* 0084 */ s32 unk84;
    /* 0088 */ s32 unk88;
    /* 008C */ s32 unk8C;
    /* 0090 */ s32 unk90;
    /* 0094 */ s32 unk94[9];
    /* 00B8 */ s32 unkB8[9];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ u8 objEC[0x1ADC];
    /* 1BC8 */ u8 obj1BC8[0x1ADC];
    /* 36A4 */ u8 obj36A4[0x2378];
} RosterPlan;

#endif
