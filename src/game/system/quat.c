/* Quat. Code from 0x1795E8 to 0x17A3F4 of ovl_main. */
#include "common.h"
#include "game/types.h"

extern f64 sin(f64);
extern f64 cos(f64);
extern f32 Vec_GetLength(void *);
extern void Memory_Delete();
static inline void wrap19(f32 *p, f32 *c) {
    if (*p > c[3]) {
        *p = *p - c[0x4A];
    } else if (*p < c[0x4B]) {
        *p = *p + c[0x4A];
    }
}
extern u32 lbl_1_bss_9030[32];
extern u32 lbl_1_bss_90B0[4];
const f32 kOne_12FD0[1] = { 1.0f };
const f32 kZero_12FD4[1] = { 0.0f };
const f32 kMinusOne[1] = { -1.0f };
const f32 kHalf_12FDC[1] = { 0.5f };
static const f32 kNearlyOne[1] = { 0.99999f };
extern const f32 kTwo_12FE4[1] ;

const f32 kTwo_12FE4[1] = { 2.0f };
static const f32 kMinusQuarter[1] = { -0.25f };

void fn_1_1795E8(void) {
    int i;
    for (i = 0; i < 32; i++) {
        lbl_1_bss_9030[i] = 0;
    }
    lbl_1_bss_90B0[0] = 0;
}

/* Prepares a turn without giving it a value. */
void Quat_Create(void *arg0) {
}

/* Puts away a turn. */
int Quat_Destroy(void *arg0_, int arg1) {
    int arg0 = (int)arg0_;
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}

/* Makes a turn that turns nothing. */
void Quat_SetIdentity(Vec4f *arg0) {
    arg0->x = arg0->y = arg0->z = kZero_12FD4[0];
    arg0->w = kOne_12FD0[0];
}
#pragma fp_contract off
/* One turn after another. */
void Quat_Multiply(Vec4f *out, Vec4f *a, Vec4f *b) {
    f32 w = a->w * b->w - a->x * b->x - a->y * b->y - a->z * b->z;
    f32 z = a->w * b->z + a->x * b->y - a->y * b->x + a->z * b->w;
    f32 y = a->w * b->y - a->x * b->z + a->y * b->w + a->z * b->x;
    f32 x = a->w * b->x + a->x * b->w + a->y * b->z - a->z * b->y;
    out->w = w;
    out->z = z;
    out->y = y;
    out->x = x;
}
#pragma fp_contract reset

#pragma fp_contract off
/* Adds another turn to a turn. */
void Quat_MultiplyBy(Vec4f *a, Vec4f *b) {
    Vec4f tmp __attribute__((aligned(16)));
    f32 w = a->w * b->w - a->x * b->x - a->y * b->y - a->z * b->z;
    f32 z = a->w * b->z + a->x * b->y - a->y * b->x + a->z * b->w;
    f32 y = a->w * b->y - a->x * b->z + a->y * b->w + a->z * b->x;
    f32 x = a->w * b->x + a->x * b->w + a->y * b->z - a->z * b->y;
    tmp.w = w;
    tmp.z = z;
    tmp.y = y;
    tmp.x = x;
    a->w = w;
    a->z = z;
    a->x = x;
    a->y = y;
}
/* Multiplies the four numbers of a turn. */
void Quat_Scale(Vec4f *v, f32 s) {
    v->x *= s;
    v->y *= s;
    v->z *= s;
    v->w *= s;
}

typedef struct Quat {
    /* 00 */ f32 unk0;
    /* 04 */ f32 unk4;
    /* 08 */ f32 unk8;
    /* 0C */ f32 unkC;
} Quat;

/* Gives a turn its four numbers. */
void Quat_Set(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    ((Quat *)arg0)->unk0 = farg0;
    ((Quat *)arg0)->unk4 = farg1;
    ((Quat *)arg0)->unk8 = farg2;
    ((Quat *)arg0)->unkC = farg3;
}

extern s8 lbl_1_bss_90C0;
extern Vec4f lbl_1_bss_90D0;
extern f64 sqrt(f64);
/* Leaves a turn with length one. */
Vec4f *Quat_Normalize(Vec4f *q) {
    f32 len = sqrt(q->x * q->x + q->y * q->y + q->z * q->z + q->w * q->w);
    if (len != kZero_12FD4[0]) {
        f32 inv = kOne_12FD0[0] / len;
        q->x *= inv;
        q->y *= inv;
        q->z *= inv;
        q->w *= inv;
    } else if (!lbl_1_bss_90C0) {
        lbl_1_bss_90D0.x = kZero_12FD4[0];
        lbl_1_bss_90D0.y = kZero_12FD4[0];
        lbl_1_bss_90D0.z = kZero_12FD4[0];
        lbl_1_bss_90D0.w = kZero_12FD4[0];
        lbl_1_bss_90C0 = 1;
    }
    return q;
}

/* Makes the opposite turn. */
void Quat_Invert(f32 *arg0) {
    f32 s = kMinusOne[0];
    ((Quat *)arg0)->unk0 *= s;
    ((Quat *)arg0)->unk4 *= s;
    ((Quat *)arg0)->unk8 *= s;
}

/* Makes a turn of some angle around a line. */
Vec4f *Quat_FromAxisAngle(Vec4f *arg0, f32 *arg1, f32 arg2) {
    f32 s;
    f32 half;
    f32 scale;
    half = arg2;
    half *= kHalf_12FDC[0];
    s = sin(half);
    scale = s / Vec_GetLength(arg1);
    arg0->x = arg1[0] * scale;
    arg0->y = arg1[1] * scale;
    arg0->z = arg1[2] * scale;
    arg0->w = cos(half);
    return arg0;
}
#pragma fp_contract off
#define MULTIPLY_179A88(r, a, b) \
    { \
        f32 w = (a).w * (b).w - (a).x * (b).x - (a).y * (b).y - (a).z * (b).z; \
        f32 z = (a).w * (b).z + (a).x * (b).y - (a).y * (b).x + (a).z * (b).w; \
        f32 y = (a).w * (b).y - (a).x * (b).z + (a).y * (b).w + (a).z * (b).x; \
        f32 x = (a).w * (b).x + (a).x * (b).w + (a).y * (b).z - (a).z * (b).y; \
        (r).w = w; \
        (r).z = z; \
        (r).y = y; \
        (r).x = x; \
    }
/* The turn made of an angle around each axis, x, y and z. */
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
struct Q179A88 {
    f32 x, y, z, w;
    Q179A88() {}
    Q179A88 &operator*=(const Q179A88 &b) { return *this = Q179A88(w * b.x + x * b.w + y * b.z - z * b.y, w * b.y - x * b.z + y * b.w + z * b.x, w * b.z + x * b.y - y * b.x + z * b.w, w * b.w - x * b.x - y * b.y - z * b.z); }
    Q179A88(f32 X, f32 Y, f32 Z, f32 W) : x(X), y(Y), z(Z), w(W) {}
} __attribute__((aligned(16)));
static inline f32 sin179A88(f32 a) { return (f32)sin(a); }
static inline f32 cos179A88(f32 a) { return (f32)cos(a); }
/* Makes a turn from its three angles. */
extern "C" Vec4f *Quat_FromAngles(Vec4f *out, f32 *__restrict angles) {
    Q179A88 qx;
    Q179A88 qy;
    Q179A88 qz;
    f32 h = kHalf_12FDC[0] * angles[0];

    qx.x = sin179A88(h);
    qx.y = kZero_12FD4[0];
    qx.z = kZero_12FD4[0];
    qx.w = cos179A88(h);
    h = kHalf_12FDC[0] * angles[1];
    qy.x = kZero_12FD4[0];
    qy.y = sin179A88(h);
    qy.z = kZero_12FD4[0];
    qy.w = cos179A88(h);
    h = kHalf_12FDC[0] * angles[2];
    qz.x = kZero_12FD4[0];
    qz.y = kZero_12FD4[0];
    qz.z = sin179A88(h);
    qz.w = cos179A88(h);
    qy *= qz;
    qx *= qy;
    out->x = qx.x;
    out->y = qx.y;
    out->z = qx.z;
    out->w = qx.w;
    return out;
}
#pragma cplusplus reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma fp_contract reset
extern f64 acos(f64);
typedef struct Vec4iAll { u32 x, y, z, w; } Vec4iAll;
#pragma fp_contract off
/* The turn between two others, t of the way, by the shortest side. */
void *Quat_Slerp(void *out, void *__restrict from, void *__restrict to, f32 t) {
    Vec4f *r = out;
    Vec4f *a = from;
    Vec4f *b = to;
    Vec4f end __attribute__((aligned(16)));
    f32 cosine = a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
    if (cosine < kZero_12FD4[0]) {
        cosine = -cosine;
        end.x =  kMinusOne[0] * b->x;
        end.y =  kMinusOne[0] * b->y;
        end.z =  kMinusOne[0] * b->z;
        end.w =  kMinusOne[0] * b->w;
    } else {
        const Vec4f *c = b;
        end.x = c->x;
        end.y = c->y;
        end.z = c->z;
        end.w = c->w;
        *(Vec4iAll *)&end = *(Vec4iAll *)b;
    }
    if (cosine < kNearlyOne[0]) {
        f32 angle = (f32)acos(cosine);
        f32 inverse = kOne_12FD0[0] / (f32)sin(angle);
        f32 ka = inverse * (f32)sin(angle * (kOne_12FD0[0] - t));
        f32 kb = inverse * (f32)sin(angle * t);
        r->x = a->x * ka + end.x * kb;
        r->y = a->y * ka + end.y * kb;
        r->z = a->z * ka + end.z * kb;
        r->w = a->w * ka + end.w * kb;
    } else {
        r->x = end.x + t * (a->x - end.x);
        r->y = end.y + t * (a->y - end.y);
        r->z = end.z + t * (a->z - end.z);
        r->w = end.w + t * (a->w - end.w);
    }
    return out;
}
#pragma fp_contract reset

extern void *Quat_Slerp(void *, void *, void *, f32);
/* Gets a smooth turn in between two others using the ones next to them. */
void *Quat_Squad(void *out, void *a, void *b, void *c, void *d, f32 t) {
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp2[4] __attribute__((aligned(16)));
    Quat_Slerp(tmp1, a, d, t);
    Quat_Slerp(tmp2, b, c, t);
    Quat_Slerp(out, tmp1, tmp2, kTwo_12FE4[0] * t * (kOne_12FD0[0] - t));
    return out;
}
#pragma peephole reset

#pragma fp_contract off
/* Turns a turn into a table of numbers for drawing. */
void Quat_ToMatrix(f32 *__restrict q, f32 *m) {
    m[0] = kOne_12FD0[0] - kTwo_12FE4[0] * (q[1] * q[1] + q[2] * q[2]);
    m[4] = kTwo_12FE4[0] * (q[0] * q[1] + q[3] * q[2]);
    m[8] = kTwo_12FE4[0] * (q[0] * q[2] - q[3] * q[1]);
    m[1] = kTwo_12FE4[0] * (q[0] * q[1] - q[3] * q[2]);
    m[5] = kOne_12FD0[0] - kTwo_12FE4[0] * (q[0] * q[0] + q[2] * q[2]);
    m[9] = kTwo_12FE4[0] * (q[1] * q[2] + q[3] * q[0]);
    m[2] = kTwo_12FE4[0] * (q[0] * q[2] + q[3] * q[1]);
    m[6] = kTwo_12FE4[0] * (q[1] * q[2] - q[3] * q[0]);
    m[10] = kOne_12FD0[0] - kTwo_12FE4[0] * (q[0] * q[0] + q[1] * q[1]);
}
#pragma fp_contract reset
typedef struct Mtx17A140 { f32 m[3][4]; } Mtx17A140;
typedef struct Mtx17A140i { u32 a, b, c, d, e, f, g, h, i, j, k, l; } Mtx17A140i;
/* The turn of a matrix. */
#pragma fp_contract off
#pragma opt_lifetimes off
/* Gets the turn kept in a table of numbers for drawing. */
void Quat_FromMatrix(void *out, void *__restrict from) {
    Vec4f *q = out;
    Mtx17A140 m;
    f32 s;
    *(Mtx17A140i *)&m = *(Mtx17A140i *)from;
    s = m.m[0][0] * m.m[0][0] + m.m[1][1] * m.m[1][1] + m.m[2][2] * m.m[2][2];
    if (s > kZero_12FD4[0]) {
        f32 root = (f32)sqrt(kOne_12FD0[0] + s);
        s = kHalf_12FDC[0] / root;
        q->w = root * kHalf_12FDC[0];
        q->x = s * (m.m[2][1] - m.m[1][2]);
        q->y = s * (m.m[0][2] - m.m[2][0]);
        q->z = s * (m.m[1][0] - m.m[0][1]);
    } else if (m.m[0][0] > m.m[1][1] && m.m[0][0] > m.m[2][2]) {
        s = (f32)sqrt(kOne_12FD0[0] + (m.m[0][0] - (m.m[1][1] + m.m[2][2])));
        q->x = kHalf_12FDC[0] * s;
        if (kZero_12FD4[0] != s) {
            s = kHalf_12FDC[0] / s;
        }
        q->w = s * (m.m[2][1] - m.m[1][2]);
        q->y = s * (m.m[1][0] + m.m[0][1]);
        q->z = s * (m.m[2][0] + m.m[0][2]);
    } else if (m.m[1][1] > m.m[2][2] && m.m[1][1] > m.m[0][0]) {
        s = (f32)sqrt(kOne_12FD0[0] + (m.m[1][1] - (m.m[2][2] + m.m[0][0])));
        q->y = kHalf_12FDC[0] * s;
        if (kZero_12FD4[0] != s) {
            s = kHalf_12FDC[0] / s;
        }
        q->w = s * (m.m[0][2] - m.m[2][0]);
        q->z = s * (m.m[2][1] - m.m[1][2]);
        q->x = s * (m.m[0][1] - m.m[1][0]);
    } else {
        s = (f32)sqrt(kOne_12FD0[0] + (m.m[0][0] - (m.m[1][1] + m.m[2][2])));
        q->z = kHalf_12FDC[0] * s;
        if (kZero_12FD4[0] != s) {
            s = kHalf_12FDC[0] / s;
        }
        q->w = s * (m.m[1][0] - m.m[0][1]);
        q->x = s * (m.m[0][2] - m.m[2][0]);
        q->y = s * (m.m[1][2] - m.m[2][1]);
    }
}
#pragma opt_lifetimes reset

#pragma fp_contract reset

__attribute__((aligned(16))) Vec4f lbl_1_bss_90D0;
s8 lbl_1_bss_90C0;
u32 lbl_1_bss_90B0[4];
u32 lbl_1_bss_9030[32];
