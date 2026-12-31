/* Functions from 0x001795E8 to 0x00181CE0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct Vec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4f;



extern s32 PitcherAnim_Start(void *, s32);
extern void PitcherAnim_Update(void *);
extern f64 sin(f64);
extern f64 cos(f64);
extern f32 Vec_GetLength(void *);
extern void Memory_Delete();
extern void File_InitRequest(void *);
extern void File_DestroyRequest();
extern void FilePool_Create(void *);
extern void FilePool_Destroy(void *, s32);
void ModelFiles_ReleaseAll(u8 *arg0);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern s32 lbl_1_data_26DB0[];
extern void *lbl_1_bss_90E0[];
extern f32 lbl_1_rodata_13140;
extern u8 *gMatch;
extern void *MotionFiles_Get(void);
extern void *MotionFiles_GetPitchingForm(void *, s32);
extern void PitcherAnim_SetModel(void *, void *, void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
extern void Anim_SetMoverMirrored(void *, s32);
extern void Look_DressForMatch(void *, void *, void *);
extern s32 Look_GetGloveModel(void *);
extern void Model_SetGloveColor(void *, s32);
extern void *fn_1_B9BD0(void *);
extern void Anim_SetHeadTurn(void *, void *);
static inline void wrap19(f32 *p, f32 *c) {
    if (*p > c[3]) {
        *p = *p - c[0x4A];
    } else if (*p < c[0x4B]) {
        *p = *p + c[0x4A];
    }
}
typedef struct Unk78FC {
    s32 a;
    s32 b;
    u8 c;
    s32 d;
    s32 e;
    u8 f;
    s32 g;
    f32 h;
    s32 i;
} Unk78FC;
extern void UmpireAnim_Destroy(void *, s32);
extern void CatcherAnim_Destroy(void *, s32);
extern void PitcherAnim_Destroy(void *, s32);
extern void BatterAnim_Destroy(void *, s32);
extern void PlateUmpireModel_Destroy(void *, s32);
extern void PlateCatcherModel_Destroy(void *, s32);
extern void PlatePitcherModel_Destroy(void *, s32);
extern void PlateBatterModel_Destroy(void *, s32);
extern void PlateBatterModel_Create(void *);
extern void PlatePitcherModel_Create(void *);
extern void PlateCatcherModel_Create(void *);
extern void PlateUmpireModel_Create(void *);
extern void BatterAnim_Create(void *);
extern void PitcherAnim_Create(void *);
extern void CatcherAnim_Create(void *);
extern void UmpireAnim_Create(void *);
extern u8 *gAtBat;
extern s32 BatterAnim_GetMotion(void *);
extern s32 PlateGroup_GetDeliveryStage();
extern f32 Anim_GetControllerFrame(void *);
extern s32 PitcherAnim_GetMotion(void *);
extern f32 PitcherAnim_GetReleaseFrame(void *);
extern s32 PitcherAnim_IsFromStretch(void *);
extern void PitcherAnim_GetForm(void *);
extern f32 PitchingForm_GetSetReleaseFrame(void);
extern f32 PitchingForm_GetReleaseFrame(void);
extern void BatterAnim_GetForm(void *);
extern u32 BattingForm_GetFlags(void);
extern void BatterAnim_SetSeeThrough(void *, s32, s32);
u8 Match_GetBattingPlayer(void);
extern u32 lbl_1_bss_9030[32];
extern u32 lbl_1_bss_90B0[4];
extern f32 lbl_1_rodata_13244;
extern f32 lbl_1_rodata_1324C;
extern f32 lbl_1_rodata_13228;
extern u8 *gAtBat;
const f32 kOne_12FD0[1] = { 1.0f };
const f32 kZero_12FD4[1] = { 0.0f };
const f32 kMinusOne[1] = { -1.0f };
const f32 kHalf_12FDC[1] = { 0.5f };
static const f32 kNearlyOne[1] = { 0.99999f };
extern const f32 kTwo_12FE4[1] ;

const f32 kTwo_12FE4[1] = { 2.0f };
static const f32 kMinusQuarter[1] = { -0.25f };

typedef struct Unk7730Owner {
    u8 pad[0x7730];
    u8 unk7730[4];
} Unk7730Owner;
void BatterAnim_Start(void *arg0, s32 arg1);
void BatterAnim_Update(void *arg0);
f32 PlateGroup_GetSwingHeight(void *arg0);
f32 PlateGroup_GetSwingSpeed(void *arg0);
f32 PlateGroup_GetSwingDelay(void *arg0);
void PlateGroup_StartBunt(Unk7730Owner *arg0);
void fn_1_1795E8(void) {
    int i;
    for (i = 0; i < 32; i++) {
        lbl_1_bss_9030[i] = 0;
    }
    lbl_1_bss_90B0[0] = 0;
}

/* Prepares a turn without giving it a value. */
void Quat_Create(void) {
}

/* Puts away a turn. */
int Quat_Destroy(int arg0, int arg1) {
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

/* Gives a turn its four numbers. */
void Quat_Set(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = farg3;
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
    arg0[0] *= s;
    arg0[1] *= s;
    arg0[2] *= s;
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
void* ModelFiles_Get(void);
extern void* lbl_1_bss_90E0[];

Vec4f lbl_1_bss_90D0;
s8 lbl_1_bss_90C0;
u32 lbl_1_bss_90B0[4];
u32 lbl_1_bss_9030[32];
