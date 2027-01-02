/* What the match counts for each player. */
#ifndef GAME_MATCH_MATCH_RECORDS_H
#define GAME_MATCH_MATCH_RECORDS_H

#include "common.h"

/* How tired and how calm a pitcher is. */
typedef struct MatchCondition {
    /* 0 */ s16 stamina;
    /* 2 */ s16 unk2;
    /* 4 */ u8 unk4;
    /* 05 */ u8 unk5;
    /* 6 */ u8 pressure; /* 0 to 80 */
    u8 pad7[0x1];
} MatchCondition;

/* What a batter has done in the match. */
typedef struct BattingLine {
    /* 00 */ u8 injury; /* what hurt the player: 1 a pitch, 2 a foul ball, 3 pitching */
    u8 pad1[0x1];
    /* 02 */ u16 pitches; /* seen */
    /* 04 */ u8 started; /* 0x80: on the field, 0x40: as designated hitter */
    /* 05 */ u8 unk5;
    /* 06 */ u8 plateAppearances;
    /* 07 */ u8 hits;
    /* 08 */ u8 doubles;
    /* 09 */ u8 triples;
    /* 0A */ u8 homeRuns;
    /* 0B */ u8 runsBattedIn;
    /* 0C */ u8 runs;
    /* 0D */ u8 sacrificeBunts;
    /* 0E */ u8 sacrificeFlies;
    /* 0F */ u8 walks;
    /* 10 */ u8 hitByPitches;
    /* 11 */ u8 strikeouts;
    /* 12 */ u8 doublePlays; /* hit into */
    /* 13 */ u8 groundOuts;
    /* 14 */ u8 flyOuts;
    /* 15 */ u8 intentionalWalks;
    /* 16 */ u8 unk16;
    /* 17 */ u8 unk17;
    /* 18 */ u8 unk18;
    /* 19 */ u8 unk19;
    /* 1A */ u8 errors;
    /* 1B */ u8 unk1B;
    /* 1C */ u8 unk1C;
    /* 1D */ u8 unk1D;
    u8 pad1E[0x4];
    /* 22 */ u8 obj22[0x1];
    /* 23 */ u8 obj23[0x1];
    /* 24 */ u8 obj24[0x1];
    /* 25 */ u8 atBatsVersusLefty;
    /* 26 */ u8 hitsVersusLefty;
    /* 27 */ u8 homeRunsVersusLefty;
    /* 28 */ u8 runsBattedInVersusLefty;
    /* 29 */ u8 atBatsScoring; /* with somebody on second or third */
    /* 2A */ u8 hitsScoring;
    /* 2B */ u8 homeRunsScoring;
    /* 2C */ u8 runsBattedInScoring;
    /* 2D */ u8 atBatsLoaded; /* with the bases loaded */
    /* 2E */ u8 hitsLoaded;
    /* 2F */ u8 homeRunsLoaded;
    /* 30 */ u8 runsBattedInLoaded;
    /* 31 */ u8 firstStrikeHits;
    /* 32 */ u8 unk32;
    /* 33 */ u8 flags33;
    /* 34 */ u8 homeRunMarks;
    /* 35 */ u8 unk35;
    /* 36 */ u8 firstPosition;
    /* 37 */ u8 position;
    /* 38 */ u8 merit;
    u8 pad39[0x1];
    /* 3A */ u16 hitless; /* times at bat in a row without a hit */
    /* 3C */ u16 longestHitless;
    /* 3E */ u8 homeRunRun; /* home runs in a row */
    /* 3F */ u8 bestHomeRunRun;
    u8 pad40[0x2];
    /* 42 */ u8 results[8]; /* of the last plate appearances, 0xFF: none */
    /* 4A */ u8 resultRuns[8];
    /* 52 */ u8 resultPitchers[8];
} BattingLine;

/* What a pitcher has done in the match. */
typedef struct PitchingLine {
    /* 00 */ u8 unk0;
    /* 01 */ u8 started; /* 0x40 */
    /* 02 */ u8 unk2;
    /* 03 */ u8 unk3;
    /* 04 */ u16 pitches;
    /* 06 */ u16 balls;
    /* 08 */ u8 outs;
    /* 09 */ u8 unk9;
    /* 0A */ u8 earnedRuns;
    /* 0B */ u8 runs;
    /* 0C */ u8 hits;
    /* 0D */ u8 doubles;
    /* 0E */ u8 triples;
    /* 0F */ u8 homeRuns;
    /* 10 */ u8 strikeouts;
    /* 11 */ u8 walks;
    /* 12 */ u8 hitBatters;
    /* 13 */ u8 wildPitches;
    /* 14 */ u8 groundOuts;
    /* 15 */ u8 flyOuts;
    /* 16 */ u8 unk16;
    /* 17 */ u8 unk17;
    /* 18 */ u8 unk18;
    /* 19 */ u8 battersFaced;
    /* 1A */ u8 atBats;
    /* 1B */ u8 atBatsVersusLefty;
    /* 1C */ u8 hitsVersusLefty;
    /* 1D */ u8 homeRunsVersusLefty;
    /* 1E */ u8 strikeoutsVersusLefty;
    /* 1F */ u8 atBatsScoring; /* with somebody on second or third */
    /* 20 */ u8 hitsScoring;
    /* 21 */ u8 homeRunsScoring;
    /* 22 */ u8 strikeoutsScoring;
    /* 23 */ u8 unk23;
    /* 24 */ u8 strikeoutRun; /* strikeouts in a row */
    /* 25 */ u8 bestStrikeoutRun;
    /* 26 */ u16 unk26;
    /* 28 */ u8 unk28;
    u8 pad29[0x3];
    /* 2C */ u32 strikeoutInnings; /* one bit for each inning with a strikeout */
} PitchingLine;

#endif
