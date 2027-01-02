/* The at-bat: the pitch, the swing, the men before the pitch and the records of the match by pitches. */
#ifndef GAME_MATCH_AT_BAT_AT_BAT_STATE_H
#define GAME_MATCH_AT_BAT_AT_BAT_STATE_H

#include "common.h"
#include "game/match/match_state.h"

/* Pitches by kind of pitch. */
typedef struct PitchTally {
    /* 000 */ u8 total[14]; /* 13: thrown away */
    /* 00E */ u8 inZone[14];
    /* 01C */ u8 byPlace[5][5][14]; /* column, row, kind of pitch */
} PitchTally;

/* The pitches that a batter has got. */
typedef struct BatterPitches {
    /* 000 */ u8 unk0;
    /* 001 */ PitchTally tally[7]; /* 0: all, 1: the first of each turn, 3: strikeouts, 4: outs, 5: hits, 6: home runs */
} BatterPitches;

/* A pitch thrown. */
typedef struct PitchRecord {
    /* 0 */ u8 pitcher;
    /* 1 */ u8 batter;
    /* 2 */ u8 slot;
    /* 3 */ u8 kind;
    /* 4 */ u8 strength;
    /* 5 */ u8 unk5;
    /* 6 */ u16 result;
    /* 8 */ f32 x;
    /* C */ f32 y;
} PitchRecord;

/* The pitches of a team. */
typedef struct PitchLog {
    /* 0000 */ PitchRecord rec[300];
    /* 12C0 */ s32 count;
} PitchLog;

/* What the machine plans as batter. */
typedef struct CpuBatPlan {
    /* 00 */ s32 state;
    /* 04 */ s16 placeWeights[25]; /* 5 by 5 */
    /* 36 */ s16 kindWeights[13];
    /* 50 */ u8 guess; /* kind of pitch expected */
    /* 51 */ u8 guessPlace;
    /* 52 */ u8 wantPower;
    /* 53 */ s8 delay;
    /* 54 */ s8 lift;
    /* 55 */ s8 pull;
    /* 56 */ u8 reaction;
    /* 57 */ s8 buntTilt;
    /* 58 */ s8 timer;
    /* 59 */ s8 swingTimer;
    /* 5A */ u8 choice;
    /* 5B */ u8 checked;
    /* 5C */ u8 taking;
    /* 5D */ u8 seen;
    /* 5E */ u8 hitAndRun;
    /* 5F */ u8 buntSign;
    /* 60 */ u8 done;
    /* 61 */ u8 spotted;
    u8 pad62[0x2];
    /* 64 */ f32 spotX;
    /* 68 */ f32 spotY;
    /* 6C */ f32 aimX;
    /* 70 */ f32 aimY;
    /* 74 */ f32 errorX;
    /* 78 */ f32 errorY;
    /* 7C */ f32 lastX;
    /* 80 */ f32 lastY;
    /* 84 */ f32 zoneLeft;
    /* 88 */ f32 zoneRight;
    /* 8C */ f32 zoneTop;
    /* 90 */ f32 zoneBottom;
} CpuBatPlan;

/* A fielder or an umpire before the pitch. */
typedef struct AtBatMan {
    /* 00 */ u8 unk0;
    u8 pad1[0x1];
    /* 02 */ u8 step;
    u8 pad3[0x3];
    /* 06 */ u16 look; /* degrees */
    /* 08 */ s32 timer;
    /* 0C */ f32 x;
    /* 10 */ f32 z;
    /* 14 */ f32 y;
    /* 18 */ f32 unk18;
    u8 pad1C[0x4];
    /* 20 */ f32 unk20;
} AtBatMan;

/* A runner before the pitch. */
typedef struct AtBatRunner {
    /* 00 */ u8 on;
    /* 01 */ u8 state;
    /* 02 */ u8 step;
    /* 03 */ u8 unk3;
    /* 04 */ u8 unk4;
    u8 pad5[0x1];
    /* 06 */ u16 look;
    /* 08 */ u16 timer;
    u8 padA[0x2];
    /* 0C */ f32 x;
    /* 10 */ f32 z;
    /* 14 */ f32 y;
    /* 18 */ f32 vx;
    /* 1C */ f32 vz;
    /* 20 */ f32 vy;
    /* 24 */ u8 motionStep;
    /* 25 */ u8 motionWait;
    /* 26 */ u8 unk26;
    u8 pad27[0x1];
} AtBatRunner;

/* The pitcher who answers for a runner. */
typedef struct RunnerCharge {
    /* 0 */ PitchingLine *pitching;
    /* 4 */ u8 pitcher;
    /* 5 */ u8 unearned;
    /* 6 */ u8 byOwnPlayer;
    /* 7 */ u8 unk7;
} RunnerCharge;

typedef struct PlateAppearance {
    /* 0 */ u8 batter;
    /* 1 */ u8 pitcher;
    /* 2 */ u8 leftBatter;
    /* 3 */ u8 spot; /* place of the order */
    /* 4 */ u8 inning;
    /* 5 */ u8 result; /* 0xFF: end of the list */
    /* 6 */ u8 runs;
} PlateAppearance;

/* Who has been in each place of the order. */
typedef struct LineupAppearance {
    /* 0 */ u8 player;
    /* 1 */ u8 unk1;
    /* 2 */ u8 unk2;
    /* 3 */ u8 spot; /* place of the order */
    /* 4 */ u8 inning;
    /* 5 */ u8 flag; /* 0xFF: end of the list */
    /* 6 */ u8 unk6;
} LineupAppearance;

typedef struct SwingCount {
    /* 0 */ u16 count;
    /* 2 */ u8 unk2;
    /* 3 */ u8 unk3;
    /* 4 */ u8 unk4;
    /* 5 */ u8 unk5;
} SwingCount;

/* How a side swings. */
typedef struct SwingStats {
    /* 00 */ u16 fullSwings;
    /* 02 */ u16 swings;
    /* 04 */ SwingCount results[2][2][3];
    /* 4C */ u16 swungInZone;
    /* 4E */ u16 takenInZone;
    /* 50 */ u16 swungOutside;
    /* 52 */ u16 takenOutside;
    /* 54 */ u16 firstPitchSwings;
} SwingStats;

/* The changes that the machine thinks about. */
typedef struct CpuSubState {
    /* 000 */ u8 step;
    /* 001 */ u8 side;
    /* 002 */ u8 rule;
    /* 003 */ u8 warmUps[2];
    /* 005 */ LineupRow rows[40];
    u8 padF5[0x3];
    /* 0F8 */ u8 *players; /* MatchPlayer */
    /* 0FC */ u8 *otherRows; /* LineupRow */
    /* 100 */ u8 *otherPlayers;
    /* 104 */ u8 *team; /* MatchTeam */
    /* 108 */ u8 *otherTeam;
    /* 10C */ void *groups;
    /* 110 */ void *otherGroups;
} CpuSubState;

/* The at-bat in progress (gAtBat). */
typedef struct AtBatState {
    /* 00000 */ BatterPitches pitches[2][41];
    /* 34FDE */ s16 unk34FDE;
    /* 34FE0 */ PitchLog log[2];
    /* 37568 */ u8 state;
    /* 37569 */ u8 stateStep;
    /* 3756A */ u8 step;
    /* 3756B */ u8 readyStep;
    /* 3756C */ u8 quickStep;
    /* 3756D */ u8 timer;
    /* 3756E */ u8 unk3756E;
    u8 pad3756F[0x15];
    /* 37584 */ u8 mode;
    /* 37585 */ u8 contactQuality;
    /* 37586 */ u8 swungMark;
    /* 37587 */ u8 lastCall;
    /* 37588 */ u8 calls[15]; /* of each pitch of the turn */
    /* 37597 */ u8 pitchCount;
    /* 37598 */ u8 starter[2]; /* first pitcher of each team */
    /* 3759A */ u8 pitcher[2]; /* pitcher of each team */
    /* 3759C */ u8 winCandidate;
    /* 3759D */ u8 loseCandidate;
    /* 3759E */ u8 winCandidateOuts;
    /* 3759F */ u8 unk3759F;
    /* 375A0 */ u8 unk375A0;
    /* 375A1 */ u8 unk375A1;
    /* 375A2 */ u8 unk375A2;
    /* 375A3 */ u8 unk375A3;
    /* 375A4 */ f32 hitSpeed;
    /* 375A8 */ f32 hitDistance;
    /* 375AC */ f32 unk375AC;
    /* 375B0 */ f32 landingX;
    /* 375B4 */ f32 landingZ;
    /* 375B8 */ u16 unk375B8;
    /* 375BA */ u16 play; /* what happened, as in the results of a plate appearance */
    /* 375BC */ u8 unk375BC;
    /* 375BD */ u8 strikeoutRun[2];
    /* 375BF */ u8 lastResult[2];
    /* 375C1 */ u8 plateAppearanceCount[2];
    /* 375C3 */ u8 lineupAppearanceCount[2];
    /* 375C5 */ u8 unk375C5;
    /* 375C6 */ u8 pitcherPlayer;
    /* 375C7 */ u8 quick; /* the at-bat is played quickly */
    /* 375C8 */ s16 unk375C8;
    u8 pad375CA[0x2];
    /* 375CC */ s16 pickoffTimer;
    /* 375CE */ u8 cameraReady;
    /* 375CF */ u8 pickoffCount;
    /* 375D0 */ u8 unk375D0;
    /* 375D1 */ u8 unk375D1[2];
    /* 375D3 */ u8 hitFlags;
    /* 375D4 */ u8 swingStep;
    /* 375D5 */ u8 currentFielder;
    /* 375D6 */ u8 introOver;
    /* 375D7 */ u8 intentionalWalk;
    /* 375D8 */ u8 view;
    /* 375D9 */ u8 unk375D9;
    /* 375DA */ u8 ballInField;
    u8 pad375DB[0x1];
    /* 375DC */ f32 cameraX;
    /* 375E0 */ f32 cameraY;
    /* 375E4 */ PitchingLine *pitcherRecord;
    /* 375E8 */ f32 pitchX;
    /* 375EC */ f32 pitchY;
    /* 375F0 */ f32 pitchZ;
    /* 375F4 */ f32 velX;
    /* 375F8 */ f32 velY;
    /* 375FC */ f32 velZ;
    /* 37600 */ f32 accX;
    /* 37604 */ f32 accY;
    /* 37608 */ f32 accZ;
    /* 3760C */ f32 jerkX;
    /* 37610 */ f32 jerkY;
    /* 37614 */ f32 jerkZ;
    /* 37618 */ f32 startX;
    /* 3761C */ f32 startY;
    /* 37620 */ f32 startZ;
    /* 37624 */ f32 targetX;
    /* 37628 */ f32 targetY;
    /* 3762C */ f32 keptX;
    /* 37630 */ f32 keptY;
    /* 37634 */ f32 keptZ;
    /* 37638 */ f32 keptVelX;
    /* 3763C */ f32 keptVelY;
    /* 37640 */ s32 flightTime;
    /* 37644 */ s32 frame;
    /* 37648 */ s32 frameTotal;
    /* 3764C */ s32 frameBreak;
    /* 37650 */ u8 phase;
    /* 37651 */ u8 unk37651;
    /* 37652 */ u8 foulTip;
    u8 pad37653[0x1];
    /* 37654 */ s32 batterState;
    /* 37658 */ u8 batContact;
    /* 37659 */ u8 baseContact;
    u8 pad3765A[0x2];
    /* 3765C */ f32 reachNormal;
    /* 37660 */ f32 reachShown;
    /* 37664 */ f32 reachPower;
    /* 37668 */ f32 cursorX;
    /* 3766C */ f32 cursorY;
    /* 37670 */ f32 cursorZ;
    /* 37674 */ f32 batterX;
    /* 37678 */ s16 contactFrames;
    /* 3767A */ u8 swingMarks;
    /* 3767B */ u8 unk3767B;
    /* 3767C */ u8 powerSwing;
    u8 pad3767D[0x1];
    /* 3767E */ s16 hitLift;
    /* 37680 */ s16 hitDirection;
    /* 37682 */ s16 batAngle;
    /* 37684 */ s16 buntAngle;
    /* 37686 */ u8 buntKind;
    /* 37687 */ s8 runDelay;
    /* 37688 */ u8 dragStarted;
    /* 37689 */ u8 fakeBunt;
    /* 3768A */ u8 unk3768A;
    u8 pad3768B[0x1];
    /* 3768C */ u16 batPower;
    /* 3768E */ u8 unk3768E;
    /* 3768F */ u8 moveSide;
    /* 37690 */ u8 moveCount;
    u8 pad37691[0x3];
    /* 37694 */ f32 restX;
    /* 37698 */ f32 lastX;
    /* 3769C */ f32 calm;
    /* 376A0 */ f32 lastCursorX;
    /* 376A4 */ f32 lastCursorY;
    /* 376A8 */ f32 swingSeconds;
    /* 376AC */ s16 swingTiming;
    /* 376AE */ u8 unk376AE;
    /* 376AF */ u8 batterHurt;
    /* 376B0 */ u8 contactBits;
    /* 376B1 */ u8 cursorOnBall;
    /* 376B2 */ u8 cursorLocked;
    /* 376B3 */ u8 cursorColor;
    /* 376B4 */ f32 cursorMoveX;
    /* 376B8 */ f32 cursorMoveY;
    /* 376BC */ f32 autoAimX;
    /* 376C0 */ f32 autoAimY;
    /* 376C4 */ u8 autoAim;
    u8 pad376C5[0xB];
    /* 376D0 */ f32 catchX;
    /* 376D4 */ f32 catchY;
    /* 376D8 */ f32 catchZ;
    u8 pad376DC[0x4];
    /* 376E0 */ u8 pitchPower[16]; /* by slot, today */
    /* 376F0 */ f32 topSpeed;
    /* 376F4 */ f32 speed;
    /* 376F8 */ f32 control;
    /* 376FC */ f32 unk376FC;
    /* 37700 */ f32 timing;
    /* 37704 */ f32 unk37704;
    /* 37708 */ f32 unk37708;
    /* 3770C */ f32 unk3770C;
    /* 37710 */ u8 pitchSlot;
    /* 37711 */ u8 pitchKind;
    /* 37712 */ u8 slotSelected;
    /* 37713 */ u8 pressure; /* how shaken the pitcher is, 0 to 3 */
    /* 37714 */ u8 zone;
    /* 37715 */ u8 pitchFlags;
    /* 37716 */ u8 pitcherShaken;
    /* 37717 */ u8 unk37717;
    /* 37718 */ u8 releaseDelay;
    /* 37719 */ u8 unk37719;
    u8 pad3771A[0x2];
    /* 3771C */ s32 stepOffTimer;
    /* 37720 */ s32 warmUpPitches;
    /* 37724 */ s32 releaseCharge;
    /* 37728 */ s32 releaseFrame;
    /* 3772C */ s32 releaseFrameOut;
    /* 37730 */ u8 gyroball;
    /* 37731 */ u8 naturalCut;
    /* 37732 */ u8 intentionalBall;
    /* 37733 */ u8 stepOff;
    /* 37734 */ u8 warmUp;
    /* 37735 */ u8 ringOn;
    /* 37736 */ u8 ring2On;
    /* 37737 */ u8 waveOn;
    /* 37738 */ u8 fading;
    u8 pad37739[0x3];
    /* 3773C */ f32 unk3773C;
    /* 37740 */ f32 roll;
    u8 pad37744[0xC];
    /* 37750 */ f32 ballX; /* where the ball crosses the plate */
    /* 37754 */ f32 ballY;
    /* 37758 */ f32 ballVelX;
    /* 3775C */ f32 ballVelY;
    /* 37760 */ f32 ballAccX;
    /* 37764 */ f32 ballAccY;
    /* 37768 */ f32 aimX;
    /* 3776C */ f32 aimY;
    /* 37770 */ u8 runner[3]; /* on first, second and third base: 1 there, 2 told to steal */
    /* 37773 */ u8 stealing[3];
    /* 37776 */ u8 unk37776[3];
    /* 37779 */ u8 stealCalled;
    /* 3777A */ u8 unk3777A;
    /* 3777B */ u8 unk3777B;
    /* 3777C */ u8 bigLead[3];
    /* 3777F */ u8 stealOrderTime[3];
    /* 37782 */ s8 stealTime[3];
    u8 pad37785[0x27];
    /* 377AC */ u8 batterInput;
    /* 377AD */ u8 pitcherInput;
    u8 pad377AE[0x2];
    /* 377B0 */ f32 stick[2][2]; /* of the batter and the pitcher */
    /* 377C0 */ u32 batterHistory[6];
    /* 377D8 */ u32 batterHeld;
    /* 377DC */ u32 batterPressed;
    /* 377E0 */ u32 pitcherHistory[6];
    /* 377F8 */ u32 pitcherHeld;
    /* 377FC */ u32 pitcherPressed;
    /* 37800 */ s32 cpuPitchState;
    u8 pad37804[0x32];
    /* 37836 */ s16 slotWeights[13];
    /* 37850 */ f32 cpuTiming;
    /* 37854 */ u8 cpuSlot;
    u8 pad37855[0x2];
    /* 37857 */ u8 pitchOut;
    /* 37858 */ u8 cpuPitchWait;
    /* 37859 */ u8 course;
    /* 3785A */ u8 unk3785A;
    /* 3785B */ s8 quickQuality;
    u8 pad3785C[0x1];
    /* 3785D */ u8 infieldShift;
    /* 3785E */ u8 outfieldShift;
    /* 3785F */ u8 cpuPressing;
    /* 37860 */ u8 unk37860;
    /* 37861 */ u8 unk37861;
    /* 37862 */ u8 unk37862;
    /* 37863 */ u8 unk37863;
    /* 37864 */ u8 weakSpotCount[2][41];
    /* 378B6 */ u8 unk378B6;
    /* 378B7 */ u8 unk378B7;
    /* 378B8 */ f32 cpuTargetX;
    /* 378BC */ f32 cpuTargetY;
    /* 378C0 */ f32 cpuDecoyX;
    /* 378C4 */ f32 cpuDecoyY;
    /* 378C8 */ f32 cpuErrorX;
    /* 378CC */ f32 cpuErrorY;
    /* 378D0 */ u8 countSwings[2][3][4][2]; /* side, strikes, balls: pitches and swings */
    /* 37900 */ CpuBatPlan batPlan;
    /* 37994 */ u8 stealPlanned;
    /* 37995 */ u8 stealOrder;
    /* 37996 */ u8 stealLevel;
    u8 pad37997[0x1];
    /* 37998 */ u8 practicePitches; /* pitches left */
    /* 37999 */ u8 practiceHits;
    /* 3799A */ u8 practicePreset;
    /* 3799B */ u8 practiceResults[10];
    u8 pad379A5[0x1];
    /* 379A6 */ s16 practicePoints;
    /* 379A8 */ u8 bestPitchingPoints;
    /* 379A9 */ u8 bestBattingPoints;
    u8 pad379AA[0x1];
    /* 379AB */ s8 lastPracticePoints;
    /* 379AC */ u8 unk379AC;
    /* 379AD */ u8 unk379AD;
    /* 379AE */ u8 unk379AE;
    /* 379AF */ u8 unk379AF;
    /* 379B0 */ u8 unk379B0;
    u8 pad379B1[0x3];
    /* 379B4 */ f32 practiceTargetSize;
    /* 379B8 */ u8 unk379B8;
    /* 379B9 */ u8 unk379B9;
    /* 379BA */ u8 unk379BA;
    u8 pad379BB[0x1];
    /* 379BC */ AtBatMan fielder[9];
    /* 37B00 */ AtBatMan umpire[4];
    /* 37B90 */ AtBatRunner man[3]; /* on first, second and third base */
    /* 37C08 */ u16 homeRunPitches; /* pitches left in Home Run mode */
    /* 37C0A */ u16 mostHomeRuns;
    /* 37C0C */ u8 longestHomeRun;
    u8 pad37C0D[0x1];
    /* 37C0E */ u16 homeRuns;
    /* 37C10 */ u8 longestToday;
    u8 pad37C11[0x1];
    /* 37C12 */ u16 markedHomeRuns; /* with the first bit of hitFlags */
    /* 37C14 */ u8 homeRunTens;
    u8 pad37C15[0x3];
    /* 37C18 */ f32 looseBatX;
    /* 37C1C */ f32 looseBatVx;
    /* 37C20 */ f32 unk37C20;
    /* 37C24 */ f32 looseBatY;
    /* 37C28 */ f32 looseBatVy;
    /* 37C2C */ f32 unk37C2C;
    /* 37C30 */ f32 looseBatZ;
    /* 37C34 */ f32 looseBatVz;
    /* 37C38 */ f32 unk37C38;
    /* 37C3C */ s16 looseBatTurn;
    /* 37C3E */ u8 brokenBat;
    u8 pad37C3F[0x1];
    /* 37C40 */ f32 plateX;
    /* 37C44 */ f32 plateY;
    u8 pad37C48[0x8];
    /* 37C50 */ f32 gloveX;
    /* 37C54 */ f32 gloveY;
    u8 pad37C58[0x8];
    /* 37C60 */ void *viewBatterEntry; /* MatchPlayer */
    /* 37C64 */ void *viewBatterSkills;
    /* 37C68 */ void *viewBatterSlot;
    /* 37C6C */ void *viewPitcher;
    /* 37C70 */ void *viewFielder[9]; /* MatchSlot */
    /* 37C94 */ void *viewRunner[4]; /* Player; 1 to 3: on first, second and third */
    /* 37CA4 */ void *viewRunnerSlot[4]; /* MatchSlot */
    /* 37CB4 */ void *unk37CB4;
    /* 37CB8 */ void *unk37CB8;
    /* 37CBC */ void *unk37CBC;
    /* 37CC0 */ void *unk37CC0;
    /* 37CC4 */ u8 viewResult;
    /* 37CC5 */ u8 viewStrikes;
    /* 37CC6 */ u8 viewBalls;
    /* 37CC7 */ u8 viewOuts;
    /* 37CC8 */ u8 viewPitch;
    /* 37CC9 */ u8 viewSpot;
    /* 37CCA */ u8 viewBottom;
    /* 37CCB */ u8 viewInning;
    /* 37CCC */ RunnerCharge charge[4]; /* 0: the batter */
    /* 37CEC */ PlateAppearance plateAppearances[2][100];
    /* 38264 */ LineupAppearance lineupAppearances[2][40];
    /* 38494 */ u8 obj38494[0x30];
    /* 384C4 */ SwingStats swingStats[2];
    /* 38570 */ SwingCount resultsByPlace[2][2][9];
    /* 38648 */ u8 pitcherNumber[2];
    /* 3864A */ u8 batterUp[2];
    /* 3864C */ CpuSubState sub;
} AtBatState;

#endif
