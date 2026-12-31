/* Functions from 0x8001926C to 0x8001A730. */
#include "common.h"
#include "engine/model/skin_model.h"


#pragma opt_common_subs off
#pragma opt_common_subs reset


typedef struct { u8 b0, b1, b2, b3, b4, b5, b6, b7; } Time8001926C;
extern u32 gRandomSeed;
extern s32 gRandomSecondSeed;
extern u8 lbl_8031AB40;
static inline void step8001926C(void) {
    gRandomSeed = gRandomSeed * 0x41C64E6D + 0x3039;
}
s32 Random_Init(void) {
    Time8001926C t;
    s32 i;

    lbl_8031AB40 = 1;
    Clock_GetDate((u16 *)&t);
    gRandomSeed = t.b6 * 1395;
    for (i = 0; i < t.b2; i++) {
        step8001926C();
    }
    gRandomSecondSeed = 1;
    return 1;
}


s32 Random_Next(void) {
    extern u32 gRandomSeed;
    u32 value = (gRandomSeed * 0x41C64E6D) + 0x3039;
    gRandomSeed = value;
    return (value >> 16) % -1;
}

s32 Random_GetBelow(s32 arg0) {
    extern u32 gRandomSeed;
    u32 value;

    if (arg0 == 0) {
        return 0;
    }
    value = (gRandomSeed * 0x41C64E6D) + 0x3039;
    gRandomSeed = value;
    return ((value >> 16) % -1) % arg0;
}

s32 Random_GetRange(s32 arg0, s32 arg1) {
    extern u32 gRandomSeed;
    s32 result;
    u32 value;
    u32 range;

    range = arg1 - arg0;
    if (range == 0) {
        result = 0;
    } else {
        value = (gRandomSeed * 0x41C64E6D) + 0x3039;
        gRandomSeed = value;
        result = ((value >> 16) % -1) % range;
    }
    return arg0 + result;
}

extern const f32 lbl_8031BB18;

f32 Random_GetFloat(f32 farg0) {
    extern u32 gRandomSeed;
    u32 value = (gRandomSeed * 0x41C64E6D) + 0x3039;
    gRandomSeed = value;
    farg0 *= (f32)(((value >> 16) % -1) % 10000);
    return lbl_8031BB18 * farg0;
}

f32 Random_GetFloatRange(f32 farg0, f32 farg1) {
    extern u32 gRandomSeed;
    f32 range;
    f32 rand;
    u32 value = (gRandomSeed * 0x41C64E6D) + 0x3039;
    gRandomSeed = value;
    range = farg1 - farg0;
    rand = (f32)(((value >> 16) % -1) % 10000);
    rand = range * rand;
    rand = lbl_8031BB18 * rand;
    return farg0 + rand;
}

void Random_SetSecondSeed(s32 arg0) {
    extern s32 gRandomSecondSeed;
    gRandomSecondSeed = arg0;
}

s32 Random_GetSecondBelow(s32 arg0) {
    extern s32 gRandomSecondSeed;
    u32 value;

    if (arg0 == 0) {
        return 0;
    }
    value = (gRandomSecondSeed * 0x41C64E6D) + 0x3039;
    gRandomSecondSeed = value;
    return ((value >> 16) % -1) % arg0;
}

s32 Random_GetSecondRange(s32 arg0, s32 arg1) {
    extern s32 gRandomSecondSeed;
    s32 result;
    u32 value;
    u32 range;

    range = arg1 - arg0;
    if (range == 0) {
        result = 0;
    } else {
        value = (gRandomSecondSeed * 0x41C64E6D) + 0x3039;
        gRandomSecondSeed = value;
        result = ((value >> 16) % -1) % range;
    }
    return arg0 + result;
}

f32 Random_GetFloatRange_800195E4(f32 farg0, f32 farg1) {
    extern u32 gRandomSeed;
    f32 range;
    f32 rand;
    u32 value = (gRandomSeed * 0x41C64E6D) + 0x3039;
    gRandomSeed = value;
    range = farg1 - farg0;
    rand = (f32)(((value >> 16) % -1) % 10000);
    rand = range * rand;
    rand = lbl_8031BB18 * rand;
    return farg0 + rand;
}

const f32 lbl_8031BB18 = 0.0001f;


u32 gRandomSeed = 1;
s32 gRandomSecondSeed = 1;
u8 lbl_8031AB40;
