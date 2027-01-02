/* AwardEntry: the object of the functions AwardEntry_... */
#ifndef GAME_LEAGUE_AWARD_ENTRY_DATA_H
#define GAME_LEAGUE_AWARD_ENTRY_DATA_H

#include "common.h"

typedef struct AwardEntry {
    /* 0000 */ u8 pad0[0x18];
    /* 0018 */ u32 unk18;
    /* 001C */ u16 unk1C;
    /* 001E */ u16 unk1E;
    /* 0020 */ u16 unk20;
    /* 0022 */ u16 unk22;
    /* 0024 */ u16 unk24;
    /* 0026 */ u8 unk26;
    /* 0027 */ u8 unk27;
} AwardEntry;

#endif
