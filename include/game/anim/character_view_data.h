/* What a CharacterView has. */
#ifndef GAME_ANIM_CHARACTER_VIEW_DATA_H
#define GAME_ANIM_CHARACTER_VIEW_DATA_H

#include "common.h"

/* 0x4818 bytes or more */
typedef struct CharacterView {
    u8 pad0[0x35];
    /* 0035 */ u8 unk35;
    u8 pad36[0x1F3A];
    /* 1F70 */ u8 obj1F70[0x289C];
    /* 480C */ s32 unk480C;
    /* 4810 */ f32 unk4810;
    /* 4814 */ f32 unk4814;
} CharacterView;

#endif
