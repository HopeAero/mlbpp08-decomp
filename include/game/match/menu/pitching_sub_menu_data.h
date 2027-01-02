/* What a PitchingSubMenu has. */
#ifndef GAME_MATCH_MENU_PITCHING_SUB_MENU_DATA_H
#define GAME_MATCH_MENU_PITCHING_SUB_MENU_DATA_H

#include "common.h"

/* Pitching Sub Menu: 0x3DA0 bytes. */
typedef struct PitchingSubMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2B30];
    /* 2B34 */ void *lineupColumn;
    u8 pad2B38[0x308];
    /* 2E40 */ u8 obj2E40[0x1C];
    /* 2E5C */ u8 obj2E5C[0x1C];
    /* 2E78 */ u8 listCursor[0x78];
    /* 2EF0 */ u8 obj2EF0[0xE0];
    /* 2FD0 */ u8 obj2FD0[0xE0];
    /* 30B0 */ u8 playerRow[0xE0];
    /* 3190 */ void *panel;
    /* 3194 */ void *scrollBar;
    /* 3198 */ s32 unk3198;
    u8 pad319C[0x4];
    /* 31A0 */ s32 unk31A0;
    /* 31A4 */ s32 unk31A4;
    /* 31A8 */ s32 unk31A8;
    /* 31AC */ s32 unk31AC;
    u8 pad31B0[0x8];
    /* 31B8 */ s32 unk31B8;
    /* 31BC */ u8 lineupPick[0x7A4];
    /* 3960 */ u8 obj3960[0x104];
    /* 3A64 */ s32 unk3A64;
    u8 pad3A68[0x8];
    /* 3A70 */ u8 obj3A70[0x104];
    /* 3B74 */ s32 unk3B74;
    u8 pad3B78[0x8];
    /* 3B80 */ u8 flags[4];
    /* 3B84 */ s32 unk3B84;
    /* 3B88 */ s32 unk3B88;
    /* 3B8C */ s32 unk3B8C;
    /* 3B90 */ u8 obj3B90[0x1E0];
    /* 3D70 */ u8 unk3D70[48];
} PitchingSubMenu;

#endif
