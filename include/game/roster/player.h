/* A player, unpacked. PackedPlayer is how the table keeps them. */
#ifndef GAME_ROSTER_PLAYER_H
#define GAME_ROSTER_PLAYER_H

#include "common.h"

typedef struct Player {
    /* 00 */ u16 shortName[10];
    /* 14 */ u16 lastName[14];
    /* 30 */ u16 firstName[14];
    /* 4C */ u16 id;
    /* 4E */ u8 unk4E;
    /* 4F */ u8 unk4F;
    /* 50 */ u8 unk50;
    /* 51 */ u8 origin;
    /* 52 */ u16 uniformNumber;
    /* 54 */ u8 recordTeam;
    /* 55 */ u8 level;
    /* 56 */ u8 skinColor;
    /* 57 */ u8 batType;
    /* 58 */ u8 gloveColor;
    /* 59 */ u8 accessory1;
    /* 5A */ u8 accessory2;
    /* 5B */ u8 unk5B;
    /* 5C */ u16 battingForm;
    /* 5E */ u16 pitchingForm;
    /* 60 */ u8 unk60;
    /* 61 */ u8 unk61;
    /* 62 */ u8 mainPosition;
    /* 63 */ u8 aptitudes[9]; /* by position, 1 to 9 */
    /* 6C */ u8 starterAptitude;
    /* 6D */ u8 relieverAptitude;
    /* 6E */ u8 closerAptitude;
    /* 6F */ u8 throwingHand;
    /* 70 */ u8 battingSide;
    /* 71 */ u8 trajectory;
    /* 72 */ u8 contact;
    /* 73 */ u8 power;
    /* 74 */ u8 runSpeed;
    /* 75 */ u8 armStrength;
    /* 76 */ u8 fielding;
    /* 77 */ u8 errorResistance;
    /* 78 */ u8 versusLefty;
    /* 79 */ u8 clutch;
    /* 7A */ u8 catcherSkill;
    u8 pad7B[0x1];
    /* 7C */ u32 traits[5]; /* bits, by Traits_... */
    /* 90 */ u8 pitchSpeed;
    /* 91 */ u8 control;
    /* 92 */ u8 stamina;
    /* 93 */ u8 unk93;
    /* 94 */ u8 isRookie;
    /* 95 */ u8 birthYear;
    /* 96 */ u8 birthMonth;
    /* 97 */ u8 birthDay;
    /* 98 */ u8 unk98;
    /* 99 */ u8 proYears;
    /* 9A */ u16 runsBattedIn;
    /* 9C */ u16 homeRuns;
    /* 9E */ u16 battingAverage;
    /* A0 */ u16 earnedRunAverage;
    u8 padA2[0x2];
    /* A4 */ u32 voiceKey;
    /* A8 */ u8 pitches[13]; /* by slot, 1 to 12 */
    /* B5 */ u8 ownPitchName[9];
    /* BE */ u8 ownPitchType;
    /* BF */ u8 ownPitchSideBreak;
    /* C0 */ u8 ownPitchDrop;
    /* C1 */ u8 ownPitchSpeedKept;
    /* C2 */ u8 ownPitchLateness;
    /* C3 */ u8 ownPitchSpeedCut;
    /* C4 */ u8 unkC4[9];
    /* CD */ u8 hotZones[9];
    /* D6 */ u8 hairStyle;
    /* D7 */ u8 hairColor;
    /* D8 */ u8 beard;
    /* D9 */ u8 beardColor;
    /* DA */ u8 earringSide;
    /* DB */ u8 earringColor;
    /* DC */ u8 glasses;
    /* DD */ u8 glassesColor;
    u8 padDE[0x2];
    /* E0 */ u32 face;
} Player;

#endif
