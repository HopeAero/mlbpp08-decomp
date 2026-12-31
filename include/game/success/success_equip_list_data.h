/* What a SuccessEquipList has. */
#ifndef GAME_SUCCESS_SUCCESS_EQUIP_LIST_DATA_H
#define GAME_SUCCESS_SUCCESS_EQUIP_LIST_DATA_H

#include "common.h"

/* Success Equip List: 0xEC bytes. */
typedef struct SuccessEquipList {
    u8 pad0[0x38];
    /* 38 */ void *surfBuilder38;
    /* 3C */ void *unk3C;
    /* 40 */ u8 unk40;
    u8 pad41[0x1];
    /* 42 */ u8 unk42;
    u8 pad43[0x1];
    /* 44 */ s16 unk44;
    u8 pad46[0x10];
    /* 56 */ s16 unk56;
    u8 pad58[0xC];
    /* 64 */ s32 unk64;
    u8 pad68[0x18];
    /* 80 */ void *unk80;
    u8 pad84[0xC];
    /* 90 */ u16 unk90;
    u8 pad92[0x14];
    /* A6 */ u8 unkA6;
    /* A7 */ u8 unkA7;
    /* A8 */ u8 unkA8;
    u8 padA9[0x25];
    /* CE */ u8 unkCE;
    u8 padCF[0x1];
    /* D0 */ void *surfBuilderD0;
    /* D4 */ void *emptyD4;
    /* D8 */ void *surfBuilderD8;
    /* DC */ void *emptyDC;
    /* E0 */ void *text;
    /* E4 */ u8 unkE4;
    u8 padE5[0x1];
    /* E6 */ s16 unkE6;
    /* E8 */ u8 unkE8;
    /* E9 */ u8 unkE9;
    /* EA */ u8 unkEA;
    /* EB */ s8 unkEB;
} SuccessEquipList;

#endif
