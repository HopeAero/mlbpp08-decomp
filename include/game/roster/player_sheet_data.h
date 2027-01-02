/* PlayerSheet: the object of the functions PlayerSheet_... */
#ifndef GAME_ROSTER_PLAYER_SHEET_DATA_H
#define GAME_ROSTER_PLAYER_SHEET_DATA_H

#include "common.h"

typedef struct PlayerSheet {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ void *unk38;
    /* 003C */ u8 unk3C;
    u8 pad3D[0x1];
    /* 003E */ u8 unk3E;
    /* 003F */ u8 unk3F;
    /* 0040 */ u8 unk40;
    u8 pad41[0x3];
    /* 0044 */ u32 unk44;
    /* 0048 */ u8 pad48[0x4];
    /* 004C */ void *unk4C;
    /* 0050 */ s32 unk50;
    /* 0054 */ u8 obj54[0xE4];
    /* 0138 */ u32 unk138;
    /* 013C */ u32 unk13C;
    /* 0140 */ u8 unk140;
    /* 0141 */ u8 unk141;
    /* 0142 */ u8 unk142;
    /* 0143 */ u8 pad143[0xD];
    /* 0150 */ u8 obj150[0x6C];
    /* 01BC */ u8 obj1BC[0x6C];
    /* 0228 */ s32 unk228;
    /* 022C */ s32 unk22C[9];
    /* 0250 */ u8 obj250[0x110];
    /* 0360 */ void *unk360;
    /* 0364 */ u8 pad364[0x1C];
    /* 0380 */ void *unk380;
    /* 0384 */ u8 pad384[0x26C];
    /* 05F0 */ u8 obj5F0[0x14];
    /* 0604 */ u8 obj604[0x61C];
    /* 0C20 */ u8 objC20[0x1A70];
    /* 2690 */ u8 obj2690[0x2C];
    /* 26BC */ u8 obj26BC[0xF68];
    /* 3624 */ void *unk3624;
    /* 3628 */ u8 pad3628[0x8];
    /* 3630 */ u8 obj3630[0x100];
    /* 3730 */ void *unk3730;
    /* 3734 */ u8 pad3734[0xC];
    /* 3740 */ u8 obj3740[0x100];
    /* 3840 */ void *unk3840;
    /* 3844 */ u8 pad3844[0xC];
    /* 3850 */ u8 obj3850[0x100];
    /* 3950 */ void *unk3950;
    /* 3954 */ u8 pad3954[0xC];
    /* 3960 */ u8 obj3960[0x15B0];
    /* 4F10 */ void *unk4F10;
    /* 4F14 */ void *unk4F14;
    /* 4F18 */ void *unk4F18;
    u8 pad4F1C[0x4];
} PlayerSheet;

#endif
