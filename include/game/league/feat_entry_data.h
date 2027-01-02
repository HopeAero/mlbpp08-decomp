/* FeatEntry: the object of the functions FeatEntry_... */
#ifndef GAME_LEAGUE_FEAT_ENTRY_DATA_H
#define GAME_LEAGUE_FEAT_ENTRY_DATA_H

#include "common.h"

typedef struct FeatEntry {
    /* 0000 */ u8 pad0[0x18];
    /* 0018 */ u32 unk18;
    /* 001C */ u16 unk1C;
    /* 001E */ u16 unk1E;
    /* 0020 */ u8 pad20[0x1];
    /* 0021 */ u8 unk21;
    /* 0022 */ u8 unk22;
    /* 0023 */ u8 pad23[0x1];
    /* 0024 */ u32 unk24;
    /* 0028 */ u8 unk28;
} FeatEntry;

#endif
