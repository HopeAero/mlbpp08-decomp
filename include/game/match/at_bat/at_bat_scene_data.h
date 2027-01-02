/* The scene of the at-bat (AtBatScene_Get): its models, its camera and its panels. */
#ifndef GAME_MATCH_AT_BAT_AT_BAT_SCENE_DATA_H
#define GAME_MATCH_AT_BAT_AT_BAT_SCENE_DATA_H

#include "common.h"

typedef struct AtBatScene {
    /* 00000 */ s32 unk0[5];
    /* 00014 */ u8 obj14[0x30];
    /* 00044 */ void *panelLayer;
    /* 00048 */ void *unk48;
    /* 0004C */ void *unk4C;
    /* 00050 */ void *unk50;
    /* 00054 */ void *unk54;
    u8 pad58[0x4];
    /* 0005C */ u8 unk5C;
    u8 pad5D[0x1];
    /* 0005E */ u8 unk5E;
    u8 pad5F[0x1];
    /* 0060 */ u16 unk60;
    /* 0062 */ u16 unk62;
    /* 0064 */ u16 unk64;
    /* 0066 */ u8 unk66;
    u8 pad67[0x5];
    /* 0006C */ f32 unk6C;
    u8 pad70[0x7];
    /* 00077 */ u8 unk77;
    /* 00078 */ s32 unk78;
    /* 0007C */ u8 pad7C[0x4];
    /* 00080 */ u8 quatObj[0x20];
    /* 000A0 */ u8 objA0[0x20];
    /* 000C0 */ void *props[14]; /* ModelNode */
    /* 000F8 */ void *unkF8[4];
    /* 00108 */ void *callText;
    /* 0010C */ void *pitchSpeed;
    /* 00110 */ void *pitchCount;
    /* 00114 */ void *pitchName;
    /* 00118 */ void *pitchList;
    /* 0011C */ void *scoreboard;
    /* 00120 */ void *batterPanel;
    /* 00124 */ void *pitcherPanel;
    /* 00128 */ void *shiftPanel;
    /* 0012C */ void *homeRunPanel;
    /* 00130 */ void *milestonePanel;
    /* 00134 */ void *bullpenPanel;
    /* 00138 */ s32 pitchHistory;
    /* 0013C */ void *windPanel;
    /* 00140 */ void *effects;
    /* 00144 */ void *playerPlate;
    /* 00148 */ void *battingPracticePanel;
    /* 0014C */ void *fieldingPracticePanel;
    /* 00150 */ void *pitchingPracticePanel;
    /* 00154 */ void *skillStrip;
    /* 00158 */ void *runnerBoxes;
    /* 0015C */ void *cheerTask;
    /* 00160 */ void *pauseStats;
    /* 00164 */ void *pitchHint;
    /* 00168 */ u8 *remotePanel;
    /* 0016C */ void *unk16C;
    /* 00170 */ u8 *camera;
    /* 00174 */ u8 pad174[0xC];
    /* 00180 */ u8 modelSet[0x1990];
    /* 01B10 */ u8 plateGroup[0x7920];
    /* 09430 */ u8 uniformCanvas[0x200];
    /* 09630 */ u8 uniformPaintNode[0x50];
    /* 09680 */ u8 uniformPaintNode2[0x50];
    /* 096D0 */ u8 runnerModels[3][0x1C30];
    /* 0EB60 */ u8 fielderModels[8][0x1C30];
    /* 1CCE0 */ u8 umpireModels[4][0x1C30];
    /* 23DA0 */ u8 obj23DA0[0x40];
    /* 23DE0 */ u8 obj23DE0[0x40];
    /* 23E20 */ u8 obj23E20[0x40];
    /* 23E60 */ u8 obj23E60[0x40];
    /* 23EA0 */ u8 obj23EA0[0x40];
    /* 23EE0 */ s32 unk23EE0;
    /* 23EE4 */ s32 unk23EE4;
    /* 23EE8 */ void *strikeZone;
    /* 23EEC */ void *benchPlayers;
    /* 23EF0 */ u8 obj23EF0[0x4];
} AtBatScene;

#endif
