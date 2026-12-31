/* What a LifeConditionGauge has. */
#ifndef GAME_LIFE_LIFE_CONDITION_GAUGE_DATA_H
#define GAME_LIFE_LIFE_CONDITION_GAUGE_DATA_H

#include "common.h"

/* Life Condition Gauge: 0x360 bytes. */
typedef struct LifeConditionGauge {
    /* 000 */ void *vtable;
    u8 pad4[0x31];
    /* 035 */ u8 unk35;
    u8 pad36[0xA];
    /* 040 */ f32 unk40;
    /* 044 */ f32 unk44;
    /* 048 */ f32 unk48;
    /* 04C */ f32 unk4C;
    /* 050 */ f32 unk50;
    /* 054 */ f32 unk54;
    /* 058 */ f32 unk58;
    /* 05C */ f32 unk5C;
    /* 060 */ s32 unk60;
    /* 064 */ f32 unk64;
    u8 pad68[0x2E8];
    /* 350 */ s32 unk350;
    /* 354 */ s32 unk354;
    /* 358 */ s32 unk358;
    /* 35C */ s32 unk35C;
} LifeConditionGauge;

#endif
