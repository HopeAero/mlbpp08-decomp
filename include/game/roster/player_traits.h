/* The traits of a player: Player.traits, five words of bits.
 * Offset of the word and first bit, counted from the top. */
#ifndef GAME_ROSTER_PLAYER_TRAITS_H
#define GAME_ROSTER_PLAYER_TRAITS_H

#include "common.h"

typedef struct PlayerTraits {
    /* 00.0  */ u32 popularBatter : 1;
    /* 00.1  */ u32 pinchHitterRole : 1;
    /* 00.2  */ u32 defensiveSubRole : 1;
    /* 00.3  */ u32 pinchRunnerRole : 1;
    /* 00.4  */ s32 swing : 2;
    /* 00.6  */ u32 defensiveLiability : 1;
    /* 00.7  */ s32 patience : 2;
    /* 00.9  */ u32 hotHitter : 1;
    /* 00.10 */ u32 backToBack : 1;
    /* 00.11 */ u32 toughOut : 1;
    /* 00.12 */ u32 goldGlover : 1;
    /* 00.13 */ u32 rallyHitter : 1;
    /* 00.14 */ u32 oppositeField : 1;
    /* 00.15 */ u32 sprayHitter : 1;
    /* 00.16 */ u32 walkOff : 2;
    /* 00.18 */ u32 hitForAvg : 1;
    /* 00.19 */ u32 powerHitter : 1;
    /* 00.20 */ u32 bunt : 2;
    /* 00.22 */ u32 basesLoaded : 2;
    /* 00.24 */ u32 pinchHitter : 1;
    /* 00.25 */ u32 twoStrikeWeakness : 1;
    /* 00.26 */ u32 firstPitch : 1;
    /* 00.27 */ u32 trashTalk : 1;
    /* 00.28 */ u32 barehand : 1;
    /* 00.29 */ u32 pullHitter : 1;
    /* 00.30 */ s32 stealing : 2;
    /* 04.0  */ u32 tackle : 1;
    /* 04.1  */ u32 aggressiveRunning : 1;
    /* 04.2  */ s32 baseRunning : 2;
    /* 04.4  */ u32 headfirstSlide : 2;
    /* 04.6  */ u32 ownManner : 1;
    /* 04.7  */ s32 throwing : 2;
    /* 04.9  */ u32 blocker : 1;
    /* 04.10 */ s32 stealTactic : 2;
    /* 04.12 */ u32 intimidatingHitter : 1;
    /* 04.13 */ s32 teamMorale : 2;
    /* 04.15 */ u32 moodMaker : 1;
    /* 04.16 */ s32 injury : 2;
    /* 04.18 */ s32 consistency : 2;
    /* 04.20 */ s32 reach : 2;
    /* 04.22 */ u32 errorProne : 1;
    /* 04.23 */ s32 buntTactic : 2;
    /* 04.25 */ u32 tableSetter : 1;
    /* 04.26 */ u32 breakup : 1;
    /* 04.27 */ u32 laserBeam : 1;
    /* 04.28 */ u32 refined : 1;
    /* 04.29 */ u32 aggressiveFielding : 1;
    /* 04.30 */ u32 spiderCatch : 1;
    /* 04.31 */ u32 pad4_31 : 1;
    /* 08.0  */ s32 dayGame : 2;
    /* 08.2  */ s32 rain : 2;
    /* 08.4  */ s32 nightGame : 2;
    /* 08.6  */ u32 infieldHit : 2;
    /* 08.8  */ u32 goodEye : 1;
    /* 08.9  */ u32 popularPitcher : 1;
    /* 08.10 */ s32 pitchMix : 2;
    /* 08.12 */ u32 battler : 1;
    /* 08.13 */ u32 quickTempo : 1;
    /* 08.14 */ s32 afterHit : 2;
    /* 08.16 */ s32 pinchPitching : 2;
    /* 08.18 */ u32 poorSetPosition : 1;
    /* 08.19 */ u32 slowStarter : 1;
    /* 08.20 */ u32 poorCloser : 1;
    /* 08.21 */ s32 heavyBall : 2;
    /* 08.23 */ s32 luck : 2;
    /* 08.25 */ u32 gyroball : 1;
    /* 08.26 */ s32 recovery : 2;
    /* 08.28 */ u32 strongFinisher : 1;
    /* 08.29 */ u32 pickoff : 1;
    /* 08.30 */ u32 reflexes : 1;
    /* 08.31 */ u32 shortTemper : 1;
    /* 0C.0  */ u32 wild : 1;
    /* 0C.1  */ s32 pitcherConsistency : 2;
    /* 0C.3  */ s32 versusLeftyBatter : 2;
    /* 0C.5  */ u32 intimidatingPitcher : 1;
    /* 0C.6  */ s32 safePitch : 2;
    /* 0C.8  */ u32 pokerFace : 1;
    /* 0C.9  */ s32 quickRelease : 2;
    /* 0C.11 */ u32 naturalCut : 1;
    /* 0C.12 */ u32 careless : 1;
    /* 0C.13 */ s32 breakingSpin : 2;
    /* 0C.15 */ u32 lowPitch : 1;
    /* 0C.16 */ s32 fastballLife : 2;
    /* 0C.18 */ u32 sameDelivery : 1;
    /* 0C.19 */ u32 drK : 1;
    /* 0C.20 */ u32 padC_20 : 6;
    /* 0C.26 */ u32 pitcherRole : 4;
    /* 0C.30 */ u32 padC_30 : 2;
    u8 pad10[0x4];
} PlayerTraits;

#endif
