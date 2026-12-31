/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState lbl_1_bss_EAE0;
#define MS_I (lbl_1_bss_EAE0.i)
#define MS_J (lbl_1_bss_EAE0.j)
#define MS_K (lbl_1_bss_EAE0.k)
#define MS_N (lbl_1_bss_EAE0.n)
#define MS_A (lbl_1_bss_EAE0.a)
#define MS_B (lbl_1_bss_EAE0.b)
extern void *memcpy(void *, const void *, unsigned long);
extern u8 *gMiniMatch;
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
extern u8 gMem1Heap[];
void *memset(void *, int, unsigned long);
/* Work area of this module: freed, reallocated and cleared section by section. */
#pragma push
#pragma dont_inline off
static inline void FreeWork_29509C(void) {
    if (gMiniMatch != NULL) {
        Memory_Free(gMiniMatch);
        gMiniMatch = NULL;
    }
}
static inline void AllocWork_29509C(void) {
    if (gMiniMatch == NULL) {
        gMiniMatch = Heap_Alloc(gMem1Heap, 0xCA4, 0x20);
    }
}
static inline void ClearWork_29509C(void) {
    memset(gMiniMatch, 0, 0x1C4);
    memset(gMiniMatch + 0x1C4, 0, 4);
    memset(gMiniMatch + 0x1C8, 0, 0x16);
    memset(gMiniMatch + 0x1DE, 0, 1);
    memset(gMiniMatch + 0x1DF, 0, 0x1A);
    memset(gMiniMatch + 0x1FC, 0, 0x2C4);
    memset(gMiniMatch + 0x4C0, 0, 0x3F0);
    memset(gMiniMatch + 0x8B0, 0, 0x1C0);
    memset(gMiniMatch + 0xA70, 0, 0x230);
    memset(gMiniMatch + 0xCA0, 0, 2);
}
#pragma pop
extern void Vec_Add(void *, void *, void *);
extern u8 *gGameState;
extern s32 Engine_GetPad(void);
#pragma cplusplus on
struct VObjF {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
    virtual s32 vf40(s32 arg);
    virtual void vf44();
    virtual s32 vf48(s32 arg);
};
extern "C" {
VObjF *PadManager_GetMergedPad(s32, s32);
}
#pragma cplusplus reset
extern s32 Random_GetRange(s32, s32);
extern f64 sqrt(f64);
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, void *, s32);


typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

int Match_IsSeasonMode(void);
int Match_IsLeagueMode(void);
int QuickPlay_IsShown(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern u8 *gMiniMatch;
extern u8 *gMatch;


void *memset(void *, int, unsigned long);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

s32 Match_IsLifeMode();

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset


#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset


#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


#pragma ppc_iro_level 0
#define ABS282C0C(x) ((x) >= 0 ? (x) : -(x))
#define MAX282C0C(a, b) ((a) > (b) ? (a) : (b))

#pragma ppc_iro_level reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void fn_1_294F2C(void);

extern s32 SuccessMatch_IsSpecialNow(void);
extern s32 Rand_Percent(s32);
#pragma opt_lifetimes off

#pragma opt_lifetimes reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline off

#pragma dont_inline on


extern f32 Math_GetDistance(f32, f32, f32, f32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma opt_common_subs off

#pragma opt_common_subs reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

s32 MiniMatch_IsMachineSide();


#pragma optimize_for_size off


#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset


#pragma dont_inline on

#pragma dont_inline off


#pragma dont_inline reset


s32 QuickPlay_IsActive(void);


#pragma function_align 4

#pragma function_align reset


#pragma opt_unroll_loops off


void fn_1_294F2C(void) {
}

s32 MiniMatch_GetSideOwner();
s32 Match_IsSuccessMode(void);
s32 fn_1_294FFC(s32 arg0, s32 arg1, s32 arg2);
/* Small field: tells whether a team is run by the user. */
int MiniMatch_IsUserSide(void) {
    return !MiniMatch_GetSideOwner();
}

/* Small field: tells whether a team is run by the machine. */
s32 MiniMatch_IsMachineSide(void) {
    return MiniMatch_GetSideOwner() == 1;
}

s32 MiniMatch_GetSideOwner(arg0)
s32 arg0;
{
    if (Match_IsSuccessMode() != 0) {
        return 1;
    }
    if (Match_IsSeasonMode() != 0) {
        return arg0 != 0;
    }
    Match_IsLeagueMode();
    return 1;
}

void fn_1_294FE4(s32 arg0) {
    fn_1_294FFC(arg0, 6, 0);
}

s32 fn_1_294FF0(s32 arg0) {
    return fn_1_294FFC(arg0, 8, 0);
}

#pragma cplusplus on
extern "C" s32 fn_1_294FFC(s32 arg0, s32 arg1, s32 arg2) {
    VObjF *o = PadManager_GetMergedPad(Engine_GetPad(), arg0);
    if (arg2 != 0) {
        if (o->vf48(arg1) != 0) return 1;
    } else {
        if (o->vf40(arg1) != 0) return 1;
    }
    return 0;
}

#pragma cplusplus off
#pragma push
#pragma dont_inline off
/* Reserves and clears the memory of quick play. */
s32 QuickPlay_AllocateMemory(void) {
    FreeWork_29509C();
    AllocWork_29509C();
    ClearWork_29509C();
    return 1;
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
extern void Memory_Free(void *);
/* Frees the memory of quick play. */
void QuickPlay_FreeMemory(void) {
    if (gMiniMatch != 0) {
        Memory_Free(gMiniMatch);
        gMiniMatch = 0;
    }
}

#pragma ppc_iro_level 0
s32 fn_1_295210(f32 *v, s8 dir) {
    if (dir == 8) {
        return 8;
    }
    if ((f32)__fabs(v[0]) < 5.0f) {
        if (v[2] > -199.18736f) {
            if (dir == 7) {
                return 8;
            }
            return 0;
        }
        return 4;
    }
    if ((f32)__fabs(v[0] - 199.18736f) < 5.0f) {
        return 2;
    }
    if ((f32)__fabs(v[0] - -199.18736f) < 5.0f) {
        return 6;
    }
    if (v[0] > 0.0f) {
        if (v[2] > -199.18736f && v[2] < 10.0f) {
            return 1;
        }
        return 3;
    }
    if (v[2] > -199.18736f) {
        return 7;
    }
    return 5;
}
#pragma ppc_iro_level reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
class V295304 {
public:
    f32 x, y, z, w;
    V295304() { x = y = z = 0.0f; w = 1.0f; }
    V295304(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
    V295304 &operator=(const V295304 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
/* where a camera stands and what it looks at */
struct View295304 { V295304 eye; V295304 at; f32 angle; };
typedef struct { u8 pad0[0x6052]; u16 x36052; u8 pad1[0x606E - 0x6054]; u8 used[4]; u8 pad2[0x6080 - 0x6072]; f32 x36080; } G295304;
typedef struct { u8 pad0[0xB0]; u8 p[4][0x12]; } D295304;
typedef struct { u8 pad0[0x40]; V295304 pos40; u8 pad50[0x10]; V295304 pos60; } Cam295304;
typedef struct {
    u8 pad0[0x48];
    u8 *x48;
    u8 pad4c[0x14];
    Cam295304 *x60;
    u8 pad64[0x148 - 0x64];
    u16 x148;
    u8 pad14a[0x168 - 0x14a];
    s32 x168;
    s32 x16c;
    u8 pad170[2];
    s8 x172[4];
    u8 x176;
} S295304;
typedef struct { u8 pad0[0x68]; u8 x68; } Q295304;
extern "C" {
extern void ReplayCamera_RunShots(void *);
extern void Replay_GetManPlace(void *, void *);
extern void Replay_GetObjectPlace(void *, void *);
extern s32 fn_1_295210(f32 *, s8);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Camera_SetFov(void *, f32);
extern void Camera_SetEye(void *, void *);
extern void Camera_SetTarget(void *, void *);
extern void Vec_Subtract(void *, void *, void *);
extern void Vec_Add(void *, void *, void *);

static inline f32 Max295304(f32 a, f32 b) {
    return a < b ? b : a;
}
static inline void Follow295304(S295304 *self, V295304 &goal) {
    V295304 *p60 = &self->x60->pos60;
    V295304 step = ((V295304 (*)(const V295304 &, const V295304 &))Vec_Subtract)(goal, *p60);
    if (self->x176 != 0) {
        step.x *= 0.1f;
        step.z *= 0.1f;
    } else {
        step.x *= 0.1f;
        step.z *= 0.1f;
    }
    V295304 next = ((V295304 (*)(const V295304 &, const V295304 &))Vec_Add)(self->x60->pos60, step);
    Camera_SetTarget(self->x60, &next);
}
void fn_1_295304(S295304 *self, u8 *data, Q295304 *q) {
    View295304 view;
    s32 i;
    if (self->x168 >= 8) {
        ReplayCamera_RunShots(self);
        return;
    }
    if (q->x68 != 0) {
        Replay_GetManPlace(data + (q->x68 - 1) * 0x12 + 0xE, &view.at);
    } else {
        Replay_GetObjectPlace(data + 0x15E, &view.at);
    }
    if (self->x176 != q->x68 && q->x68 != 0) {
        self->x16c++;
    }
    V295304 pos;
    for (i = 0; i < 4; i++) {
        if ((self->x48 + 0x30000)[i + 0x606E] != 0) {
            Replay_GetManPlace(((D295304 *)data)->p[i], &pos);
            s8 d = fn_1_295210(&pos.x, self->x172[i]);
            if (!(i == 0 && self->x172[i] == -1 && d != 1)) {
                if (d != self->x172[i]) {
                    self->x172[i] = d;
                }
            }
        }
    }
    self->x176 = q->x68;
    V295304 target;
    V295304 def(-300.0f, 90.0f, -300.0f);
    if (self->x168 == 4) {
        target = V295304(168.5f, 54.29f, -37.0f);
    } else if (self->x168 == 5) {
        target = V295304(-168.5f, 54.29f, -37.0f);
    } else if (self->x168 == 6) {
        target = V295304(-168.5f, 54.29f, -37.0f);
    } else if (self->x168 == 3) {
        target = V295304(-85.2f, 35.0f, 62.5f);
    } else if (self->x168 == 2) {
        target = V295304(-85.2f, 35.0f, 62.5f);
        if (self->x16c > 0) {
            s32 j;
            for (j = 0; j < 4; j++) {
                if ((self->x48 + 0x30000)[j + 0x606E] != 0 && self->x172[j] == 7) {
                    Replay_GetManPlace(((D295304 *)data)->p[j], &pos);
                    view.at = pos;
                }
            }
        }
    } else if (self->x168 == 1) {
        s8 d;
        s32 count = 0;
        s32 last = -1;
        for (i = 1; i < 4; i++) {
            if ((self->x48 + 0x30000)[i + 0x606E] != 0) {
                d = self->x172[i];
                if (d != -1 && d % 2 == 1) {
                    last = d;
                    count++;
                }
            }
        }
        if (count == 0) {
            target = self->x60->pos40;
        }
        if (count == 1) {
            if (last == 3) {
                target = V295304(-158.0f, 44.4f, -140.5f);
            } else if (last == 5) {
                target = V295304(158.0f, 44.4f, -140.5f);
            } else if (last == 7) {
                target = V295304(158.0f, 44.4f, -140.5f);
            }
        } else if (count > 0) {
            target = V295304(202.8f, 72.7f, -211.5f);
        }
    } else if (self->x168 == 11) {
        if (view.at.x < -30.0f) {
            target = V295304(158.0f, 44.4f, -140.5f);
        } else {
            target = V295304(-158.0f, 44.4f, -140.5f);
        }
    } else {
        target = def;
        if (((G295304 *)(self->x48 + 0x30000))->x36080 * target.x > 0.0f) {
            target.x *= -1.0f;
        }
    }
    view.eye = target;
    Camera_SetEye(self->x60, &view.eye);
    if (self->x148 - ((G295304 *)(self->x48 + 0x30000))->x36052 < 3) {
        Camera_SetTarget(self->x60, &view.at);
    } else {
        Follow295304(self, view.at);
    }
    f32 t = 0.593412f - Math_GetDistance(self->x60->pos40.x, self->x60->pos40.z, self->x60->pos60.x, self->x60->pos60.z) / 2500.0f;
    Camera_SetFov(self->x60, Max295304(t, 0.15f));
}
}
#pragma opt_optimizecontrolflow reset
#pragma opt_common_subs reset
#pragma pop


/* 38 words of up to 9 letter codes */
const u8 lbl_1_rodata_235B0[38][9] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0x05, 0x1D, 0x10, 0x0C, 0, 0, 0, 0, 0 },
    { 0x03, 0x1D, 0x10, 0x0C, 0, 0, 0, 0, 0 },
    { 0x1D, 0x16, 0x0E, 0, 0, 0, 0, 0, 0 },
    { 0x12, 0x50, 0x1D, 0x16, 0x0E, 0, 0, 0, 0 },
    { 0x0D, 0x1F, 0x1E, 0, 0, 0, 0, 0, 0 },
    { 0x0D, 0x0C, 0, 0, 0, 0, 0, 0, 0 },
    { 0x1D, 0x0D, 0x0C, 0, 0, 0, 0, 0, 0 },
    { 0x0E, 0x1C, 0x19, 0x1A, 0, 0, 0, 0, 0 },
    { 0x0E, 0x0D, 0x0C, 0, 0, 0, 0, 0, 0 },
    { 0x1D, 0x16, 0x20, 0, 0, 0, 0, 0, 0 },
    { 0x15, 0x18, 0x0D, 0x0C, 0, 0, 0, 0, 0 },
    { 0x10, 0x19, 0x1C, 0x15, 0, 0, 0, 0, 0 },
    { 0x1A, 0x0B, 0x16, 0x17, 0, 0, 0, 0, 0 },
    { 0x0D, 0x12, 0x11, 0, 0, 0, 0, 0, 0 },
    { 0x0D, 0x0D, 0x12, 0x11, 0, 0, 0, 0, 0 },
    { 0x20, 0x50, 0x1D, 0x16, 0x0E, 0, 0, 0, 0 },
    { 0x15, 0x18, 0, 0, 0, 0, 0, 0, 0 },
    { 0x1D, 0x1A, 0x16, 0x1E, 0, 0, 0, 0, 0 },
    { 0x10, 0x19, 0x1D, 0x12, 0, 0, 0, 0, 0 },
    { 0x1D, 0x18, 0x15, 0, 0, 0, 0, 0, 0 },
    { 0x12, 0x50, 0x1D, 0x18, 0x15, 0, 0, 0, 0 },
    { 0x1D, 0x0D, 0, 0, 0, 0, 0, 0, 0 },
    { 0x1D, 0x12, 0x1F, 0, 0, 0, 0, 0, 0 },
    { 0x12, 0x50, 0x1D, 0x12, 0x1F, 0, 0, 0, 0 },
    { 0x1D, 0x13, 0x10, 0x0C, 0, 0, 0, 0, 0 },
    { 0x19, 0x1C, 0x13, 0x11, 0, 0, 0, 0, 0 },
    { 0x05, 0x1D, 0x10, 0x0C, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0x17, 0x13, 0x1C, 0x0B, 0x11, 0x0F, 0, 0x15, 0x18 },
    { 0x1D, 0, 0x1D, 0x12, 0x0B, 0x15, 0x0F, 0x1C, 0 },
    { 0x1A, 0, 0x21, 0x12, 0x13, 0x1A, 0, 0, 0 },
};
u8 *fn_1_295A28(s32 arg0) {
    return (u8 *)lbl_1_rodata_235B0[arg0];
}
s32 fn_1_295A40(s8 *a, s32 idx) {
    s8 *t = (s8 *)lbl_1_rodata_235B0[idx];
    s32 r = 1;
    s32 i;
    for (i = 0; i < 9; i++) {
        if (a[i] != t[i]) {
            r = 0;
            break;
        }
    }
    return r;
}


/* Gives the distance between two points. */
f32 Math_GetPointDistance(f32 x1, f32 y1, f32 x2, f32 y2) {
    f32 dx;
    f32 dy;
    f32 dx2;
    f32 dy2;
    dy = y2 - y1;
    dx = x2 - x1;
    dx2 = dx * dx;
    dy2 = dy * dy;
    return sqrt(dx2 + dy2);
}

extern s32 gFrameCount;
/* Gives a random whole number. */
s32 Rand_Get(void) {
    return Random_GetRange(0, 0x7FFFFFFF);
}

/* Gives a random number from 0 to the one asked for, both included. */
s32 Rand_Range(s32 n) {
    return Random_GetRange(0, n + 1);
}

extern f64 sqrt(f64);

/* Gives a random number around zero, most often small, up to the one asked for on each side. */
f32 Rand_AroundZero(f32 x) {
    f32 t = 2.0f * x;
    f32 s = sqrt((f32)Random_GetRange(0, (s32)(t * t) + 1));
    f32 d = s / 2.0f;
    x -= d;
    if (Random_GetRange(0, 0x7FFFFFFF) & 1) {
        x = -x;
    }
    return x;
}

/* Moves on the random number the match keeps for itself. */
s32 Rand_StepMatchSeed(void) {
    *(s32 *)(gMatch + 0x1A0A8) = *(s32 *)(gMatch + 0x1A0A8) + gFrameCount + *(s32 *)(gMatch + 0x1A0A8) / 4 + 1;
    return *(s32 *)(gMatch + 0x1A0A8);
}

/* Gives a random number from 0 to n with the match's own number, for things that do not change the game. */
s32 Rand_RangeFromMatch(s32 arg0) {
    s32 n = arg0 + 1;
    s32 r;
    if ((u32)n <= 1) {
        return 0;
    }
    {
        s32 seed = *(s32 *)(gMatch + 0x1A0A8);
        *(s32 *)(gMatch + 0x1A0A8) = seed + gFrameCount + seed / 4 + 1;
    }
    r = *(s32 *)(gMatch + 0x1A0A8) % n;
    if ((arg0 > 0 && r < 0) || (arg0 < 0 && r > 0)) {
        r = r - (r << 1);
    }
    return r;
}

/* Says yes with a given chance in a hundred. */
s32 Rand_Percent(s32 arg0) {
    s32 r = Random_GetRange(0, 100);
    return arg0 > r;
}

/* Gives a random number between two others. */
f32 Rand_Between(f32 arg0, f32 arg1) {
    s32 r = Random_GetRange(0, 0x800);
    f32 d = arg1 - arg0;
    return arg0 + (d * r) / 2047.0f;
}

/* Tells by how many runs the team in the field is ahead. */
s32 Match_GetFieldingLead(void) {
    return (*(u8 **)(gMatch + 0x19EF4))[0x803] - (*(u8 **)(gMatch + 0x19EF0))[0x803];
}

/* Tells by how many runs the team at bat is ahead. */
s32 Match_GetBattingLead(void) {
    return (*(u8 **)(gMatch + 0x19EF0))[0x803] - (*(u8 **)(gMatch + 0x19EF4))[0x803];
}

/* Tells which bases are taken: 1 first, 2 second, 4 third. */
u32 Bases_GetMask(void) {
    u32 r = 0;
    if (gMatch[0x19F50] != 0xFF) {
        r |= 1;
    }
    if (gMatch[0x19F68] != 0xFF) {
        r |= 2;
    }
    if (gMatch[0x19F80] != 0xFF) {
        r |= 4;
    }
    return r;
}

/* Tells whether it is an exhibition match or the demo. */
s32 Match_IsExhibitionMode(void) {
    u8 t = gGameState[0xD];
    s32 ret = 1;
    if (t != 0 && t != 0x80) {
        ret = 0;
    }
    return ret;
}

/* Tells whether the home run mode is being played. */
s32 Match_IsHomeRunMode(void) {
    return gGameState[0xD] == 8;
}

/* Tells whether the game is in practice mode. */
s32 Match_IsPracticeMode(void) {
    return gGameState[0xD] == 3;
}

/* Tells whether the game is in Season mode. */
int Match_IsSeasonMode(void) {
    return gGameState[0xD] == 1;
}

/* Tells whether a League match is being played. */
int Match_IsLeagueMode(void) {
    return gGameState[0xD] == 2;
}

/* Tells whether the game is in Arrange. */
s32 Match_IsArrangeMode(void) {
    return gGameState[0xD] == 5;
}

extern u8 *gGameState;
s32 Match_IsSuccessMode(void);
/* Tells whether the game is in Success mode. */
s32 Match_IsSuccessMode(void) {
    return gGameState[0xD] == 4;
}

s32 Match_IsLifeMode(void *);
/* Tells whether the game is in MLB Life mode. */
s32 Match_IsLifeMode(void *arg0) {
    return gGameState[0xD] == 11;
}

/* Tells whether it is fielding practice. */
s32 Practice_IsFielding(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 3 && *(u16 *)(gGameState + 0x138) == 2) {
        ret = 1;
    }
    return ret;
}

/* Tells whether it is baserunning practice. */
s32 Practice_IsBaserunning(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 3 && *(u16 *)(gGameState + 0x138) == 3) {
        ret = 1;
    }
    return ret;
}

/* Tells whether it is pitching practice. */
s32 Practice_IsPitching(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 3 && *(u16 *)(gGameState + 0x138) == 1) {
        ret = 1;
    }
    return ret;
}

/* Tells whether it is batting practice. */
s32 Practice_IsBatting(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 3 && *(u16 *)(gGameState + 0x138) == 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether it is the practice of whole at-bats in which you bat. */
s32 Practice_IsFullBatting(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 3 && *(u16 *)(gGameState + 0x138) == 4) {
        ret = 1;
    }
    return ret;
}

/* Tells whether it is the practice of whole at-bats in which you pitch. */
s32 Practice_IsFullPitching(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 3 && *(u16 *)(gGameState + 0x138) == 5) {
        ret = 1;
    }
    return ret;
}

#pragma dont_inline on
/* Tells whether it is a normal match: not practice, Success or home runs. */
s32 Match_IsRealMatch(void) {
    s32 ret = 0;
    u8 v = gGameState[0xD];
    s32 ok = 0;
    if (v != 3 && v != 4) {
        ok = 1;
    }
    if (ok && v != 8) {
        ret = 1;
    }
    return ret;
}
#pragma dont_inline reset

typedef struct { u8 pad0[0xd]; u8 mode; u8 pad1[0x12a]; u16 sub; } G2960E4;
#pragma push
#pragma dont_inline off
static inline s32 Is2960E4(u32 n) {
    s32 r = 0;
    if (((G2960E4 *)gGameState)->mode == 3 && ((G2960E4 *)gGameState)->sub == n) {
        r = 1;
    }
    return r;
}
static inline s32 Not2960E4(void) {
    s32 r = 0;
    if (((G2960E4 *)gGameState)->mode == 3 && !Is2960E4(4)) {
        r = 1;
    }
    return r;
}
/* Tells whether it is one of the practices of a single skill. */
s32 Practice_IsSingleSkill(void) {
    s32 ret = 0;
    if (Not2960E4() && !Is2960E4(5)) {
        ret = 1;
    }
    return ret;
}
#pragma pop

typedef struct { u8 pad0[0xd]; u8 mode; u8 pad1[0x12a]; u16 sub; } G296158;
#pragma push
#pragma dont_inline off
static inline s32 Is296158(void) {
    s32 r = 0;
    if ((((G296158 *)gGameState)->mode == 3 && ((G296158 *)gGameState)->sub == 0) ||
        (((G296158 *)gGameState)->mode == 3 && ((G296158 *)gGameState)->sub == 1)) {
        r = 1;
    }
    return r;
}
/* Tells whether it is batting or pitching practice. */
s32 Practice_IsBattingOrPitching(void) {
    s32 ret = 0;
    if (((G296158 *)gGameState)->mode == 3 && Is296158()) {
        ret = 1;
    }
    return ret;
}
#pragma pop

/* Tells whether innings count: it is not practice or home runs. */
s32 Match_HasInnings(void) {
    s32 ret = 0;
    if (gGameState[0xD] != 3 && gGameState[0xD] != 8) {
        ret = 1;
    }
    return ret;
}

extern u8 lbl_1_bss_BA58[];
/* Tells whether it is the special batting challenge of Success. */
s32 SuccessMatch_IsChallenge(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 4 && lbl_1_bss_BA58[0x13E] == 2) {
        ret = 1;
    }
    return ret;
}

/* Tells whether it is the batting or pitching practice of Success. */
s32 SuccessMatch_IsTraining(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 4) {
        s32 ok = 1;
        u8 v = lbl_1_bss_BA58[0x13E];
        if (v != 3 && v != 4) {
            ok = 0;
        }
        if (ok) {
            ret = 1;
        }
    }
    return ret;
}

extern s32 SuccessMatch_IsSpecialKind(void);
/* Tells whether a practice or special match of Success is being played. */
s32 SuccessMatch_IsSpecialNow(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 4 && SuccessMatch_IsSpecialKind() != 0) {
        ret = 1;
    }
    return ret;
}

extern s32 SuccessMatch_IsAnyKind(void);
/* Tells whether a match or practice of Success is being played. */
s32 SuccessMatch_IsAnyNow(void) {
    s32 ret = 0;
    if (gGameState[0xD] == 4 && SuccessMatch_IsAnyKind() != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a whole match is being played, in any mode. */
s32 Match_IsFullMatch(void) {
    s32 ret = 0;
    s32 a = 0;
    s32 b;
    if (gGameState[0xD] != 3) {
        b = 0;
        if (gGameState[0xD] == 4 && SuccessMatch_IsSpecialKind() != 0) {
            b = 1;
        }
        if (b == 0) {
            a = 1;
        }
    }
    if (a != 0 && gGameState[0xD] != 8) {
        ret = 1;
    }
    return ret;
}

typedef struct { u8 pad0[0xd]; u8 mode; u8 pad1[0x12a]; u16 sub; } G296390;
#pragma push
#pragma dont_inline off
static inline s32 Is296390(u32 n) {
    s32 r = 0;
    if (((G296390 *)gGameState)->mode == 3 && ((G296390 *)gGameState)->sub == n) {
        r = 1;
    }
    return r;
}
static inline s32 IsB296390(void) {
    s32 r = 0;
    if (((G296390 *)gGameState)->mode == 4 && SuccessMatch_IsSpecialKind() != 0) {
        r = 1;
    }
    return r;
}
/* Tells whether only batting counts: batting practice, home runs or a special one of Success. */
s32 Match_IsBattingDrill(void) {
    s32 ret = 1;
    s32 a = 1;
    if (!Is296390(0) && !IsB296390()) {
        a = 0;
    }
    if (!a && ((G296390 *)gGameState)->mode != 8) {
        ret = 0;
    }
    return ret;
}
#pragma pop

#pragma opt_propagation off
typedef struct { u8 pad0[0xd]; u8 mode; } G296448;
#pragma push
#pragma dont_inline off
static inline s32 IsB296448(void) {
    s32 r = 0;
    if (((G296448 *)gGameState)->mode == 4 && SuccessMatch_IsSpecialKind() != 0) {
        r = 1;
    }
    return r;
}
static inline s32 IsA296448(u8 *g) {
    s32 r = 1;
    if (g[0x88] != 1 && g[0x88] != 2) {
        r = 0;
    }
    return r;
}
/* Tells whether what happens now counts: a real match seen by the user, not a replay. */
s32 Match_CountsForStats(void) {
    if (((G296448 *)gGameState)->mode == 3) {
        return 0;
    }
    if (IsB296448()) {
        return 0;
    }
    if (IsA296448(gMatch)) {
        return 0;
    }
    return gMatch[0x3D4] == 0;
}
#pragma pop
#pragma opt_propagation reset
/* Tells whether quick play is running with its screen. */
int QuickPlay_IsShown(void) {
    return gMatch[0x88] == 1;
}

/* Tells whether quick play is running with no announcer. */
s32 QuickPlay_IsSilent(void) {
    return gMatch[0x88] == 2;
}

/* Tells whether the match is being worked out by quick play, without the field. */
s32 QuickPlay_IsActive(void) {
    s32 ret = 1;
    u8 t = gMatch[0x88];
    if (t != 1 && t != 2) {
        ret = 0;
    }
    return ret;
}
static u16 textHead[6] = { 0x104, 0x109, 0, 0x10F, 0x10A, 0x10B };
static u16 textHeadLong[9] = { 0x104, 0x109, 0, 0xFD, 0x10A, 0x10F, 0x10F, 0x10A, 0x108 };
static u16 textMiddle[6] = { 0x10A, 0x101, 0, 0x10F, 0x103, 0x100 };
static u16 textTail[6] = { 0x104, 0x109, 0x109, 0x104, 0x109, 0x102 };
/* writes "... Nth ..." with the glyph numbers of the font (0xCB is the digit 0) */
void Replay_WriteInningText(u16 *out, s32 max, s32 num, s32 flag, u16 *count) {
    u16 buf[100];
    s32 n = 0;
    s32 i;
    s32 d;
    if (num > 99) {
        num = 99;
    }
    if (*count != 0) {
        buf[0] = 0;
        n = 1;
    }
    if (flag == 0) {
        for (i = 0; i < sizeof(textHead) / sizeof(textHead[0]); i++) {
            buf[n++] = textHead[i];
        }
    } else {
        for (i = 0; i < sizeof(textHeadLong) / sizeof(textHeadLong[0]); i++) {
            buf[n++] = textHeadLong[i];
        }
    }
    if (*count == 0) {
        buf[0] = 0xE4;
    }
    buf[n++] = 0;
    for (i = 0; i < sizeof(textMiddle) / sizeof(textMiddle[0]); i++) {
        buf[n++] = textMiddle[i];
    }
    buf[n++] = 0;
    if (num >= 10) {
        buf[n++] = num / 10 + 0xCB;
    }
    d = num % 10;
    buf[n++] = d + 0xCB;
    switch (d) {
    case 1:
        buf[n++] = 0x10E;
        buf[n++] = 0x10F;
        break;
    case 2:
        buf[n++] = 0x109;
        buf[n++] = 0xFF;
        break;
    case 3:
        buf[n++] = 0x10D;
        buf[n++] = 0xFF;
        break;
    default:
        buf[n++] = 0x10F;
        buf[n++] = 0x103;
        break;
    }
    buf[n++] = 0;
    for (i = 0; i < sizeof(textTail) / sizeof(textTail[0]); i++) {
        buf[n++] = textTail[i];
    }
    if (max > n) {
        for (i = 0; i < n; i++) {
            out[(*count)++] = buf[i];
        }
    }
}


#pragma function_align 4
/* Packs values of different sizes one after another in a save. */
s32 Save_PackFields(u8 *src, u8 *dst, u8 *counts) {
    u16 acc = 0;
    s32 n = 0;
    u8 bits = 0;
    u8 i;
    while (*counts != 0xFF) {
        acc = (u8)acc + (*src << 8);
        for (i = 0; i < *counts; i++) {
            bits++;
            acc = acc >> 1;
            if (bits == 8) {
                *dst = acc;
                acc &= 0xFF00;
                bits = 0;
                n++;
                dst++;
            }
        }
        src++;
        counts++;
    }
    if (bits != 0) {
        *dst = acc >> (8 - bits);
        n++;
    }
    return n;
}
#pragma function_align reset
#pragma opt_unroll_loops on
/* Reads values of different sizes packed one after another in a save. */
u16 Save_UnpackFields(u8 *src, u8 *dst, u8 *widths) {
    u8 bits = 0;
    u16 n = 1;
    u16 buf = *src++ << 8;
    u8 w;
    u8 rest;
    u8 i;
    u8 out;
    for (; (w = *widths) != 0xff; widths++) {
        rest = 8 - w;
        for (i = 0; i < w; i++) {
            buf >>= 1;
            if (++bits == 8) {
                buf = (u8)buf + (*src++ << 8);
                bits = 0;
                n++;
            }
        }
        out = buf;
        if (rest) {
            for (w = 0; w < rest; w++) {
                out >>= 1;
            }
        }
        *dst++ = out;
    }
    if (bits == 0) {
        n--;
    }
    return n;
}
#pragma opt_unroll_loops reset

#pragma use_lmw_stmw on
/* Sorts a list of things of any size, keeping the order of the equal ones. */
s32 Memory_Sort(void *arg0, u32 arg1, s32 arg2, void *arg3) {
    void *Memory_NewArrayInHeap(s32, s32);
    void Memory_MergeSort(void *, void *, s32, s32, s32, void *);
    void Memory_DeleteArray(void *);
    void *p;
    if (arg1 < 2) {
        return 0;
    }
    p = Memory_NewArrayInHeap(arg2 * ((arg1 >> 1) + 1), 1);
    if (p == 0) {
        return 1;
    }
    Memory_MergeSort(arg0, p, 0, arg1 - 1, arg2, arg3);
    Memory_DeleteArray(p);
    return 0;
}

#pragma push
#pragma cplusplus on
static u32 I296;
static u32 J296;
static u32 K296;
static u32 N296;
static u8 *A296;
static u8 *B296;
extern "C" void *memcpy(void *, const void *, u32);
/* Sorts a part of a list by halves. */
extern "C" void Memory_MergeSort(void *arg0, void *arg1, s32 lo, s32 hi, s32 size, s32 (*cmp)(void *, void *)) {
    u32 mid;
    if ((u32)lo < (u32)hi) {
        mid = ((u32)lo + (u32)hi) >> 1;
        Memory_MergeSort(arg0, arg1, lo, mid, size, cmp);
        Memory_MergeSort(arg0, arg1, mid + 1, hi, size, cmp);
        A296 = (u8 *)arg0;
        B296 = (u8 *)arg1;
        N296 = 0;
        for (I296 = lo; I296 <= mid; I296++) {
            memcpy(B296 + N296 * size, A296 + I296 * size, size);
            N296++;
        }
        I296 = mid + 1;
        J296 = 0;
        K296 = lo;
        while (I296 <= (u32)hi && J296 < N296) {
            if (cmp(B296 + J296 * size, A296 + I296 * size) <= 0) {
                memcpy(A296 + K296 * size, B296 + J296 * size, size);
                K296++;
                J296++;
            } else {
                memcpy(A296 + K296 * size, A296 + I296 * size, size);
                K296++;
                I296++;
            }
        }
        while (J296 < N296) {
            memcpy(A296 + K296 * size, B296 + J296 * size, size);
            K296++;
            J296++;
        }
    }
}
#pragma pop

#pragma use_lmw_stmw reset
void *PracticeRulesMenu_New(void *arg0) {
    void *Memory_NewInHeap(s32, s32);
    void *PracticeRulesMenu_Create(void *);
    extern void* Task_Start(void*, void*, s32);
    void *p = Memory_NewInHeap(0x3690, 1);
    if (p != 0) {
        p = PracticeRulesMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

u32 lbl_1_bss_EAF8[2];
