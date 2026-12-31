/* What a PitchingSubMenu has. */
#ifndef GAME_MATCH_MENU_PITCHING_SUB_MENU_DATA_H
#define GAME_MATCH_MENU_PITCHING_SUB_MENU_DATA_H

#include "common.h"

/* Pitching Sub Menu: 0x3DA0 bytes. */
typedef struct PitchingSubMenu {
    u8 pad0[0x2B34];
    /* 2B34 */ void *lineupColumn;
    u8 pad2B38[0x658];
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
    u8 pad31BC[0x8A8];
    /* 3A64 */ s32 unk3A64;
    u8 pad3A68[0x10C];
    /* 3B74 */ s32 unk3B74;
    u8 pad3B78[0x8];
    /* 3B80 */ u8 unk3B80;
    /* 3B81 */ u8 unk3B81;
    /* 3B82 */ u8 unk3B82;
    u8 pad3B83[0x1];
    /* 3B84 */ s32 unk3B84;
    /* 3B88 */ s32 unk3B88;
    /* 3B8C */ s32 unk3B8C;
    u8 pad3B90[0x210];
} PitchingSubMenu;

#endif
