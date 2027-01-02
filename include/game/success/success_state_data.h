/* SuccessPlayer, SuccessMate, SuccessGear, SuccessState: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_STATE_DATA_H
#define GAME_SUCCESS_SUCCESS_STATE_DATA_H

#include "common.h"
#include "common.h"
#include "game/roster/player.h"

/* What the player of Success and the other ones of the team have. */
typedef struct SuccessPlayer {
    /* 00 */ Player player;
    /* E4 */ u16 character;
    /* E6 */ u8 condition;          /* 0 is the best one */
    /* E8 */ s16 vitality;
    /* EA */ s16 maxVitality;
    /* EC */ u16 unkEC[9];
    /* FE */ u8 unkFE;
    /* FF */ u8 unkFF;              /* only of a SuccessMate */
} SuccessPlayer;

/* Another player of the team. 0x104 bytes */
typedef struct SuccessMate {
    /* 000 */ SuccessPlayer player;
    /* 100 */ u16 unk100;
    /* 102 */ u8 pad102[2];
} SuccessMate;

/* A bat, a glove or a pair of spikes that the player has. */
typedef struct SuccessGear {
    u8 id;                          /* the top bit: one like it was broken or changed */
    u8 kinds[4];                    /* the abilities that it changes, and how much */
    s8 gains[4];
} SuccessGear;

/* A game of Success: the player, the other ones of the team and everything that is saved. 0x2D58 bytes */
typedef struct SuccessState {
    /* 0000 */ SuccessPlayer player;
    /* 0100 */ s32 playTime;
    /* 0104 */ u16 unk104;
    /* 0106 */ u8 unk106;           /* a setting of SuccessSettings */
    /* 0107 */ u8 unk107;
    /* 0108 */ u8 unk108;
    /* 0109 */ u8 outings[9];       /* SuccessMain_AddOuting */
    /* 0112 */ u8 placeEvents[17];  /* the sign of each place where an event waits (SuccessEvent_MarkPlaces) */
    /* 0123 */ u8 unk123;
    /* 0124 */ u8 unk124;
    /* 0125 */ u8 unk125[17];
    /* 0136 */ u8 unk136;
    /* 0137 */ u8 unk137;
    /* 0138 */ u8 flags138;
    /* 0139 */ u8 flags139;
    /* 013A */ u8 ailments;         /* one bit each, from the top one */
    /* 013B */ u8 unk13B;
    /* 013C */ u8 unk13C;
    /* 013D */ u8 unk13D;
    /* 013E */ u8 matchKind;        /* SuccessMatch_GetKind */
    /* 013F */ u8 rival;            /* SuccessMatch_GetRival */
    /* 0140 */ u8 isVisitor;
    /* 0141 */ u8 score;
    /* 0142 */ u8 rivalScore;
    /* 0143 */ u8 unk143;
    /* 0144 */ s16 practiceCount;   /* SuccessMatch_GetPracticeCount */
    /* 0146 */ u8 unk146[17];       /* of each ability that a match can teach */
    /* 0157 */ u8 unk157[15];
    /* 0166 */ u8 stadium;
    /* 0167 */ u8 orders[2][10];    /* SuccessOrderBoard_FillRow */
    /* 017B */ u8 pad17B;
    /* 017C */ SuccessMate mates[40];
    /* 2A1C */ u8 unk2A1C;
    /* 2A1D */ u8 unk2A1D;
    /* 2A1E */ s16 experience[5];   /* in the order of the save: numbers 12, 14, 13, 16 and 15 of SuccessParam_GetByNumber */
    /* 2A28 */ f32 unk2A28;
    /* 2A2C */ u8 motivation;       /* 1 to 10 */
    /* 2A2D */ u8 recordTeam;       /* the team that the player gets at the end */
    /* 2A2E */ u8 unk2A2E;
    /* 2A30 */ s16 ratings[2];      /* of the coach and the scout, 0 to 100 (SuccessAssessmentPage) */
    /* 2A34 */ s16 unk2A34;
    /* 2A36 */ u16 pitchName[9];    /* of the own pitch */
    /* 2A48 */ u16 unk2A48;
    /* 2A4A */ s16 unk2A4A;
    /* 2A4C */ u8 unk2A4C[5];
    /* 2A51 */ u8 pad2A51[3];
    /* 2A54 */ u8 bat;              /* what is worn: the number of the item, and its place in the list */
    /* 2A55 */ s8 batSlot;
    /* 2A56 */ u8 glove;
    /* 2A57 */ s8 gloveSlot;
    /* 2A58 */ u8 spikes;
    /* 2A59 */ s8 spikesSlot;
    /* 2A5A */ u8 accessory;
    /* 2A5B */ u8 unk2A5B;
    /* 2A5C */ SuccessGear bats[5];
    /* 2A89 */ SuccessGear gloves[5];
    /* 2AB6 */ SuccessGear spikesList[5];
    /* 2AE3 */ u8 bag[12];          /* the numbers of the items */
    /* 2AF0 */ u32 ownedItems[4];   /* one bit for each item (SuccessItem_IsOwned) */
    /* 2B00 */ u32 stock[75];
    /* 2C2C */ u32 effects[7];      /* of the items: how long each one still lasts, in bits */
    /* 2C48 */ u8 year;
    /* 2C49 */ u8 month;
    /* 2C4A */ u8 week;
    /* 2C4B */ s8 unk2C4B;          /* the gauge of the commands, 0 to 30 */
    /* 2C4C */ s8 unk2C4C;
    /* 2C4D */ s8 unk2C4D;
    /* 2C50 */ s32 money;
    /* 2C54 */ u16 unk2C54[22];
    /* 2C80 */ u8 unk2C80[14];
    /* 2C8E */ u16 unk2C8E[16];
    /* 2CAE */ s16 points;          /* SuccessPoints_GetPoints */
    /* 2CB0 */ u32 eventFlags[16];  /* SuccessEvent_IsFlagSet */
    /* 2CF0 */ s16 lastRival;
    /* 2CF2 */ s16 injuryRate;      /* percent */
    /* 2CF4 */ u8 unk2CF4;
    /* 2CF5 */ u8 practiceResults[10];
    /* 2CFF */ u8 unk2CFF;
    /* 2D00 */ u8 unk2D00;
    /* 2D01 */ s8 affections[3];    /* of the three girls, 0 to 100 (SuccessLovePage) */
    /* 2D04 */ u8 unk2D04;
    /* 2D05 */ u8 unk2D05;
    /* 2D06 */ u8 unk2D06;
    /* 2D07 */ u8 unk2D07;
    /* 2D08 */ s8 unk2D08;
    /* 2D09 */ u8 unk2D09;
    /* 2D0A */ s16 unk2D0A;
    /* 2D0C */ s8 unk2D0C;
    /* 2D0D */ s8 unk2D0D;
    /* 2D0E */ s16 unk2D0E;
    /* 2D10 */ s8 unk2D10;
    /* 2D11 */ u8 unk2D11;
    /* 2D12 */ s16 unk2D12;         /* a week, from the start of the game (Success_CountWeeks) */
    /* 2D14 */ s8 rivals[6];        /* in the order of SuccessMatch_ShuffleRivals */
    /* 2D1A */ u8 unk2D1A;
    /* 2D1C */ s16 gift;            /* the item that SuccessGift_Pick... chose */
    /* 2D1E */ s16 unk2D1E;
    /* 2D20 */ s16 unk2D20;
    /* 2D22 */ s16 unk2D22;
    /* 2D24 */ s8 unk2D24;
    /* 2D25 */ s8 unk2D25;          /* a week (SuccessEvent_NoteScoutWeek) */
    /* 2D26 */ s16 unk2D26[6];
    /* 2D32 */ s16 eventResult;     /* what a function called by an event gives to it */
    /* 2D34 */ s16 eventValues[15]; /* more values for the texts of the events */
    /* 2D52 */ u8 pad2D52[2];
    /* 2D54 */ u32 unk2D54;
} SuccessState;

#endif
