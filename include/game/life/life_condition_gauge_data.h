/* What a LifeConditionGauge has. */
#ifndef GAME_LIFE_LIFE_CONDITION_GAUGE_DATA_H
#define GAME_LIFE_LIFE_CONDITION_GAUGE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* Life Condition Gauge: 0x360 bytes. */
/* 0x360 bytes */
typedef struct LifeConditionGauge {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 pad38[0x8];
    /* 040 */ f32 unk40;
    /* 044 */ f32 unk44;
    /* 048 */ f32 unk48;
    /* 04C */ f32 unk4C;
    /* 050 */ f32 unk50;
    /* 054 */ f32 unk54;
    /* 058 */ f32 unk58;
    /* 05C */ f32 unk5C;
    /* 060 */ s32 unk60;
    /* 064 */ f32 travel;
    /* 068 */ u8 pad68[0x8];
    /* 070 */ Pane pane;
    /* 14C */ u8 pad14C[0x4];
    /* 150 */ Picture picture150;
    /* 244 */ u8 pad244[0xC];
    /* 250 */ Picture picture250;
    /* 344 */ u8 pad344[0xC];
    /* 350 */ s32 unk350;
    /* 354 */ s32 unk354;
    /* 358 */ s32 unk358;
    /* 35C */ s32 unk35C;
} LifeConditionGauge;

#endif
