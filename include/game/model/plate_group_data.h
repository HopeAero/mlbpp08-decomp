/* PlateGroup: the structure of the objects. */
#ifndef GAME_MODEL_PLATE_GROUP_DATA_H
#define GAME_MODEL_PLATE_GROUP_DATA_H

#include "common.h"
#include "game/anim/pitcher_anim_data.h"
#include "game/model/plate_batter_model_data.h"
#include "game/model/plate_catcher_model_data.h"
#include "game/model/plate_pitcher_model_data.h"
#include "game/model/plate_umpire_model_data.h"

/* 0x7920 bytes */
typedef struct PlateGroup {
    /* 0000 */ PlateBatterModel model;
    /* 22A0 */ PlatePitcherModel platePitcherModel;
    /* 3ED0 */ PlateCatcherModel plateCatcherModel;
    /* 5B00 */ PlateUmpireModel plateUmpireModel;
    /* 7730 */ u8 batterAnim[0xA8];
    /* 77D8 */ PitcherAnim pitcherAnim;
    /* 7808 */ u8 pad7808[0x34];
    /* 783C */ u8 catcherAnim[0x68];
    /* 78A4 */ u8 umpireAnim[0x58];
    /* 78FC */ s32 unk78FC;
    /* 7900 */ s32 unk7900;
    /* 7904 */ u8 unk7904;
    /* 7908 */ s32 unk7908;
    /* 790C */ s32 unk790C;
    /* 7910 */ u8 unk7910;
    /* 7914 */ s32 unk7914;
    /* 7918 */ f32 unk7918;
    /* 791C */ s32 windupKind;
} PlateGroup;

#endif
