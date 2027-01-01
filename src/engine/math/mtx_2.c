/* Functions from 0x8005F984 to 0x80060A40. */
#include "common.h"

extern const f32 lbl_8031C078;
extern const f32 lbl_8031C07C;
extern const f32 lbl_8031C080;
extern const f32 lbl_8031C084;

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Mtx_GetRotation(void *, void *);
void *Mtx_MakeFromDir(void *, f32, f32, f32);
void *Mtx_SetIdentity(void *);
void Vec_NormalizeXYZ(f32 *, f32 *, f32 *);
#ifdef __cplusplus
}
#endif

typedef struct Mtx34 {
    f32 m[3][4];
} Mtx34;

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off
#pragma fp_contract reset

#pragma fp_contract off
#pragma fp_contract reset

/* The matrix with its translation cleared. */
void Mtx_GetRotationOnly(Mtx34 *arg0, Mtx34 arg1) {
    *arg0 = arg1;
    arg0->m[0][3] = lbl_8031C078;
    arg0->m[1][3] = lbl_8031C078;
    arg0->m[2][3] = lbl_8031C078;
}

/* Same as Mtx_Concat. */
void Mtx_Concat2(f32 *arg0, f32 (*arg1)[4], f32 *arg2) {
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    PSMTXConcat(arg1, arg2, arg0);
}

void Mtx_ConcatSelf(void *arg0, f32 *arg1) {
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    PSMTXConcat(arg0, arg1, arg0);
}

void Mtx_MultVec(f32 *arg0, void *arg1, void *arg2, f32 arg3) {
    extern void PSMTXMultVec(void *, void *, f32 *, f32);
    PSMTXMultVec(arg1, arg2, arg0, arg3);
}

void Mtx_Set(f32 *arg0, f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23, f32 arg13, f32 arg14, f32 arg15, f32 arg16) {
    arg0[0] = m00;
    arg0[1] = m01;
    arg0[2] = m02;
    arg0[3] = m03;
    arg0[4] = m10;
    arg0[5] = m11;
    arg0[6] = m12;
    arg0[7] = m13;
    arg0[8] = m20;
    arg0[9] = m21;
    arg0[10] = m22;
    arg0[11] = m23;
}

/* Same as Mtx_Concat. */
void Mtx_Concat3(f32 *arg0, f32 (*arg1)[4], f32 *arg2) {
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    PSMTXConcat(arg1, arg2, arg0);
}

/* Same as Mtx_ConcatSelf, returning the matrix. */
void *Mtx_ConcatSelf2(void *arg0, f32 *arg1) {
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    PSMTXConcat(arg0, arg1, arg0);
    return arg0;
}

/* Transforms a point into a vector with w = 1. */
void Mtx_MultVec4(f32 *arg0, void *arg1, void *arg2) {
    extern void PSMTXMultVec(void *, void *, f32 *, f32);
    arg0[2] = lbl_8031C078;
    arg0[1] = lbl_8031C078;
    arg0[0] = lbl_8031C078;
    arg0[3] = lbl_8031C07C;
    PSMTXMultVec(arg1, arg2, arg0, lbl_8031C078);
}

void *Mtx_SetIdentity(void *arg0) {
    extern void PSMTXIdentity(void *);
    PSMTXIdentity(arg0);
    return arg0;
}

void Mtx_Invert(void *arg0, void *arg1) {
    extern void PSMTXInverse(void *, void *);
    PSMTXInverse(arg1, arg0);
}

f32 *Mtx_RotateX(f32 *arg0, f32 arg1) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    f32 mtx[3][4];
    PSMTXRotRad(mtx, 'x', lbl_8031C080 * (lbl_8031C084 * arg1));
    PSMTXConcat(mtx, arg0, arg0);
    return arg0;
}

f32 *Mtx_RotateY(f32 *arg0, f32 arg1) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    f32 mtx[3][4];
    PSMTXRotRad(mtx, 'y', lbl_8031C080 * (lbl_8031C084 * arg1));
    PSMTXConcat(mtx, arg0, arg0);
    return arg0;
}

f32 *Mtx_RotateZ(f32 *arg0, f32 arg1) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    f32 mtx[3][4];
    PSMTXRotRad(mtx, 'z', lbl_8031C080 * (lbl_8031C084 * arg1));
    PSMTXConcat(mtx, arg0, arg0);
    return arg0;
}

f32 *Mtx_RotateZYXVec(f32 *arg0, f32 *__restrict arg1) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    f32 z[3][4];
    f32 y[3][4];
    f32 x[3][4];
    f32 a;
    f32 b;
    f32 c;
    a = arg1[2];
    PSMTXRotRad(z, 'z', lbl_8031C080 * (lbl_8031C084 * a));
    PSMTXConcat(z, arg0, arg0);
    b = arg1[1];
    PSMTXRotRad(y, 'y', lbl_8031C080 * (lbl_8031C084 * b));
    PSMTXConcat(y, arg0, arg0);
    c = arg1[0];
    PSMTXRotRad(x, 'x', lbl_8031C080 * (lbl_8031C084 * c));
    PSMTXConcat(x, arg0, arg0);
    return arg0;
}

f32 *Mtx_RotateXYZVec(f32 *arg0, f32 *__restrict arg1) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    f32 x[3][4];
    f32 y[3][4];
    f32 z[3][4];
    f32 a;
    f32 b;
    f32 c;
    a = arg1[0];
    PSMTXRotRad(x, 'x', lbl_8031C080 * (lbl_8031C084 * a));
    PSMTXConcat(x, arg0, arg0);
    b = arg1[1];
    PSMTXRotRad(y, 'y', lbl_8031C080 * (lbl_8031C084 * b));
    PSMTXConcat(y, arg0, arg0);
    c = arg1[2];
    PSMTXRotRad(z, 'z', lbl_8031C080 * (lbl_8031C084 * c));
    PSMTXConcat(z, arg0, arg0);
    return arg0;
}

f32 *Mtx_RotateZYX(f32 *arg0, f32 a, f32 b, f32 c) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    f32 z[3][4];
    f32 y[3][4];
    f32 x[3][4];
    PSMTXRotRad(z, 'z', lbl_8031C080 * (lbl_8031C084 * c));
    PSMTXConcat(z, arg0, arg0);
    PSMTXRotRad(y, 'y', lbl_8031C080 * (lbl_8031C084 * b));
    PSMTXConcat(y, arg0, arg0);
    PSMTXRotRad(x, 'x', lbl_8031C080 * (lbl_8031C084 * a));
    PSMTXConcat(x, arg0, arg0);
    return arg0;
}

f32 *Mtx_RotateXYZ(f32 *arg0, f32 a, f32 b, f32 c) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    extern void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    f32 x[3][4];
    f32 y[3][4];
    f32 z[3][4];
    PSMTXRotRad(x, 'x', lbl_8031C080 * (lbl_8031C084 * a));
    PSMTXConcat(x, arg0, arg0);
    PSMTXRotRad(y, 'y', lbl_8031C080 * (lbl_8031C084 * b));
    PSMTXConcat(y, arg0, arg0);
    PSMTXRotRad(z, 'z', lbl_8031C080 * (lbl_8031C084 * c));
    PSMTXConcat(z, arg0, arg0);
    return arg0;
}

void Mtx_SetTranslation(Mtx34 *__restrict arg0, f32 *__restrict arg1) {
    f32 x;
    f32 y;
    f32 z;
    z = arg1[2];
    y = arg1[1];
    x = arg1[0];
    arg0->m[0][3] = x;
    arg0->m[1][3] = y;
    arg0->m[2][3] = z;
}

void Mtx_SetTranslationXYZ(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0xC) = farg0;
    M2C_FIELD(arg0, f32 *, 0x1C) = farg1;
    M2C_FIELD(arg0, f32 *, 0x2C) = farg2;
}

void Mtx_GetTranslation(f32 *__restrict arg0, Mtx34 *__restrict arg1) {
    f32 x;
    f32 y;
    f32 z;
    z = arg1->m[2][3];
    y = arg1->m[1][3];
    x = arg1->m[0][3];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
    arg0[3] = lbl_8031C07C;
}

typedef struct Pos_8005FFD0 { f32 x, y, z; } Pos_8005FFD0;
#pragma scheduling off
void Mtx_GetTranslation3(f32 (*mtx)[4], Pos_8005FFD0 *pos) {
    f32 z, y, x;

    x = mtx[0][3];
    y = mtx[1][3];
    z = mtx[2][3];
    pos->x = x;
    pos->y = y;
    pos->z = z;
}
#pragma scheduling reset

#pragma fp_contract off
/* Moves the matrix along its own axes. */
void Mtx_TranslateLocal(Mtx34 *arg0, f32 *arg1) {
    f32 v[3];
    f32 x;
    f32 y;
    f32 z;
    y = arg1[1];
    x = arg1[0];
    z = arg1[2];
    v[0] = arg0->m[0][3] + (z * arg0->m[0][2] + (x * arg0->m[0][0] + y * arg0->m[0][1]));
    v[1] = arg0->m[1][3] + (z * arg0->m[1][2] + (x * arg0->m[1][0] + y * arg0->m[1][1]));
    v[2] = arg0->m[2][3] + (z * arg0->m[2][2] + (x * arg0->m[2][0] + y * arg0->m[2][1]));
    arg0->m[0][3] = v[0];
    arg0->m[1][3] = v[1];
    arg0->m[2][3] = v[2];
}
#pragma fp_contract reset
void Mtx_Translate(Mtx34 *__restrict arg0, f32 *__restrict arg1) {
    arg0->m[0][3] += arg1[0];
    arg0->m[1][3] += arg1[1];
    arg0->m[2][3] += arg1[2];
}

void Mtx_TranslateXYZ(Mtx34 *arg0, f32 x, f32 y, f32 z) {
    arg0->m[0][3] += x;
    arg0->m[1][3] += y;
    arg0->m[2][3] += z;
}

/* Scale applied after the matrix (rows, translation included). */
void Mtx_ScaleRows(Mtx34 *__restrict arg0, f32 *__restrict arg1) {
    arg0->m[0][0] *= arg1[0];
    arg0->m[0][1] *= arg1[0];
    arg0->m[0][2] *= arg1[0];
    arg0->m[0][3] *= arg1[0];
    arg0->m[1][0] *= arg1[1];
    arg0->m[1][1] *= arg1[1];
    arg0->m[1][2] *= arg1[1];
    arg0->m[1][3] *= arg1[1];
    arg0->m[2][0] *= arg1[2];
    arg0->m[2][1] *= arg1[2];
    arg0->m[2][2] *= arg1[2];
    arg0->m[2][3] *= arg1[2];
}

/* Scale applied before the matrix (columns of the 3x3 part). */
void Mtx_ScaleColumns(Mtx34 *__restrict arg0, f32 *__restrict arg1) {
    arg0->m[0][0] *= arg1[0];
    arg0->m[1][0] *= arg1[0];
    arg0->m[2][0] *= arg1[0];
    arg0->m[0][1] *= arg1[1];
    arg0->m[1][1] *= arg1[1];
    arg0->m[2][1] *= arg1[1];
    arg0->m[0][2] *= arg1[2];
    arg0->m[1][2] *= arg1[2];
    arg0->m[2][2] *= arg1[2];
}

void Mtx_ScaleRowsXYZ(Mtx34 *arg0, f32 x, f32 y, f32 z) {
    arg0->m[0][0] *= x;
    arg0->m[0][1] *= x;
    arg0->m[0][2] *= x;
    arg0->m[0][3] *= x;
    arg0->m[1][0] *= y;
    arg0->m[1][1] *= y;
    arg0->m[1][2] *= y;
    arg0->m[1][3] *= y;
    arg0->m[2][0] *= z;
    arg0->m[2][1] *= z;
    arg0->m[2][2] *= z;
    arg0->m[2][3] *= z;
}

void Mtx_ScaleColumnsXYZ(Mtx34 *arg0, f32 x, f32 y, f32 z) {
    arg0->m[0][0] *= x;
    arg0->m[1][0] *= x;
    arg0->m[2][0] *= x;
    arg0->m[0][1] *= y;
    arg0->m[1][1] *= y;
    arg0->m[2][1] *= y;
    arg0->m[0][2] *= z;
    arg0->m[1][2] *= z;
    arg0->m[2][2] *= z;
}

Mtx34 *Mtx_MakeRotationX(Mtx34 *arg0, f32 arg1) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    PSMTXRotRad(arg0->m, 'x', lbl_8031C080 * (lbl_8031C084 * arg1));
    return arg0;
}

Mtx34 *Mtx_MakeRotationY(Mtx34 *arg0, f32 arg1) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    PSMTXRotRad(arg0->m, 'y', lbl_8031C080 * (lbl_8031C084 * arg1));
    return arg0;
}

Mtx34 *Mtx_MakeRotationZ(Mtx34 *arg0, f32 arg1) {
    extern void PSMTXRotRad(f32 (*)[4], s32, f32);
    PSMTXRotRad(arg0->m, 'z', lbl_8031C080 * (lbl_8031C084 * arg1));
    return arg0;
}
static inline void Trans603DC(f32 (*m)[4], f32 x, f32 y, f32 z) {
    m[0][3] += x;
    m[1][3] += y;
    m[2][3] += z;
}
static inline void Scale603DC(f32 (*m)[4], f32 x, f32 y, f32 z) {
    m[0][0] *= x;
    m[1][0] *= x;
    m[2][0] *= x;
    m[0][1] *= y;
    m[1][1] *= y;
    m[2][1] *= y;
    m[0][2] *= z;
    m[1][2] *= z;
    m[2][2] *= z;
}
static inline void Rot603DC(f32 (*m)[4], f32 a, f32 b, f32 c) {
    void PSMTXRotRad(f32 (*)[4], s32, f32);
    void PSMTXConcat(f32 (*)[4], f32 *, f32 *);
    f32 x[3][4];
    f32 y[3][4];
    f32 z[3][4];
    PSMTXRotRad(x, 'x', lbl_8031C080 * (lbl_8031C084 * a));
    PSMTXConcat(x, (f32 *)m, (f32 *)m);
    PSMTXRotRad(y, 'y', lbl_8031C080 * (lbl_8031C084 * b));
    PSMTXConcat(y, (f32 *)m, (f32 *)m);
    PSMTXRotRad(z, 'z', lbl_8031C080 * (lbl_8031C084 * c));
    PSMTXConcat(z, (f32 *)m, (f32 *)m);
}
/* Matrix from translation, rotation in radians (x, then y, then z) and scale. */
void *Mtx_MakeTRS(f32 (*__restrict m)[4], f32 *__restrict t, f32 *__restrict r, f32 *__restrict s) {
    void PSMTXIdentity(void *);
    PSMTXIdentity(m);
    Rot603DC(m, r[0], r[1], r[2]);
    Trans603DC(m, t[0], t[1], t[2]);
    Scale603DC(m, s[0], s[1], s[2]);
    return m;
}

#pragma inline off
/* Rotation whose z axis is the given direction (normalized first). */
void *Mtx_MakeFromDir(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    void PSMTXIdentity(void *);
    f64 sqrt(f64);
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 length;
    f32 scale;
    f32 zSquared;
    f32 xSquared;

    sp8 = farg0;
    spC = farg1;
    sp10 = farg2;
    Vec_NormalizeXYZ(&sp8, &spC, &sp10);
    xSquared = sp8;
    zSquared = sp10;
    xSquared *= xSquared;
    zSquared *= zSquared;
    length = (f32)sqrt(xSquared + zSquared);
    if (lbl_8031C078 != length) {
        scale = lbl_8031C07C / length;
        ((f32 *)arg0)[0] = sp10 * scale;
        ((f32 *)arg0)[1] = scale * (-spC * sp8);
        ((f32 *)arg0)[2] = sp8;
        ((f32 *)arg0)[3] = lbl_8031C078;
        ((f32 *)arg0)[4] = lbl_8031C078;
        ((f32 *)arg0)[5] = length;
        ((f32 *)arg0)[6] = spC;
        ((f32 *)arg0)[7] = lbl_8031C078;
        ((f32 *)arg0)[8] = -sp8 * scale;
        ((f32 *)arg0)[9] = scale * (-spC * sp10);
        ((f32 *)arg0)[10] = sp10;
        ((f32 *)arg0)[11] = lbl_8031C078;
    } else if (lbl_8031C078 == spC) {
        PSMTXIdentity(arg0);
    } else {
        ((f32 *)arg0)[0] = lbl_8031C07C;
        ((f32 *)arg0)[1] = lbl_8031C078;
        ((f32 *)arg0)[2] = lbl_8031C078;
        ((f32 *)arg0)[3] = lbl_8031C078;
        ((f32 *)arg0)[4] = lbl_8031C078;
        ((f32 *)arg0)[5] = lbl_8031C078;
        ((f32 *)arg0)[6] = spC;
        ((f32 *)arg0)[7] = lbl_8031C078;
        ((f32 *)arg0)[8] = lbl_8031C078;
        ((f32 *)arg0)[9] = -spC;
        ((f32 *)arg0)[10] = lbl_8031C078;
        ((f32 *)arg0)[11] = lbl_8031C078;
    }
    return arg0;
}

void Mtx_GetRotation(void *arg0, void *arg1) {
    s32 Mtx_Decompose(Mtx34 *, f32 *, f32 *, f32 *);
    extern s8 lbl_8031AFA8;
    extern s8 lbl_8031AFA9;
    extern f32 lbl_802B58F0[4];
    extern f32 lbl_802B5900[4];
    if (!lbl_8031AFA8) {
        lbl_802B58F0[0] = lbl_802B58F0[1] = lbl_802B58F0[2] = lbl_8031C078;
        lbl_802B58F0[3] = lbl_8031C07C;
        lbl_8031AFA8 = 1;
    }
    if (!lbl_8031AFA9) {
        lbl_802B5900[0] = lbl_802B5900[1] = lbl_802B5900[2] = lbl_8031C078;
        lbl_802B5900[3] = lbl_8031C07C;
        lbl_8031AFA9 = 1;
    }
    Mtx_Decompose((Mtx34 *)arg0, lbl_802B58F0, (f32 *)arg1, lbl_802B5900);
}

#pragma opt_strength_reduction off
s32 Mtx_GetScale(f32 (*arg0)[4], f32 *arg1) {
    f64 sqrt(f64);
    s32 i;
    f32 y;
    f32 x;
    f32 z;

    for (i = 0; i < 3; i++) {
        x = arg0[0][i];
        y = arg0[1][i];
        z = arg0[2][i];
        x *= x;
        y *= y;
        z *= z;
        arg1[i] = (f32)sqrt(z + (x + y));
    }
    arg1[3] = lbl_8031C07C;
    return 1;
}

#pragma opt_strength_reduction reset
static inline f32 sqrt607EC(f32 v) {
    f64 sqrt(f64);
    return sqrt(v);
}
static inline f32 get607EC(const f32 *p, s32 i) { return p[i]; }

static inline f32 atan607EC(f32 y, f32 x) {
    f64 atan2(f64, f64);
    return atan2(y, x);
}
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 2
/* Splits a matrix into translation, rotation angles and scale. */
s32 Mtx_Decompose(Mtx34 *m, f32 *t, f32 *r, f32 *s) {
    Mtx34 v;
    s32 i;
    f32 k, cy;

    v = *m;
    t[0] = v.m[0][3];
    t[1] = v.m[1][3];
    t[2] = v.m[2][3];
    t[3] = lbl_8031C07C;
    for (i = 0; i < 3; i++) {
        s[i] = sqrt607EC(v.m[0][i] * v.m[0][i] + v.m[1][i] * v.m[1][i] + v.m[2][i] * v.m[2][i]);
        if (lbl_8031C078 != get607EC(s, i)) {
            k = lbl_8031C07C / get607EC(s, i);
            v.m[0][i] *= k;
            v.m[1][i] *= k;
            v.m[2][i] *= k;
        }
    }
    s[3] = lbl_8031C07C;
    cy = sqrt607EC(v.m[0][0] * v.m[0][0] + v.m[1][0] * v.m[1][0]);
    r[1] = atan607EC(-v.m[2][0], cy);
    if (lbl_8031C078 == cy) {
        r[0] = lbl_8031C078;
        r[2] = atan607EC(-v.m[0][1], v.m[1][1]);
    } else {
        r[0] = atan607EC(v.m[2][1] / cy, v.m[2][2] / cy);
        {
        f32 x = v.m[0][0] / cy;
        f32 y = v.m[1][0] / cy;
        r[2] = atan607EC(y, x);
        }
    }
    r[3] = lbl_8031C07C;
    return 1;
}
#pragma pop

void Mtx44_SetIdentity(f32 (*arg0)[4]) {
    arg0[0][0] = lbl_8031C07C;
    arg0[0][1] = lbl_8031C078;
    arg0[0][2] = lbl_8031C078;
    arg0[0][3] = lbl_8031C078;
    arg0[1][0] = lbl_8031C078;
    arg0[1][1] = lbl_8031C07C;
    arg0[1][2] = lbl_8031C078;
    arg0[1][3] = lbl_8031C078;
    arg0[2][0] = lbl_8031C078;
    arg0[2][1] = lbl_8031C078;
    arg0[2][2] = lbl_8031C07C;
    arg0[2][3] = lbl_8031C078;
    arg0[3][0] = lbl_8031C078;
    arg0[3][1] = lbl_8031C078;
    arg0[3][2] = lbl_8031C078;
    arg0[3][3] = lbl_8031C07C;
}

#pragma inline reset

/* the position kept in the last column of a matrix */
#pragma push
#pragma scheduling off

#pragma pop

u32 lbl_802B5910[4];
f32 lbl_802B5900[4];
f32 lbl_802B58F0[4];
s8 lbl_8031AFA9;
s8 lbl_8031AFA8;

const f32 lbl_8031C078 = 0.0f;
const f32 lbl_8031C07C = 1.0f;
const f32 lbl_8031C080 = 0.017453292f;
const f32 lbl_8031C084 = 57.29578f;
