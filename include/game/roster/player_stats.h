/* The statistics of a player, packed. Offset of the word and first bit, counted from the top. */
#ifndef GAME_ROSTER_PLAYER_STATS_H
#define GAME_ROSTER_PLAYER_STATS_H

#include "common.h"

/* What a pitcher has done in a season. The words hold several counts, 999 or 9999 at most. */
typedef struct SeasonPitching {
    /* 00.0  */ u32 wins : 10;
    /* 00.10 */ u32 losses : 10;
    /* 00.20 */ u32 games : 10;
    /* 00.30 */ u32 pad0_30 : 2;
    /* 04.0  */ u32 starts : 10;
    /* 04.10 */ u32 completeGames : 10;
    /* 04.20 */ u32 shutouts : 10;
    /* 04.30 */ u32 pad4_30 : 2;
    /* 08.0  */ u32 saves : 10;
    /* 08.10 */ u32 saveChances : 10;
    /* 08.20 */ u32 pad8_20 : 12;
    /* 0C.0  */ u32 outs : 17;
    /* 0C.17 */ u32 hits : 10;
    /* 0C.27 */ u32 padC_27 : 5;
    /* 10.0  */ u32 gamesFinished : 10;
    /* 10.10 */ u32 earnedRuns : 10;
    /* 10.20 */ u32 walks : 10;
    /* 10.30 */ u32 pad10_30 : 2;
    /* 14.0  */ u32 runnersCaught : 10;
    /* 14.10 */ u32 grounders : 10;
    /* 14.20 */ u32 flies : 10;
    /* 14.30 */ u32 pad14_30 : 2;
    /* 18.0  */ u32 strikeouts : 10;
    /* 18.10 */ u32 holds : 10;
    /* 18.20 */ u32 stealsAllowed : 10;
    /* 18.30 */ u32 pad18_30 : 2;
    /* 1C.0  */ u32 homeRuns : 10;
    /* 1C.10 */ u32 pickoffs : 10;
    /* 1C.20 */ u32 runs : 10;
    /* 1C.30 */ u32 pad1C_30 : 2;
    /* 20.0  */ u32 qualityStarts : 10;
    /* 20.10 */ u32 hitBatters : 10;
    /* 20.20 */ u32 wildPitches : 10;
    /* 20.30 */ u32 pad20_30 : 2;
    /* 24.0  */ u32 totalBases : 10;
    /* 24.10 */ u32 batters : 14;
    /* 24.24 */ u32 pad24_24 : 8;
    /* 28.0  */ u32 atBats : 14;
    /* 28.14 */ u32 pitches : 14;
    /* 28.28 */ u32 pad28_28 : 4;
    /* 2C.0  */ u32 saveStreak : 10;
    /* 2C.10 */ u32 longestSaveStreak : 10;
    /* 2C.20 */ u32 outRun : 10;
    /* 2C.30 */ u32 pad2C_30 : 2;
    /* 30.0  */ u32 longestOutRun : 10;
    /* 30.10 */ u32 pad30_10 : 22;
    /* 34 */ u8 pad34[0x8];
    /* 3C */ u32 feats; /* a bit for each one */
} SeasonPitching;

/* What a batter has done in a season. */
typedef struct SeasonBatting {
    /* 00.0  */ u32 games : 10;
    /* 00.10 */ u32 runs : 10;
    /* 00.20 */ u32 hits : 10;
    /* 00.30 */ u32 pad0_30 : 2;
    /* 04.0  */ u32 doubles : 10;
    /* 04.10 */ u32 triples : 10;
    /* 04.20 */ u32 homeRuns : 10;
    /* 04.30 */ u32 pad4_30 : 2;
    /* 08.0  */ u32 runsBattedIn : 10;
    /* 08.10 */ u32 walks : 10;
    /* 08.20 */ u32 steals : 10;
    /* 08.30 */ u32 pad8_30 : 2;
    /* 0C.0  */ u32 caughtStealing : 10;
    /* 0C.10 */ u32 strikeouts : 10;
    /* 0C.20 */ u32 sacrificeFlies : 10;
    /* 0C.30 */ u32 padC_30 : 2;
    /* 10.0  */ u32 hitByPitch : 10;
    /* 10.10 */ u32 pitchesSeen : 14;
    /* 10.24 */ u32 pad10_24 : 8;
    /* 14.0  */ u32 sacrificeBunts : 10;
    /* 14.10 */ u32 doublePlays : 10;
    /* 14.20 */ u32 pad14_20 : 12;
    /* 18.0  */ u32 plateAppearances : 14;
    /* 18.14 */ u32 grounders : 10;
    /* 18.24 */ u32 pad18_24 : 8;
    /* 1C.0  */ u32 flies : 10;
    /* 1C.10 */ u32 intentionalWalks : 10;
    /* 1C.20 */ u32 leadOffHomeRuns : 7;
    /* 1C.27 */ u32 pad1C_27 : 5;
    /* 20.0  */ u32 atBatsWithScoringRunners : 10;
    /* 20.10 */ u32 hitsWithScoringRunners : 10;
    /* 20.20 */ u32 designatedHitterStarts : 10;
    /* 20.30 */ u32 pad20_30 : 2;
    /* 24.0  */ u32 unk24_0 : 10;
    /* 24.10 */ u32 winningHits : 7;
    /* 24.17 */ u32 winningHomeRuns : 7;
    /* 24.24 */ u32 pad24_24 : 8;
    /* 28.0  */ u32 grandSlams : 7;
    /* 28.7  */ u32 pinchHomeRuns : 7;
    /* 28.14 */ u32 homeRunsInARow : 7;
    /* 28.21 */ u32 lastMatchHits : 10;
    /* 28.31 */ u32 pad28_31 : 1;
    /* 2C.0  */ u32 lastMatchHomeRuns : 10;
    /* 2C.10 */ u32 lastMatchRunsBattedIn : 10;
    /* 2C.20 */ u32 lastMatchTotalBases : 10;
    /* 2C.30 */ u32 pad2C_30 : 2;
    /* 30.0  */ u32 lastMatchSteals : 10;
    /* 30.10 */ u32 lastMatchStrikeouts : 10;
    /* 30.20 */ u32 lastMatchDoublePlays : 10;
    /* 30.30 */ u32 pad30_30 : 2;
    /* 34.0  */ u32 hittingStreak : 10;
    /* 34.10 */ u32 longestHittingStreak : 10;
    /* 34.20 */ u32 onBaseStreak : 10;
    /* 34.30 */ u32 pad34_30 : 2;
    /* 38.0  */ u32 longestOnBaseStreak : 10;
    /* 38.10 */ u32 hitlessRun : 10;
    /* 38.20 */ u32 longestHitlessRun : 10;
    /* 38.30 */ u32 pad38_30 : 2;
    /* 3C.0  */ u32 gameStreak : 14;
    /* 3C.14 */ u32 pad3C_14 : 18;
    /* 40 */ u32 feats; /* a bit for each one */
} SeasonBatting;

/* What a fielder has done in a season. */
typedef struct SeasonFielding {
    /* 00.0  */ u32 games : 10;
    /* 00.10 */ u32 errors : 10;
    /* 00.20 */ u32 unk0_20 : 10;
    /* 00.30 */ u32 pad0_30 : 2;
    /* 04.0  */ u32 unk4_0 : 10;
    /* 04.10 */ u32 putouts : 10;
    /* 04.20 */ u32 assists : 10;
    /* 04.30 */ u32 pad4_30 : 2;
    /* 08.0  */ u32 passedBalls : 10;
    /* 08.10 */ u32 doublePlays : 10;
    /* 08.20 */ u32 starts : 10;
    /* 08.30 */ u32 pad8_30 : 2;
    /* 0C.0  */ u32 outs : 17;
    /* 0C.17 */ u32 lastMatchErrors : 10;
    /* 0C.27 */ u32 padC_27 : 5;
    /* 10.0  */ u32 gamesAsCatcher : 10;
    /* 10.10 */ u32 gamesAtFirst : 10;
    /* 10.20 */ u32 gamesAsPitcher : 10;
    /* 10.30 */ u32 pad10_30 : 2;
    /* 14.0  */ u32 gamesAtSecond : 10;
    /* 14.10 */ u32 gamesAtThird : 10;
    /* 14.20 */ u32 gamesAtShort : 10;
    /* 14.30 */ u32 pad14_30 : 2;
    /* 18.0  */ u32 gamesInOutfield : 10;
    /* 18.10 */ u32 pad18_10 : 22;
} SeasonFielding;

/* The statistics of a player in a season: Player_GetSeasonStatsById. */
typedef struct PlayerSeasonStats {
    /* 00 */ SeasonPitching pitching;
    /* 40 */ SeasonBatting batting;
    /* 84 */ SeasonFielding fielding;
} PlayerSeasonStats;

/* The main figures of a player in the season before. */
typedef struct LastSeasonBatting {
    /* 00.0  */ u32 atBats : 10;
    /* 00.10 */ u32 hits : 10;
    /* 00.20 */ u32 homeRuns : 10;
    /* 00.30 */ u32 pad0_30 : 2;
    /* 04.0  */ u32 runsBattedIn : 10;
    /* 04.10 */ u32 steals : 10;
    /* 04.20 */ u32 plateAppearances : 10;
    /* 04.30 */ u32 pad4_30 : 2;
} LastSeasonBatting;

typedef struct LastSeasonPitching {
    /* 00.0  */ u32 wins : 7;
    /* 00.7  */ u32 losses : 7;
    /* 00.14 */ u32 games : 7;
    /* 00.21 */ u32 starts : 7;
    /* 00.28 */ u32 pad0_28 : 4;
    /* 04.0  */ u32 saves : 7;
    /* 04.7  */ u32 hits : 10;
    /* 04.17 */ u32 homeRuns : 10;
    /* 04.27 */ u32 pad4_27 : 5;
    /* 08.0  */ u32 walks : 10;
    /* 08.10 */ u32 strikeouts : 10;
    /* 08.20 */ u32 outs : 10;
    /* 08.30 */ u32 pad8_30 : 2;
    /* 0C.0  */ u32 era : 10;
    /* 0C.10 */ u32 padC_10 : 22;
} LastSeasonPitching;

typedef struct LastSeasonFielding {
    /* 00.0  */ u32 errors : 10;
    /* 00.10 */ u32 putouts : 10;
    /* 00.20 */ u32 assists : 10;
    /* 00.30 */ u32 pad0_30 : 2;
} LastSeasonFielding;

typedef struct LastSeasonStats {
    /* 00 */ LastSeasonBatting batting;
    /* 08 */ LastSeasonPitching pitching;
    /* 18 */ LastSeasonFielding fielding;
} LastSeasonStats;

/* The figures of a player in the month or in the week. */
typedef struct PeriodStats {
    /* 00.0  */ u32 atBats : 10;
    /* 00.10 */ u32 hits : 7;
    /* 00.17 */ u32 runsBattedIn : 7;
    /* 00.24 */ u32 homeRuns : 7;
    /* 00.31 */ u32 pad0_31 : 1;
    /* 04.0  */ u32 steals : 7;
    /* 04.7  */ u32 runs : 7;
    /* 04.14 */ u32 walks : 7;
    /* 04.21 */ u32 plateAppearances : 10;
    /* 04.31 */ u32 pad4_31 : 1;
    /* 08.0  */ u32 outs : 10;
    /* 08.10 */ u32 earnedRuns : 7;
    /* 08.17 */ u32 wins : 7;
    /* 08.24 */ u32 losses : 7;
    /* 08.31 */ u32 pad8_31 : 1;
    /* 0C.0  */ u32 saves : 7;
    /* 0C.7  */ u32 games : 7;
    /* 0C.14 */ u32 starts : 7;
    /* 0C.21 */ u32 strikeouts : 7;
    /* 0C.28 */ u32 padC_28 : 4;
    /* 10.0  */ u32 hitBatters : 7;
    /* 10.7  */ u32 walksAllowed : 7;
    /* 10.14 */ u32 hitsAllowed : 7;
    /* 10.21 */ u32 saveChances : 7;
    /* 10.28 */ u32 pad10_28 : 4;
} PeriodStats;

/* What a pitcher has done in their career. */
typedef struct CareerPitching {
    /* 00.0  */ u32 wins : 14;
    /* 00.14 */ u32 losses : 14;
    /* 00.28 */ u32 pad0_28 : 4;
    /* 04.0  */ u32 games : 14;
    /* 04.14 */ u32 completeGames : 14;
    /* 04.28 */ u32 pad4_28 : 4;
    /* 08.0  */ u32 shutouts : 14;
    /* 08.14 */ u32 saves : 14;
    /* 08.28 */ u32 pad8_28 : 4;
    /* 0C.0  */ u32 outs : 17;
    /* 0C.17 */ u32 hits : 14;
    /* 0C.31 */ u32 padC_31 : 1;
    /* 10.0  */ u32 earnedRuns : 14;
    /* 10.14 */ u32 walks : 14;
    /* 10.28 */ u32 pad10_28 : 4;
    /* 14.0  */ u32 strikeouts : 14;
    /* 14.14 */ u32 homeRuns : 14;
    /* 14.28 */ u32 pad14_28 : 4;
    /* 18.0  */ u32 runs : 14;
    /* 18.14 */ u32 hitBatters : 14;
    /* 18.28 */ u32 pad18_28 : 4;
} CareerPitching;

/* What a batter has done in their career. */
typedef struct CareerBatting {
    /* 00.0  */ u32 games : 14;
    /* 00.14 */ u32 runs : 14;
    /* 00.28 */ u32 pad0_28 : 4;
    /* 04.0  */ u32 hits : 14;
    /* 04.14 */ u32 doubles : 14;
    /* 04.28 */ u32 pad4_28 : 4;
    /* 08.0  */ u32 triples : 14;
    /* 08.14 */ u32 homeRuns : 14;
    /* 08.28 */ u32 pad8_28 : 4;
    /* 0C.0  */ u32 runsBattedIn : 14;
    /* 0C.14 */ u32 steals : 14;
    /* 0C.28 */ u32 padC_28 : 4;
    /* 10.0  */ u32 strikeouts : 14;
    /* 10.14 */ u32 sacrificeFlies : 14;
    /* 10.28 */ u32 pad10_28 : 4;
    /* 14.0  */ u32 sacrificeBunts : 14;
    /* 14.14 */ u32 walks : 14;
    /* 14.28 */ u32 pad14_28 : 4;
    /* 18.0  */ u32 hitByPitch : 14;
    /* 18.14 */ u32 atBats : 17;
    /* 18.31 */ u32 pad18_31 : 1;
    /* 1C.0  */ u32 gameStreak : 14;
    /* 1C.14 */ u32 winningHomeRuns : 7;
    /* 1C.21 */ u32 grandSlams : 7;
    /* 1C.28 */ u32 pad1C_28 : 4;
    /* 20.0  */ u32 pinchHomeRuns : 7;
    /* 20.7  */ u32 leadOffHomeRuns : 7;
    /* 20.14 */ u32 pad20_14 : 18;
} CareerBatting;

/* The totals of a player in their career: Player_GetCareerStats. */
typedef struct PlayerCareerStats {
    /* 00 */ CareerPitching pitching;
    /* 1C */ CareerBatting batting;
} PlayerCareerStats;

/* The figures of a player that are not of the present season: gPlayerPostseasonStats is a table of them. */
typedef struct PlayerPastStats {
    /* 00 */ LastSeasonStats lastSeason;
    /* 1C */ PeriodStats month;
    /* 30 */ PeriodStats week;
    /* 44 */ PlayerCareerStats career;
} PlayerPastStats;

#endif
