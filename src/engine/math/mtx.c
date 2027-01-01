/* Functions from 0x8005F560 to 0x8005F984. */
#include "common.h"

u32 gRandomSeed_8031A238 = 0x0260BCD5;


#pragma dont_inline on
void Vec_NormalizeXYZ(f32 *arg0, f32 *arg1, f32 *arg2) {
    f64 sqrt(f64);
    f32 y;
    f32 x;
    f32 z;
    f32 length;
    f32 scale;

    x = *arg0;
    y = *arg1;
    z = *arg2;
    x *= x;
    y *= y;
    z *= z;
    length = (f32)sqrt(z + (x + y));
    if (0.0f != length) {
        scale = 1.0f / length;
        *arg0 *= scale;
        *arg1 *= scale;
        *arg2 *= scale;
    }
}

#pragma dont_inline reset
s32 Random_GetBelow_8005F600(u32 arg0) {
    u32 seed = gRandomSeed_8031A238;
    if (seed < 0x100U) seed = 0x0260BCD5;
    return (u16)((gRandomSeed_8031A238 = seed * 0x0260BCD5) >> 4) % arg0;
}
extern u8 lbl_80168AA0[];
extern u8 lbl_80168AC8[];
extern u8 lbl_801A8CE0[];
extern u8 lbl_801A8D08[];
extern u8 lbl_801B8F20[];
extern u8 lbl_801B8F48[];
extern u8 lbl_801C9160[];
extern u8 lbl_801C9188[];
extern u8 lbl_801D93A0[];
extern u8 lbl_801D93C8[];
extern u8 lbl_801E15E0[];
extern u8 lbl_801E1608[];
extern u8 lbl_801E9820[];
extern u8 lbl_801E9848[];
extern u8 lbl_801F1A60[];
extern u8 lbl_801F1A88[];
extern u8 lbl_801F9CA0[];
extern u8 lbl_801F9CC8[];
extern u8 lbl_80201EE0[];
extern u8 lbl_80201F08[];
extern u8 lbl_8020A184[];
extern u8 lbl_8020A1CC[];
extern u8 lbl_8020A334[];
extern u8 lbl_8020A37C[];
extern u8 lbl_8020A3C4[];
extern u8 lbl_8020A40C[];
extern u8 lbl_8020A454[];
extern u8 lbl_8020A49C[];
extern u8 lbl_8020A52C[];
extern u8 lbl_8020A574[];
extern u8 lbl_8020A6DC[];
extern u8 lbl_8020A724[];
extern u8 lbl_8020A76C[];
extern u8 lbl_8020A7B4[];
extern u8 lbl_8020A7FC[];
extern u8 lbl_8020A844[];
extern void *lbl_8031A240[2];
extern void *lbl_8031A250[2];
extern void *lbl_8031A260[2];
extern void *lbl_8031A270[2];
extern void *lbl_8031A280[2];
extern void *lbl_8031A290[2];
extern void *lbl_8031A2A0[2];
extern void *lbl_8031A2B0[2];
extern void *lbl_8031A2C0[2];
extern void *lbl_8031A2D0[2];
extern void *lbl_8031A2E0[2];
extern void *lbl_8031A2F0[2];
extern void *lbl_8031A300[2];
extern void *lbl_8031A310[2];
extern void *lbl_8031A320[2];
extern void *lbl_8031A330[2];
extern void *lbl_8031A340[2];
extern void *lbl_8031A350[2];
extern void *lbl_8031A360[2];
extern void *lbl_8031A370[2];
extern void *lbl_8031A380[2];
extern void *lbl_8031A390[2];
extern void *lbl_8031A3A0[2];
extern void *lbl_8031A3B0[2];
extern void *lbl_8031A3C0[2];
extern void *lbl_8031A3D0[2];
extern void *lbl_8031A3E0[2];
extern void *lbl_8031A3F0[2];
extern void *lbl_8031A400[2];
extern void *lbl_8031A410[2];
extern void *lbl_8031A420[2];
extern void *lbl_8031A430[2];
extern void *lbl_8031A440[2];
extern void *lbl_8031A450[2];
extern void *lbl_8031A460[2];
extern void *lbl_8031A470[2];
extern void *lbl_8031A480[2];
extern void *lbl_8031A490[2];
extern void *lbl_8031A4A0[2];
extern void *lbl_8031A4B0[2];


static inline s32 AngleToUnits(f32 angle) { return 166886.05f * (3.1415927f + angle); }
static inline f32 UnitsToAngle(s32 units) { return 0.0000059921126f * ((units + 1) & 0xFFFFF) - 3.1415927f; }
#pragma fp_contract off
/* Brings an angle in radians back into -pi..pi (through a 20-bit fixed point turn). */
f32 Angle_Wrap(f32 arg0) {
    return UnitsToAngle(AngleToUnits(arg0));
}
void Angle_WrapVec3(f32 *v) {
    v[0] = UnitsToAngle(AngleToUnits(v[0])); v[1] = UnitsToAngle(AngleToUnits(v[1])); v[2] = UnitsToAngle(AngleToUnits(v[2]));
}
#pragma fp_contract reset


s32 Random_GetBelowSafe(u32 arg0) {
    u32 seed;
    if (arg0 == 0) {
        return 0;
    }
    seed = gRandomSeed_8031A238;
    if (seed < 0x100U) seed = 0x0260BCD5;
    return (u16)((gRandomSeed_8031A238 = seed * 0x0260BCD5) >> 4) % arg0;
}

f32 Random_GetFloat_8005F7B8(f32 arg0) {
    u32 seed;
    seed = gRandomSeed_8031A238;
    if (seed < 0x100U) seed = 0x0260BCD5;
    return 0.0001f * (arg0 * (f32)((u16)((gRandomSeed_8031A238 = seed * 0x0260BCD5) >> 4) % 10000U));
}

s32 Random_GetIntRange(s32 arg0, s32 arg1) {
    s32 result;
    u32 value;
    u32 seed;
    u32 range;

    range = arg1 - arg0;
    if (range == 0) {
        result = 0;
    } else {
        seed = gRandomSeed_8031A238;
        if (0x100U > seed) {
            seed = 0x0260BCD5;
        }
        value = seed * 0x0260BCD5;
        gRandomSeed_8031A238 = value;
        result = ((gRandomSeed_8031A238 >> 4) & 0xFFFF) % range;
    }
    return arg0 + result;
}

f32 Random_GetFloatRange_8005F874(f32 arg0, f32 arg1) {
    u32 seed;
    f32 range;
    seed = gRandomSeed_8031A238;
    if (seed < 0x100U) seed = 0x0260BCD5;
    range = 0.0001f * ((arg1 - arg0) * (f32)((u16)((gRandomSeed_8031A238 = seed * 0x0260BCD5) >> 4) % 10000U));
    return arg0 + range;
}

static inline f32 GetRandomFloat(f32 r) { u32 seed = gRandomSeed_8031A238; if (seed < 0x100U) seed = 0x0260BCD5; return 0.0001f * (r * (f32)((u16)((gRandomSeed_8031A238 = seed * 0x0260BCD5) >> 4) % 10000U)); }
#pragma fp_contract off
f32 Random_GetFloatAroundZero(f32 arg0) {
    return -1.0f * arg0 + GetRandomFloat(2.0f * arg0);
}
#pragma fp_contract reset

void Mtx_Concat(f32 *arg0, f32 (*arg1)[4], f32 *arg2) {
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    PSMTXConcat(arg1, arg2, arg0);
}


#pragma fp_contract off
#pragma fp_contract reset


#pragma inline off


#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset


#pragma inline reset

/* the position kept in the last column of a matrix */

void *lbl_8031A240[2] = { (void *)&lbl_80168AA0, 0 };
void *lbl_8031A248[2] = { (void *)0x1, (void *)&lbl_8031A240 };
void *lbl_8031A250[2] = { (void *)&lbl_80168AC8, 0 };
void *lbl_8031A258[2] = { (void *)0x1, (void *)&lbl_8031A250 };
void *lbl_8031A260[2] = { (void *)&lbl_801A8CE0, 0 };
void *lbl_8031A268[2] = { (void *)0x1, (void *)&lbl_8031A260 };
void *lbl_8031A270[2] = { (void *)&lbl_801A8D08, 0 };
void *lbl_8031A278[2] = { (void *)0x1, (void *)&lbl_8031A270 };
void *lbl_8031A280[2] = { (void *)&lbl_801B8F20, 0 };
void *lbl_8031A288[2] = { (void *)0x1, (void *)&lbl_8031A280 };
void *lbl_8031A290[2] = { (void *)&lbl_801B8F48, 0 };
void *lbl_8031A298[2] = { (void *)0x1, (void *)&lbl_8031A290 };
void *lbl_8031A2A0[2] = { (void *)&lbl_801C9160, 0 };
void *lbl_8031A2A8[2] = { (void *)0x1, (void *)&lbl_8031A2A0 };
void *lbl_8031A2B0[2] = { (void *)&lbl_801C9188, 0 };
void *lbl_8031A2B8[2] = { (void *)0x1, (void *)&lbl_8031A2B0 };
void *lbl_8031A2C0[2] = { (void *)&lbl_801D93A0, 0 };
void *lbl_8031A2C8[2] = { (void *)0x1, (void *)&lbl_8031A2C0 };
void *lbl_8031A2D0[2] = { (void *)&lbl_801D93C8, 0 };
void *lbl_8031A2D8[2] = { (void *)0x1, (void *)&lbl_8031A2D0 };
void *lbl_8031A2E0[2] = { (void *)&lbl_801E15E0, 0 };
void *lbl_8031A2E8[2] = { (void *)0x1, (void *)&lbl_8031A2E0 };
void *lbl_8031A2F0[2] = { (void *)&lbl_801E1608, 0 };
void *lbl_8031A2F8[2] = { (void *)0x1, (void *)&lbl_8031A2F0 };
void *lbl_8031A300[2] = { (void *)&lbl_801E9820, 0 };
void *lbl_8031A308[2] = { (void *)0x1, (void *)&lbl_8031A300 };
void *lbl_8031A310[2] = { (void *)&lbl_801E9848, 0 };
void *lbl_8031A318[2] = { (void *)0x1, (void *)&lbl_8031A310 };
void *lbl_8031A320[2] = { (void *)&lbl_801F1A60, 0 };
void *lbl_8031A328[2] = { (void *)0x1, (void *)&lbl_8031A320 };
void *lbl_8031A330[2] = { (void *)&lbl_801F1A88, 0 };
void *lbl_8031A338[2] = { (void *)0x1, (void *)&lbl_8031A330 };
void *lbl_8031A340[2] = { (void *)&lbl_801F9CA0, 0 };
void *lbl_8031A348[2] = { (void *)0x1, (void *)&lbl_8031A340 };
void *lbl_8031A350[2] = { (void *)&lbl_801F9CC8, 0 };
void *lbl_8031A358[2] = { (void *)0x1, (void *)&lbl_8031A350 };
void *lbl_8031A360[2] = { (void *)&lbl_80201EE0, 0 };
void *lbl_8031A368[2] = { (void *)0x1, (void *)&lbl_8031A360 };
void *lbl_8031A370[2] = { (void *)&lbl_80201F08, 0 };
void *lbl_8031A378[2] = { (void *)0x1, (void *)&lbl_8031A370 };
void *lbl_8031A380[2] = { (void *)&lbl_80168AA0, 0 };
void *lbl_8031A388[2] = { (void *)0x1, (void *)&lbl_8031A380 };
void *lbl_8031A390[2] = { (void *)&lbl_80168AC8, 0 };
void *lbl_8031A398[2] = { (void *)0x1, (void *)&lbl_8031A390 };
void *lbl_8031A3A0[2] = { (void *)&lbl_801A8CE0, 0 };
void *lbl_8031A3A8[2] = { (void *)0x1, (void *)&lbl_8031A3A0 };
void *lbl_8031A3B0[2] = { (void *)&lbl_801A8D08, 0 };
void *lbl_8031A3B8[2] = { (void *)0x1, (void *)&lbl_8031A3B0 };
void *lbl_8031A3C0[2] = { (void *)&lbl_801B8F20, 0 };
void *lbl_8031A3C8[2] = { (void *)0x1, (void *)&lbl_8031A3C0 };
void *lbl_8031A3D0[2] = { (void *)&lbl_801B8F48, 0 };
void *lbl_8031A3D8[2] = { (void *)0x1, (void *)&lbl_8031A3D0 };
void *lbl_8031A3E0[2] = { (void *)&lbl_801C9160, 0 };
void *lbl_8031A3E8[2] = { (void *)0x1, (void *)&lbl_8031A3E0 };
void *lbl_8031A3F0[2] = { (void *)&lbl_801C9188, 0 };
void *lbl_8031A3F8[2] = { (void *)0x1, (void *)&lbl_8031A3F0 };
void *lbl_8031A400[2] = { (void *)&lbl_801D93A0, 0 };
void *lbl_8031A408[2] = { (void *)0x1, (void *)&lbl_8031A400 };
void *lbl_8031A410[2] = { (void *)&lbl_801D93C8, 0 };
void *lbl_8031A418[2] = { (void *)0x1, (void *)&lbl_8031A410 };
void *lbl_8031A420[2] = { (void *)&lbl_801E15E0, 0 };
void *lbl_8031A428[2] = { (void *)0x1, (void *)&lbl_8031A420 };
void *lbl_8031A430[2] = { (void *)&lbl_801E1608, 0 };
void *lbl_8031A438[2] = { (void *)0x1, (void *)&lbl_8031A430 };
void *lbl_8031A440[2] = { (void *)&lbl_801E9820, 0 };
void *lbl_8031A448[2] = { (void *)0x1, (void *)&lbl_8031A440 };
void *lbl_8031A450[2] = { (void *)&lbl_801E9848, 0 };
void *lbl_8031A458[2] = { (void *)0x1, (void *)&lbl_8031A450 };
void *lbl_8031A460[2] = { (void *)&lbl_801F1A60, 0 };
void *lbl_8031A468[2] = { (void *)0x1, (void *)&lbl_8031A460 };
void *lbl_8031A470[2] = { (void *)&lbl_801F1A88, 0 };
void *lbl_8031A478[2] = { (void *)0x1, (void *)&lbl_8031A470 };
void *lbl_8031A480[2] = { (void *)&lbl_801F9CA0, 0 };
void *lbl_8031A488[2] = { (void *)0x1, (void *)&lbl_8031A480 };
void *lbl_8031A490[2] = { (void *)&lbl_801F9CC8, 0 };
void *lbl_8031A498[2] = { (void *)0x1, (void *)&lbl_8031A490 };
void *lbl_8031A4A0[2] = { (void *)&lbl_80201EE0, 0 };
void *lbl_8031A4A8[2] = { (void *)0x1, (void *)&lbl_8031A4A0 };
void *lbl_8031A4B0[2] = { (void *)&lbl_80201F08, 0 };
void *lbl_8031A4B8[2] = { (void *)0x1, (void *)&lbl_8031A4B0 };
void *gOpeningGroupB4x3[2] = { (void *)&lbl_8020A334, (void *)&lbl_8020A1CC };
void *gOpeningGroupB4x3French[2] = { (void *)&lbl_8020A37C, (void *)&lbl_8020A1CC };
void *gOpeningGroupB4x3Spanish[2] = { (void *)&lbl_8020A3C4, (void *)&lbl_8020A1CC };
void *gOpeningGroupC4x3[2] = { (void *)&lbl_8020A40C, (void *)&lbl_8020A184 };
void *gOpeningGroupC4x3French[2] = { (void *)&lbl_8020A454, (void *)&lbl_8020A184 };
void *gOpeningGroupC4x3Spanish[2] = { (void *)&lbl_8020A49C, (void *)&lbl_8020A184 };
void *gOpeningGroupB16x9[2] = { (void *)&lbl_8020A6DC, (void *)&lbl_8020A574 };
void *gOpeningGroupB16x9French[2] = { (void *)&lbl_8020A724, (void *)&lbl_8020A574 };
void *gOpeningGroupB16x9Spanish[2] = { (void *)&lbl_8020A76C, (void *)&lbl_8020A574 };
void *gOpeningGroupC16x9[2] = { (void *)&lbl_8020A7B4, (void *)&lbl_8020A52C };
void *gOpeningGroupC16x9French[2] = { (void *)&lbl_8020A7FC, (void *)&lbl_8020A52C };
void *gOpeningGroupC16x9Spanish[2] = { (void *)&lbl_8020A844, (void *)&lbl_8020A52C };
