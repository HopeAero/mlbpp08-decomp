/* What a SeasonRegisterPanel has. */
#ifndef GAME_SEASON_UI_SEASON_REGISTER_PANEL_DATA_H
#define GAME_SEASON_UI_SEASON_REGISTER_PANEL_DATA_H

#include "common.h"

/* Season Register Panel: 0x2D80 bytes. */
typedef struct SeasonRegisterPanel {
    u8 pad0[0x2CC8];
    /* 2CC8 */ void *child2CC8;
    /* 2CCC */ void *child2CCC;
    /* 2CD0 */ void *teamLogo;
    /* 2CD4 */ void *slideGroup;
    /* 2CD8 */ void *unk2CD8;
    /* 2CDC */ void *unk2CDC;
    u8 pad2CE0[0x10];
    /* 2CF0 */ s32 unk2CF0;
    u8 pad2CF4[0x1C];
    /* 2D10 */ f32 markerWidth;
    /* 2D14 */ f32 markerHeight;
    u8 pad2D18[0x8];
    /* 2D20 */ f32 unk2D20;
    /* 2D24 */ f32 unk2D24;
    u8 pad2D28[0x36];
    /* 2D5E */ u8 unk2D5E;
    u8 pad2D5F[0x1];
    /* 2D60 */ void *window;
    /* 2D64 */ void *seasonTeamCell;
    /* 2D68 */ void *unk2D68;
    /* 2D6C */ void *positionBoard;
    u8 pad2D70[0x8];
    /* 2D78 */ void *seasonPlayerCard;
    u8 pad2D7C[0x4];
} SeasonRegisterPanel;

#endif
