/* What a PlayScene has. */
#ifndef GAME_MATCH_FIELD_PLAY_SCENE_DATA_H
#define GAME_MATCH_FIELD_PLAY_SCENE_DATA_H

#include "common.h"
#include "engine/scene/types.h"

struct FieldModel; /* game/model/field_model_data.h */

/* The scene of a play (Play_GetScene): its camera, its lights and every model, mark and panel. */
typedef struct PlayScene {
    /* 000 */ s32 unk0[14];
    /* 038 */ s32 mode;
    /* 03C */ u8 night;
    /* 03D */ u8 unk3D; /* the fielder of the last motion */
    u8 pad3E[0x2];
    /* 040 */ void *layer; /* of the panels */
    /* 044 */ s32 playing;
    /* 048 */ void *scene;
    /* 04C */ void *camera;
    /* 050 */ void *node50;
    /* 054 */ void *node54;
    /* 058 */ void *node58;
    /* 05C */ void *node5C;
    /* 060 */ s32 ownUniform;
    /* 064 */ void *unk64;
    /* 068 */ void *unk68;
    /* 06C */ void *unk6C;
    /* 070 */ void *unk70;
    u8 pad74[0xC];
    /* 080 */ s32 ready;
    u8 pad84[0x4];
    /* 088 */ void *unk88;
    /* 08C */ f32 fov; /* degrees */
    /* 090 */ u8 unk90;
    /* 091 */ u8 unk91;
    u8 pad92[0x2];
    /* 094 */ void *detail; /* ModelDetail */
    /* 098 */ Node3D *props[11]; /* 0: shadow of the ball, 1: ball, 2 and 3: marks over fielders, 4: ball in a hand, 5 and 10: where the ball lands */
    /* 0C4 */ struct FieldModel *coaches[2];
    /* 0CC */ struct FieldModel *onDeck;
    /* 0D0 */ struct FieldModel *runners[4];
    /* 0E0 */ struct FieldModel *umpires[4];
    /* 0F0 */ struct FieldModel *fielders[9];
    /* 114 */ void *bats[3]; /* FieldBat; 0: batter, 1: on-deck batter, 2: broken bat */
    /* 120 */ void *pitchName;
    /* 124 */ void *pitchSpeed;
    /* 128 */ void *callText;
    /* 12C */ void *distancePanel;
    /* 130 */ void *edgeMarks;
    /* 134 */ void *practiceHelp;
    /* 138 */ void *outsPanel;
    /* 13C */ void *hitSign;
    /* 140 */ void *runnerMarkers;
    /* 144 */ void *windPanel;
    /* 148 */ void *remoteRunSign;
    u8 pad14C[0x4];
    /* 150 */ void *effects;
    /* 154 */ void *scorePanel;
    u8 pad158[0x4];
    /* 15C */ void *unk15C;
    /* 160 */ void *unk160;
    /* 164 */ u8 step[0xC]; /* the method of the current step */
} PlayScene;

#endif
