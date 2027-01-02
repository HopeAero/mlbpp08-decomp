/* The mode, the rules and the options of the match. */
#ifndef GAME_MATCH_GAME_STATE_H
#define GAME_MATCH_GAME_STATE_H

#include "common.h"
#include "game/match/match_team.h"

/* The play options of a side: controls, aids and level (Match_GetOptions). */
typedef struct MatchOptions {
    /* 00 */ s8 unk0;
    /* 01 */ s8 unk1;
    /* 02 */ s8 unk2;
    /* 03 */ s8 cpuRuns; /* 0: no, 1: shared, 2: yes */
    /* 04 */ s8 runLevel;
    /* 05 */ s8 cpuFields; /* as cpuRuns */
    /* 06 */ s8 fieldLevel;
    /* 07 */ s8 cpuBats;
    /* 08 */ s8 batLevel;
    /* 09 */ s8 cpuPitches;
    /* 0A */ s8 pitchLevel;
    /* 0B */ s8 cpuSubs;
    /* 0C */ s8 swingHelp;
    /* 0D */ s8 hidesLandingMark;
    /* 0E */ s8 unkE;
    /* 0F */ s8 unkF;
    /* 10 */ s8 unk10;
    /* 11 */ s8 unk11;
    /* 12 */ s8 unk12;
    /* 13 */ s8 unk13;
    /* 14 */ s8 unk14;
    /* 15 */ s8 unk15;
    /* 16 */ s8 unk16;
    /* 17 */ s8 swingHelpLevel;
    /* 18 */ s8 unk18;
} MatchOptions;

/* How the list of a team is split: starters, bench and relievers (Match_GetLineupGroups). */
typedef struct LineupGroups {
    /* 00 */ u8 unk0[2];
    /* 02 */ u8 benchStart;
    /* 03 */ u8 unk3;
    /* 04 */ u8 relieverStart;
    /* 05 */ u8 unk5;
    u8 pad6[0x7];
    /* 0D */ u8 starterCount;
    /* 0E */ u8 benchCount;
    /* 0F */ u8 unkF;
    /* 10 */ u8 relieverCount;
    u8 pad11[0x6];
} LineupGroups;

/* What the menu of the display style keeps. */
typedef struct DisplayStyle {
    /* 0 */ s8 language;
    /* 1 */ s8 batterView;
    /* 2 */ s8 unk2;
    /* 3 */ s8 unk3;
} DisplayStyle;

/* What the sound menu keeps. */
typedef struct SoundOptions {
    /* 0 */ s8 outputMode;
    /* 1 */ s8 unk1;
    /* 2 */ s8 isDefault;
    /* 3 */ s8 levels[5]; /* voice, two of effects, cheering and crowd */
    /* 8 */ s8 customLevels[5];
} SoundOptions;

/* The mode, the rules and the options of the next match (gGameState). */
typedef struct GameState {
    /* 00000 */ u8 *changingTeam; /* MatchTeam in the menu of changes */
    /* 00004 */ u16 firstTeamHome;
    /* 00006 */ u16 menuSide; /* side whose menu is open */
    u8 pad8[0x1];
    /* 00009 */ s8 pausePad;
    /* 0000A */ u8 unkA;
    u8 padB[0x2];
    /* 0000D */ u8 mode;
    /* 0000E */ u8 players; /* how many people play */
    u8 padF[0x1];
    /* 00010 */ u8 hasDesignatedHitter;
    /* 00011 */ u8 unk11;
    /* 00012 */ u8 night;
    /* 00013 */ u8 teams[2];
    u8 pad15[0x2];
    /* 00017 */ u8 unk17;
    /* 00018 */ u8 uniforms[2];
    /* 0001A */ u8 optionPresets[2];
    u8 pad1C[0x1];
    /* 0001D */ s8 conditionChoices[2];
    /* 0001F */ u8 stadium;
    u8 pad20[0x2];
    /* 00022 */ MatchOptions options[2];
    /* 00054 */ MatchOptions customOptions[2];
    /* 00086 */ MatchOptions practiceOptions[2];
    /* 000B8 */ MatchOptions cpuCustomOptions;
    /* 000D1 */ MatchOptions optionsAtStart[2];
    /* 00103 */ LineupGroups lineupGroups[2];
    u8 pad131[0x1];
    /* 00132 */ u8 practiceSettings[6]; /* see Match_GetPracticeSettings; goes on to 0x14B */
    /* 00138 */ u16 practiceKind;
    /* 0013A */ s8 battingPracticeKind;
    /* 0013B */ s8 unk13B;
    u8 pad13C[0x2];
    /* 0013E */ u16 practiceZones; /* one bit for each part of the strike zone */
    u8 pad140[0xC];
    /* 0014C */ u32 rules; /* bits from the last: 3 and 4 pitch speed, 13 to 15 extra innings, 16 injuries, 17, 18 hidden form, 19 and 20 rain, 21 wind, 22 errors, 23 to 26 mercy runs, 27 and 28 innings, 29 to 31 level of the changes of the machine */
    /* 00150 */ u32 rules2;
    /* 00154 */ DisplayStyle displayStyle;
    /* 00158 */ DisplayStyle savedDisplayStyle;
    /* 0015C */ SoundOptions sound;
    /* 00169 */ SoundOptions soundAtStart;
    /* 00176 */ u8 savedFormations[0x38];
    /* 001AE */ u8 customFormations[0x38]; /* two of each side: infield and outfield */
    u8 pad1E6[0x2];
    /* 001E8 */ u8 changeState[0xA3]; /* see Match_GetChangeState; goes on to 0x2AA */
    /* 0028B */ u8 pitcherRow;
    /* 0028C */ u8 savedPitcherRow;
    /* 0028D */ u8 defenseChanged;
    /* 0028E */ u8 pinchHitterChosen;
    u8 pad28F[0x1];
    /* 00290 */ s32 pitchingChanged;
    /* 00294 */ u8 savedPitcher;
    u8 pad295[0x4];
    /* 00299 */ u8 unk299;
    /* 0029A */ u8 savedSpot;
    /* 0029B */ u8 unk29B;
    /* 0029C */ u8 runnerRows[6]; /* row of each runner and of who replaces that runner */
    /* 002A2 */ u8 savedBatter;
    /* 002A3 */ u8 savedRunners[3];
    /* 002A6 */ u8 savedWarmUps[2];
    u8 pad2A8[0x1];
    /* 002A9 */ u8 unk2A9;
    /* 002AA */ u8 savedNewPitcher;
    /* 002AB */ u8 pauseAsked;
    /* 002AC */ s16 pauseTimer;
    /* 002AE */ u8 unk2AE;
    u8 pad2AF[0x9];
    /* 002B8 */ u8 controllers[2]; /* 0: none */
    u8 pad2BA[0x2];
    /* 002BC */ LineupRow savedRows[40];
    /* 003AC */ u8 teamsData[32][0x2448]; /* Team */
} GameState;

#endif
