/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct { u32 v[2]; } Ids2E7F7C;
static inline void Copy2E7F7C(Ids2E7F7C *dst, const Ids2E7F7C *src) {
    *dst = *src;
}
typedef struct { s32 a, b, c; } Src302304;
typedef struct { s32 a, b, c, pad; } Dst302304;
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
struct Base302304 {};
typedef void (Base302304::*BaseFn302304)();
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
#pragma cplusplus on
struct VObj2F4F00 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual u8 *v20();
};
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
extern void ParticleEmitter_Stop(void *);
extern void ParticleEmitter_MoveParticles(void *, void *);
extern void Node3D_SetPosition(void *, f32 *);
extern void ParticleEmitter_UpdateParticles(void *);
extern s32 ParticleEmitter_UpdateLife(void *);
extern void SmokeEmitter_Emit(void *);
extern u8 lbl_1_bss_11F40;
typedef struct { s32 a, b, c; } Tri2E4E38;
extern void TeamMoveMenu_ShowCursors(void *);
extern void Vec_Subtract(f32 *, void *, void *);
#pragma cplusplus on
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern void *Memory_New(u32);
/* One 0xE4-byte record; its last part has a constructor (Player_ClearAbilities) and a destructor (Traits_Destroy). */
typedef struct { u8 pad0[0x7C]; u8 unk7C[0x68]; } Rec2ED044;
/* The object gEditSession points to. */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0xA];
    s32 unkC;
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    Rec2ED044 recs[4];
} Obj2ED044;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
extern void Memory_Delete(void *);

#pragma cplusplus on

static inline s32 PageDigits(s32 x) {
    s32 digits = 1;
    digits += (x / 10 >= 1);
    return digits;
}
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

extern void Memory_Delete(void *);

void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma fp_contract off
struct V2E2480 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma fp_contract reset
#pragma ppc_iro_level reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma optimize_for_size reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off
static inline void toggle2E3570(u8 *arg0, s32 n) {
    I(0x3720) = n;
    if (*(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) != 0) {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 0;
    } else {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 1;
    }
}
static inline void set2E3570(u8 *arg0, s32 n) {
    I(0x3724) = n;
    I(0x371C) = I(0x3728);
    I(0x3728) = 3;
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#undef I

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#define I(o) (*(s32 *)(arg0 + (o)))
#define B(o) (*(u8 *)(arg0 + 0x20000 - (o)))
#define W(o) (*(u32 *)(arg0 + 0x20000 - (o)))

#undef I
#undef B
#undef W
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern Tri2E4E38 lbl_1_rodata_256D0; /* non-const: the copy stays after the state stores */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs reset

#pragma cplusplus reset

extern void Sound_PlayEffect(void *, s32);

#pragma dont_inline off

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma function_align 4

#pragma function_align reset

extern void ParticleEmitter_Destroy(void *, int);

s32 SmokeEmitter_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ParticleEmitter_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct PB2ED31C { s32 a, b; }; struct PA2ED31C { PB2ED31C s; };
struct M2ED31C { M2ED31C() {} f32 m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11, m12, m13, m14, m15, m16, m17, m18, m19, m20, m21, m22, m23, m24, m25, m26, m27, m28, m29, m30, m31, m32, m33, m34, m35, m36, m37, m38, m39, m40, m41, m42, m43, m44, m45, m46, m47; } __attribute__((aligned(16)));
struct P2ED31C { u32 x, y, z; u8 c; s32 d; f32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10; u8 e; PA2ED31C g, h; M2ED31C m; };
struct O2ED31C { void *vt; u8 pad[0x19C]; P2ED31C p; f32 u, v, w; };
extern "C" void *Memory_New(u32);
extern "C" void ParticleEmitter_Create(void *, void *, u32, u32, u32);
extern "C" void *Task_Start(void *, void *, s32);
extern "C" void *lbl_1_data_74218[];
static inline O2ED31C *mk2ED31C(void *a, P2ED31C *p) {
    O2ED31C *o = (O2ED31C *)Memory_New(0x2D0);
    if (o) {
        ParticleEmitter_Create(o, a, p->x, p->y, p->z);
        o->vt = ((u8 *)lbl_1_data_74218);
        o->p.x = p->x; o->p.y = p->y; o->p.z = p->z; o->p.c = p->c; o->p.d = p->d;
        o->p.f0 = p->f0;
        o->p.f1 = p->f1;
        o->p.f2 = p->f2;
        o->p.f3 = p->f3;
        o->p.f4 = p->f4;
        o->p.f5 = p->f5;
        o->p.f6 = p->f6;
        o->p.f7 = p->f7;
        o->p.f8 = p->f8;
        o->p.f9 = p->f9;
        o->p.f10 = p->f10;
        o->p.e = p->e; o->p.g = p->g; o->p.h = p->h;
        o->p.m.m0 = p->m.m0;
        o->p.m.m1 = p->m.m1;
        o->p.m.m2 = p->m.m2;
        o->p.m.m3 = p->m.m3;
        o->p.m.m4 = p->m.m4;
        o->p.m.m5 = p->m.m5;
        o->p.m.m6 = p->m.m6;
        o->p.m.m7 = p->m.m7;
        o->p.m.m8 = p->m.m8;
        o->p.m.m9 = p->m.m9;
        o->p.m.m10 = p->m.m10;
        o->p.m.m11 = p->m.m11;
        o->p.m.m12 = p->m.m12;
        o->p.m.m13 = p->m.m13;
        o->p.m.m14 = p->m.m14;
        o->p.m.m15 = p->m.m15;
        o->p.m.m16 = p->m.m16;
        o->p.m.m17 = p->m.m17;
        o->p.m.m18 = p->m.m18;
        o->p.m.m19 = p->m.m19;
        o->p.m.m20 = p->m.m20;
        o->p.m.m21 = p->m.m21;
        o->p.m.m22 = p->m.m22;
        o->p.m.m23 = p->m.m23;
        o->p.m.m24 = p->m.m24;
        o->p.m.m25 = p->m.m25;
        o->p.m.m26 = p->m.m26;
        o->p.m.m27 = p->m.m27;
        o->p.m.m28 = p->m.m28;
        o->p.m.m29 = p->m.m29;
        o->p.m.m30 = p->m.m30;
        o->p.m.m31 = p->m.m31;
        o->p.m.m32 = p->m.m32;
        o->p.m.m33 = p->m.m33;
        o->p.m.m34 = p->m.m34;
        o->p.m.m35 = p->m.m35;
        o->p.m.m36 = p->m.m36;
        o->p.m.m37 = p->m.m37;
        o->p.m.m38 = p->m.m38;
        o->p.m.m39 = p->m.m39;
        o->p.m.m40 = p->m.m40;
        o->p.m.m41 = p->m.m41;
        o->p.m.m42 = p->m.m42;
        o->p.m.m43 = p->m.m43;
        o->p.m.m44 = p->m.m44;
        o->p.m.m45 = p->m.m45;
        o->p.m.m46 = p->m.m46;
        o->p.m.m47 = p->m.m47;
        o->u = 0.0f;
        o->v = 0.0f;
        o->w = -1.0f;
    }
    return o;
}
extern "C" void *SmokeEmitter_New(void *self, void *a, P2ED31C *p, s32 d) {
    O2ED31C *o = mk2ED31C(a, p);
    if (o) {
        Task_Start(o, self, d);
    }
    return o;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma optimize_for_size on
void SmokeEmitter_Update(u8 *arg0) {
    if (arg0[0x55] != 0) {
        ParticleEmitter_UpdateParticles(arg0);
    }
    if (arg0[0x1AC] != 0) {
        if (*(f32 *)(arg0 + 0x2C4) > *(f32 *)(arg0 + 0x1B4)) {
            *(f32 *)(arg0 + 0x2C4) = 0.0f;
            SmokeEmitter_Emit(arg0);
        }
        *(f32 *)(arg0 + 0x2C4) += *(f32 *)(arg0 + 0x58);
        *(f32 *)(arg0 + 0x2C0) += *(f32 *)(arg0 + 0x58);
        if (*(f32 *)(arg0 + 0x2C8) > 0.0f && *(f32 *)(arg0 + 0x2C8) < *(f32 *)(arg0 + 0x2C0)) {
            arg0[0x1AC] = 0;
            *(f32 *)(arg0 + 0x2C8) = -1.0f;
        }
    }
    ParticleEmitter_UpdateLife(arg0);
}
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma fp_contract off
#pragma inline_depth(8)
#pragma dont_inline off
class Vec2ED6A8 {
public:
    f32 x, y, z, w;
    Vec2ED6A8() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Color2ED6A8 { f32 r, g, b, a; };
struct Range2ED6A8 { f32 m[4]; f32 x, y, z, w; };
/* a particle about to be born */
struct Particle2ED6A8 {
    Color2ED6A8 color;
    Vec2ED6A8 v90, vA0, vB0, vC0, vD0, vE0;
    f32 life, size;
    f32 f8, fC, f100;
};
struct Emitter2ED6A8 {
    u8 pad0[0x55];
    u8 active;
    u8 pad56[0x1B0 - 0x56];
    s32 count;
    f32 period;
    f32 x1B8, x1BC, x1C0;
    f32 x1C4, x1C8, x1CC;
    f32 x1D0, x1D4, x1D8, x1DC;
    u8 randomColor;
    u8 pad1E1[3];
    Color2ED6A8 color;
    u8 pad1F4[0x200 - 0x1F4];
    Range2ED6A8 range[6];
};
extern "C" {
s32 rand(void);
Vec2ED6A8 Vec_Add(const void *, const Vec2ED6A8 &);
void ParticleEmitter_AddParticle(void *, void *);
}
static inline f32 spread2ED6A8(void) { return 1.0f - 0.002f * (f32)(rand() % 1000); }
static inline f32 tenth2ED6A8(void) { return 0.1f * (f32)(rand() % 10); }
#define RandomIn2ED6A8(r) v.x = (r).x * spread2ED6A8(); v.y = (r).y * spread2ED6A8(); v.z = (r).z * spread2ED6A8()
/* lets out as many particles as the emitter gives each time, with their random spread */
#pragma dont_inline off
extern "C" void SmokeEmitter_Emit(void *arg0) {
    Particle2ED6A8 p;
    Vec2ED6A8 v;
    s32 i;
    Emitter2ED6A8 *self = (Emitter2ED6A8 *)arg0;

    for (i = 0; i < self->count; i++) {
        RandomIn2ED6A8(self->range[0]);
        p.v90 = Vec_Add(&self->range[0], v);
        RandomIn2ED6A8(self->range[1]);
        p.vA0 = Vec_Add(&self->range[1], v);
        RandomIn2ED6A8(self->range[2]);
        p.vC0 = Vec_Add(&self->range[2], v);
        if (self->randomColor == 0) {
            p.color = self->color;
        } else {
            p.color.r = self->color.r * tenth2ED6A8();
            p.color.g = self->color.g * tenth2ED6A8();
            p.color.b = self->color.b * tenth2ED6A8();
            p.color.a = self->color.a;
        }
        RandomIn2ED6A8(self->range[3]);
        p.vB0 = Vec_Add(&self->range[3], v);
        RandomIn2ED6A8(self->range[4]);
        p.vD0 = Vec_Add(&self->range[4], v);
        RandomIn2ED6A8(self->range[5]);
        p.vE0 = Vec_Add(&self->range[5], v);
        p.life = self->x1D0 + self->x1D4 * spread2ED6A8();
        p.size = self->x1D8 + self->x1DC * spread2ED6A8();
        p.f8 = self->x1B8 + self->x1C4 * spread2ED6A8();
        p.fC = self->x1BC + self->x1C8 * spread2ED6A8();
        p.f100 = self->x1C0 + self->x1CC * spread2ED6A8();
        ParticleEmitter_AddParticle(self, &p);
    }
    self->active = 1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset

void SmokeEmitter_Stop(u8 *arg0) {
    arg0[0x54] = 1;
    arg0[0x55] = 0;
    arg0[0x1AC] = 0;
    ParticleEmitter_Stop(arg0);
}

void SmokeEmitter_MoveTo(u8 *arg0, f32 *arg1) {
    f32 v[4] __attribute__((aligned(16)));
    Vec_Subtract(v, *(u8 **)(arg0 + 0x74) + 0x40, arg1);
    ParticleEmitter_MoveParticles(arg0, v);
    Node3D_SetPosition(*(void **)(arg0 + 0x74), arg1);
    if (lbl_1_bss_11F40 != 0) {
        *(f32 *)(arg0 + 0x200) = arg1[0];
        *(f32 *)(arg0 + 0x204) = arg1[1];
        *(f32 *)(arg0 + 0x208) = arg1[2];
        *(f32 *)(arg0 + 0x20C) = arg1[3];
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec2EE0D0 {
    f32 x, y, z, w;
    Vec2EE0D0(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct Range2EE0D0 {
    f32 ax, ay, az, aw;
    f32 bx, by, bz, bw;
    void set(Vec2EE0D0 a, Vec2EE0D0 b) {
        const Vec2EE0D0 *p = &a;
        const Vec2EE0D0 *q = &b;
        ax = p->x; ay = p->y; az = p->z; aw = p->w;
        bx = q->x; by = q->y; bz = q->z; bw = q->w;
    }
};
/* what a particle emitter is made with; everything still */
struct EmitterParam2EE0D0 {
    s32 id, x4, x8, xC, count;
    f32 period;
    f32 x18, x1C, x20;
    f32 x24, x28, x2C;
    f32 x30, x34, x38, x3C;
    u8 randomColor;
    f32 r, g, b, a;
    u8 pad54[0x60 - 0x54];
    Range2EE0D0 range[6];
};
#pragma dont_inline off
#pragma opt_propagation off
extern "C" void SmokeSettings_Init(void *arg0) {
    EmitterParam2EE0D0 *self = (EmitterParam2EE0D0 *)arg0;
    self->id = -1;
    self->x4 = 0;
    self->x8 = 0;
    self->count = 0;
    self->period = 0.0f;
    self->randomColor = 0;
    self->x18 = 0.0f;
    self->x24 = 0.0f;
    self->x1C = 0.0f;
    self->x28 = 0.0f;
    self->x20 = 0.0f;
    self->x2C = 0.0f;
    self->x30 = 0.0f;
    self->x34 = 0.0f;
    self->x38 = 0.0f;
    self->x3C = 0.0f;
    self->range[0].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[1].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[2].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[3].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[4].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[5].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->r = self->g = self->b = self->a = 1.0f;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset

void SmokeSettings_SetHoldTime(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x1C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x28) = farg1;
}

void SmokeSettings_SetFadeOutTime(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x20) = farg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = farg1;
}

void SmokeSettings_SetAngle(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
    M2C_FIELD(arg0, f32 *, 0x34) = farg1;
}

void SmokeSettings_SetSpin(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x38) = farg0;
    M2C_FIELD(arg0, f32 *, 0x3C) = farg1;
}

void SmokeSettings_SetColor(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0x44 / 4] = arg1[0];
    arg0[0x48 / 4] = arg1[1];
    arg0[0x4C / 4] = arg1[2];
    arg0[0x50 / 4] = arg1[3];
}

void SmokeSettings_SetPosition(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0x60) = arg1[0];
    *(f32 *)(arg0 + 0x64) = arg1[1];
    *(f32 *)(arg0 + 0x68) = arg1[2];
    *(f32 *)(arg0 + 0x6C) = arg1[3];
    *(f32 *)(arg0 + 0x70) = arg2[0];
    *(f32 *)(arg0 + 0x74) = arg2[1];
    *(f32 *)(arg0 + 0x78) = arg2[2];
    *(f32 *)(arg0 + 0x7C) = arg2[3];
}

void SmokeSettings_SetVelocity(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0x80) = arg1[0];
    *(f32 *)(arg0 + 0x84) = arg1[1];
    *(f32 *)(arg0 + 0x88) = arg1[2];
    *(f32 *)(arg0 + 0x8C) = arg1[3];
    *(f32 *)(arg0 + 0x90) = arg2[0];
    *(f32 *)(arg0 + 0x94) = arg2[1];
    *(f32 *)(arg0 + 0x98) = arg2[2];
    *(f32 *)(arg0 + 0x9C) = arg2[3];
}

void SmokeSettings_SetAcceleration(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0xA0) = arg1[0];
    *(f32 *)(arg0 + 0xA4) = arg1[1];
    *(f32 *)(arg0 + 0xA8) = arg1[2];
    *(f32 *)(arg0 + 0xAC) = arg1[3];
    *(f32 *)(arg0 + 0xB0) = arg2[0];
    *(f32 *)(arg0 + 0xB4) = arg2[1];
    *(f32 *)(arg0 + 0xB8) = arg2[2];
    *(f32 *)(arg0 + 0xBC) = arg2[3];
}

void SmokeSettings_SetSize(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0xC0) = arg1[0];
    *(f32 *)(arg0 + 0xC4) = arg1[1];
    *(f32 *)(arg0 + 0xC8) = arg1[2];
    *(f32 *)(arg0 + 0xCC) = arg1[3];
    *(f32 *)(arg0 + 0xD0) = arg2[0];
    *(f32 *)(arg0 + 0xD4) = arg2[1];
    *(f32 *)(arg0 + 0xD8) = arg2[2];
    *(f32 *)(arg0 + 0xDC) = arg2[3];
}

void SmokeSettings_SetGrowth(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0xE0) = arg1[0];
    *(f32 *)(arg0 + 0xE4) = arg1[1];
    *(f32 *)(arg0 + 0xE8) = arg1[2];
    *(f32 *)(arg0 + 0xEC) = arg1[3];
    *(f32 *)(arg0 + 0xF0) = arg2[0];
    *(f32 *)(arg0 + 0xF4) = arg2[1];
    *(f32 *)(arg0 + 0xF8) = arg2[2];
    *(f32 *)(arg0 + 0xFC) = arg2[3];
}

void SmokeSettings_SetGrowthAcceleration(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0x100) = arg1[0];
    *(f32 *)(arg0 + 0x104) = arg1[1];
    *(f32 *)(arg0 + 0x108) = arg1[2];
    *(f32 *)(arg0 + 0x10C) = arg1[3];
    *(f32 *)(arg0 + 0x110) = arg2[0];
    *(f32 *)(arg0 + 0x114) = arg2[1];
    *(f32 *)(arg0 + 0x118) = arg2[2];
    *(f32 *)(arg0 + 0x11C) = arg2[3];
}

extern void ParticleEmitter_RunStep(void);
extern void ParticleEmitter_Build(void);
extern void ParticleEmitter_Release(void);
extern void Task_QueryType(void);
void *lbl_1_data_74218[8] = {
    0, 0, (void *)SmokeEmitter_Destroy, (void *)Task_QueryType, (void *)ParticleEmitter_RunStep, (void *)ParticleEmitter_Build, (void *)SmokeEmitter_Update,
    (void *)ParticleEmitter_Release
};
u8 lbl_1_bss_11F41[7];
u8 lbl_1_bss_11F40;
