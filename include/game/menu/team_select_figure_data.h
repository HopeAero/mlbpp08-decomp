/* TeamSelectFigure: the structure of the objects. */
#ifndef GAME_MENU_TEAM_SELECT_FIGURE_DATA_H
#define GAME_MENU_TEAM_SELECT_FIGURE_DATA_H

#include "common.h"
#include "game/model/dressed_model_data.h"

/* 0x1C20 bytes */
typedef struct TeamSelectFigure {
    /* 0000 */ DressedModel model;
    /* 1C1C */ s32 unk1C1C;
} TeamSelectFigure;

#endif
