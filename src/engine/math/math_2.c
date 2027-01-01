/* Functions from 0x80056074 to 0x80056D6C. */
#include "common.h"
#include "engine/gfx/gfx.h"
#include "engine/types.h"
#include "game/types.h"
#include "engine/memory.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Buttons_CreateBase(void **);
s32 Buttons_DestroyBase(s32, s32);
s32 Math_AreVec4Equal(void *, void *);
#ifdef __cplusplus
}
#endif

#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off


extern "C" {
}

static inline s32 Full_80055928(const u8 *r) { s32 full = 1; if (*(s32 *)(r + 0x1E40) != 1 && *(s32 *)(r + 0x1E2C) != 2) full = 0; return full; }
#define IsFullHeight_80055928() Full_80055928(gGraphics)

#pragma cplusplus off
#pragma pop

#pragma fp_contract off
#pragma fp_contract reset

#pragma fp_contract off
#pragma fp_contract reset
#pragma push
#pragma cplusplus on

extern "C" {
}

#pragma pop



/* A sister of the next two functions that nobody calls: the linker removed it. FAKEMATCH: it is not in the game. Only the order of
   the constants tells that it was here, and that it turned signed numbers into the two scales below; its arguments are a guess. */
void Unused_80056074(Vec4f *dst, const s32 *color) {
    dst->x = 0.003921569f * color[0];
    dst->y = 0.003921569f * color[1];
    dst->z = 0.003921569f * color[2];
    dst->w = 0.0078125f * color[3];
}

void Color_SetFromBytes(Vec4f *dst, u32 r, u32 g, u32 b, u32 a) {
    dst->x = 0.003921569f * r;
    dst->y = 0.003921569f * g;
    dst->z = 0.003921569f * b;
    dst->w = 0.0078125f * a;
}

void Color_SetFromInts(Vec4f *dst, s32 r, s32 g, s32 b, s32 a) {
    dst->x = 0.003921569f * r;
    dst->y = 0.003921569f * g;
    dst->z = 0.003921569f * b;
    dst->w = 0.0078125f * a;
}

void Math_ScaleVec4(Vec4f *__restrict dst, Vec4f *__restrict src, f32 s) {
    dst->x = src->x * s;
    dst->y = src->y * s;
    dst->z = src->z * s;
    dst->w = src->w * s;
}

void Math_AddVec4(Vec4f *__restrict dst, Vec4f *__restrict a, Vec4f *__restrict b) {
    dst->x = a->x + b->x;
    dst->y = a->y + b->y;
    dst->z = a->z + b->z;
    dst->w = a->w + b->w;
}

void Math_SubtractVec4(Vec4f *__restrict dst, Vec4f *__restrict a, Vec4f *__restrict b) {
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
    dst->z = a->z - b->z;
    dst->w = a->w - b->w;
}

void Math_MultiplyVec4(Vec4f *__restrict dst, Vec4f *__restrict a, Vec4f *__restrict b) {
    dst->x = a->x * b->x;
    dst->y = a->y * b->y;
    dst->z = a->z * b->z;
    dst->w = a->w * b->w;
}

void Math_ScaleVec4InPlace(Vec4f *v, f32 s) {
    v->x *= s;
    v->y *= s;
    v->z *= s;
    v->w *= s;
}

void Math_AddVec4InPlace(Vec4f *__restrict v, Vec4f *__restrict a) {
    v->x += a->x;
    v->y += a->y;
    v->z += a->z;
    v->w += a->w;
}

void Math_MultiplyVec4InPlace(Vec4f *__restrict v, Vec4f *__restrict a) {
    v->x *= a->x;
    v->y *= a->y;
    v->z *= a->z;
    v->w *= a->w;
}

s32 Math_AreVec4Equal(void *arg0, void *arg1) {
    s32 xyzw;
    s32 xyz;
    s32 xy;

    xy = xyz = xyzw = 0;
    if ((M2C_FIELD(arg0, f32 *, 0) == M2C_FIELD(arg1, f32 *, 0)) && (M2C_FIELD(arg0, f32 *, 4) == M2C_FIELD(arg1, f32 *, 4))) {
        xy = 1;
    }
    if ((xy != 0) && (M2C_FIELD(arg0, f32 *, 8) == M2C_FIELD(arg1, f32 *, 8))) {
        xyz = 1;
    }
    if ((xyz != 0) && (M2C_FIELD(arg0, f32 *, 0xC) == M2C_FIELD(arg1, f32 *, 0xC))) {
        xyzw = 1;
    }
    return xyzw;
}

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecA_80056398;

#pragma push
#pragma fp_contract off
void Math_LerpVec4(Vec4f *dst, const Vec4f *a, const Vec4f *b, f32 t) {
    VecA_80056398 ta; VecA_80056398 tb;
    f32 s = 1.0f - t; tb.x = b->x * t; tb.y = b->y * t; tb.z = b->z * t; tb.w = b->w * t; ta.x = a->x * s; ta.y = a->y * s; ta.z = a->z * s; ta.w = a->w * s; dst->x = ta.x + tb.x; dst->y = ta.y + tb.y; dst->z = ta.z + tb.z; dst->w = ta.w + tb.w;
}
#pragma pop

#pragma fp_contract off
typedef struct { u8 r,g,b,a; } Col8005643C;

Col8005643C Color_GetBytes(const Vec4f *c) {
    Col8005643C out;
    out.r = (u8)(0.5f + 255.0f * c->x);
    out.g = (u8)(0.5f + 255.0f * c->y);
    out.b = (u8)(0.5f + 255.0f * c->z);
    out.a = (u8)(0.5f + 255.0f * c->w);
    return out;
}
#pragma fp_contract reset

#pragma dont_inline on
void Buttons_CreateBase(void **arg0) {
    extern void *lbl_801568E8[];
    extern u32 lbl_8031AE90;
    *arg0 = ((u8 *)lbl_801568E8);
    lbl_8031AE90 = (u32)arg0;
}
#pragma dont_inline reset

s32 Buttons_DestroyBase(s32 arg0, s32 arg1) {
    extern u32 lbl_8031AE90;

    if (arg0 != 0) {
        if (lbl_8031AE90 == (u32)arg0) {
            lbl_8031AE90 = 0;
        }
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
void *lbl_801568E8[4] = { 0, 0, (void *)Buttons_DestroyBase, 0 };

#pragma dont_inline on
#pragma dont_inline reset

#pragma push
#pragma inline_depth(1)
#pragma use_lmw_stmw on

u32 lbl_8031AE90;
