/* The match (gMatch): the fields that several files know, together. */
#ifndef GAME_MATCH_MATCH_STATE_H
#define GAME_MATCH_MATCH_STATE_H

#include "common.h"
#include "game/match/match_team.h"

typedef struct MatchPoint {
    /* 00 */ f32 x;
    /* 04 */ f32 z;
    /* 08 */ f32 y;
    /* 0C */ f32 w;
} MatchPoint;

/* Who occupies a place of the field. */
typedef struct MatchSlot {
    /* 00 */ u8 player; /* index in the team */
    /* 01 */ u8 team;
    /* 02 */ u8 recordTeam;
    /* 03 */ union { u8 form; u8 unk3; };
    /* 04 */ MatchPlayer *entry;
    /* 08 */ u8 *who; /* Player */
    /* 0C */ union { MatchCondition *condition; void *unkC; };
    /* 10 */ union { BattingLine *batting; u8 *unk10; };
    /* 14 */ union { PitchingLine *pitching; u8 *record; };
} MatchSlot;

/* The controller of a team, as the match sees it. */
typedef struct MatchPad {
    /* 000 */ u32 held;
    /* 004 */ u32 pressed;
    u8 pad8[0x4];
    /* 00C */ s16 stickX;
    /* 00E */ s16 stickY;
    /* 010 */ s32 unk10;
    /* 014 */ s32 unk14;
    /* 018 */ s32 unk18;
    /* 01C */ s32 unk1C;
    /* 020 */ s32 unk20;
    /* 024 */ s32 unk24;
    /* 028 */ u8 unk28;
    u8 pad29[0x1];
    /* 02A */ u8 unk2A;
    /* 02B */ u8 unk2B;
    /* 02C */ u8 unk2C;
    /* 02D */ u8 unk2D;
    u8 pad2E[0x2];
    /* 030 */ f32 motion[20][4]; /* of the remote */
} MatchPad;

/* The best player of the match and why. */
typedef struct MatchHero {
    /* 0 */ u8 *team; /* MatchTeam */
    /* 4 */ u8 kind; /* 0xFF: none */
    /* 5 */ u8 player;
    /* 6 */ u8 inning;
    /* 7 */ u8 bottom;
    /* 8 */ u8 lead; /* 0: first run, 1: tie broken, 2: comeback, 3: walk-off */
    /* 9 */ u8 hitKind;
    /* A */ u8 total;
    u8 padB[0x1];
    /* C */ s16 result;
    u8 padE[0x2];
} MatchHero;

/* The players of a team with the numbers of their season. */
typedef struct SeasonRoster {
    /* 0000 */ u8 seasonPlace[40]; /* of each player in the totals of the season */
    /* 0028 */ Player players[40];
} SeasonRoster;

/* In Success, what the own player has done in the match. */
typedef struct OwnPlayerRecord {
    /* 00 */ u8 firstStrikeHits;
    /* 01 */ u8 atBats;
    /* 02 */ u8 hits;
    /* 03 */ u8 hitsVersusLefty;
    /* 04 */ u8 extraBaseHits;
    /* 05 */ u8 homeRuns;
    /* 06 */ u8 doublePlays;
    /* 07 */ u8 sacrificeBunts;
    /* 08 */ u8 walkRuns; /* by a walk with the bases loaded */
    /* 09 */ u8 runs;
    /* 0A */ u8 strikeouts;
    /* 0B */ u8 walks;
    /* 0C */ u8 brokenBat;
    /* 0D */ u8 zoneHits[9]; /* by part of the zone */
    /* 16 */ u8 zoneHomeRuns[9];
    /* 1F */ u8 zoneStrikeouts[9];
    /* 28 */ u8 zoneDoublePlays[9];
    /* 31 */ u8 leftOutRun; /* outs in a row against left-handed batters */
    /* 32 */ u8 bestLeftOutRun;
    /* 33 */ u8 unk33;
    /* 34 */ u8 straightStrikeouts;
    /* 35 */ u8 breakingStrikeouts;
    /* 36 */ u8 cornerStrikes;
    /* 37 */ u8 outs;
    /* 38 */ u8 hitsAllowed;
    /* 39 */ u8 homeRunsAllowed;
    /* 3A */ u8 walksAllowed;
    /* 3B */ u8 earnedRunsAllowed;
    /* 3C */ u8 runsAllowed;
    /* 3D */ u8 ownEarnedRuns; /* of runners that the own player put on base */
    /* 3E */ u8 outCount;
    u8 pad3F[0x1];
} OwnPlayerRecord;

typedef struct MatchState {
    /* 00000 */ u8 inning;
    /* 00001 */ u8 innings;
    /* 00002 */ u8 bottom;
    /* 00003 */ union { u8 firstTeamHome; u8 unk3; }; /* 1: teamData[0] plays at home */
    /* 00004 */ union { u8 stadium; u8 unk4; };
    u8 pad5[0x3];
    /* 00008 */ s32 atBatView;
    /* 000C */ u8 unkC;
    /* 0000D */ u8 homeTeam;
    /* 0000E */ u8 awayTeam;
    /* 0000F */ u8 homePark; /* stadium of the home team, which may not be the one of this match */
    u8 pad10[0x1];
    /* 00011 */ u8 wind;
    /* 00012 */ u8 windSpeed;
    /* 00013 */ u8 windStart; /* where the wind came from when the match began */
    /* 00014 */ u8 windFrom;
    /* 00015 */ u8 unk15;
    /* 00016 */ u8 rain;
    /* 00017 */ u8 lastRain;
    /* 00018 */ u8 leftBatter;
    /* 00019 */ u8 leftPitcher;
    /* 0001A */ u8 strikes;
    /* 0001B */ u8 balls;
    /* 0001C */ u8 outs;
    /* 0001D */ u8 inningHits;
    /* 0001E */ u8 unk1E;
    /* 0001F */ u8 unk1F;
    /* 00020 */ u8 basesAtPitch; /* one bit for each base */
    /* 00021 */ union { u8 pauseBlocked; u8 unk21; };
    /* 00022 */ union { u8 menuTeam; u8 unk22; }; /* 1 or 2: whose menu is open */
    /* 00023 */ u8 unk23;
    /* 00024 */ u8 pauseChoice;
    /* 00025 */ u8 unk25;
    /* 00026 */ u8 errors; /* the players make mistakes */
    /* 00027 */ union { u8 mercyRuns; u8 unk27; }; /* difference that ends the match */
    /* 00028 */ u8 lastInning;
    /* 00029 */ u8 hasDesignatedHitter;
    /* 0002A */ u8 slowPitches;
    /* 0002B */ u8 unk2B;
    /* 0002C */ u8 isStepDone;
    u8 pad2D[0x3];
    /* 00030 */ s32 unk30;
    /* 00034 */ u16 phaseTimer;
    /* 00036 */ u16 unk36;
    u8 pad38[0x2];
    /* 0003A */ u8 atBatOver;
    /* 0003B */ u8 play;
    /* 0003C */ u8 unk3C;
    /* 0003D */ u8 pitchArrived;
    /* 0003E */ union { u8 lastResults[5]; u8 unk3E; }; /* of the plate appearances, the last one first */
    /* 00043 */ u8 lastRuns[5];
    /* 00048 */ u8 lastPitchers[5];
    /* 0004D */ u8 unk4D;
    /* 0004E */ u8 cpuSubKind;
    /* 0004F */ union { u8 subPlace; u8 unk4F; };
    /* 00050 */ union { u8 subPlayer; u8 unk50; };
    /* 00051 */ u8 subOrdered;
    /* 00052 */ union { u8 winningPitcher; u8 unk52; }; /* 0xFF: none */
    /* 00053 */ union { u8 losingPitcher; u8 unk53; };
    /* 00054 */ union { u8 savingPitcher; u8 unk54; };
    /* 00055 */ u8 infieldFormation;
    /* 00056 */ u8 outfieldFormation;
    u8 pad57[0x2];
    /* 00059 */ union { u8 walkOff; u8 unk59; };
    /* 0005A */ union { u8 runLimit; u8 unk5A; }; /* the limit of runs has been reached */
    /* 0005B */ u8 inningReached; /* somebody has reached a base */
    /* 0005C */ u8 outsSoFar;
    /* 0005D */ u8 inningOver;
    /* 0005E */ u8 endKind;
    /* 0005F */ u8 matchOver;
    /* 00060 */ u8 pickoff;
    /* 00061 */ u8 unk61;
    /* 00062 */ u16 unk62;
    /* 00064 */ u8 decidingPlayer; /* who put the team ahead */
    /* 00065 */ u8 decidingInning;
    /* 00066 */ u8 decidingBottom;
    /* 00067 */ u8 decidingLead; /* 0: first run, 1: tie broken, 2: comeback, 3: walk-off */
    /* 00068 */ u8 decidingHitKind;
    u8 pad69[0x1];
    /* 0006A */ s16 decidingResult;
    /* 0006C */ u16 tyingResult;
    /* 0006E */ u8 tyingPlayer;
    /* 0006F */ u8 tyingRuns;
    /* 00070 */ u8 tyingHit;
    u8 pad71[0x3];
    /* 00074 */ s32 tyingTeam;
    /* 00078 */ void *winner;
    /* 0007C */ void *loser;
    /* 00080 */ Player *seasonPlayer; /* the player with the numbers of the season */
    /* 00084 */ u8 unk84;
    /* 00085 */ u8 unk85;
    /* 00086 */ u8 unk86;
    u8 pad87[0x1];
    /* 00088 */ u8 unk88;
    /* 00089 */ u8 subKind;
    /* 0008A */ u8 unk8A;
    /* 0008B */ u8 unk8B;
    /* 0008C */ u8 unk8C;
    u8 pad8D[0x1];
    /* 0008E */ s16 unk8E;
    /* 00090 */ u16 unk90;
    /* 00092 */ u16 unk92;
    /* 00094 */ s32 unk94;
    /* 0098 */ u8 unk98;
    /* 00099 */ u8 unk99;
    /* 0009A */ u8 unk9A;
    /* 0009B */ u8 unk9B;
    /* 0009C */ u8 unk9C;
    /* 0009D */ u8 unk9D;
    /* 0009E */ u16 unk9E;
    u8 padA0[0x4];
    /* 000A4 */ f32 hitDistance;
    /* 000A8 */ u32 flags;
    u8 padAC[0x4];
    /* 000B0 */ MatchPoint path[41]; /* where the batted ball will be */
    /* 00340 */ u32 firstHit;
    /* 00344 */ u32 lastHit;
    u8 pad348[0x8];
    /* 00350 */ f32 hitX;
    /* 00354 */ f32 hitZ;
    /* 00358 */ f32 hitY;
    u8 pad35C[0x4];
    /* 00360 */ f32 wall;
    /* 00364 */ f32 firstX;
    /* 00368 */ f32 firstZ;
    /* 0036C */ f32 fallX;
    /* 00370 */ f32 fallZ;
    /* 00374 */ f32 secondFallX;
    /* 00378 */ f32 secondFallZ;
    /* 0037C */ f32 below2mX;
    /* 00380 */ f32 below2mZ;
    /* 00384 */ f32 below3mX;
    /* 00388 */ f32 below3mZ;
    /* 038C */ f32 unk38C;
    /* 0390 */ f32 unk390;
    /* 00394 */ f32 wallX;
    /* 00398 */ f32 wallZ;
    u8 pad39C[0x2];
    /* 0039E */ u16 lowFrame;
    /* 003A0 */ u16 fallFrame;
    /* 003A2 */ u16 secondFallFrame;
    /* 003A4 */ u16 below2mFrame;
    /* 003A6 */ u16 below3mFrame;
    /* 003A8 */ u16 unk3A8;
    /* 003AA */ u16 unk3AA;
    /* 003AC */ u16 hitFrame;
    /* 003AE */ u8 hitSide;
    u8 pad3AF[0x1];
    /* 003B0 */ s16 hitter;
    /* 003B2 */ u8 unk3B2;
    /* 003B3 */ u8 unk3B3;
    /* 003B4 */ u8 unk3B4;
    u8 pad3B5[0xB];
    /* 03C0 */ u8 obj3C0[0x1];
    /* 003C1 */ u8 unk3C1;
    /* 003C2 */ s16 unk3C2;
    u8 pad3C4[0x4];
    /* 003C8 */ u8 phase;
    /* 003C9 */ u8 phaseResult;
    /* 003CA */ u8 step;
    /* 003CB */ u8 stepDone;
    u8 pad3CC[0x4];
    /* 003D0 */ u16 unk3D0;
    /* 003D2 */ u8 isDemo;
    /* 003D3 */ u8 unk3D3;
    /* 003D4 */ u8 isReplay;
    /* 003D5 */ u8 unk3D5;
    /* 003D6 */ u8 unk3D6;
    /* 003D7 */ u8 unk3D7;
    /* 003D8 */ u8 unk3D8;
    /* 003D9 */ u8 unk3D9;
    /* 003DA */ u8 unk3DA;
    /* 003DB */ u8 unk3DB;
    u8 pad3DC[0x4];
    /* 003E0 */ MatchPad pads[2]; /* by team */
    /* 006C0 */ u8 unk6C0;
    /* 006C1 */ u8 unk6C1;
    /* 006C2 */ u8 unk6C2;
    /* 006C3 */ u8 unk6C3;
    /* 006C4 */ u8 cpuBatting; /* the machine has the side that bats */
    /* 006C5 */ u8 cpuFielding;
    /* 006C6 */ u8 landingMark;
    /* 006C7 */ u8 cpuBats;
    /* 006C8 */ u8 cpuPitches;
    /* 006C9 */ u8 cpuBattingSubs;
    /* 006CA */ u8 cpuFieldingSubs;
    /* 006CB */ u8 swingHelp;
    /* 006CC */ u8 swingHelpLevel;
    /* 006CD */ u8 cpuRuns;
    /* 006CE */ u8 cpuFields;
    /* 006CF */ u8 cpuPitchLevel;
    /* 006D0 */ u8 batLevel;
    /* 006D1 */ u8 fieldLevel;
    /* 006D2 */ u8 runLevel;
    /* 006D3 */ u8 battingSubLevel;
    /* 006D4 */ u8 fieldingSubLevel;
    u8 pad6D5[0x3];
    /* 006D8 */ MatchTeam teamData[2];
    u8 pad1810[0x5F90];
    /* 077A0 */ SeasonRoster rosters[2];
    /* 0BF30 */ MatchCondition conditions[2][40];
    /* 0C1B0 */ BattingLine battingLines[2][40];
    /* 0DDD0 */ PitchingLine allPitchingLines[2][40];
    /* 0ECD0 */ Player loaded[200];
    /* 19EF0 */ u8 *teams[2]; /* who bats and who fields */
    /* 19EF8 */ u8 *away;
    /* 19EFC */ u8 *home;
    /* 19F00 */ PitchingLine *pitchingLines[2]; /* of the two teams, as in teams */
    /* 19F08 */ MatchSlot batter;
    /* 19F20 */ union { MatchSlot nextBatter; struct { u8 padNext[0x3]; u8 unk19F23; }; };
    /* 19F38 */ MatchSlot runner[4]; /* 1 to 3: on first, second and third */
    /* 19F98 */ MatchSlot fielder[9]; /* the first one is the pitcher */
    /* 1A070 */ MatchHero pitchingHero;
    /* 1A080 */ MatchHero battingHero;
    /* 1A090 */ u8 obj1A090[0x18];
    /* 1A0A8 */ s32 unk1A0A8;
    /* 1A0AC */ u8 *unk1A0AC;
    /* 1A0B0 */ u8 unk1A0B0;
    u8 pad1A0B1[0x1];
    /* 1A0B2 */ u8 unk1A0B2;
    /* 1A0B3 */ u8 unk1A0B3;
    /* 1A0B4 */ u8 unk1A0B4;
    u8 pad1A0B5[0x13];
    /* 1A0C8 */ u16 ownPlayer;
    u8 pad1A0CA[0x16];
    /* 1A0E0 */ OwnPlayerRecord own;
    /* 1A120 */ u8 starterInnings[2]; /* inning up to which each first pitcher lasted */
    /* 1A122 */ u8 unk1A122;
    /* 1A123 */ u8 unk1A123;
    /* 1A124 */ u8 unk1A124;
    u8 pad1A125[0x3];
} MatchState;

#endif
