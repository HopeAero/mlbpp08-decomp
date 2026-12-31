/* Types that several files of src/game/roster use. */
#ifndef GAME_ROSTER_TYPES_H
#define GAME_ROSTER_TYPES_H

#include "common.h"

typedef struct { u8 v[9]; } B9_7DDD8;

typedef struct {
    u32 f0_0 : 1;
    u32 f0_1 : 1;
    u32 f0_2 : 1;
    u32 f0_3 : 1;
    u32 f0_4 : 1;
    u32 f0_5 : 1;
    u32 f0_6 : 1;
    u32 f0_7 : 1;
    u32 f0_8 : 1;
    u32 f0_9 : 1;
    u32 f0_10 : 1;
    u32 f0_11 : 1;
    u32 f0_12 : 1;
    u32 f0_13 : 1;
    u32 f0_14 : 1;
    u32 f0_15 : 1;
    u32 f0_16 : 1;
    u32 f0_17 : 1;
    u32 f0_18 : 1;
    u32 f0_19 : 1;
    u32 f0_20 : 1;
    u32 f0_21 : 1;
    u32 f0_22 : 1;
    u32 f0_23 : 1;
    u32 f0_24 : 1;
    u32 f0_25 : 1;
    u32 f0_26 : 1;
    u32 f0_27 : 1;
    u32 f0_28 : 1;
    u32 f0_29 : 1;
    u32 f0_30 : 1;
    u32 f0_31 : 1;
    u32 f4_0 : 1;
    u32 f4_1 : 1;
    u32 f4_2 : 2;
    u32 f4_4 : 2;
    u32 f4_6 : 2;
    u32 f4_8 : 2;
    u32 f4_10 : 2;
    u32 f4_12 : 2;
    u32 f4_14 : 2;
    u32 f4_16 : 2;
    u32 f4_18 : 2;
    u32 f4_20 : 2;
    u32 f4_22 : 2;
    u32 f4_24 : 2;
    u32 f4_26 : 2;
    u32 f4_28 : 2;
    u32 f4_30 : 2;
    u32 f8_0 : 2;
    u32 f8_2 : 2;
    u32 f8_4 : 2;
    u32 f8_6 : 2;
    u32 f8_8 : 1;
    u32 f8_9 : 1;
    u32 f8_10 : 1;
    u32 f8_11 : 1;
    u32 f8_12 : 1;
    u32 f8_13 : 1;
    u32 f8_14 : 1;
    u32 f8_15 : 1;
    u32 f8_16 : 1;
    u32 f8_17 : 1;
    u32 f8_18 : 1;
    u32 f8_19 : 1;
    u32 f8_20 : 1;
    u32 f8_21 : 1;
    u32 f8_22 : 1;
    u32 f8_23 : 1;
    u32 f8_24 : 1;
    u32 f8_25 : 1;
    u32 f8_26 : 1;
    u32 f8_27 : 1;
    u32 f8_28 : 2;
    u32 f8_30 : 2;
    u32 fC_0 : 2;
    u32 fC_2 : 2;
    u32 fC_4 : 2;
    u32 fC_6 : 2;
    u32 fC_8 : 2;
    u32 fC_10 : 2;
    u32 fC_12 : 2;
    u32 fC_14 : 2;
    u32 fC_16 : 2;
    u32 fC_18 : 2;
    u32 fC_20 : 4;
    u32 : 8;
} Bits74960;

typedef struct { u16 v[13]; } H13_7DDD8;

typedef struct { u16 v[9]; } H9_7DDD8;

#pragma cplusplus on

struct Unk4AE0Cls {
    virtual void vf08(int);
    virtual void vf0C(int);
    virtual void vf10(int);
};

struct UnkA2FCCls {
    virtual void vf08(int);
    virtual void vf0C(int);
    virtual void vf10(int);
};

#pragma cplusplus reset

typedef struct UnkECD0Entry {
    u16 shortName;      /* first letter; 0xFFFF = empty place */
    u8 pad2[0x4F];
    u8 origin;
    u8 pad52[0x92];
} UnkECD0Entry;

#endif
