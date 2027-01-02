/* LifeTutorialPanel: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_TUTORIAL_PANEL_DATA_H
#define GAME_LIFE_LIFE_TUTORIAL_PANEL_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x2B0 bytes */
typedef struct LifeTutorialPanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x198];
    /* 19C */ void *lifeDayPlan;
    /* 1A0 */ void *lifeCommandBar;
    /* 1A4 */ u8 pad1A4[0xC];
    /* 1B0 */ Picture picture;
    /* 2A4 */ u8 pad2A4[0xC];
} LifeTutorialPanel;

#endif
