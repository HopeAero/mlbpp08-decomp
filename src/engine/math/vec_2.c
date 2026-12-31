/* Functions from 0x800631F8 to 0x80063ADC. */
#include "common.h"

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

extern void PSVECScale(void *, f32 *, f32 *, f32, f32);
extern f64 sqrt(f64);
extern void PSVECDotProduct();
void Vec_Scale(f32 *arg0, void *arg1, f32 arg2) {
    arg0[2] = 0.0f;
    arg0[1] = 0.0f;
    arg0[0] = 0.0f;
    arg0[3] = 1.0f;
    PSVECScale(arg1, arg0, arg0, arg2, 0.0f);
}

void Vec_Dot2(void *arg0, void *arg1) {
    PSVECDotProduct();
}

void Vec_Divide(f32 *arg0, void *arg1, f32 arg2) {
    arg0[2] = 0.0f;
    arg0[1] = 0.0f;
    arg0[0] = 0.0f;
    arg0[3] = 1.0f;
    PSVECScale(arg1, arg0, arg0, 1.0f / arg2, 0.0f);
}

extern void PSVECAdd(void *, void *, f32 *, f32);
extern void PSVECSubtract(void *, void *, f32 *);
void Vec_Add(f32 *arg0, void *arg1, void *arg2) {
    arg0[2] = 0.0f;
    arg0[1] = 0.0f;
    arg0[0] = 0.0f;
    arg0[3] = 1.0f;
    PSVECAdd(arg1, arg2, arg0, 0.0f);
}

void Vec_Subtract(f32 *arg0, void *arg1, void *arg2) {
    arg0[2] = 0.0f;
    arg0[1] = 0.0f;
    arg0[0] = 0.0f;
    arg0[3] = 1.0f;
    PSVECSubtract(arg1, arg2, arg0);
}

void *Vec_ScaleSelf(void *arg0, void *arg1, f32 *arg2, f32 arg3, f32 arg4) {
    PSVECScale(arg0, arg0, arg2, arg3, arg4);
    return arg0;
}

void *Vec_DivideSelf(void *arg0, f32 *arg1, f32 *arg2, f32 arg3, f32 arg4) {
    PSVECScale(arg0, arg0, arg2, 1.0f / arg3, arg4);
    return arg0;
}

void *Vec_AddSelf(void *arg0, void *arg1, f32 arg2) {
    PSVECAdd(arg0, arg1, arg0, arg2);
    return arg0;
}

void *Vec_SubtractSelf(void *arg0, void *arg1) {
    PSVECSubtract(arg0, arg1, arg0);
    return arg0;
}

#pragma fp_contract off
f32 Vec_GetLength(const f32 *v) {
    f32 sum = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];

    return (f32)sqrt(sum);
}
#pragma fp_contract reset

const s32 lbl_8031C0D8[1] = { 0 };

void *Vec_NegateSelf(void *arg0, void *arg1, f32 *arg2, f32 arg3, f32 arg4) {
    PSVECScale(arg0, arg0, arg2, -1.0f, arg4);
    return arg0;
}

#pragma fp_contract off
f32 Vec_Dot(f32 *arg0, f32 *arg1) {
    return arg0[2] * arg1[2] + (arg0[0] * arg1[0] + arg0[1] * arg1[1]);
}
#pragma fp_contract reset
void Vec_Lerp(f32 *arg0, void *arg1, void *arg2, f32 arg3) {
    f32 v3[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    v1[2] = 0.0f;
    v1[1] = 0.0f;
    v1[0] = 0.0f;
    v1[3] = 1.0f;
    ((void (*)(void *, f32 *, f32))PSVECScale)(arg2, v1, arg3);
    v2[2] = 0.0f;
    v2[1] = 0.0f;
    v2[0] = 0.0f;
    v2[3] = 1.0f;
    ((void (*)(void *, f32 *, f32))PSVECScale)(arg1, v2, 1.0f - arg3);
    v3[2] = 0.0f;
    v3[1] = 0.0f;
    v3[0] = 0.0f;
    v3[3] = 1.0f;
    ((void (*)(f32 *, f32 *, f32 *))PSVECAdd)(v2, v1, v3);
    arg0[0] = v3[0];
    arg0[1] = v3[1];
    arg0[2] = v3[2];
    arg0[3] = v3[3];
}

void Vec_Scale2(f32 *arg0, void *arg1, f32 arg2) {
    arg0[2] = 0.0f;
    arg0[1] = 0.0f;
    arg0[0] = 0.0f;
    arg0[3] = 1.0f;
    PSVECScale(arg1, arg0, arg0, arg2, 0.0f);
}

s32 Vec4_IsEqual(f32 *arg0, f32 *arg1) {
    s32 xyzw;
    s32 xyz;
    s32 xz;

    xz = xyz = xyzw = 0;
    if ((arg0[0] == arg1[0]) && (arg0[2] == arg1[2])) {
        xz = 1;
    }
    if ((xz != 0) && (arg0[1] == arg1[1])) {
        xyz = 1;
    }
    if ((xyz != 0) && (arg0[3] == arg1[3])) {
        xyzw = 1;
    }
    return xyzw;
}

/* ASSEMBLY: makes a vector unit length. This compiler has no way to ask for these paired-single instructions from C;
   the original was surely written like this too. Names are ours. */
void Vec_Normalize(register f32 *src, register f32 *dst) {
    register f32 half = 0.5f;
    register f32 three = 3.0f;
    register f32 zero = 0.0f;
    register __vec2x32float__ xy, z, xz2, xy2;
    register f32 length2, inv, inv2, halfInv;

    asm {
        psq_l    xy, 0(src), 0, 0
        psq_l    z, 8(src), 1, 0
        ps_mul   xy2, xy, xy
        ps_madd  xz2, z, z, xy2
        ps_sum0  length2, xz2, z, xy2
        fcmpu    cr0, length2, zero
        beqlr
        frsqrte  inv, length2
        fmuls    inv2, inv, inv
        fmuls    halfInv, inv, half
        fnmsubs  inv2, inv2, length2, three
        fmuls    inv, inv2, halfInv
        ps_muls0 xy, xy, inv
        ps_muls0 z, z, inv
        psq_st   xy, 0(dst), 0, 0
        psq_st   z, 8(dst), 1, 0
    }
}

void *Vec_NormalizeSelf(void *arg0, void *arg1, f32 *arg2, f32 arg3, f32 arg4) {
    Vec_Normalize(arg0, arg0);
    return arg0;
}

void Vec_GetNormalized(f32 *arg0, f32 *arg1) {
    arg0[2] = 0.0f;
    arg0[1] = 0.0f;
    arg0[0] = 0.0f;
    arg0[3] = 1.0f;
    Vec_Normalize(arg1, arg0);
}

#pragma fp_contract off
/* Scales a vector to the given length; returns its old length. */
f32 Vec_SetLength(f32 *arg0, f32 arg1) {
    f32 len;
    len = sqrt(Vec_Dot(arg0, arg0));
    if (len) {
        ((void (*)(f32 *, f32 *, f32))PSVECScale)(arg0, arg0, arg1 / len);
    } else {
        arg0[0] = 0.0f;
        arg0[1] = 0.0f;
        arg0[2] = 0.0f;
    }
    return len;
}
#pragma fp_contract reset
extern void PSVECCrossProduct(f32 (*)[4], f32 *, f32 *);
extern s32 gColorWhite[];
typedef struct {
    s32 x, y, z, w;
} Vec4s32;
extern Vec4s32 gColorBlack;
f32 Vec_GetDistance(void *arg0, void *arg1) {
    f32 vec[4] __attribute__((aligned(16)));
    f32 y;
    f32 x;
    f32 z;
    vec[2] = 0.0f;
    vec[1] = 0.0f;
    vec[0] = 0.0f;
    vec[3] = 1.0f;
    PSVECSubtract(arg0, arg1, vec);
    x = vec[0];
    y = vec[1];
    z = vec[2];
    x *= x;
    y *= y;
    z *= z;
    return sqrt(z + (x + y));
}

#pragma fp_contract off
static inline f32 len80063778(const f32 *v) { return sqrt(v[0]*v[0] + v[1]*v[1] + v[2]*v[2]); }
/* Angle in radians between two vectors (0 if one is zero). */
f32 Vec_GetAngle(f32 *arg0, f32 *arg1) {
    extern f64 acos(f64);
    f32 len0, len1, angle;

    len0 = len80063778(arg0);
    len1 = len80063778(arg1);
    if (0.0f == len0 || 0.0f == len1) {
        return 0.0f;
    }
    angle = ((f32 (*)(void *, void *))PSVECDotProduct)(arg0, arg1) / (len0 * len1);
    if (angle > 1.0f) angle = 1.0f;
    else if (angle < -1.0f) angle = -1.0f;
    return acos(angle);
}
#pragma fp_contract reset

void Vec_Cross(f32 *arg0, f32 (*arg1)[4], f32 *arg2) {
    PSVECCrossProduct(arg1, arg2, arg0);
}

#pragma processor 603
#pragma function_align 4
void Vec4_CopyArray(s32 *arg0, s32 *arg1, u32 arg2) {
    arg2 *= 4;
    while (arg2 != 0) {
        *arg0++ = *arg1++;
        arg2--;
    }
}
#pragma function_align reset
#pragma processor reset
void Vec4_FillOnes(s32 *arg0, s32 arg1) {
    s32 value = gColorWhite[0];
    arg1 *= 4;
    while (arg1 != 0) {
        *arg0++ = value;
        arg1--;
    }
}

void Vec4_FillZeroW1(Vec4s32 *arg0, u32 arg1) {
    Vec4s32 *src = &gColorBlack;
    s32 w = src->w;
    s32 x = gColorBlack.x;

    while (arg1 != 0) {
        arg0->z = x;
        arg0->y = x;
        arg0->x = x;
        arg0->w = w;
        arg0++;
        arg1--;
    }
}

void Vec4_SetZeroW1(Vec4s32 *__restrict arg0) {
    arg0->w = gColorBlack.w;
    arg0->z = gColorBlack.x;
    arg0->y = gColorBlack.x;
    arg0->x = gColorBlack.x;
}

#pragma function_align 4
void Vec4_FillZero(s32 *arg0, s32 arg1) {
    arg1 *= 4;
    while (arg1 != 0) {
        *arg0++ = 0;
        arg1--;
    }
}
#pragma function_align reset

void Vec4_SetZero(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

/* the length of a vector */
#pragma push
#pragma fp_contract off

#pragma pop
