/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VObj08 {
    virtual void vf08(s32);
};
#pragma cplusplus reset

extern void Node3D_SetChanged(void *, s32);

/* raise a part's height (+0x44) by step, and report once it reaches limit */
#pragma cplusplus on
static inline void RaisePart6F6068(u8 *part, f32 step, f32 limit) {
    step = *(f32 *)(part + 0x44) + step;
    *(f32 *)(part + 0x44) = step;
    if (step >= limit) {
        *(f32 *)(part + 0x44) = limit;
        Node3D_SetChanged(part, 1);
    }
}
#pragma cplusplus reset

extern s32 Memory_New(s32);
typedef struct { f32 x, y, z, w; } Q6FBA00;
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern s32 Task_Start(s32, s32, s32);
extern s32 Fountains_Destroy(s32, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" s32 Fireworks_Open(s32 arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetArea(void *arg0, f32 *arg1, f32 *arg2);
extern "C" void Fireworks_SetSize(void *arg0, f32 arg1, f32 arg2);
extern "C" void Fireworks_SetPace(void *arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetOn(u8 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
class O6FBC80 {
public:
    virtual void f08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void f18();
    u8 pad[0x5C];
    f32 col[4];
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline void F08_6FBC80(O6FBC80 *o) { o->f08(); }
static inline void F18_6FBC80(O6FBC80 *o) { o->f18(); }
#pragma cplusplus reset
typedef struct O6FBC80 O6FBC80;

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern void UpdateTask_Create(s32);
extern void *lbl_1_data_1659B8[];

s32 fn_1_6FC8C0(u8 *arg0);
s32 FireworkBurst_Open(s32 arg0, s32 arg1);
static inline s32 fn_1_6FCECC_init(u8 *p) {
    s32 i;
    s32 j = 4;
    *(s32 *)(p + 0x40) = FireworkBurst_Open(*(s32 *)(p + 0x38), 0);
    for (i = 1; i < 25; i++) {
        s32 t = FireworkBurst_Open(*(s32 *)(p + 0x38), fn_1_6FC8C0(*(u8 **)(p + 0x40)));
        *(s32 *)(p + 0x40 + j) = t;
        if (t == 0) {
            return 0;
        }
        j += 4;
    }
    return 1;
}

#pragma cplusplus on
#pragma dont_inline off
typedef struct C6FC8C8 { f32 x, y, z, w; } C6FC8C8;
static inline void Set6FC8C8(C6FC8C8 *s, f64 x, f64 y, f64 z, f64 w) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->w = w;
}

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on

/* Creates the fireworks, with twenty-five bursts. */
extern "C" s32 Fireworks_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 j;
    s32 i;
    s32 ok;
    u8 *p = (u8 *)Memory_New(0xF0);
    if (p != 0) {
        Q6FBA00 *q;
        UpdateTask_Create((s32)p);
        *(u8 **)p = ((u8 *)lbl_1_data_1659B8);
        *(s32 *)(p + 0x38) = arg1;
        *(s32 *)(p + 0x3C) = arg2;
        q = (Q6FBA00 *)(p + 0xB0);
        q->x = q->y = q->z = 0.0f;
        q->w = 1.0f;
        q = (Q6FBA00 *)(p + 0xC0);
        q->x = q->y = q->z = 0.0f;
        q->w = 1.0f;
        p[0xE0] = 0;
    }
    if (p != 0) {
        *(s32 *)(p + 0x40) = FireworkBurst_Open(*(s32 *)(p + 0x38), 0);
        for (i = 1, j = 4; i < 25; i++) {
            s32 t = FireworkBurst_Open(*(s32 *)(p + 0x38), fn_1_6FC8C0(*(u8 **)(p + 0x40)));
            *(s32 *)(p + 0x40 + j) = t;
            if (t == 0) {
                ok = 0;
                goto done;
            }
            j += 4;
        }
        ok = 1;
done:
        if (ok != 0) {
            p = (u8 *)Task_Start((s32)p, arg0, -1);
        } else {
            if (p != 0) {
                if (p != 0) {
                    ((VObj08 *)p)->vf08(1);
                }
                p = 0;
            }
        }
    }
    return (s32)p;
}
#pragma cplusplus reset
extern s32 FireworkBurst_Destroy(s32, s32);
/* Frees the twenty-five bursts. */
void Fireworks_Release(void *arg0) {
    void **p = (void **)arg0;
    s32 i;
    for (i = 0; i < 25; i++) {
        if (p[0x10] != 0) {
            if (p[0x10] != 0) {
                FireworkBurst_Destroy((s32)p[0x10], 1);
                p[0x10] = 0;
            }
        }
        p++;
    }
}

/* Tells in which part of the sky the fireworks burst. */
void Fireworks_SetArea(void *arg0, f32 *arg1, f32 *arg2) {
    M2C_FIELD(arg0, f32 *, 0xB0) = arg1[0];
    M2C_FIELD(arg0, f32 *, 0xB4) = arg1[1];
    M2C_FIELD(arg0, f32 *, 0xB8) = arg1[2];
    M2C_FIELD(arg0, f32 *, 0xBC) = arg1[3];
    M2C_FIELD(arg0, f32 *, 0xC0) = arg2[0];
    M2C_FIELD(arg0, f32 *, 0xC4) = arg2[1];
    M2C_FIELD(arg0, f32 *, 0xC8) = arg2[2];
    M2C_FIELD(arg0, f32 *, 0xCC) = arg2[3];
}

/* Sets the size of the bursts and how much it changes. */
void Fireworks_SetSize(void *arg0, f32 arg1, f32 arg2) {
    M2C_FIELD(arg0, f32 *, 0xD0) = arg1;
    M2C_FIELD(arg0, f32 *, 0xD4) = arg2;
}

/* Sets how many frames pass between bursts. */
void Fireworks_SetPace(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xDC) = arg2;
}

#pragma optimize_for_size on
/* Starts or stops the fireworks. */
void Fireworks_SetOn(u8 *arg0, s32 arg1) {
    *(u8 *)(arg0 + 0xE0) = arg1;
    if (arg1) {
        *(s32 *)(arg0 + 0xE4) = 0;
        *(s32 *)(arg0 + 0xE8) = *(s32 *)(arg0 + 0xD8) + rand() % *(s32 *)(arg0 + 0xDC);
    }
}
#pragma optimize_for_size reset
#pragma dont_inline off
static inline int rand_6FD148(void) { return rand(); }
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma fp_contract off
#pragma opt_propagation off
#pragma opt_strength_reduction off
typedef struct V6FD148 { f32 x, y, z, w; } __attribute__((aligned(16))) V6FD148;
typedef struct { u32 a, b, c, d; } __attribute__((aligned(16))) W6FD148;
extern "C" {
    void Vec_Add(void *, void *, void *);
    void Announcer_Get(void);
    void Announcer_PlayFireworks(void);
    void FireworkBurst_Update(void *);
    u32 Buttons_Get(void);
    u32 Buttons_GetHeld(u32, s32, s32);
    u32 Buttons_GetPressed(u32, s32, s32);
}
static inline bool free_6FD148(u8 *o) { return !((bool *)o)[0x16C]; }
#define rnd_6FD148() (1.0f - 0.002f * (f32)(rand_6FD148() % 1000))
extern "C" void FireworkBurst_Start(u8 *arg0, f32 *__restrict arg1, f32 arg2, u8 arg3);
static inline void burst_6FD148(u8 *self) {
    V6FD148 p;
    V6FD148 t;
    W6FD148 q;
    f32 f;
    s32 i;

    p.x = p.y = p.z = 0.0f;
    p.w = 1.0f;
    p.x = *(f32 *)(self + 0xC0) * rnd_6FD148();
    p.y = *(f32 *)(self + 0xC4) * rnd_6FD148();
    p.z = *(f32 *)(self + 0xC8) * rnd_6FD148();
    Vec_Add(&t, self + 0xB0, &p);
    p.x = t.x;
    p.y = t.y;
    p.z = t.z;
    p.w = t.w;
    f = *(f32 *)(self + 0xD0) + *(f32 *)(self + 0xD4) * rnd_6FD148();
    q = *(W6FD148 *)&p;
    for (i = 0; i < 25; i++) {
        if (!free_6FD148(((u8 **)(self + 0x40))[i])) {
            W6FD148 c = q;
            FireworkBurst_Start(((u8 **)(self + 0x40))[i], (f32 *)&c, f, 0);
            break;
        }
    }
    Announcer_Get();
    Announcer_PlayFireworks();
}
/* Moves the fireworks one frame and lights a new burst, with its sound, when it is time. */
extern "C" void Fireworks_Update(void *arg0) {
    u8 *self = (u8 *)arg0;
    u32 a = Buttons_GetPressed(Buttons_Get(), 0, 0);
    u32 b = Buttons_GetHeld(Buttons_Get(), 0, 0);
    s32 i;

    if (self[0xE0]) {
        if (++*(s32 *)(self + 0xE4) > *(s32 *)(self + 0xE8)) {
            burst_6FD148(self);
            *(s32 *)(self + 0xE4) = 0;
            s32 m = rand_6FD148() % *(s32 *)(self + 0xDC);
            *(s32 *)(self + 0xE8) = *(s32 *)(self + 0xD8) + m;
        }
    }
    for (i = 0; i < 25; i++) {
        FireworkBurst_Update(((u8 **)(self + 0x40))[i]);
    }
    if ((a & 0x100) || (b & 0x40)) {
        burst_6FD148(self);
    }
}
#pragma opt_strength_reduction reset
#pragma opt_propagation reset
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on

extern void Fireworks_Destroy(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_1659B8[8] = {
    0, 0, (void *)Fireworks_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)Fireworks_Update,
    (void *)Fireworks_Release, 0
};
