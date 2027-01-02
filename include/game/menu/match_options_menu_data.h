/* MatchOptionsMenu: the structure of the objects. */
#ifndef GAME_MENU_MATCH_OPTIONS_MENU_DATA_H
#define GAME_MENU_MATCH_OPTIONS_MENU_DATA_H

#include "common.h"
#include "game/life/option_list_data.h"
#include "game/ui/screen_types.h"

/* 0x3190 bytes */
typedef struct MatchOptionsMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ void *panel;
    /* 293C */ void *unk293C;
    /* 2940 */ void *unk2940;
    /* 2944 */ u8 pad2944[0xC];
    /* 2950 */ u8 obj2950[0x380];
    /* 2CD0 */ OptionList options2CD0;
    /* 2CE4 */ u8 pad2CE4[0x38C];
    /* 3070 */ OptionList options3070;
    /* 3084 */ u8 pad3084[0xC];
    /* 3090 */ s32 saveMode;
    /* 3094 */ u8 unk3094;
    /* 3098 */ s32 unk3098;
    /* 309C */ void *unk309C[0x30];
    /* 315C */ u8 unk315C[2][25];
} MatchOptionsMenu;

#endif
