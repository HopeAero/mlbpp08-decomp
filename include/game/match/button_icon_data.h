/* What a ButtonIcon has. */
#ifndef GAME_MATCH_BUTTON_ICON_DATA_H
#define GAME_MATCH_BUTTON_ICON_DATA_H

#include "common.h"

/* 0x1f4 bytes or more */
typedef struct ButtonIcon {
    u8 pad0[0x1ED];
    /* 1ED */ u8 unk1ED;
    u8 pad1EE[0x6];
} ButtonIcon;

#endif
