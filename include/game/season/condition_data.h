/* How a player is: form, tiredness and injuries. Offset of the word and first bit, counted from the top. */
#ifndef GAME_SEASON_CONDITION_DATA_H
#define GAME_SEASON_CONDITION_DATA_H

#include "common.h"

typedef struct Condition {
    /* 00.0  */ u32 injury : 4;
    /* 00.4  */ u32 injuryType : 4;
    /* 00.8  */ u32 injuryDays : 8;
    /* 00.16 */ u32 moveLock : 2;
    /* 00.18 */ u32 listDays : 6; /* on the disabled list */
    /* 00.24 */ u32 layoffDays : 8;
    /* 04.0  */ s32 fatigue : 8;
    /* 04.8  */ s32 form : 6; /* 0 to 4 */
    /* 04.14 */ u32 energy : 10;
    /* 04.24 */ u32 unk4_24 : 4;
    /* 04.28 */ u32 pad4_28 : 4;
    /* 08.0  */ u32 absence : 4; /* 1 injured, 2 resting */
    /* 08.4  */ u32 pad8_4 : 28;
} Condition;

typedef struct SavedCondition {
    /* 00 */ u16 playerId;
    /* 02 */ u8 pad2[0x2];
    /* 04 */ Condition condition;
    /* 10.0  */ u8 unk10 : 8;
    /* 10.8  */ u32 unk10_8 : 1;
    /* 10.9  */ u32 pad10_9 : 23;
} SavedCondition;

#endif
