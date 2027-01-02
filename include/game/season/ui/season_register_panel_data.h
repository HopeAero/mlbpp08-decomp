/* What a SeasonRegisterPanel has. */
#ifndef GAME_SEASON_UI_SEASON_REGISTER_PANEL_DATA_H
#define GAME_SEASON_UI_SEASON_REGISTER_PANEL_DATA_H

#include "common.h"

/* Season Register Panel: 0x2D80 bytes. */
typedef struct SeasonRegisterPanel {
    /* 0000 */ u8 pad0[0x2938];
    /* 2938 */ u8 obj2938[0x20C];
    /* 2B44 */ u8 obj2B44[0x104];
    /* 2C48 */ u8 *unk2C48;
    /* 2C4C */ s32 unk2C4C;
    /* 2C50 */ u8 pad2C50[0x4];
    /* 2C54 */ s32 unk2C54;
    /* 2C58 */ u8 pad2C58[0x4];
    /* 2C5C */ u8 obj2C5C[0x6C];
    /* 2CC8 */ void *child2CC8;
    /* 2CCC */ void *child2CCC;
    /* 2CD0 */ void *teamLogo;
    /* 2CD4 */ void *slideGroup;
    /* 2CD8 */ void *unk2CD8;
    /* 2CDC */ void *unk2CDC;
    /* 2CE0 */ void *unk2CE0;
    /* 2CE4 */ void *unk2CE4;
    /* 2CE8 */ s32 unk2CE8;
    /* 2CEC */ s32 unk2CEC;
    /* 2CF0 */ s32 unk2CF0;
    /* 2CF4 */ s32 unk2CF4;
    /* 2CF8 */ u8 unk2CF8;
    /* 2CF9 */ u8 pad2CF9[0x7];
    /* 2D00 */ f32 unk2D00;
    /* 2D04 */ f32 unk2D04;
    /* 2D08 */ u8 pad2D08[0x8];
    /* 2D10 */ f32 markerWidth;
    /* 2D14 */ f32 markerHeight;
    u8 pad2D18[0x8];
    /* 2D20 */ f32 unk2D20;
    /* 2D24 */ f32 unk2D24;
    /* 2D28 */ u8 pad2D28[0x8];
    /* 2D30 */ u8 obj2D30[0x10];
    /* 2D40 */ u16 unk2D40;
    /* 2D42 */ u16 unk2D42;
    /* 2D44 */ u16 unk2D44[10];
    /* 2D58 */ u16 unk2D58;
    /* 2D5A */ u16 unk2D5A;
    /* 2D5C */ u16 unk2D5C;
    /* 2D5E */ u8 unk2D5E;
    /* 2D5F */ u8 unk2D5F;
    /* 2D60 */ void *window;
    /* 2D64 */ void *seasonTeamCell;
    /* 2D68 */ void *unk2D68;
    /* 2D6C */ void *positionBoard;
    /* 2D70 */ void *unk2D70[2];
    /* 2D78 */ void *seasonPlayerCard;
    u8 pad2D7C[0x4];
} SeasonRegisterPanel;

#endif
