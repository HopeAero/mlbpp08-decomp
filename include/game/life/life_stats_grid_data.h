/* LifeStatsGrid: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STATS_GRID_DATA_H
#define GAME_LIFE_LIFE_STATS_GRID_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/arrange/player_number_list_data.h"
#include "game/life/life_stats_club_list_data.h"
#include "game/life/life_stats_icon_list_data.h"
#include "game/life/number_text_list_data.h"
#include "game/life/panel_picture_list_data.h"

/* 0x9E0 bytes */
typedef struct LifeStatsGrid {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 pad38[0x8];
    /* 040 */ Pane pane;
    /* 11C */ u8 pad11C[0x4];
    /* 120 */ s32 unk120;
    /* 124 */ s32 unk124;
    /* 128 */ NumberTextList numberTexts;
    /* 244 */ u8 pad244[0x4];
    /* 248 */ s32 unk248;
    /* 24C */ PanelPictureList panelPictures24C;
    /* 36C */ PanelPictureList panelPictures36C;
    /* 48C */ PanelPictureList panelPictures48C;
    /* 5AC */ PanelPictureList panelPictures5AC;
    /* 6CC */ LifeStatsIconList lifeStatsIcons;
    /* 7EC */ LifeStatsClubList lifeStatsClubs;
    /* 90C */ PlayerNumberList playerNumbers;
    /* 96C */ void *unk96C;
    /* 970 */ void *unk970;
    /* 974 */ void *unk974;
    /* 978 */ void *unk978;
    /* 97C */ u8 unk97C;
    /* 97D */ u8 unk97D;
    /* 97E */ u8 unk97E;
    /* 97F */ u8 unk97F;
    /* 980 */ u8 unk980;
    /* 984 */ s32 unk984;
    /* 988 */ s32 unk988;
    /* 98C */ s32 unk98C;
    /* 990 */ s32 unk990;
    /* 994 */ u8 still;
    /* 998 */ void *unk998;
    /* 99C */ u8 pad99C[0x4];
    /* 9A0 */ u8 hasTotalRow;
    /* 9A1 */ u8 hasCareerRow;
    /* 9A2 */ u8 canScroll;
    /* 9A3 */ u8 pad9A3[0x3D];
} LifeStatsGrid;

#endif
