/* LifeTeamSelectMenu: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_TEAM_SELECT_MENU_DATA_H
#define GAME_LIFE_LIFE_TEAM_SELECT_MENU_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"

/* 0x2DD0 bytes */
typedef struct LifeTeamSelectMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 unk2B98;
    /* 2B9C */ void *teamGrid;
    /* 2BA0 */ void *panel;
    /* 2BA4 */ void *teamCell;
    /* 2BA8 */ void *teamWordmark;
    /* 2BAC */ void *unk2BAC;
    /* 2BB0 */ void *unk2BB0;
    /* 2BB4 */ void *unk2BB4;
    /* 2BB8 */ void *unk2BB8;
    /* 2BBC */ void *unk2BBC;
    /* 2BC0 */ void *unk2BC0;
    /* 2BC4 */ void *unk2BC4;
    /* 2BC8 */ void *numberText;
    /* 2BCC */ u8 pad2BCC[0x4];
    /* 2BD0 */ Picture picture2BD0;
    /* 2CC4 */ u8 pad2CC4[0xC];
    /* 2CD0 */ Picture picture2CD0;
    /* 2DC4 */ u8 pad2DC4[0xC];
} LifeTeamSelectMenu;

#endif
